// 功能：BaseControl：读取 BackupPixmap。
// 名称：getBackupPixmap
// 地址：0x41e97494
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::getBackupPixmap(QString) */

QSharedPointer<QPixmap> *
BaseControl::getBackupPixmap(QSharedPointer<QPixmap> *param_1,int param_2,QString *param_3)

{
  int *piVar1;
  QSharedPointer_conflict *pQVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  QString *pQStack_10;

  pQVar2 = (QSharedPointer_conflict *)&local_18;
  iVar3 = *(int *)(param_2 + 8);
  local_18 = 0;
  local_14 = 0;
  pQStack_10 = param_3;
  if (*(int *)(*(int *)(iVar3 + 0x24) + 0xc) != 0) {
    piVar1 = (int *)QHash<QString,QSharedPointer<QPixmap>>::findNode
                              ((QHash<QString,QSharedPointer<QPixmap>> *)(iVar3 + 0x24),param_3,
                               (uint *)0x0);
    if (*piVar1 != *(int *)(iVar3 + 0x24)) {
      pQVar2 = (QSharedPointer_conflict *)(*piVar1 + 0xc);
    }
  }
  QSharedPointer<QPixmap>::QSharedPointer(param_1,pQVar2);
  if (local_14 != 0) {
    FUN_41e97230();
  }
  return param_1;
}
