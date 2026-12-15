// 功能：将 param_2 写入 param_1 偏移 0xc 处的字段。
// 名称：nl_cache_set_arg1
// 地址：0x187bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_set_arg1(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}
