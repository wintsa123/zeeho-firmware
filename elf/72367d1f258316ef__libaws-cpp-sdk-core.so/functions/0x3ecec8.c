// 功能：StlAllocator<unsigned char>::allocate：断言内嵌 aws_allocator 非空后调用 aws_mem_acquire 申请 n 字节，供 Base64 输出向量使用。
// 名称：allocate
// 地址：0x3ecec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<unsigned char>::allocate(unsigned int, void const*) */

undefined4 Aws::Crt::StlAllocator<unsigned_char>::allocate(uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,param_2);
  return uVar1;
}
