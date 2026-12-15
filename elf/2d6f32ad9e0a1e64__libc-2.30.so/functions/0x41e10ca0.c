// 功能：将调用转交给 argp_state_help。
// 名称：argp_usage
// 地址：0x41e10ca0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argp_usage(undefined4 param_1)

{
  argp_state_help(param_1,stderr,0x106);
  return;
}
