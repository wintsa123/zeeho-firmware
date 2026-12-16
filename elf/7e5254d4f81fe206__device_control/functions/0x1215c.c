// 功能：将调用转交给 fputs。
// 名称：FUN_0001215c
// 地址：0x1215c
// 组件：device_control
// 反编译器：Ghidra 12.2

void FUN_0001215c(void)

{
  fputs("Usage: device_control [options]\n\ncontrol device system service\n\nOptions:\n--startup\n    startup device service ,then device will be detected \n--shutdown\n    shutdown device service, then device will not be detected\n--query\n    query attached device : device_control --query -s [subsystem] -d[device name]\n    ex : device_control --query -s usb -d sda1\n--parents\n    query attached device\'s parent devices : device_control --parents -s [subsystem] -d [device name]\n    ex : device_control --parents -s block -d sda1\n--daemon xxx\n    run the cmd as a daemon for xxx seconds\n    ex : device_control --daemon 1000 \n--help\n    Show this message.\n\n"
        ,stderr);
  return;
}
