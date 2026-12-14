// 功能：实现 pthread_getaffinity_np：处理相关业务逻辑；调用 FUN_420ffc30、memset，根据条件分支处理，返回处理结果。
// 名称：pthread_getaffinity_np
// 地址：0x420fecf4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_getaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint uVar1;
  int extraout_r2;
  int extraout_r3;

  if ((int)__cpusetsize < 0) {
    __cpusetsize = 0x7fffffff;
  }
  uVar1 = FUN_420ffc30(*(undefined4 *)(__th + 0x68),__cpusetsize);
  if (uVar1 < 0xfffff001) {
    memset((void *)(uVar1 + extraout_r2),0,extraout_r3 - uVar1);
    return 0;
  }
  return -uVar1;
}
