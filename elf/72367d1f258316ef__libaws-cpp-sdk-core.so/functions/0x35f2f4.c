// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x35f2f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,
   std::allocator<DefaultAES_KeyWrapFactory>, (__gnu_cxx::_Lock_policy)2> >::~new_allocator() */

new_allocator<std::_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>>
* __thiscall
__gnu_cxx::
new_allocator<std::_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>>
::~new_allocator(new_allocator<std::_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>>
                 *this)

{
  return this;
}
