// 功能：析构 QSqlDatabase 对象。
// 名称：~QSqlDatabase
// 地址：0x200fa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::~QSqlDatabase() */

QSqlDatabase * __thiscall QSqlDatabase::~QSqlDatabase(QSqlDatabase *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_0001f478(*(undefined4 *)this);
  if (iVar1 == 0) {
    close(this);
    pvVar2 = *(void **)this;
    if (pvVar2 != (void *)0x0) {
      FUN_00020074(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return this;
}
