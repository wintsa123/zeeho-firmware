// 功能：StlAllocator<HttpClientStream> 的释放：断言 m_allocator 后调用 aws_mem_release。
// 名称：FUN_003f72aa
// 地址：0x3f72aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f72aa(int *param_1,undefined4 param_2)

{
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x38);
  }
  aws_mem_release(*param_1,param_2);
  return;
}
