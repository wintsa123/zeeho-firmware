// 功能：通过过程链接表转发对 UI_add_input_string 的调用。
// 名称：UI_add_input_string
// 地址：0x116e4
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_add_input_string(UI *ui,char *prompt,int flags,char *result_buf,int minsize,int maxsize)

{
  int iVar1;

  iVar1 = UI_add_input_string(ui,prompt,flags,result_buf,minsize,maxsize);
  return iVar1;
}
