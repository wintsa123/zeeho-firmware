// 功能：实现 operator>>：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_00038bc4、FUN_0003800e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x38cfe
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(int&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00038bc4();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0003800e(*(int *)this + 0x10);
  }
  *param_1 = iVar2;
  return this;
}
