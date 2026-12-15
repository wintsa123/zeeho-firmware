// 功能：将调用转交给 fputs。
// 名称：FUN_00011370
// 地址：0x11370
// 组件：volume_control
// 反编译器：Ghidra 12.2

void FUN_00011370(void)

{
  fputs("Usage: volume_control [options]\n\ncontrol volume system service\n\nOptions:\n--startup\n    startup volume service ,then volume will be detected \n--shutdown\n    shutdown volume service, then volume will not be detected\n--query\n    query attached volume\n--daemon xxx\n    run the cmd as a daemon for xxx seconds\n    ex : volume_control --daemon 1000 \n--config xxx\n    Set volume config file;\n    xxx: Path of config file;\n--help\n    Show this message.\n\n"
        ,stderr);
  return;
}
