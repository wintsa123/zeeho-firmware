// 功能：QPlatformFontDatabase：注册 AliasToFontFamily。
// 名称：registerAliasToFontFamily
// 地址：0x41b54d18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::registerAliasToFontFamily(QString const&, QString const&) */

void QPlatformFontDatabase::registerAliasToFontFamily(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(*(int *)param_2 + 4) != 0) {
    uVar1 = FUN_41b139e0();
    iVar2 = FUN_41b14e64(uVar1,param_1,0);
    if (iVar2 != 0) {
      iVar3 = QtPrivate::QStringList_contains(iVar2 + 8,param_2,0);
      if (iVar3 == 0) {
        FUN_41ad6cfe(iVar2 + 8,param_2);
        return;
      }
    }
  }
  return;
}
