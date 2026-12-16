// 功能：StlAllocator<JsonView>::deallocate：断言内嵌 aws_allocator 非空后，将 n 个 JsonView 所占内存交还 aws_mem_release。
// 名称：deallocate
// 地址：0x3eba60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::JsonView>::deallocate(Aws::Crt::JsonView*, unsigned int) */

void Aws::Crt::StlAllocator<Aws::Crt::JsonView>::deallocate(JsonView *param_1,uint param_2)

{
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x38);
  }
  aws_mem_release(*(undefined4 *)param_1,param_2);
  return;
}
