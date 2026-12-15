// 功能：析构 xHttp 对象。
// 名称：~xHttp
// 地址：0x145d58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::xHttp::~xHttp() */

xHttp * __thiscall CarbitECSDK::xHttp::~xHttp(xHttp *this)

{
  if (*(xHttp **)(this + 0x18) != this + 0x20) {
    operator_delete(*(xHttp **)(this + 0x18));
  }
  if (*(xHttp **)this != this + 8) {
    operator_delete(*(xHttp **)this);
  }
  return this;
}
