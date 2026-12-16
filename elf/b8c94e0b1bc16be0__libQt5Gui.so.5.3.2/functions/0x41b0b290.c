// 功能：QFont：移除 Substitutions。
// 名称：removeSubstitutions
// 地址：0x41b0b290
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::removeSubstitutions(QString const&) */

void QFont::removeSubstitutions(QString *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  uVar1 = FUN_41b0939a();
  QString::toLower();
  FUN_41b0bfb8(uVar1,auStack_14);
  FUN_41ad6ade(auStack_14);
  return;
}
