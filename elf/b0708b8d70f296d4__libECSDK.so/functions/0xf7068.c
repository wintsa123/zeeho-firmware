// 功能：析构 Mirror 对象。
// 名称：~Mirror
// 地址：0xf7068
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::~Mirror() */

Mirror * __thiscall CarbitECSDK::Mirror::~Mirror(Mirror *this)

{
  ~Mirror(this);
  operator_delete(this);
  return this;
}
