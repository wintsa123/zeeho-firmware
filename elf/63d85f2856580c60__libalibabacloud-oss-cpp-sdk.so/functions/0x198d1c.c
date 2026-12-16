// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
// 地址：0x198d1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&, unsigned int&&, long long&&, long long&&,
   void*&&)>::type&& std::move<void (*&)(std::_Any_data const&, unsigned int&&, long long&&, long
   long&&, void*&&)>(void (*&)(std::_Any_data const&, unsigned int&&, long long&&, long long&&,
   void*&&)) */

type * std::move<void(*&)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
                 (_func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *param_1)

{
  return (type *)param_1;
}
