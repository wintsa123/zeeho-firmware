// 功能：默认分配器的 calloc 包装：调用 calloc(num,size)，失败向 stderr 输出错误并 abort。
// 名称：FUN_00559a0c
// 地址：0x559a0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00559a0c(undefined4 param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;

  pvVar1 = calloc(param_2,param_3);
  if (pvVar1 == (void *)0x0) {
    fwrite("Unhandled OOM encountered in s_non_aligned_calloc",1,0x31,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return pvVar1;
}
