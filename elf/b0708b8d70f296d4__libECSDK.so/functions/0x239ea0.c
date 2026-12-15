// 功能：析构 ios 对象。
// 名称：~ios
// 地址：0x239ea0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::~ios() */

ios * __thiscall std::ios::~ios(ios *this)

{
  *(undefined ***)this = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)this);
  return this;
}
