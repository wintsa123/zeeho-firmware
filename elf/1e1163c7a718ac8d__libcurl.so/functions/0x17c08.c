// 功能：通过过程链接表转发对 UI_method_set_writer 的调用。
// 名称：UI_method_set_writer
// 地址：0x17c08
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_method_set_writer(UI_METHOD *method,writer *writer)

{
  int iVar1;

  iVar1 = UI_method_set_writer(method,writer);
  return iVar1;
}
