// 功能：通过过程链接表转发对 UI_add_user_data 的调用。
// 名称：UI_add_user_data
// 地址：0x1157c
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UI_add_user_data(UI *ui,void *user_data)

{
  void *pvVar1;

  pvVar1 = UI_add_user_data(ui,user_data);
  return pvVar1;
}
