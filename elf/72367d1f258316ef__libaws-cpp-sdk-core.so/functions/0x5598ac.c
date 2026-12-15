// 功能：对齐分配器的 calloc：按 num*size 申请对齐内存并清零，分配失败输出错误并 abort。
// 名称：FUN_005598ac
// 地址：0x5598ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_005598ac(undefined4 param_1,int param_2,int param_3)

{
  void *__s;

  __s = (void *)FUN_0055979a(param_1,param_3 * param_2);
  if (__s == (void *)0x0) {
    fwrite("Unhandled OOM encountered in s_aligned_calloc",1,0x2d,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memset(__s,0,param_3 * param_2);
  return __s;
}
