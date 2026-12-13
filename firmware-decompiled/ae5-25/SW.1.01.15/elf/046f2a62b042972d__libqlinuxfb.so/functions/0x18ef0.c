// 功能：通过过程链接表转发对 QRegion::operator+= 的调用。
// 名称：operator+=
// 地址：0x18ef0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void __thiscall QRegion::operator+=(QRegion *this,QRegion *param_1)

{
  operator+=(this,param_1);
  return;
}
