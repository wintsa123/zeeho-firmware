// 功能：析构 BlueToothCallBackHandle 对象。
// 名称：~BlueToothCallBackHandle
// 地址：0x47390
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::~BlueToothCallBackHandle() */

BlueToothCallBackHandle * __thiscall
spbt::BlueToothCallBackHandle::~BlueToothCallBackHandle(BlueToothCallBackHandle *this)

{
  *(undefined ***)this = &PTR_BTServiceCbk_00068790;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  return this;
}
