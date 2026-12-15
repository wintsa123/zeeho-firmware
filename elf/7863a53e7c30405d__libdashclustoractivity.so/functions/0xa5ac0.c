// 功能：通过过程链接表转发对 BtFindDevice::ConnectBTPhone 的调用。
// 名称：ConnectBTPhone
// 地址：0xa5ac0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall BtFindDevice::ConnectBTPhone(BtFindDevice *this,uchar param_1,_BTAddr *param_2)

{
  ConnectBTPhone(this,param_1,param_2);
  return;
}
