// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420faaf4，根据条件分支处理。
// 名称：FUN_420faac4
// 地址：0x420faac4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420faac4(pthread_cond_t *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 uint param_6)

{
  void **ppvVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;

  ppvVar1 = &(param_1->__data).__mutex;
  pvVar6 = *ppvVar1;
  while (uVar3 = (uint)pvVar6 & 3, uVar3 == 0) {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar5 = *ppvVar1;
      if (pvVar5 != pvVar6) goto LAB_420faaf4;
      bVar8 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar8);
    *ppvVar1 = (void *)((uint)pvVar6 | 1);
    DataMemoryBarrier(0x1b);
LAB_420faaf4:
    if (pvVar6 == pvVar5) goto LAB_420fab58;
    pvVar6 = pvVar5;
  }
  uVar4 = param_6 ^ 0x80;
  uVar11 = param_4;
LAB_420fab26:
  if (uVar3 == 2) {
    pvVar5 = pvVar6;
LAB_420fab36:
    uVar9 = FUN_420ffc30(ppvVar1,uVar4,(uint)pvVar5 & 0xfffffffc | 2,0,uVar11);
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (((0xfffff000 < uVar3) && (uVar3 != 0xfffffff5)) && (uVar3 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    pvVar5 = (param_1->__data).__mutex;
  }
  else {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar5 = *ppvVar1;
      if (pvVar5 != pvVar6) goto LAB_420fab1c;
      bVar8 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar8);
    *ppvVar1 = (void *)((uint)pvVar6 & 0xfffffffc | 2);
    DataMemoryBarrier(0x1b);
LAB_420fab1c:
    if (pvVar6 == pvVar5) {
      if (uVar3 != 0) goto LAB_420fab36;
LAB_420fab58:
      uVar10 = FUN_420faa84(&(param_1->__data).__total_seq,param_1->__size + 0xc);
      uVar10 = uVar10 >> 1;
      uVar3 = (uint)(uVar10 >> 0x20);
      bVar8 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar8 = (uint)uVar10 <= param_3;
      }
      if (!bVar8) {
LAB_420fabba:
        FUN_420faa28(param_1,param_6);
        pthread_cond_signal(param_1);
        return;
      }
      lVar2 = uVar10 + ((uint)(param_1->__data).__mutex >> 2);
      iVar7 = *(int *)((int)&(param_1->__data).__woken_seq + param_5 * 4);
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar8 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar8 = (uint)lVar2 <= param_3;
      }
      if (bVar8) {
        if (iVar7 == -0x20000000) {
          FUN_420faa28(param_1,param_6);
          pthread_cond_broadcast(param_1);
          return;
        }
      }
      else if (iVar7 == 0) goto LAB_420fabba;
      *(int *)((int)&(param_1->__data).__woken_seq + param_5 * 4) = iVar7 + -1;
      FUN_420faa28(param_1,param_6);
      return;
    }
  }
  uVar3 = (uint)pvVar5 & 3;
  pvVar6 = pvVar5;
  goto LAB_420fab26;
}
