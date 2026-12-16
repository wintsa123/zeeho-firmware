// 功能：实现 operator>>：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_00038bc4、dbus_message_iter_get_basic、dbus_message_iter_next，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x38d6c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(unsigned long long&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,ulonglong *param_1)

{
  int iVar1;
  undefined8 local_18;

  local_18 = CONCAT44(param_1,this);
  iVar1 = FUN_00038bc4();
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = *(int *)this;
    local_18 = 0;
    dbus_message_iter_get_basic(iVar1 + 0x10,&local_18);
    dbus_message_iter_next(iVar1 + 0x10);
    *(undefined4 *)param_1 = (undefined4)local_18;
    *(undefined4 *)((int)param_1 + 4) = local_18._4_4_;
  }
  return this;
}
