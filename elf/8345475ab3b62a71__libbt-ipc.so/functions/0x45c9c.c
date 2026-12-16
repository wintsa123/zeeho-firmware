// 功能：读取 global_config。
// 名称：get_global_config
// 地址：0x45c9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

char * get_global_config(uint param_1)

{
  if (param_1 < 0x17) {
    return &DAT_00125f40 + param_1 * 0x40;
  }
  return "";
}
