// 功能：析构 AppMirror 对象。
// 名称：~AppMirror
// 地址：0xf91f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AppMirror::~AppMirror() */

AppMirror * __thiscall CarbitECSDK::AppMirror::~AppMirror(AppMirror *this)

{
  *(undefined ***)this = &PTR_initialize_003221e0;
  Mirror::~Mirror((Mirror *)this);
  return this;
}
