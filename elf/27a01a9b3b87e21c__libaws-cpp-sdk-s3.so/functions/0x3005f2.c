// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3005f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,
   std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>, (__gnu_cxx::_Lock_policy)2>::_M_ptr() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<Aws::Auth::SimpleAWSCredentialsProvider>::_M_ptr
                    ((__aligned_buffer<Aws::Auth::SimpleAWSCredentialsProvider> *)(this + 0x10));
  return uVar1;
}
