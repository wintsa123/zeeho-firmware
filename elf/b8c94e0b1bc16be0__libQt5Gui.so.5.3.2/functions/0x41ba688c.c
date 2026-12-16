// 功能：构造 QPaintBuffer 对象。
// 名称：QPaintBuffer
// 地址：0x41ba688c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::QPaintBuffer() */

QPaintBuffer * __thiscall QPaintBuffer::QPaintBuffer(QPaintBuffer *this)

{
  undefined4 extraout_r3;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QPaintBuffer_41bf2e04;
  operator_new(0x38);
  FUN_41ba6844();
  *(undefined4 *)(this + 0xc) = extraout_r3;
  return this;
}
