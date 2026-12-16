// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、Connect、FUN_000de5dc、FUN_000db858、nla_put_u32，使用字符串 "nl80211: Connect (ifindex=%d)"，并访问全局量 LAB_000df3d0，根据条件分支处理。
// 名称：FUN_000df340
// 地址：0xdf340
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000df340(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar8 = 2;
  iVar7 = 0;
  while( true ) {
    FUN_000204c8(2,"nl80211: Connect (ifindex=%d)",*(undefined4 *)(param_1 + 0x44));
    iVar1 = FUN_000de5dc(param_1,0,0x2e);
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = FUN_000db858(param_1,param_2,iVar1);
    if ((((iVar2 != 0) ||
         ((*(int *)(param_2 + 0x94) == 2 && (iVar3 = nla_put_u32(iVar1,0x42,1), iVar3 != 0)))) ||
        ((*(int *)(param_2 + 0x94) == 1 &&
         (((*(uint *)(param_1 + 0x94) & 0x400000) != 0 &&
          (iVar3 = nla_put_u32(iVar1,0x42,2), iVar3 != 0)))))) ||
       (((*(int *)(param_2 + 100) == 0x400 || (*(int *)(param_2 + 100) == 0x800)) &&
        (iVar3 = FUN_000da618(iVar1,*(undefined4 *)(param_2 + 0x104)), iVar3 < 0))))
    goto LAB_000df3d0;
    uVar4 = *(uint *)(param_2 + 0x68);
    uVar6 = uVar4 & 1;
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar6 = uVar6 + 1;
    }
    if (uVar6 < 2) {
      if (iVar7 == 0) {
        iVar7 = FUN_000d9ea8();
      }
      FUN_000204c8(2,"  * Auth Type %d",iVar7);
      if ((iVar7 == 7) || (iVar7 = nla_put_u32(iVar1,0x35,iVar7), iVar7 != 0)) goto LAB_000df3d0;
    }
    else {
      FUN_000204c8(2,"  * Leave out Auth Type for automatic selection");
    }
    iVar2 = FUN_000da660(param_2,iVar1);
    if (iVar2 != 0) goto LAB_000df3d0;
    iVar2 = FUN_000dc8d2(param_1,iVar1,param_3);
    if (iVar2 == 0) break;
    if ((iVar8 == 1) || (-1 < *(int *)(param_2 + 0x68) << 0x1b)) {
      pcVar5 = strerror(-iVar2);
      FUN_000204c8(2,"nl80211: MLME connect failed: ret=%d (%s)",iVar2,pcVar5);
      goto LAB_000df480;
    }
    iVar8 = 1;
    FUN_000204c8(2,"nl80211: Try SAE with SHARED");
    iVar7 = 1;
  }
  FUN_000204c8(2,"nl80211: Connect request send successfully");
LAB_000df480:
  iVar1 = 0;
LAB_000df3d0:
  FUN_000db468(iVar1);
  nlmsg_free(iVar1);
  return iVar2;
}
