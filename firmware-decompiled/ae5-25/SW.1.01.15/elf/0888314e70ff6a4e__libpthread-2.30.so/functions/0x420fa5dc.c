// 功能：实现 pthread_rwlock_tryrdlock：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fa60a，根据条件分支处理。
// 名称：pthread_rwlock_tryrdlock
// 地址：0x420fa5dc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_tryrdlock(pthread_rwlock_t *__rwlock)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;

  uVar3 = (__rwlock->__data).__lock;
  do {
    if ((uVar3 & 1) == 0) {
      if (((int)(uVar3 << 0x1e) < 0) && ((__rwlock->__data).__flags == '\x02')) {
        return 0x10;
      }
      uVar5 = uVar3 + 8;
    }
    else {
      if ((int)(uVar3 << 0x1e) < 0) {
        return 0x10;
      }
      uVar5 = uVar3 + 8 ^ 1;
    }
    if ((int)uVar5 < 0) {
      return 0xb;
    }
    do {
      ExclusiveAccess(__rwlock);
      uVar2 = (__rwlock->__data).__lock;
      if (uVar2 != uVar3) goto LAB_420fa60a;
      bVar1 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar1);
    (__rwlock->__data).__lock = uVar5;
    DataMemoryBarrier(0x1b);
LAB_420fa60a:
    if (uVar2 == uVar3) {
      if ((uVar3 & 1) != 0) {
        puVar6 = &(__rwlock->__data).__readers_wakeup;
        do {
          ExclusiveAccess(puVar6);
          uVar3 = *puVar6;
          bVar1 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar1);
        *puVar6 = 0;
        DataMemoryBarrier(0x1b);
        if ((int)(uVar3 << 0x1e) < 0) {
          if ((__rwlock->__data).__shared == '\0') {
            uVar4 = 0x81;
          }
          else {
            uVar4 = 1;
          }
          uVar3 = FUN_420ffc30(puVar6,uVar4,0x7fffffff);
          if (0xfffff000 < uVar3) {
            if ((uVar3 + 0x16 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal("The futex facility returned an unexpected error code.\n");
            }
            return 0;
          }
        }
      }
      return 0;
    }
    uVar3 = uVar2;
  } while( true );
}
