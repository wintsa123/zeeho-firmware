// 功能：QDBusMessage：执行赋值操作。
// 名称：operator=
// 地址：0x2cbec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::TEMPNAMEPLACEHOLDERVALUE(QDBusMessage const&) */

QDBusMessage * __thiscall QDBusMessage::operator=(QDBusMessage *this,QDBusMessage *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    FUN_00022e8e(iVar2 + 0x30);
    iVar1 = FUN_00022eda(*(int *)this + 0x30);
    if ((iVar1 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_0002cb90(pvVar3);
      operator_delete(pvVar3);
    }
    *(int *)this = iVar2;
  }
  return this;
}
