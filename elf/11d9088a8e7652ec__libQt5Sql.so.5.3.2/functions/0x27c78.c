// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：FUN_00027c78
// 地址：0x27c78
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00027c78(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  QVector *pQVar3;
  QModelIndex *this;
  int iVar4;
  int iVar5;
  int local_74 [2];
  undefined4 *local_6c;
  int local_68 [3];
  char local_5c;
  int local_58 [3];
  QModelIndex *local_4c;
  int local_48 [4];
  int local_38;
  int local_34;
  undefined4 local_30;
  QModelIndex *local_2c;

  this = *(QModelIndex **)(param_1 + 4);
  local_74[0] = param_2;
  QSqlRecord::QSqlRecord((QSqlRecord *)local_48);
  FUN_00028704((QVector *)&local_38,0,(QSqlRecord *)local_48);
  iVar1 = FUN_000287b2(*(undefined4 *)(param_1 + 0x1b0),local_74);
  if (iVar1 == 0) {
    pQVar3 = (QVector *)&local_38;
  }
  else {
    pQVar3 = (QVector *)(iVar1 + 0x10);
  }
  FUN_00028748(local_68,pQVar3);
  FUN_00028734((QVector *)&local_38);
  QSqlRecord::~QSqlRecord((QSqlRecord *)local_48);
  if (local_68[0] == 1) {
    iVar4 = param_1 + 0x1b0;
    iVar1 = FUN_00028a50(iVar4,local_74);
    FUN_00028a06(iVar4);
    if (iVar1 != *(int *)(param_1 + 0x1b0) + 8) {
      local_38 = -1;
      local_34 = -1;
      local_30 = 0;
      local_2c = (QModelIndex *)0x0;
      QSqlQueryModel::beginRemoveRows(this,(int)&local_38,local_74[0]);
      iVar1 = FUN_00028a6c(iVar4,iVar1);
      while (FUN_00028a06(iVar4), iVar1 != *(int *)(param_1 + 0x1b0) + 8) {
        iVar5 = *(int *)(iVar1 + 0xc);
        FUN_00028748((QVector *)&local_38,iVar1 + 0x10);
        FUN_00028a6c(iVar4,iVar1);
        local_48[0] = iVar5 + -1;
        FUN_00028ada(iVar4,(QSqlRecord *)local_48,(QVector *)&local_38);
        iVar1 = QMapNodeBase::nextNode();
        FUN_00028734((QVector *)&local_38);
      }
      QSqlQueryModel::endRemoveRows((QSqlQueryModel *)this);
    }
  }
  else if ((local_68[0] - 2U < 2) && (local_5c == '\0')) {
    piVar2 = (int *)FUN_00028b5c(param_1 + 0x1b0,local_74);
    if ((char)piVar2[3] == '\0') {
      if (*piVar2 == 3) {
        *piVar2 = 2;
      }
      QSqlRecord::operator=((QSqlRecord *)(piVar2 + 1),(QSqlRecord *)(piVar2 + 2));
      FUN_000286a4((QSqlRecord *)(piVar2 + 1),0);
      *(undefined1 *)(piVar2 + 3) = 1;
    }
    iVar1 = local_74[0];
    local_58[1] = 0;
    local_58[2] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[0] = -1;
    local_48[1] = 0xffffffff;
    local_58[0] = local_74[0];
    local_4c = this;
    local_34 = (**(code **)(*(int *)this + 0x40))(this,(QSqlRecord *)local_48);
    local_38 = iVar1;
    local_34 = local_34 + -1;
    local_30 = 0;
    local_6c = &QArrayData::shared_null;
    local_2c = this;
    QAbstractItemModel::dataChanged(this,(QModelIndex *)local_58,(QVector *)&local_38);
    FUN_00028798(&local_6c);
  }
  FUN_00028734(local_68);
  return;
}
