// 功能：QDir：设置 SearchPaths。
// 名称：setSearchPaths
// 地址：0x41551edc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::setSearchPaths(QString const&, QStringList const&) */

void QDir::setSearchPaths(QString *param_1,QStringList *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  QMapNodeBase *pQVar6;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(*(int *)param_1 + 4) < 2) {
    local_2c[1] = 0x3f7;
    pcVar3 = "QDir::setSearchPaths: Prefix must be longer than 1 character";
LAB_41551f0e:
    local_1c = "default";
    local_20 = "static void QDir::setSearchPaths(const QString&, const QStringList&)";
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qdir.cpp";
    local_2c[0] = 1;
    QMessageLogger::warning((char *)local_2c,pcVar3);
  }
  else {
    iVar5 = 0;
    while( true ) {
      iVar4 = *(int *)param_1;
      if (*(int *)(iVar4 + 4) <= iVar5) break;
      uVar1 = (uint)*(ushort *)(iVar4 + iVar5 * 2 + *(int *)(iVar4 + 0xc));
      if (uVar1 - 0x41 < 0x3a) {
        if (uVar1 - 0x5b < 6) {
LAB_41551f54:
          local_2c[1] = 0x3fd;
          pcVar3 = "QDir::setSearchPaths: Prefix can only contain letters or numbers";
          goto LAB_41551f0e;
        }
      }
      else if ((9 < uVar1 - 0x30) &&
              ((uVar1 < 0x80 || (iVar4 = QChar::isLetterOrNumber_helper(uVar1), iVar4 == 0))))
      goto LAB_41551f54;
      iVar5 = iVar5 + 1;
    }
    local_2c[0] = FUN_415b78b8();
    local_2c[0] = local_2c[0] + 4;
    FUN_4155021e(local_2c);
    puVar2 = (undefined4 *)FUN_415b78b8();
    if (*(int *)(*(int *)param_2 + 0xc) == *(int *)(*(int *)param_2 + 8)) {
      FUN_41552fe0();
      while (iVar5 = FUN_41552b6e(*puVar2,param_1), iVar5 != 0) {
        pQVar6 = (QMapNodeBase *)*puVar2;
        FUN_414d7bdc(iVar5 + 0xc);
        FUN_414dac86(iVar5 + 0x10);
        QMapDataBase::freeNodeAndRebalance(pQVar6);
      }
    }
    else {
      FUN_41552fee(puVar2,param_1,param_2);
    }
    FUN_41550208(local_2c);
  }
  return;
}
