// 功能：实现 pthread_spin_trylock：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fbe18，根据条件分支处理，包含循环遍历。
// 名称：pthread_spin_trylock
// 地址：0x420fbdec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_spin_trylock(pthread_spinlock_t *__lock)

{
  int iVar1;
  bool bVar2;
  int local_c;

  do {
    local_c = 0;
    do {
      ExclusiveAccess(__lock);
      iVar1 = *__lock;
      bVar2 = iVar1 == 0;
      if (!bVar2) goto LAB_420fbe18;
      bVar2 = (bool)hasExclusiveAccess(__lock);
    } while (!bVar2);
    *__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_420fbe18:
    if (!bVar2) {
      local_c = iVar1;
    }
    if (local_c == 0) {
      return 0;
    }
    if (*__lock != 0) {
      return 0x10;
    }
  } while( true );
}
