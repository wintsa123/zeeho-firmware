// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3d7bc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,
   std::allocator<Aws::Client::AWSAuthBearerSigner>, (__gnu_cxx::_Lock_policy)2>::_M_ptr() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<Aws::Client::AWSAuthBearerSigner>::_M_ptr
                    ((__aligned_buffer<Aws::Client::AWSAuthBearerSigner> *)(this + 0x10));
  return uVar1;
}
