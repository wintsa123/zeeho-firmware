// 功能：构造 QDBusError 对象。
// 名称：QDBusError
// 地址：0x246d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::QDBusError(QDBusError const&) */

QDBusError * __thiscall QDBusError::QDBusError(QDBusError *this,QDBusError *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_00022ea8();
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  FUN_00022ea8();
  return this;
}
