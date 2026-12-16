// 功能：构造 QPaintBuffer 对象。
// 名称：QPaintBuffer
// 地址：0x41ba6bea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::QPaintBuffer(QPaintBuffer const&) */

QPaintBuffer * __thiscall QPaintBuffer::QPaintBuffer(QPaintBuffer *this,QPaintBuffer *param_1)

{
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)this = &PTR__QPaintBuffer_41bf2e04;
  FUN_41ade9bc();
  return this;
}
