// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00017454、write、__errno_location、RtbAllocate，操作全局量 DAT_0003c5d0、LAB_000177cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017724
// 地址：0x17724
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_00017724(undefined1 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  undefined1 *puVar6;
  byte bVar7;
  uint uVar8;
  size_t __n;
  undefined4 local_424;
  undefined1 auStack_420 [1024];

  uVar8 = 0;
  local_424 = 0;
  memset(auStack_420,0,0x400);
  iVar1 = (**(code **)(DAT_0003c5d0 + 0x1c))((int)&local_424 + 1,param_2);
  local_424 = CONCAT31(local_424._1_3_,param_1);
  __n = iVar1 + 1;
  sVar5 = __n;
  do {
    if (sVar5 == 0) goto LAB_000177cc;
    iVar1 = FUN_00017454((int)&local_424 + uVar8);
    uVar8 = uVar8 + iVar1;
    if (uVar8 < param_2) {
      bVar7 = DAT_0003b580 & 1;
    }
    else {
      bVar7 = 0;
    }
    sVar5 = __n - uVar8;
  } while (bVar7 != 0);
LAB_00017786:
  if (0 < (int)__n) {
    uVar8 = 0;
    sVar5 = __n;
    do {
      while (sVar3 = write(DAT_0003b420,(void *)((int)&local_424 + uVar8),sVar5), sVar3 == -1) {
        piVar2 = __errno_location();
        if (*piVar2 != 4) goto LAB_000177c2;
      }
      if (sVar3 == 0) break;
      sVar5 = sVar5 - sVar3;
      uVar8 = uVar8 + sVar3 & 0xffff;
    } while (0 < (int)sVar5);
  }
LAB_000177c2:
  if (__n == 0) {
    return;
  }
  iVar1 = RtbAllocate(__n,0);
  iVar4 = RtbAllocate(1,0);
  memcpy(*(void **)(iVar1 + 0xc),&local_424,__n);
  puVar6 = *(undefined1 **)(iVar4 + 0xc);
  *(size_t *)(iVar1 + 0x18) = __n;
  *puVar6 = 1;
  *(undefined4 *)(iVar4 + 0x18) = 1;
  RtbQueueTail(DAT_0003b584,iVar1);
  RtbQueueTail(DAT_0003b58c,iVar4);
  eventfd_write(DAT_0003b434,1);
  return;
LAB_000177cc:
  do {
    if (uVar8 < param_2) {
      bVar7 = DAT_0003b580 & 1;
    }
    else {
      bVar7 = 0;
    }
  } while (bVar7 != 0);
  goto LAB_00017786;
}
