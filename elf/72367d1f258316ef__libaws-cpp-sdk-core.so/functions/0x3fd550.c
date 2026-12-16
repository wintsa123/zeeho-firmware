// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3fd550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,
   std::allocator<std::__future_base::_State_baseV2>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<std::__future_base::_State_baseV2>)
    */

_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  _State_baseV2 *p_Var1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_006605a8;
  allocator<std::__future_base::_State_baseV2>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<std::__future_base::_State_baseV2>::~allocator
            ((allocator<std::__future_base::_State_baseV2> *)aaStack_14);
  p_Var1 = (_State_baseV2 *)_M_ptr(this);
  allocator_traits<std::allocator<std::__future_base::_State_baseV2>>::
  construct<std::__future_base::_State_baseV2>(param_2,p_Var1);
  return this;
}
