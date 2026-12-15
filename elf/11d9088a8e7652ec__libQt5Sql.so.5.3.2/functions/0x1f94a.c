// 功能：构造 QSqlDatabase 对象。
// 名称：QSqlDatabase
// 地址：0x1f94a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::QSqlDatabase(QSqlDriver*) */

QSqlDatabase * __thiscall QSqlDatabase::QSqlDatabase(QSqlDatabase *this,QSqlDriver *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x30);
  *puVar1 = 1;
  puVar1[1] = this;
  puVar1[2] = param_1;
  *(undefined4 **)this = puVar1;
  puVar1[3] = &QArrayData::shared_null;
  puVar1[4] = &QArrayData::shared_null;
  puVar1[5] = &QArrayData::shared_null;
  puVar1[6] = &QArrayData::shared_null;
  puVar1[7] = &QArrayData::shared_null;
  puVar1[8] = 0xffffffff;
  puVar1[9] = &QArrayData::shared_null;
  puVar1[10] = &QArrayData::shared_null;
  puVar1[0xb] = 4;
  return this;
}
