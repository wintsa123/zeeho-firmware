// 功能：返回 _Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider, allocator<Aws::Auth::SSOBearerTokenProvider>> 的 _Impl 中保存的 allocator<Aws::Auth::SSOBearerTokenProvider> 分配器引用，供控制块构造/销毁时按该分配器管理对象内存。
// 名称：_M_alloc
// 地址：0x3e610e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider,
   std::allocator<Aws::Auth::SSOBearerTokenProvider>, (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc()
    */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<Aws::Auth::SSOBearerTokenProvider>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
