// 功能：返回 _Sp_counted_ptr_inplace<State_baseV2> 中保存的 std::allocator<State_baseV2> 实例，用于释放控制块。
// 名称：_M_alloc
// 地址：0x3fda80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,
   std::allocator<std::__future_base::_State_baseV2>, (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc()
    */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<std::__future_base::_State_baseV2>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
