// 功能：StlAllocator<HttpClientStream> 的实际分配：断言 m_allocator 非空后调用 aws_mem_acquire 申请 count*0x18 字节。
// 名称：FUN_003f7248
// 地址：0x3f7248
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f7248(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*param_1,param_2 * 0x18);
  return uVar1;
}
