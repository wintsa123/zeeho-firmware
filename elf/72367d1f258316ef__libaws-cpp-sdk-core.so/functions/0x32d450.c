// 功能：为 _Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse> 控制块分配包含对象实例的存储空间
// 名称：_M_alloc
// 地址：0x32d450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,
   std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<Aws::Http::Standard::StandardHttpResponse>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
