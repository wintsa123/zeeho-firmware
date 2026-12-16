// 功能：QSqlTableModel：移除 Rows。
// 名称：removeRows
// 地址：0x277dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::removeRows(int, int, QModelIndex const&) */

undefined4 __thiscall
QSqlTableModel::removeRows(QSqlTableModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QSqlRecord *pQVar4;
  int iVar5;
  int iVar6;
  int local_4c [2];
  int local_44;
  QSqlRecord aQStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_28;
  uint local_24;

  local_4c[0] = param_1;
  local_28 = FUN_00025d70(param_3);
  if (((local_28 == 0) && (-1 < local_4c[0])) && (0 < param_2)) {
    iVar6 = local_4c[0] + param_2;
    iVar5 = *(int *)(this + 4);
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_24 = local_28;
    iVar1 = (**(code **)(*(int *)this + 0x3c))(this,&local_30);
    if (iVar6 <= iVar1) {
      if (*(int *)(iVar5 + 0x188) != 2) {
        if (param_2 != 1) {
          return 0;
        }
        QSqlRecord::QSqlRecord((QSqlRecord *)&local_44);
        FUN_00028704(aQStack_40,0,(QSqlRecord *)&local_44);
        iVar1 = FUN_000287b2(*(undefined4 *)(iVar5 + 0x1b0),local_4c);
        if (iVar1 == 0) {
          pQVar4 = aQStack_40;
        }
        else {
          pQVar4 = (QSqlRecord *)(iVar1 + 0x10);
        }
        FUN_00028748(&local_30,pQVar4);
        iVar1 = 0;
        if ((local_24 & 0xff) != 0) {
          iVar1 = isDirty(this);
        }
        FUN_00028734(&local_30);
        FUN_00028734(aQStack_40);
        QSqlRecord::~QSqlRecord((QSqlRecord *)&local_44);
        if (iVar1 != 0) {
          return 0;
        }
      }
      local_44 = local_4c[0] + param_2;
      while (local_44 = local_44 + -1, local_4c[0] <= local_44) {
        piVar2 = (int *)FUN_00028b5c(iVar5 + 0x1b0,&local_44);
        if (*piVar2 == 1) {
          (**(code **)(*(int *)this + 0xd4))(this,local_44);
        }
        else {
          if (*piVar2 == 0) {
            QSqlQueryModel::record((int)aQStack_40);
            FUN_00028704(&local_30,3,aQStack_40);
            FUN_0002876e(piVar2,&local_30);
            FUN_00028734(&local_30);
            QSqlRecord::~QSqlRecord(aQStack_40);
          }
          else {
            FUN_000286c4(piVar2,3);
          }
          if (*(int *)(iVar5 + 0x188) == 2) {
            QAbstractItemModel::headerDataChanged(this,2,local_44);
          }
        }
      }
      if (*(int *)(iVar5 + 0x188) == 2) {
        return 1;
      }
      uVar3 = (**(code **)(*(int *)this + 0xb0))(this);
      return uVar3;
    }
  }
  return 0;
}
