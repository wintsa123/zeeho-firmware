// 功能：调用 FUN_00155310 并返回其结果。
// 名称：UI_add_input_boolean
// 地址：0x155b5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_add_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  int iVar1;

  iVar1 = FUN_00155310(ui);
  return iVar1;
}
