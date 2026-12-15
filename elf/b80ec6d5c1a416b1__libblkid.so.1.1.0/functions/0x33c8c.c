// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033c60、memset、syscall、__errno_location、__sched_cpufree，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00033c8c
// 地址：0x33c8c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00033c8c(void)

{
  int iVar1;
  cpu_set_t *__set;
  long lVar2;
  int *piVar3;
  size_t local_1c [2];

  __set = (cpu_set_t *)FUN_00033c60(0x800,local_1c,0);
  iVar1 = 0x800;
  while( true ) {
    if (__set == (cpu_set_t *)0x0) {
      return -1;
    }
    memset(__set,0,local_1c[0]);
    lVar2 = syscall(0xf2,0,local_1c[0],__set);
    if (-1 < lVar2) break;
    piVar3 = __errno_location();
    if (0xfffff < iVar1 || *piVar3 != 0x16) break;
    __sched_cpufree(__set);
    __set = (cpu_set_t *)FUN_00033c60(iVar1 << 1,local_1c,0);
    iVar1 = iVar1 << 1;
  }
  __sched_cpufree(__set);
  return lVar2 << 3;
}
