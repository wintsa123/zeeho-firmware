// 功能：通用内存重分配：校验分配器与回调，新大小为0时释放并置空，否则优先走 mem_realloc 回调或 acquire/copy/release，失败返回错误。
// 名称：aws_mem_realloc
// 地址：0x559dbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_mem_realloc(int *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  void *__dest;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x10d);
  }
  if ((param_1[2] == 0) && (*param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator->mem_realloc || allocator->mem_acquire",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x10e);
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator->mem_release",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x10f);
  }
  if (param_4 == 0) {
    aws_mem_release(param_1,*param_2);
    *param_2 = 0;
  }
  else if (param_1[2] == 0) {
    if (param_3 < param_4) {
      __dest = (void *)(*(code *)*param_1)(param_1,param_4);
      if (__dest == (void *)0x0) {
        fwrite("Unhandled OOM encountered in aws_mem_acquire with allocator",1,0x3b,stderr);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      memcpy(__dest,(void *)*param_2,param_3);
      memset((void *)((int)__dest + param_3),0,param_4 - param_3);
      aws_mem_release(param_1,*param_2);
      *param_2 = (int)__dest;
    }
  }
  else {
    iVar1 = (*(code *)param_1[2])(param_1,*param_2,param_3,param_4);
    if (iVar1 == 0) {
      fwrite("Unhandled OOM encountered in aws_mem_acquire with allocator",1,0x3b,stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *param_2 = iVar1;
  }
  return 0;
}
