// 功能：构造 QSqlDatabase 对象。
// 名称：QSqlDatabase
// 地址：0x201cc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::QSqlDatabase() */

QSqlDatabase * __thiscall QSqlDatabase::QSqlDatabase(QSqlDatabase *this)

{
  undefined4 uVar1;

  uVar1 = FUN_0001ffa8();
  *(undefined4 *)this = uVar1;
  FUN_0001f3c2();
  return this;
}
