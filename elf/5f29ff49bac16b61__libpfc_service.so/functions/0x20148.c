// 功能：实现 NET_TCP_Server：处理相关业务逻辑；调用 spplfctrl::PlatformControl::NET_TCP_Server、system、__android_log_print，使用字符串 "echo n > /sys/devices/platform/sp-udc.1/full_…"，返回处理结果。
// 名称：NET_TCP_Server
// 地址：0x20148
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::NET_TCP_Server() */

undefined4 spplfctrl::PlatformControl::NET_TCP_Server(void)

{
  system("echo n > /sys/devices/platform/sp-udc.1/full_spd");
  system("iperf -s -i1 -w128k -p5001 -V > /var/ipt.log &");
  __android_log_print(4,"PlatformControlImpl","%s: iperf -s -i1 -w128k -p5001 -V > /var/ipt.log &\n"
                      ,"NET_TCP_Server");
  return 0;
}
