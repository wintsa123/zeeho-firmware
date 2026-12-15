// 功能：StlAllocator<_Sp_counted_ptr_inplace<UnmanagedConnection>>::allocate：断言 m_allocator 后按 n 个控制块大小调用 aws_mem_acquire。
// 名称：allocate
// 地址：0x3f9748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2>
   >::allocate(unsigned int, void const*) */

undefined4
Aws::Crt::
StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
::allocate(uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,(int)param_2 * 0x28);
  return uVar1;
}
