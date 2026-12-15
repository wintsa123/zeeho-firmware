// 功能：通过过程链接表转发对 QList::prepend 的调用。
// 名称：prepend
// 地址：0x274fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<_BtBondedDeviceInfo>::prepend(QList<_BtBondedDeviceInfo> *this,_BtBondedDeviceInfo *param_1)

{
  prepend(this,param_1);
  return;
}
