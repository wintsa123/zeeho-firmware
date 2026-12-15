// 功能：析构 ECOTAUpdateSoftware 对象。
// 名称：~ECOTAUpdateSoftware
// 地址：0x4a82c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECOTAUpdateSoftware::~ECOTAUpdateSoftware() */

ECOTAUpdateSoftware * __thiscall
ECSDKFrameWork::ECOTAUpdateSoftware::~ECOTAUpdateSoftware(ECOTAUpdateSoftware *this)

{
  if (*(ECOTAUpdateSoftware **)(this + 0xe8) != this + 0xf0) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0xe8));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0xd0) != this + 0xd8) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0xd0));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0xb8) != this + 0xc0) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0xb8));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0x9c) != this + 0xa4) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0x9c));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0x84) != this + 0x8c) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0x84));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0x6c) != this + 0x74) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0x6c));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0x54) != this + 0x5c) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0x54));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0x3c) != this + 0x44) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0x3c));
  }
  if (*(ECOTAUpdateSoftware **)(this + 0x18) != this + 0x20) {
    operator_delete(*(ECOTAUpdateSoftware **)(this + 0x18));
  }
  if (*(ECOTAUpdateSoftware **)this != this + 8) {
    operator_delete(*(ECOTAUpdateSoftware **)this);
  }
  return this;
}
