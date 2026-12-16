// 功能：析构 __enum_type_info 对象。
// 名称：~__enum_type_info
// 地址：0x7cdb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__enum_type_info::~__enum_type_info() */

__enum_type_info * __thiscall
__cxxabiv1::__enum_type_info::~__enum_type_info(__enum_type_info *this)

{
  ~__enum_type_info(this);
  operator_delete(this,8);
  return this;
}
