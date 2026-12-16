// 功能：QSqlRelationalTableModel：设置 数据。
// 名称：setData
// 地址：0x29e92
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::setData(QModelIndex const&, QVariant const&, int) */

undefined4 __thiscall
QSqlRelationalTableModel::setData
          (QSqlRelationalTableModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_3c [28];

  if (((param_3 == 2) && (0 < *(int *)(param_1 + 4))) &&
     (iVar4 = *(int *)(this + 4), *(int *)(param_1 + 4) < *(int *)(*(int *)(iVar4 + 0x1b4) + 4))) {
    FUN_00028ffa(auStack_3c);
    iVar1 = FUN_00028cf8(auStack_3c);
    FUN_0002a350(auStack_3c);
    if (iVar1 != 0) {
      iVar4 = FUN_0002a910(iVar4 + 0x1b4,*(undefined4 *)(param_1 + 4));
      if (*(char *)(iVar4 + 0x18) == '\0') {
        FUN_00029298();
      }
      QVariant::toString();
      piVar2 = (int *)FUN_0002a46a(iVar4 + 0x10,auStack_3c,0);
      iVar4 = *(int *)(iVar4 + 0x10);
      iVar1 = *piVar2;
      FUN_0001f4a6(auStack_3c);
      if (iVar1 == iVar4) {
        return 0;
      }
    }
  }
  uVar3 = QSqlTableModel::setData((QSqlTableModel *)this,param_1,param_2,param_3);
  return uVar3;
}
