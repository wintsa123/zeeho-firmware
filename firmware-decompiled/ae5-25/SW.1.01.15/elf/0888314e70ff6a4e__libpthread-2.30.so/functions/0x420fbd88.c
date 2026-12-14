// 功能：实现 pthread_spin_lock：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fbda8、LAB_420fbdde，根据条件分支处理，包含循环遍历。
// 名称：pthread_spin_lock
// 地址：0x420fbd88
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_spin_lock(pthread_spinlock_t *__lock)

{
  int iVar1;
  bool bVar2;
  int local_10;

  local_10 = 0;
  do {
    ExclusiveAccess(__lock);
    iVar1 = *__lock;
    bVar2 = iVar1 == 0;
    if (!bVar2) goto LAB_420fbda8;
    bVar2 = (bool)hasExclusiveAccess(__lock);
  } while (!bVar2);
  *__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_420fbda8:
  if (!bVar2) {
    local_10 = iVar1;
  }
  do {
    if (local_10 == 0) {
      return 0;
    }
    do {
    } while (*__lock != 0);
    do {
      ExclusiveAccess(__lock);
      iVar1 = *__lock;
      bVar2 = iVar1 == 0;
      if (!bVar2) goto LAB_420fbdde;
      bVar2 = (bool)hasExclusiveAccess(__lock);
    } while (!bVar2);
    *__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_420fbdde:
    local_10 = 0;
    if (!bVar2) {
      local_10 = iVar1;
    }
  } while( true );
}
