// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000214e4、QSqlField::~QSqlField、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_000214f2
// 地址：0x214f2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000214f2(QArrayData *param_1)

{
  QSqlField *pQVar1;
  int iVar2;
  QSqlField *this;

  iVar2 = *(int *)(param_1 + 0xc);
  pQVar1 = (QSqlField *)FUN_000214e4();
  for (this = (QSqlField *)(param_1 + iVar2); pQVar1 != this; this = this + 0x18) {
    QSqlField::~QSqlField(this);
  }
  QArrayData::deallocate(param_1,0x18,8);
  return;
}
