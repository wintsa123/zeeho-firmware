// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 puts、sh、exit，使用字符串 "Usage: mm_daemon [OPTION] Way to terminate…"。
// 名称：FUN_00011810
// 地址：0x11810
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00011810(void)

{
  puts(
      "Usage: mm_daemon [OPTION]\n\n  Way to terminate mm_daemon:  * execute mm_cmd.sh (1) break in terminal.\n  -h, --help\n  -p, --pid [PID]         * Only show informations of the specified process ID.\n  -N, --proc-name [NAME]  * Only show informations of the specified process name.\n  -t, --time [TIME]       * Set an interval of the loop in millisecond.\n                            This value control the freqency of printing message and it shouldn\'t be less than 1 second.\n  -T, --ts-itvl [TIME]    * Set an interval of showing timestamp in millisecond.\n  -n, --execute-num [N]   * Exit after N iterations\n  -s, --show-sys          * Show system mm information, like Free/Buffer/Cached...\n  -b, --show-body         * Show buddy system mm information.\n  -G, --show-gal          * Show Gal pool memory usage.\n  -g, --ghost             * Change to ghost mode. Nothing will output, just monitor in background.\n  -r, --record-delta      * Enable record delta flow.\n  -S, --store-path [PATH] * Set path of the file which is used to store mm information.\n                          * If you turn on store mode, the tool would not print info on uart.\n                          * To make sure the file can be saved correctly. You must execute mm_daemon in background\n                            and use \"mm_cmd.h 1\" to exit program.\n  -d, --debug-mode        * Enable debug mode and print trace log.\n"
      );
                    /* WARNING: Subroutine does not return */
  exit(0);
}
