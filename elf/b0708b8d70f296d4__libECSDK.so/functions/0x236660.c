// 功能：析构 bad_exception 对象。
// 名称：~bad_exception
// 地址：0x236660
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_exception::~bad_exception() */

bad_exception * __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__bad_exception_00325ff4;
  exception::~exception((exception *)this);
  return this;
}
