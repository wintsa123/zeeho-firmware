// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlQuery::seek、QSqlQuery::next、QSqlQueryModel::beginInsertRows、QSqlQueryModel::endInsertRows，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000252cc
// 地址：0x252cc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000252cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QModelIndex *this;
  QSqlQuery *this_00;
  undefined4 uVar2;
  uint uVar3;
  int local_28;
  uint uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((((*(byte *)(param_1 + 0x80) & 1) == 0) &&
      (uVar3 = *(uint *)(param_1 + 0x6c), (int)uVar3 < (int)param_2)) &&
     (*(int *)(param_1 + 0x70) != -1)) {
    this_00 = (QSqlQuery *)(param_1 + 0x58);
    this = *(QModelIndex **)(param_1 + 4);
    local_28 = param_1;
    uStack_24 = param_2;
    local_20 = param_3;
    uStack_1c = param_4;
    iVar1 = QSqlQuery::seek(this_00,param_2,(bool)(*(byte *)(param_1 + 0x80) & 1));
    if (iVar1 == 0) {
      param_2 = uVar3 & ~((int)uVar3 >> 0x1f);
      iVar1 = QSqlQuery::seek(this_00,param_2,false);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x70);
        param_2 = 0xffffffff;
      }
      else {
        while (iVar1 = QSqlQuery::next(this_00), iVar1 != 0) {
          param_2 = param_2 + 1;
        }
        uVar2 = *(undefined4 *)(param_1 + 0x70);
      }
      *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) | 1;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x70);
    }
    if (((int)param_2 < 0) || ((int)param_2 <= *(int *)(param_1 + 0x6c))) {
      *(uint *)(param_1 + 0x6c) = param_2;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(QModelIndex **)(param_1 + 0x78) = this;
    }
    else {
      local_28 = -1;
      uStack_24 = 0xffffffff;
      local_20 = 0;
      uStack_1c = 0;
      QSqlQueryModel::beginInsertRows(this,(int)&local_28,*(int *)(param_1 + 0x6c) + 1);
      *(uint *)(param_1 + 0x6c) = param_2;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(QModelIndex **)(param_1 + 0x78) = this;
      QSqlQueryModel::endInsertRows((QSqlQueryModel *)this);
    }
  }
  return;
}
