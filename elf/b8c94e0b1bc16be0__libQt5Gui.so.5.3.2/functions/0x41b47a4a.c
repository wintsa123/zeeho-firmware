// 功能：Parser：解析 PseudoPage。
// 名称：parsePseudoPage
// 地址：0x41b47a4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parsePseudoPage(QString*) */

int QCss::Parser::parsePseudoPage(QString *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *puVar2;
  undefined4 *local_14;

  local_14 = in_r1;
  iVar1 = next((Parser *)param_1,0xc,in_r2,in_r3,param_1);
  if (iVar1 != 0) {
    FUN_41b4ca7a(&local_14,param_1);
    puVar2 = (undefined4 *)*in_r1;
    *in_r1 = local_14;
    local_14 = puVar2;
    FUN_41ad6ade(&local_14);
  }
  return iVar1;
}
