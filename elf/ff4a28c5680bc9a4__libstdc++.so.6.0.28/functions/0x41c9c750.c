// 功能：析构 __function_type_info 对象。
// 名称：~__function_type_info
// 地址：0x41c9c750
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__function_type_info::~__function_type_info() */

__function_type_info * __thiscall
__cxxabiv1::__function_type_info::~__function_type_info(__function_type_info *this)

{
  *(undefined ***)this = &PTR____function_type_info_41d633b0;
  std::type_info::~type_info((type_info *)this);
  return this;
}
