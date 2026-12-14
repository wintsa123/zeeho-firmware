// 功能：实现 pthread_setaffinity_np：处理相关业务逻辑；调用 FUN_420ffc30，根据条件分支处理，返回处理结果。
// 名称：pthread_setaffinity_np
// 地址：0x420fed28
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_420ffc30(*(undefined4 *)(__th + 0x68));
  if (uVar1 < 0xfffff001) {
    iVar2 = 0;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
