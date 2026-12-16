// 功能：QSqlDatabase：执行赋值操作。
// 名称：operator=
// 地址：0x200ca
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::TEMPNAMEPLACEHOLDERVALUE(QSqlDatabase const&) */

QSqlDatabase * __thiscall QSqlDatabase::operator=(QSqlDatabase *this,QSqlDatabase *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    FUN_0001f3c2(iVar2);
    iVar1 = FUN_0001f478(*(undefined4 *)this);
    if ((iVar1 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_00020074(pvVar3);
      operator_delete(pvVar3);
    }
    *(int *)this = iVar2;
  }
  return this;
}
