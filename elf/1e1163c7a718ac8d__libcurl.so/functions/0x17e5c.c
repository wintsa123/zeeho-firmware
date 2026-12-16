// 功能：通过过程链接表转发对 UI_method_get_writer 的调用。
// 名称：UI_method_get_writer
// 地址：0x17e5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_method_get_writer(UI *param_1,UI_STRING *param_2)

{
  int iVar1;

  iVar1 = UI_method_get_writer(param_1,param_2);
  return iVar1;
}
