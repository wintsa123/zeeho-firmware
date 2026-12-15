// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00030fde、FUN_00019928、FUN_0002a944、free，使用字符串 "mDNS_RemoveDynDNSHostName %##s"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002cff4
// 地址：0x2cff4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002cff4(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *__ptr;
  int *piVar5;
  undefined4 uVar6;

  piVar5 = (int *)(param_1 + 0x292c);
  iVar4 = param_1;
  uVar6 = param_2;
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_RemoveDynDNSHostName %##s",param_2,&DAT_0007ad18,param_1,param_2,param_3);
  }
  while ((*piVar5 != 0 && (iVar3 = FUN_00030fde(param_2,*piVar5 + 0x4c), iVar3 == 0))) {
    piVar5 = (int *)*piVar5;
  }
  __ptr = (int *)*piVar5;
  if (__ptr == (int *)0x0) {
    FUN_0003cd9c(0,"mDNS_RemoveDynDNSHostName: no such domainname %##s",param_2);
  }
  else {
    bVar1 = false;
    if (((char)__ptr[0x54] != '\0') && (bVar1 = false, __ptr[0x8c] != 4)) {
      bVar1 = true;
    }
    bVar2 = false;
    if (((char)__ptr[0x135] != '\0') && (bVar2 = false, __ptr[0x16d] != 4)) {
      bVar2 = true;
    }
    *piVar5 = *__ptr;
    if (bVar1 || bVar2) {
      if (bVar1) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"mDNS_RemoveDynDNSHostName removing v4 %##s",param_2,DAT_0007ad18,iVar4,
                       uVar6,param_3);
        }
        FUN_00019928(param_1,__ptr + 0x53,0);
      }
      if (bVar2) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"mDNS_RemoveDynDNSHostName removing v6 %##s",param_2,DAT_0007ad18,iVar4,
                       uVar6,param_3);
        }
        FUN_00019928(param_1,__ptr + 0x134,0);
      }
    }
    else {
      if (__ptr[0x12] != 0) {
        FUN_0002a944(param_1,__ptr + 1);
        __ptr[0x12] = 0;
      }
      free(__ptr);
    }
  }
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                 "mDNS_RemoveDynDNSHostName",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),uVar6
                 ,param_3);
  }
  iVar4 = *(int *)(param_1 + 0x234);
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *(int *)(param_1 + 0x2190) = iVar4;
  return;
}
