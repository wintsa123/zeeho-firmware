// 功能：通过过程链接表转发对 UI_dup_input_boolean 的调用。
// 名称：UI_dup_input_boolean
// 地址：0x11408
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_dup_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  int iVar1;

  iVar1 = UI_dup_input_boolean(ui,prompt,action_desc,ok_chars,cancel_chars,flags,result_buf);
  return iVar1;
}
