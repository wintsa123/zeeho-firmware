// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x3fd954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,
   std::allocator<std::__future_base::_State_baseV2>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_006605a8;
  _Impl::~_Impl((_Impl *)(this + 0xc));
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
