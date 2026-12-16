// 功能：StlAllocator<aws_credentials_provider*>::deallocate：断言 allocator 后调用 aws_mem_release 归还算术空间。
// 名称：deallocate
// 地址：0x3f0348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_credentials_provider*>::deallocate(aws_credentials_provider**,
   unsigned int) */

void Aws::Crt::StlAllocator<aws_credentials_provider*>::deallocate
               (aws_credentials_provider **param_1,uint param_2)

{
  if (*param_1 == (aws_credentials_provider *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x38);
  }
  aws_mem_release(*param_1,param_2);
  return;
}
