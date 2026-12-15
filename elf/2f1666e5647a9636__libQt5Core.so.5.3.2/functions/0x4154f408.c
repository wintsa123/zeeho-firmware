// 功能：将调用转交给 QIODevice::pos。
// 名称：pos
// 地址：0x4154f408
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::pos() const */

void __thiscall QBuffer::pos(QBuffer *this)

{
  QIODevice::pos((QIODevice *)this);
  return;
}
