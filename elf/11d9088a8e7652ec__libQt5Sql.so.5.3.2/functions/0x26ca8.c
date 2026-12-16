// 功能：QSqlTableModel：更新 RowInTable。
// 名称：updateRowInTable
// 地址：0x26ca8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::updateRowInTable(int, QSqlRecord const&) */

undefined4 __thiscall
QSqlTableModel::updateRowInTable(QSqlTableModel *this,int param_1,QSqlRecord *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QSqlDatabase *this_00;
  int iVar4;
  QSqlRecord aQStack_5c [4];
  QSqlRecord aQStack_58 [4];
  int local_54;
  int local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(this + 4);
  this_00 = (QSqlDatabase *)(iVar4 + 0x17c);
  QSqlRecord::QSqlRecord(aQStack_5c,param_2);
  beforeUpdate((int)this,(QSqlRecord *)param_1);
  primaryValues((int)aQStack_58);
  piVar1 = (int *)QSqlDatabase::driver(this_00);
  uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,4);
  piVar1 = (int *)QSqlDatabase::driver(this_00);
  (**(code **)(*piVar1 + 0x54))(&local_54,piVar1,2,iVar4 + 0x1a4,aQStack_5c,uVar2);
  piVar1 = (int *)QSqlDatabase::driver(this_00);
  (**(code **)(*piVar1 + 0x54))(&local_50,piVar1,0,iVar4 + 0x1a4,aQStack_58,uVar2);
  if (((*(int *)(local_54 + 4) != 0) && (*(int *)(local_50 + 4) != 0)) && (-1 < param_1)) {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar3 = (**(code **)(*(int *)this + 0x3c))(this,&local_38);
    if (param_1 < iVar3) {
      FUN_0002864c(&local_38,&local_54,&local_50);
      uVar2 = FUN_000264a4(iVar4,&local_38,uVar2,aQStack_5c,aQStack_58);
      FUN_0001f4a6(&local_38);
      goto LAB_00026d98;
    }
  }
  FUN_00022d2e(&local_40,"No Fields to update");
  FUN_000285e4(auStack_48,local_40,uStack_3c);
  local_4c = &QArrayData::shared_null;
  local_44 = local_4c;
  QSqlError::QSqlError((QSqlError *)&local_38,auStack_48,&local_4c,2,&local_44);
  QSqlError::operator=((QSqlError *)(iVar4 + 0x5c),(QSqlError *)&local_38);
  QSqlError::~QSqlError((QSqlError *)&local_38);
  FUN_0001f4a6(&local_44);
  FUN_0001f4a6(&local_4c);
  FUN_0001f4a6(auStack_48);
  uVar2 = 0;
LAB_00026d98:
  FUN_0001f4a6(&local_50);
  FUN_0001f4a6(&local_54);
  QSqlRecord::~QSqlRecord(aQStack_58);
  QSqlRecord::~QSqlRecord(aQStack_5c);
  return uVar2;
}
