// 功能：StlAllocator<string_view>::allocate：断言 allocator 后调用 aws_mem_acquire 申请 n 个 string_view 的连续内存。
// 名称：allocate
// 地址：0x3f55c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::allocate(unsigned int, void const*) */

undefined4
Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::allocate
          (uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,(int)param_2 << 3);
  return uVar1;
}
