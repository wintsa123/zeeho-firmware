// 功能：QDBusArgument：执行赋值操作。
// 名称：operator=
// 地址：0x3926a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&) */

QDBusArgument * __thiscall QDBusArgument::operator=(QDBusArgument *this,QDBusArgument *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    FUN_00022e8e(iVar2 + 4);
    iVar1 = FUN_00022eda(*(int *)this + 4);
    if ((iVar1 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_00038064(pvVar3);
      operator_delete(pvVar3);
    }
    *(int *)this = iVar2;
  }
  return this;
}
