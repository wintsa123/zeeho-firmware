// 功能：析构 QPaintBuffer 对象。
// 名称：~QPaintBuffer
// 地址：0x41ba6e7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::~QPaintBuffer() */

QPaintBuffer * __thiscall QPaintBuffer::~QPaintBuffer(QPaintBuffer *this)

{
  int iVar1;
  void *pvVar2;

  *(undefined ***)this = &PTR__QPaintBuffer_41bf2e04;
  iVar1 = FUN_41ad7834(*(undefined4 *)(this + 0xc));
  if ((iVar1 == 0) && (pvVar2 = *(void **)(this + 0xc), pvVar2 != (void *)0x0)) {
    FUN_41ba6e14(pvVar2);
    operator_delete(pvVar2);
  }
  QPaintDevice::~QPaintDevice((QPaintDevice *)this);
  return this;
}
