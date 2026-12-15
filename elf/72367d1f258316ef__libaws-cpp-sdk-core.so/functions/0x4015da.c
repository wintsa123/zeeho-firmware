// 功能：_Sp_counted_deleter<aws_tls_ctx*, void(*)(aws_tls_ctx*)>::_M_alloc：返回保存的 std::allocator<void> 实例用于释放控制块。
// 名称：_M_alloc
// 地址：0x4015da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*), std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<1,std::allocator<void>,true>::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
