// 功能：析构 __iosfail_type_info 对象。
// 名称：~__iosfail_type_info
// 地址：0x28b4e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__iosfail_type_info::~__iosfail_type_info() */

__iosfail_type_info * __thiscall
std::__iosfail_type_info::~__iosfail_type_info(__iosfail_type_info *this)

{
  ~__iosfail_type_info(this);
  operator_delete(this);
  return this;
}
