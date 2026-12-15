// 功能：将调用转交给 dcngettext。
// 名称：ngettext
// 地址：0x41d93ffc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void ngettext(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  dcngettext(0,param_1,param_2,param_3,5);
  return;
}
