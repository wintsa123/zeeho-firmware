// 功能：实现 sem_timedwait：处理相关业务逻辑；调用 coprocessor_movefromRt、pthread_testcancel、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fd356、LAB_420fd280，根据条件分支处理，包含循环遍历。
// 名称：sem_timedwait
// 地址：0x420fd320
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_20 [20];

  if (999999999 < (uint)__abstime->tv_nsec) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x16;
    return -1;
  }
  pthread_testcancel();
  uVar5 = __sem->__align;
  if (uVar5 >> 1 != 0) {
    do {
      ExclusiveAccess(__sem);
      uVar3 = __sem->__align;
      if (uVar3 != uVar5) goto LAB_420fd356;
      bVar7 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar7);
    __sem->__align = uVar5 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd356:
    if (uVar5 == uVar3) {
      return 0;
    }
  }
  piVar2 = (int *)((int)__sem + 0xc);
  do {
    do {
      ExclusiveAccess(piVar2);
      bVar7 = *piVar2 == *(int *)((int)__sem + 0xc);
      if (!bVar7) goto LAB_420fd280;
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = *(int *)((int)__sem + 0xc) + 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_420fd280:
  } while (!bVar7);
  _pthread_cleanup_push(auStack_20,&LAB_420fd1ec_1,__sem);
  uVar5 = __sem->__align;
LAB_420fd292:
  do {
    if ((uVar5 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__sem);
        uVar3 = __sem->__align;
        if (uVar3 != uVar5) goto LAB_420fd2b0;
        bVar7 = (bool)hasExclusiveAccess(__sem);
      } while (!bVar7);
      __sem->__align = uVar5 | 1;
LAB_420fd2b0:
      if (uVar5 != uVar3) {
        uVar5 = uVar3;
        goto LAB_420fd292;
      }
    }
    uVar3 = uVar5;
    if (uVar5 >> 1 == 0) {
      iVar1 = FUN_420fd1f0(__sem,__abstime);
      if (iVar1 == 4 || iVar1 == 0x6e) {
        piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar6 = -1;
        *piVar2 = iVar1;
        goto LAB_420fd2da;
      }
      uVar5 = __sem->__align;
      uVar3 = uVar5;
      if (uVar5 >> 1 == 0) goto LAB_420fd292;
    }
    do {
      ExclusiveAccess(__sem);
      uVar5 = __sem->__align;
      if (uVar5 != uVar3) goto LAB_420fd2d2;
      bVar7 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar7);
    __sem->__align = uVar3 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd2d2:
    if (uVar3 == uVar5) {
      iVar6 = 0;
LAB_420fd2da:
      _pthread_cleanup_pop(auStack_20,0);
      FUN_420fd144(__sem);
      return iVar6;
    }
  } while( true );
}
