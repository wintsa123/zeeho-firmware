// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00029a44、FUN_00011e5e，使用字符串 "%s: Lock not held! mDNS_busy (%ld) mDNS_reent…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002a204
// 地址：0x2a204
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002a204(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *__ptr;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;

  iVar2 = *(int *)(param_1 + 0x28);
  puVar4 = (undefined4 *)(param_1 + 0x21d8);
  iVar6 = param_1;
  uVar7 = param_2;
  if (*(int *)(param_1 + 0x24) != iVar2 + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                 "GetAuthInfoForName_internal",*(int *)(param_1 + 0x24),iVar2,param_2,param_3);
    iVar6 = iVar2;
  }
  puVar5 = puVar4;
  while (__ptr = (undefined4 *)*puVar5, __ptr != (undefined4 *)0x0) {
    if ((((__ptr[1] == 0) || (*(int *)(param_1 + 0x234) - __ptr[1] < 0)) ||
        (*(char *)(__ptr + 4) != '\0')) ||
       (((*(char *)(__ptr + 0xe5) != '\0' || (*(char *)(__ptr + 0x1c6) != '\0')) ||
        ((*(char *)(__ptr + 0x2a7) != '\0' || (*(char *)(__ptr + 0x388) != '\0')))))) {
      puVar5 = __ptr;
    }
    else {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"GetAuthInfoForName_internal deleting expired key %##s %##s",__ptr + 0x46d,
                     __ptr + 0x4ad,iVar6,uVar7,param_3);
      }
      *puVar5 = *__ptr;
      for (piVar3 = *(int **)(param_1 + 0x2b4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if ((undefined4 *)piVar3[0xe] == __ptr) {
          uVar1 = FUN_00029a44(puVar4,piVar3 + 0x5c);
          piVar3[0xe] = uVar1;
        }
      }
      FUN_00011e5e(__ptr,0x1558);
      free(__ptr);
    }
  }
  FUN_00029a44(puVar4,param_2);
  return;
}
