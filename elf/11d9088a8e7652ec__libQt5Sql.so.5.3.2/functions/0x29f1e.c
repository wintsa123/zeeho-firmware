// 功能：QSqlRelationalTableModel：设置 Relation。
// 名称：setRelation
// 地址：0x29f1e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::setRelation(int, QSqlRelation const&) */

QString * QSqlRelationalTableModel::setRelation(int param_1,QSqlRelation *param_2)

{
  int iVar1;
  QString *this;
  QSqlRelation *pQVar2;
  QString *in_r2;
  QSqlRelation *pQVar3;
  undefined4 uVar4;
  int *piVar5;

  if ((int)param_2 < 0) {
    return (QString *)param_1;
  }
  piVar5 = (int *)(*(int *)(param_1 + 4) + 0x1b4);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 4) <= (int)param_2) {
    pQVar2 = param_2 + 1;
    pQVar3 = (QSqlRelation *)(*(uint *)(iVar1 + 8) & 0x7fffffff);
    uVar4 = 0;
    if ((int)pQVar3 < (int)pQVar2) {
      uVar4 = 8;
      pQVar3 = pQVar2;
    }
    else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)pQVar2 < *(int *)(iVar1 + 4))) &&
            ((int)pQVar2 < (int)pQVar3 >> 1)) {
      uVar4 = 8;
      pQVar3 = pQVar2;
    }
    FUN_0002a794(piVar5,pQVar2,pQVar3,uVar4);
  }
  this = (QString *)FUN_0002a910(piVar5,param_2);
  *(int *)(this + 0x14) = param_1;
  QString::operator=(this,in_r2);
  QString::operator=(this + 4,in_r2 + 4);
  QString::operator=(this + 8,in_r2 + 8);
  return this;
}
