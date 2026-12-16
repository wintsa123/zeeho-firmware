// 功能：QSqlTableModel：设置 数据。
// 名称：setData
// 地址：0x28268
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setData(QModelIndex const&, QVariant const&, int) */

int __thiscall
QSqlTableModel::setData(QSqlTableModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  QSqlRecord *pQVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  QVariant *pQVar8;
  int local_6c;
  undefined4 local_60;
  QSqlRecord aQStack_5c [4];
  QModelIndex aQStack_58 [16];
  QSqlRecord aQStack_48 [16];
  undefined4 *local_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;

  iVar7 = *(int *)(this + 4);
  uVar5 = (uint)*(byte *)(iVar7 + 0x18c);
  if (uVar5 != 0) {
    return 0;
  }
  if (param_3 != 2) {
    iVar7 = QAbstractItemModel::setData((QModelIndex *)this,(QVariant *)param_1,(int)param_2);
    return iVar7;
  }
  local_6c = FUN_00025d70(param_1);
  if (local_6c == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar2 = QSqlRecord::count((QSqlRecord *)(iVar7 + 0x7c));
  if (iVar2 <= iVar6) {
    return 0;
  }
  iVar6 = *(int *)param_1;
  local_38 = (undefined4 *)0xffffffff;
  uStack_34 = 0xffffffff;
  local_30 = uVar5;
  uStack_2c = uVar5;
  iVar2 = (**(code **)(*(int *)this + 0x3c))(this,&local_38);
  if (iVar2 <= iVar6) {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)this + 0x98))(this,param_1);
  if (-1 < iVar2 << 0x1e) {
    return 0;
  }
  data(aQStack_58,(int)this);
  iVar2 = QVariant::cmp(param_2);
  if (iVar2 != 0) {
    iVar2 = QVariant::isNull();
    iVar6 = QVariant::isNull();
    if (iVar2 == iVar6) {
      local_60 = *(undefined4 *)param_1;
      QSqlRecord::QSqlRecord(aQStack_5c);
      FUN_00028704(aQStack_48,0,aQStack_5c);
      iVar2 = FUN_000287b2(*(undefined4 *)(iVar7 + 0x1b0),&local_60);
      if (iVar2 == 0) {
        pQVar4 = aQStack_48;
      }
      else {
        pQVar4 = (QSqlRecord *)(iVar2 + 0x10);
      }
      FUN_00028748(&local_38,pQVar4);
      puVar1 = local_38;
      FUN_00028734(&local_38);
      FUN_00028734(aQStack_48);
      QSqlRecord::~QSqlRecord(aQStack_5c);
      if (puVar1 != (undefined4 *)0x1) goto LAB_000283f4;
    }
  }
  local_38 = *(undefined4 **)param_1;
  piVar3 = (int *)FUN_00028b5c(iVar7 + 0x1b0,&local_38);
  if (*piVar3 == 0) {
    QSqlQueryModel::record((int)aQStack_48);
    FUN_00028704(&local_38,2,aQStack_48);
    FUN_0002876e(piVar3,&local_38);
    FUN_00028734(&local_38);
    QSqlRecord::~QSqlRecord(aQStack_48);
  }
  pQVar8 = *(QVariant **)(param_1 + 4);
  *(undefined1 *)(piVar3 + 3) = 0;
  QSqlRecord::setValue((int)(piVar3 + 1),pQVar8);
  QSqlRecord::setGenerated((QSqlRecord *)(piVar3 + 1),(int)pQVar8,true);
  local_38 = &QArrayData::shared_null;
  QAbstractItemModel::dataChanged((QModelIndex *)this,param_1,(QVector *)param_1);
  FUN_00028798(&local_38);
  if ((*(int *)(iVar7 + 0x188) == 0) && (*piVar3 != 1)) {
    local_6c = (**(code **)(*(int *)this + 0xb0))(this);
  }
LAB_000283f4:
  QVariant::~QVariant((QVariant *)aQStack_58);
  return local_6c;
}
