// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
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
