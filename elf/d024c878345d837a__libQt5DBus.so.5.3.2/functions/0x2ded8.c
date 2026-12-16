// 功能：QDBusAbstractInterface：设置 Timeout。
// 名称：setTimeout
// 地址：0x2ded8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::setTimeout(int) */

void __thiscall QDBusAbstractInterface::setTimeout(QDBusAbstractInterface *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 100) = param_1;
  return;
}
