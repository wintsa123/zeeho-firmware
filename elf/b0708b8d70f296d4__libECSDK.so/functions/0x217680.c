// 功能：调用 FUN_002171f8 并返回其结果。
// 名称：UI_add_input_boolean
// 地址：0x217680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_add_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  int iVar1;

  iVar1 = FUN_002171f8(ui);
  return iVar1;
}
