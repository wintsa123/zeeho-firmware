// 功能：Parser：解析 ElementName。
// 名称：parseElementName
// 地址：0x41b47ad4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseElementName(QString*) */

undefined4 QCss::Parser::parseElementName(QString *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  undefined4 *puVar2;
  undefined4 *local_14 [2];

  local_14[0] = in_r1;
  iVar1 = FUN_41b4ca1a();
  if (iVar1 == 0xc) {
    FUN_41b4ca7a(local_14,param_1);
    puVar2 = (undefined4 *)*in_r1;
    *in_r1 = local_14[0];
    local_14[0] = puVar2;
    FUN_41ad6ade(local_14);
  }
  else {
    if (iVar1 != 0x1a) {
      return 0;
    }
    QString::clear();
  }
  return 1;
}
