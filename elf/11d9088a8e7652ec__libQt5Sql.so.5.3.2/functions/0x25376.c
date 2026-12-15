// 功能：实现 fetchMore：查询、读取或获取所需数据；调用 QSqlQueryModel::fetchMore、FUN_00025d70、FUN_000252cc，根据条件分支处理，返回处理结果。
// 名称：fetchMore
// 地址：0x25376
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::fetchMore(QModelIndex const&) */

void __thiscall QSqlQueryModel::fetchMore(QSqlQueryModel *this,QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00025d70(param_1);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(*(int *)(this + 4) + 0x6c);
    FUN_000252cc(*(int *)(this + 4),(uVar2 & ~((int)uVar2 >> 0x1f)) + 0xff);
    return;
  }
  return;
}
