// 功能：将调用转交给 QIODevice::pos。
// 名称：pos
// 地址：0x41556396
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::pos() const */

void __thiscall QFileDevice::pos(QFileDevice *this)

{
  QIODevice::pos((QIODevice *)this);
  return;
}
