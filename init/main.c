#include <stdio.h>

#include "init.h"
#include "logger.h"
#include "config.h"

void kraken_boot()
{
    log_info("Kraken Init Started");

    load_config();

    start_services();

    launch_desktop();
}

void start_services()
{
    log_info("Starting Kraken Services...");
}

void launch_desktop()
{
    log_info("Launching Kraken Desktop...");
}

int main()
{
    printf("\n");
    printf("=================================\n");
    printf("       Kraken OS Init\n");
    printf("=================================\n");

    kraken_boot();

    printf("System Ready.\n");

    return 0;
}
