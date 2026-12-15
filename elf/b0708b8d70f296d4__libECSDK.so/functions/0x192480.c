// 功能：析构 TextEncoding 对象。
// 名称：~TextEncoding
// 地址：0x192480
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TextEncoding::~TextEncoding() */

TextEncoding * __thiscall ECSDK_MARKUP::TextEncoding::~TextEncoding(TextEncoding *this)

{
  if (*(TextEncoding **)(this + 0x18) != this + 0x20) {
    operator_delete(*(TextEncoding **)(this + 0x18));
  }
  if (*(TextEncoding **)this != this + 8) {
    operator_delete(*(TextEncoding **)this);
  }
  return this;
}
