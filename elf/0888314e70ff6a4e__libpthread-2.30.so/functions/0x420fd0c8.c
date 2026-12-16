// 功能：实现 sem_wait：执行同步、等待或加解锁操作；调用 pthread_testcancel、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、_pthread_cleanup_push，操作全局量 LAB_420fd0ee、LAB_420fd02a，根据条件分支处理，包含循环遍历。
// 名称：sem_wait
// 地址：0x420fd0c8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_wait(sem_t *__sem)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_20 [20];

  pthread_testcancel();
  uVar4 = __sem->__align;
  if (uVar4 >> 1 != 0) {
    do {
      ExclusiveAccess(__sem);
      uVar3 = __sem->__align;
      if (uVar3 != uVar4) goto LAB_420fd0ee;
      bVar6 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar6);
    __sem->__align = uVar4 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd0ee:
    if (uVar4 == uVar3) {
      return 0;
    }
  }
  piVar2 = (int *)((int)__sem + 0xc);
  do {
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == *(int *)((int)__sem + 0xc);
      if (!bVar6) goto LAB_420fd02a;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = *(int *)((int)__sem + 0xc) + 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420fd02a:
  } while (!bVar6);
  _pthread_cleanup_push(auStack_20,&LAB_420fcfa0_1,__sem);
  uVar4 = __sem->__align;
LAB_420fd03c:
  do {
    if ((uVar4 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__sem);
        uVar3 = __sem->__align;
        if (uVar3 != uVar4) goto LAB_420fd05a;
        bVar6 = (bool)hasExclusiveAccess(__sem);
      } while (!bVar6);
      __sem->__align = uVar4 | 1;
LAB_420fd05a:
      if (uVar4 != uVar3) {
        uVar4 = uVar3;
        goto LAB_420fd03c;
      }
    }
    uVar3 = uVar4;
    if (uVar4 >> 1 == 0) {
      iVar1 = FUN_420fcfa4(__sem);
      if (iVar1 == 4 || iVar1 == 0x6e) {
        piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar5 = -1;
        *piVar2 = iVar1;
        goto LAB_420fd084;
      }
      uVar4 = __sem->__align;
      uVar3 = uVar4;
      if (uVar4 >> 1 == 0) goto LAB_420fd03c;
    }
    do {
      ExclusiveAccess(__sem);
      uVar4 = __sem->__align;
      if (uVar4 != uVar3) goto LAB_420fd07c;
      bVar6 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar6);
    __sem->__align = uVar3 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd07c:
    if (uVar3 == uVar4) {
      iVar5 = 0;
LAB_420fd084:
      _pthread_cleanup_pop(auStack_20,0);
      FUN_420fcef8(__sem);
      return iVar5;
    }
  } while( true );
}
