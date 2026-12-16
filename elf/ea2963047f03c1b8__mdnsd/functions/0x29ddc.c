// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_AddDNSServer、mDNS_busy、mDNS_reentrancy、FUN_00030ef8，使用字符串 "True"，并访问全局量 DAT_0007ac9c，根据条件分支处理。
// 名称：FUN_00029ddc
// 地址：0x29ddc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00029ddc(int param_1,undefined1 *param_2,int param_3,int param_4,undefined4 *param_5,
                short param_6,int param_7,undefined4 param_8,char param_9,undefined2 param_10,
                char param_11,char param_12,char param_13)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  size_t __n;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;

  piVar10 = (int *)(param_1 + 0x2194);
  if (DAT_0007ac9c + 1 < 0x41) {
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &LAB_0004b0e6_1;
    }
    if (DAT_0007ad18 != 0) {
      pcVar7 = "True";
      if (param_11 == '\0') {
        pcVar4 = "False";
      }
      else {
        pcVar4 = "True";
      }
      if (param_12 == '\0') {
        pcVar2 = "False";
      }
      else {
        pcVar2 = "True";
      }
      if (param_9 == '\0') {
        pcVar12 = "False";
      }
      else {
        pcVar12 = "True";
      }
      if (param_13 == '\0') {
        pcVar7 = "False";
      }
      FUN_0003cd9c(3,
                   "mDNS_AddDNSServer(%d): Adding %#a for %##s, InterfaceID %p, serviceID %u, scoped %d, resGroupID %d req_A is %s req_AAAA is %s cell %s req_DO is %s"
                   ,(uint)DAT_0007ac9c,param_5,param_2,param_3,param_4,param_7,param_10,pcVar4,
                   pcVar2,pcVar12,pcVar7);
    }
    if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
      FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)","mDNS_AddDNSServer",
                   *(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
    }
    piVar11 = (int *)0x0;
    while (iVar1 = *piVar10, iVar1 != 0) {
      if ((((*(int *)(iVar1 + 300) == param_7) && (*(int *)(iVar1 + 4) == param_3)) &&
          (*(int *)(iVar1 + 8) == param_4)) &&
         (((iVar1 = FUN_00030ef8(iVar1 + 0xc,param_5), iVar1 != 0 &&
           (*(short *)(*piVar10 + 0x20) == param_6)) &&
          ((iVar1 = FUN_00030fde(*piVar10 + 0x28,param_2), iVar1 != 0 &&
           ((piVar8 = (int *)*piVar10, (char)piVar8[0x4e] == param_11 &&
            (*(char *)((int)piVar8 + 0x139) == param_12)))))))) {
        *piVar10 = *piVar8;
        *piVar8 = 0;
        piVar11 = piVar8;
      }
      else {
        piVar10 = (int *)*piVar10;
      }
    }
    if (((piVar11 == (int *)0x0) || (piVar11[9] << 0x1f < 0)) &&
       (DAT_0007ac9c = DAT_0007ac9c + 1, piVar11 == (int *)0x0)) {
      pvVar3 = malloc(0x140);
      *piVar10 = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
        FUN_0003cd9c(0,"Error: mDNS_AddDNSServer - malloc");
      }
      else {
        *(int *)((int)pvVar3 + 300) = param_7;
        *(int *)(*piVar10 + 4) = param_3;
        *(int *)(*piVar10 + 8) = param_4;
        iVar1 = *piVar10;
        uVar5 = param_5[1];
        uVar6 = param_5[2];
        uVar9 = param_5[3];
        *(undefined4 *)(iVar1 + 0xc) = *param_5;
        *(undefined4 *)(iVar1 + 0x10) = uVar5;
        *(undefined4 *)(iVar1 + 0x14) = uVar6;
        *(undefined4 *)(iVar1 + 0x18) = uVar9;
        *(undefined4 *)(iVar1 + 0x1c) = param_5[4];
        *(short *)(*piVar10 + 0x20) = param_6;
        *(undefined4 *)(*piVar10 + 0x24) = 2;
        *(undefined4 *)(*piVar10 + 0x130) = param_8;
        *(char *)(*piVar10 + 0x134) = param_9;
        *(char *)(*piVar10 + 0x138) = param_11;
        *(char *)(*piVar10 + 0x139) = param_12;
        *(char *)(*piVar10 + 0x13a) = param_13;
        *(undefined1 *)(*piVar10 + 0x13c) = 0;
        *(undefined1 *)(*piVar10 + 0x13b) = 0;
        __n = FUN_000310a8(param_2,param_2 + 0x100);
        if (__n < 0x101) {
          memcpy((void *)(*piVar10 + 0x28),param_2,__n);
        }
        else {
          *(undefined1 *)(*piVar10 + 0x28) = 0;
        }
        *(undefined4 *)*piVar10 = 0;
      }
    }
    else {
      piVar11[9] = piVar11[9] & 0xfffffffe;
      *piVar10 = (int)piVar11;
    }
    if (*piVar10 != 0) {
      *(undefined4 *)(*piVar10 + 0x128) = 0;
      *(undefined2 *)(*piVar10 + 0x136) = param_10;
    }
    iVar1 = *piVar10;
  }
  else {
    FUN_0003cd9c(0,"mDNS_AddDNSServer: DNS server limit of %d reached, not adding this server",0x40)
    ;
    iVar1 = 0;
  }
  return iVar1;
}
