// 功能：构造 QSqlRecord 对象。
// 名称：QSqlRecord
// 地址：0x21538
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::QSqlRecord() */

QSqlRecord * __thiscall QSqlRecord::QSqlRecord(QSqlRecord *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  *(undefined4 **)this = puVar1;
  *puVar1 = &QArrayData::shared_null;
  puVar1[1] = 1;
  return this;
}
