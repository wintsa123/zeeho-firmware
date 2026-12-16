// 功能：析构 ECConfig 对象。
// 名称：~ECConfig
// 地址：0xf6950
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::ECConfig::~ECConfig() */

ECConfig * __thiscall CarbitECSDK::ECContext::ECConfig::~ECConfig(ECConfig *this)

{
  if (*(ECConfig **)(this + 0x138) != this + 0x140) {
    operator_delete(*(ECConfig **)(this + 0x138));
  }
  if (*(ECConfig **)(this + 0x11c) != this + 0x124) {
    operator_delete(*(ECConfig **)(this + 0x11c));
  }
  if (*(ECConfig **)(this + 0x104) != this + 0x10c) {
    operator_delete(*(ECConfig **)(this + 0x104));
  }
  if (*(ECConfig **)(this + 0xec) != this + 0xf4) {
    operator_delete(*(ECConfig **)(this + 0xec));
  }
  if (*(ECConfig **)(this + 0xd4) != this + 0xdc) {
    operator_delete(*(ECConfig **)(this + 0xd4));
  }
  if (*(ECConfig **)(this + 0xbc) != this + 0xc4) {
    operator_delete(*(ECConfig **)(this + 0xbc));
  }
  if (*(ECConfig **)(this + 0xa4) != this + 0xac) {
    operator_delete(*(ECConfig **)(this + 0xa4));
  }
  if (*(ECConfig **)(this + 0x8c) != this + 0x94) {
    operator_delete(*(ECConfig **)(this + 0x8c));
  }
  if (*(ECConfig **)(this + 0x74) != this + 0x7c) {
    operator_delete(*(ECConfig **)(this + 0x74));
  }
  if (*(ECConfig **)(this + 0x5c) != this + 100) {
    operator_delete(*(ECConfig **)(this + 0x5c));
  }
  if (*(ECConfig **)(this + 0x44) != this + 0x4c) {
    operator_delete(*(ECConfig **)(this + 0x44));
  }
  if (*(ECConfig **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(ECConfig **)(this + 0x2c));
  }
  if (*(ECConfig **)(this + 0x14) != this + 0x1c) {
    operator_delete(*(ECConfig **)(this + 0x14));
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
