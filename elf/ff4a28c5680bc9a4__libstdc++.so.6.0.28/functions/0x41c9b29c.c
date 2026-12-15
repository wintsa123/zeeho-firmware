// 功能：析构 __class_type_info 对象。
// 名称：~__class_type_info
// 地址：0x41c9b29c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::~__class_type_info() */

__class_type_info * __thiscall
__cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_41d63298;
  std::type_info::~type_info((type_info *)this);
  return this;
}
