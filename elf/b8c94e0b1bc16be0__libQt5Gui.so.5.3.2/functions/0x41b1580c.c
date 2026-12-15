// 功能：QFontDatabase：检查是否具有 Family。
// 名称：hasFamily
// 地址：0x41b1580c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::hasFamily(QString const&) const */

undefined4 QFontDatabase::hasFamily(QString *param_1)

{
  undefined4 uVar1;
  QString *in_r1;
  undefined4 *local_28;
  undefined4 *puStack_24;
  QString aQStack_20 [4];
  undefined1 auStack_1c [4];

  local_28 = &QArrayData::shared_null;
  puStack_24 = &QArrayData::shared_null;
  parseFontName(in_r1,(QString *)&puStack_24,(QString *)&local_28);
  resolveFontFamilyAlias(aQStack_20);
  families(auStack_1c,param_1,0);
  uVar1 = QtPrivate::QStringList_contains(auStack_1c,aQStack_20,0);
  FUN_41ada9e8(auStack_1c);
  FUN_41ad6ade(aQStack_20);
  FUN_41ad6ade((QString *)&puStack_24);
  FUN_41ad6ade(&local_28);
  return uVar1;
}
