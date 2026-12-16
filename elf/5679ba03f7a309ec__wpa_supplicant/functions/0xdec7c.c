// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000de5dc、FUN_000204c8、params、nla_put、FUN_00020888，使用字符串 "nl80211: Update connection params (ifindex=%d…"，并访问全局量 LAB_000ded2a，根据条件分支处理。
// 名称：FUN_000dec7c
// 地址：0xdec7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dec7c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *param_1;
  if ((*(uint *)(iVar6 + 0x90) & 0x20) != 0) {
    return 0;
  }
  iVar1 = FUN_000de5dc(iVar6,0,0x7a,0,param_1,param_2);
  if (iVar1 != 0) {
    FUN_000204c8(2,"nl80211: Update connection params (ifindex=%d)",*(undefined4 *)(iVar6 + 0x44));
    if ((param_3 << 0x1f < 0) && (*(int *)(param_2 + 0x4c) != 0)) {
      iVar2 = nla_put(iVar1,0x2a,*(undefined4 *)(param_2 + 0x50));
      if (iVar2 != 0) goto LAB_000ded2a;
      FUN_00020888(2,&DAT_001568c7,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50));
    }
    if (param_3 << 0x1d < 0) {
      iVar2 = FUN_000d9ea8(*(undefined4 *)(param_2 + 0x68));
      if ((iVar2 == 7) || (iVar3 = nla_put_u32(iVar1,0x35,iVar2), iVar3 != 0)) goto LAB_000ded2a;
      FUN_000204c8(2,"  * Auth Type %d",iVar2);
    }
    if ((-1 < param_3 << 0x1e) || (iVar2 = FUN_000db7b8(param_2,iVar1), iVar2 == 0)) {
      iVar2 = FUN_000dc892(iVar6,iVar1,0,0,0,0);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar6 + 0x40);
        pcVar4 = strerror(-iVar2);
        FUN_00020a34(uVar5,2,"nl80211: Update connect params command failed: ret=%d (%s)",iVar2,
                     pcVar4);
        iVar1 = 0;
      }
      goto LAB_000ded10;
    }
  }
LAB_000ded2a:
  iVar2 = -1;
LAB_000ded10:
  nlmsg_free(iVar1);
  return iVar2;
}
