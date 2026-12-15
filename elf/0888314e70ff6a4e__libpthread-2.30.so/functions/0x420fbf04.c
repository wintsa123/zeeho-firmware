// 功能：实现 pthread_barrier_wait：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_420ffefc、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fbf2a，根据条件分支处理。
// 名称：pthread_barrier_wait
// 地址：0x420fbf04
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrier_wait(pthread_barrier_t *__barrier)

{
  uint uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  do {
    DataMemoryBarrier(0x1b);
    do {
      uVar4 = *(int *)__barrier + 1;
      do {
        ExclusiveAccess(__barrier);
        bVar8 = __barrier->__align == *(int *)__barrier;
        if (!bVar8) goto LAB_420fbf2a;
        bVar8 = (bool)hasExclusiveAccess(__barrier);
      } while (!bVar8);
      *(uint *)__barrier = uVar4;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_420fbf2a:
    } while (!bVar8);
    iVar7 = *(int *)((int)__barrier + 8);
    FUN_420ffefc(0x7fffffff,iVar7);
    uVar5 = 0x7fffffff - extraout_r1;
    if (uVar4 <= uVar5) {
      puVar2 = (uint *)((int)__barrier + 4);
      uVar1 = *puVar2;
      break;
    }
    do {
      uVar4 = FUN_420ffc30(__barrier,*(uint *)((int)__barrier + 0xc) ^ 0x80,uVar4,0);
      if (((0xfffff000 < uVar4) && (uVar4 != 0xfffffff5)) && (uVar4 != 0xfffffffc))
      goto LAB_420fc072;
      uVar4 = __barrier->__align;
    } while (uVar5 < uVar4);
  } while( true );
LAB_420fbf9c:
  if (uVar4 < iVar7 + uVar1) goto code_r0x420fbfa4;
  FUN_420ffefc(uVar4,iVar7);
  DataMemoryBarrier(0x1b);
  uVar6 = uVar4 - extraout_r1_00;
  do {
    ExclusiveAccess(puVar2);
    uVar3 = *puVar2;
    if (uVar3 != uVar1) goto LAB_420fbf96;
    bVar8 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar8);
  *puVar2 = uVar6;
LAB_420fbf96:
  if (uVar3 == uVar1) {
    uVar1 = FUN_420ffc30(puVar2,*(uint *)((int)__barrier + 0xc) ^ 0x81,0x7fffffff,0);
    if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fc072;
    if (uVar4 <= uVar6) goto LAB_420fbfe4;
    goto LAB_420fbfb6;
  }
  uVar1 = uVar3;
  goto LAB_420fbf9c;
code_r0x420fbfa4:
  if (uVar1 < uVar4) {
    uVar6 = uVar1;
LAB_420fbfb6:
    do {
      uVar1 = FUN_420ffc30(__barrier->__size + 4,*(uint *)((int)__barrier + 0xc) ^ 0x80,uVar6,0);
      if ((uVar1 < 0xfffff001) || (uVar1 == 0xfffffff5)) {
        uVar6 = *(uint *)((int)__barrier + 4);
        if (uVar4 <= uVar6) break;
        goto LAB_420fbfb6;
      }
      if (uVar1 != 0xfffffffc) goto LAB_420fc072;
      uVar6 = *(uint *)((int)__barrier + 4);
    } while (uVar6 < uVar4);
  }
  DataMemoryBarrier(0x1b);
LAB_420fbfe4:
  puVar2 = (uint *)((int)__barrier + 0x10);
  do {
    uVar1 = *(uint *)((int)__barrier + 0x10) + 1;
    do {
      ExclusiveAccess(puVar2);
      bVar8 = *puVar2 == *(uint *)((int)__barrier + 0x10);
      if (!bVar8) goto LAB_420fc000;
      bVar8 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar8);
    *puVar2 = uVar1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_420fc000:
  } while (!bVar8);
  if (uVar1 == uVar5) {
    DataMemoryBarrier(0x1b);
    __barrier->__size[4] = '\0';
    __barrier->__size[5] = '\0';
    __barrier->__size[6] = '\0';
    __barrier->__size[7] = '\0';
    __barrier->__size[0x10] = '\0';
    __barrier->__size[0x11] = '\0';
    __barrier->__size[0x12] = '\0';
    __barrier->__size[0x13] = '\0';
    DataMemoryBarrier(0x1b);
    __barrier->__align = 0;
    uVar5 = FUN_420ffc30(__barrier,*(uint *)((int)__barrier + 0xc) ^ 0x81,0x7fffffff);
    if ((0xfffff000 < uVar5) && ((uVar5 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fc072:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
  }
  FUN_420ffefc(uVar4,iVar7);
  return -(uint)(extraout_r1_01 == 0);
}
