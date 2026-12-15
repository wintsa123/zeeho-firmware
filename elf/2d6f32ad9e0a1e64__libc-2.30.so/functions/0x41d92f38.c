// 功能：将调用转交给 dcgettext。
// 名称：dgettext
// 地址：0x41d92f38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void dgettext(undefined4 param_1,undefined4 param_2)

{
  dcgettext(param_1,param_2,5);
  return;
}
