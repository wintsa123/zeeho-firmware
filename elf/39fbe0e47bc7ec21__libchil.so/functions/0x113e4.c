// 功能：通过过程链接表转发对 UI_dup_info_string 的调用。
// 名称：UI_dup_info_string
// 地址：0x113e4
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_dup_info_string(UI *ui,char *text)

{
  int iVar1;

  iVar1 = UI_dup_info_string(ui,text);
  return iVar1;
}
