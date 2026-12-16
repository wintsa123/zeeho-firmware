// 功能：通过过程链接表转发对 UI_get0_user_data 的调用。
// 名称：UI_get0_user_data
// 地址：0x1748c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UI_get0_user_data(UI *ui)

{
  void *pvVar1;

  pvVar1 = UI_get0_user_data(ui);
  return pvVar1;
}
