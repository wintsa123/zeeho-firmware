// 功能：通过过程链接表转发对 UI_ctrl 的调用。
// 名称：UI_ctrl
// 地址：0x11468
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_ctrl(UI *ui,int cmd,long i,void *p,f *f)

{
  int iVar1;

  iVar1 = UI_ctrl(ui,cmd,i,p,f);
  return iVar1;
}
