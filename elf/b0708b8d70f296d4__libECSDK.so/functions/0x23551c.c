// 功能：析构 __class_type_info 对象。
// 名称：~__class_type_info
// 地址：0x23551c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::~__class_type_info() */

__class_type_info * __thiscall
__cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_00325f0c;
  std::type_info::~type_info((type_info *)this);
  return this;
}
