// 功能：实现 insertSubstitutions：设置、写入或发送数据；调用 QFont::insertSubstitutions、FUN_41b0939a、QString::toLower、FUN_41b0c044、FUN_41ad6ade，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：insertSubstitutions
// 地址：0x41b0b302
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::insertSubstitutions(QString const&, QStringList const&) */

void QFont::insertSubstitutions(QString *param_1,QStringList *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  uVar1 = FUN_41b0939a(param_1);
  QString::toLower();
  uVar1 = FUN_41b0c044(uVar1,&local_28);
  FUN_41ad6ade(&local_28);
  FUN_41ada9fe(&local_28,param_2);
  local_20 = local_28 + 0x10 + *(int *)(local_28 + 8) * 4;
  local_1c = local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4;
  while( true ) {
    local_24 = 1;
    iVar2 = 1;
    if (local_20 == local_1c) break;
    do {
      local_24 = iVar2;
      QString::toLower();
      iVar2 = QtPrivate::QStringList_contains(uVar1,auStack_2c,1);
      if (iVar2 == 0) {
        FUN_41ad6cfe(uVar1,auStack_2c);
      }
      FUN_41ad6ade(auStack_2c);
      iVar2 = local_24 + -1;
    } while (local_24 + -1 != 0);
    local_20 = local_20 + 4;
  }
  FUN_41ada9e8(&local_28);
  return;
}
