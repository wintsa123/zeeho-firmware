// 功能：返回 _Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*, Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, allocator<void>> 内保存的 Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> 删除器引用，供控制块销毁 Aws::Auth::DefaultAuthSignerProvider* 时调用。
// 名称：_M_del
// 地址：0x3e644a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_del() */

undefined4 __thiscall
std::
_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_del(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
