// 功能：析构 bad_typeid 对象。
// 名称：~bad_typeid
// 地址：0x41c9b228
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_typeid::~bad_typeid() */

bad_typeid * __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  *(undefined ***)this = &PTR__bad_typeid_41d63278;
  exception::~exception((exception *)this);
  return this;
}
