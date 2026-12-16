// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004b368、FUN_000337a0、params、nla_put、FUN_000337d8，使用字符串 "nl80211: Update connection params (ifindex=%d…"，并访问全局量 LAB_0004bab6，根据条件分支处理。
// 名称：FUN_0004ba08
// 地址：0x4ba08
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004ba08(int *param_1,int param_2,int param_3)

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
  iVar1 = FUN_0004b368(iVar6,0,0x7a,0,param_1,param_2);
  if (iVar1 != 0) {
    FUN_000337a0(2,"nl80211: Update connection params (ifindex=%d)",*(undefined4 *)(iVar6 + 0x44));
    if ((param_3 << 0x1f < 0) && (*(int *)(param_2 + 0x4c) != 0)) {
      iVar2 = nla_put(iVar1,0x2a,*(undefined4 *)(param_2 + 0x50));
      if (iVar2 != 0) goto LAB_0004bab6;
      FUN_000337d8(2,&DAT_0009c8af,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50));
    }
    if (param_3 << 0x1d < 0) {
      iVar2 = FUN_00046e50(*(undefined4 *)(param_2 + 0x68));
      if ((iVar2 == 7) || (iVar3 = nla_put_u32(iVar1,0x35,iVar2), iVar3 != 0)) goto LAB_0004bab6;
      FUN_000337a0(2,"  * Auth Type %d",iVar2);
    }
    if ((-1 < param_3 << 0x1e) || (iVar2 = FUN_00048540(param_2,iVar1), iVar2 == 0)) {
      iVar2 = FUN_0004971e(iVar6,iVar1,0,0,0,0);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar6 + 0x40);
        pcVar4 = strerror(-iVar2);
        FUN_000338a0(uVar5,2,"nl80211: Update connect params command failed: ret=%d (%s)",iVar2,
                     pcVar4);
        iVar1 = 0;
      }
      goto LAB_0004ba9c;
    }
  }
LAB_0004bab6:
  iVar2 = -1;
LAB_0004ba9c:
  nlmsg_free(iVar1);
  return iVar2;
}
