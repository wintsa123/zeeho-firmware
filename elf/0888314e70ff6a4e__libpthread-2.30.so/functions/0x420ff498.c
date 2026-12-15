// 功能：实现 pthread_mutex_setprioceiling：执行同步、等待或加解锁操作；调用 FUN_420ff0c0、coprocessor_movefromRt、FUN_420ff0e0、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_421122cc、DAT_421122c8，根据条件分支处理，包含循环遍历。
// 名称：pthread_mutex_setprioceiling
// 地址：0x420ff498
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_setprioceiling(pthread_mutex_t *__mutex,int __prioceiling,int *__old_ceiling)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < (__mutex->__data).__kind << 0x19) {
    return 0x16;
  }
  if ((DAT_421122cc == -1) || (DAT_421122c8 == -1)) {
    FUN_420ff0c0();
  }
  if (__prioceiling < DAT_421122cc) {
    return 0x16;
  }
  if (DAT_421122c8 < __prioceiling) {
    return 0x16;
  }
  if ((__prioceiling & 0xfffU) != __prioceiling) {
    return 0x16;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__mutex->__data).__owner == *(int *)(iVar2 + -0x458)) {
    uVar4 = (__mutex->__data).__kind & 0x7f;
    if (uVar4 == 0x42) {
      return 0x23;
    }
    if (uVar4 == 0x41) {
      uVar4 = (uint)(__mutex->__data).__lock >> 0x13;
      iVar2 = FUN_420ff0e0(uVar4,__prioceiling);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (__old_ceiling != (int *)0x0) {
        *__old_ceiling = uVar4;
      }
      uVar4 = (__mutex->__data).__lock & 0x7ffff;
      goto LAB_420ff57a;
    }
  }
  uVar4 = (__mutex->__data).__lock & 0xfff80000;
  do {
    ExclusiveAccess(__mutex);
    uVar5 = (__mutex->__data).__lock;
    if (uVar5 != uVar4) goto LAB_420ff50e;
    bVar1 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar1);
  (__mutex->__data).__lock = uVar4 | 1;
  DataMemoryBarrier(0x1b);
LAB_420ff50e:
  if (uVar4 != uVar5) {
    uVar6 = uVar4 | 2;
LAB_420ff546:
    do {
      ExclusiveAccess(__mutex);
      uVar5 = (__mutex->__data).__lock;
      if (uVar5 == (uVar4 | 1)) {
        bVar1 = (bool)hasExclusiveAccess(__mutex);
        if (!bVar1) goto LAB_420ff546;
        (__mutex->__data).__lock = uVar6;
        DataMemoryBarrier(0x1b);
      }
      if ((uVar5 & 0xfff80000) != uVar4) break;
      if (uVar4 != uVar5) {
        FUN_420ffc30(__mutex,~(__mutex->__data).__kind & 0x80,uVar6,0);
      }
      do {
        ExclusiveAccess(__mutex);
        uVar3 = (__mutex->__data).__lock;
        if (uVar3 != uVar4) goto LAB_420ff542;
        bVar1 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar1);
      (__mutex->__data).__lock = uVar6;
      DataMemoryBarrier(0x1b);
LAB_420ff542:
    } while (uVar4 != uVar3);
  }
  uVar4 = 0;
  if (__old_ceiling != (int *)0x0) {
    uVar4 = 0;
    *__old_ceiling = uVar5 >> 0x13;
  }
LAB_420ff57a:
  (__mutex->__data).__lock = uVar4 | __prioceiling << 0x13;
  DataMemoryBarrier(0x1b);
  FUN_420ffc30(__mutex,(__mutex->__data).__kind & 0x80U ^ 0x81,0x7fffffff,0);
  return extraout_r3;
}
