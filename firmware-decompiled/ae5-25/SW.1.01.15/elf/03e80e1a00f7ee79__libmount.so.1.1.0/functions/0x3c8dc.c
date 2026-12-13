// 功能：功能未能确认；可见对 syscall、__errno_location 的调用。
// 名称：FUN_0003c8dc
// 地址：0x3c8dc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c8dc(void)

{
  int iVar1;
  cpu_set_t *__set;
  long lVar2;
  int *piVar3;
  size_t local_1c [2];

  __set = (cpu_set_t *)FUN_0003c8b0(0x800,local_1c,0);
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
    __set = (cpu_set_t *)FUN_0003c8b0(iVar1 << 1,local_1c,0);
    iVar1 = iVar1 << 1;
  }
  __sched_cpufree(__set);
  return lVar2 << 3;
}
