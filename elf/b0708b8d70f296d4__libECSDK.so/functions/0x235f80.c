// 功能：析构 __vmi_class_type_info 对象。
// 名称：~__vmi_class_type_info
// 地址：0x235f80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

__vmi_class_type_info * __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  *(undefined ***)this = &PTR____vmi_class_type_info_00325f7c;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return this;
}
