// 功能：实现 pthread_rwlock_trywrlock：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、coprocessor_movefromRt，操作全局量 LAB_420fa6aa，根据条件分支处理，包含循环遍历。
// 名称：pthread_rwlock_trywrlock
// 地址：0x420fa680
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_trywrlock(pthread_rwlock_t *__rwlock)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = (__rwlock->__data).__lock;
  do {
    if (((uVar3 & 2) != 0) ||
       ((uVar3 >> 3 != 0 && (((__rwlock->__data).__flags == '\0' || (-1 < (int)(uVar3 << 0x1f)))))))
    {
      return 0x10;
    }
    do {
      ExclusiveAccess(__rwlock);
      uVar2 = (__rwlock->__data).__lock;
      if (uVar2 != uVar3) goto LAB_420fa6aa;
      bVar1 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar1);
    (__rwlock->__data).__lock = uVar3 | 3;
    DataMemoryBarrier(0x1b);
LAB_420fa6aa:
    if (uVar2 == uVar3) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar4 = *(int *)(iVar4 + -0x458);
      (__rwlock->__data).__writer_wakeup = 1;
      if (-1 < (int)(uVar3 << 0x1f)) {
        (__rwlock->__data).__readers_wakeup = 1;
      }
      (__rwlock->__data).__writer = iVar4;
      return 0;
    }
    uVar3 = uVar2;
  } while( true );
}
