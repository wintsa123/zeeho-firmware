// 功能：实现 pthread_setattr_default_np：处理相关业务逻辑；调用 __sched_get_priority_min、__sched_get_priority_max、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_421142d8、LAB_420ff7ea，根据条件分支处理，包含循环遍历。
// 名称：pthread_setattr_default_np
// 地址：0x420ff77c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 pthread_setattr_default_np(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  void *__dest;
  size_t __n;
  bool bVar9;

  uVar6 = param_1[1];
  if (2 < uVar6) {
    return 0x16;
  }
  iVar7 = *param_1;
  if (0 < iVar7) {
    iVar1 = __sched_get_priority_min(uVar6);
    iVar2 = __sched_get_priority_max(uVar6);
    if (iVar2 < 0 || iVar1 < 0) {
      return 0x16;
    }
    if (iVar2 < iVar7 || iVar7 < iVar1) {
      return 0x16;
    }
  }
  iVar7 = param_1[5];
  if (iVar7 - 1U < 0x3fff) {
    return 0x16;
  }
  if ((param_1[2] & 8U) != 0) {
    return 0x16;
  }
  iVar1 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  iVar5 = param_1[3];
  __dest = (void *)param_1[6];
  __n = param_1[7];
  iVar2 = param_1[4];
  do {
    ExclusiveAccess(0x421142d8);
    bVar9 = DAT_421142d8 == 0;
    if (!bVar9) goto LAB_420ff7ea;
    bVar9 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar9);
  DAT_421142d8 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_420ff7ea:
  if (bVar9) {
    if (__n != 0) goto LAB_420ff7f2;
LAB_420ff890:
    free(DAT_42114358);
  }
  else {
    FUN_420fdabc();
    if (__n == 0) goto LAB_420ff890;
LAB_420ff7f2:
    __dest = DAT_42114358;
    if (DAT_4211435c == __n) {
      memcpy(DAT_42114358,(void *)param_1[6],__n);
    }
    else {
      __dest = realloc(DAT_42114358,__n);
      if (__dest == (void *)0x0) {
        uVar8 = 0xc;
        goto LAB_420ff83a;
      }
      memcpy(__dest,(void *)param_1[6],__n);
    }
  }
  if (iVar7 == 0) {
    iVar7 = DAT_42114354;
  }
  uVar8 = 0;
  DAT_42114340 = iVar1;
  DAT_42114344 = iVar3;
  DAT_42114348 = iVar4;
  DAT_4211434c = iVar5;
  DAT_42114350 = iVar2;
  DAT_42114354 = iVar7;
  DAT_42114358 = __dest;
  DAT_4211435c = __n;
LAB_420ff83a:
  iVar7 = DAT_421142d8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar9 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar9);
  DAT_421142d8 = 0;
  if (iVar7 < 2) {
    DAT_421142d8 = 0;
    return uVar8;
  }
  FUN_420ffc30(&DAT_421142d8,0x81,1);
  return uVar8;
}
