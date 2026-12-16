// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000338a0、FUN_000566b8、FUN_000337a0、nla_nest_start、nla_put，使用字符串 "nl80211: scan request"，并访问全局量 DAT_0009d000，根据条件分支处理。
// 名称：FUN_00056e84
// 地址：0x56e84
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00056e84(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;

  iVar6 = *param_1;
  FUN_000338a0(*(undefined4 *)(iVar6 + 0x40),2,"nl80211: scan request",param_4,param_1,param_2,
               param_3,param_4);
  *(byte *)(iVar6 + 0x23c) = *(byte *)(iVar6 + 0x23c) & 0xbf;
  uVar1 = FUN_000566b8(param_1,0x21,param_2);
  if (uVar1 == 0) {
    return -1;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x9c) << 0x1f) < 0) {
    FUN_000337a0(2,"nl80211: P2P probe - mask SuppRates");
    iVar2 = nla_nest_start(uVar1,0x7d);
    if ((iVar2 != 0) && (iVar4 = nla_put(uVar1,0,8,&DAT_0009d000), iVar4 == 0)) {
      nla_nest_end(uVar1,iVar2);
      iVar2 = nla_put_flag(uVar1,0x87);
      if (iVar2 == 0) goto LAB_00056ebe;
    }
LAB_00056f72:
    iVar2 = -1;
    goto LAB_00056f2e;
  }
LAB_00056ebe:
  puVar5 = *(undefined1 **)(param_2 + 0xb4);
  if (puVar5 != (undefined1 *)0x0) {
    FUN_000337a0(2,"nl80211: Scan for a specific BSSID: %02x:%02x:%02x:%02x:%02x:%02x",*puVar5,
                 puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
    iVar2 = nla_put(uVar1,6,6,*(undefined4 *)(param_2 + 0xb4));
    if (iVar2 != 0) goto LAB_00056f72;
  }
  iVar2 = FUN_0004971e(iVar6,uVar1,0,0,0,0);
  if (iVar2 != 0) {
    pcVar3 = strerror(-iVar2);
    FUN_000337a0(2,"nl80211: Scan trigger failed: ret=%d (%s)",iVar2,pcVar3);
    uVar1 = *(byte *)(iVar6 + 0x23d) & 8;
    if ((*(byte *)(iVar6 + 0x23d) & 8) == 0) goto LAB_00056f2e;
    iVar4 = FUN_000494d0(*(undefined4 *)(iVar6 + 0x224));
    uVar1 = 0;
    if (iVar4 == 0) goto LAB_00056f2e;
    uVar7 = *(undefined4 *)(iVar6 + 0x224);
    iVar4 = FUN_0004fa80(param_1,2);
    if (iVar4 != 0) {
      uVar1 = 0;
      goto LAB_00056f2e;
    }
    iVar4 = FUN_00056e84(param_1,param_2);
    if (iVar4 != 0) {
      FUN_0004fa80(param_1,uVar7);
      uVar1 = 0;
      goto LAB_00056f2e;
    }
    *(undefined4 *)(iVar6 + 0x228) = uVar7;
  }
  *(undefined4 *)(iVar6 + 0x1e0) = 1;
  if (*(int *)(iVar6 + 0x1dc) == 0) {
    uVar7 = 10;
  }
  else {
    uVar7 = 0x1e;
  }
  FUN_000337a0(2,"Scan requested (ret=%d) - scan timeout %d seconds",0,uVar7);
  FUN_00032538(&LAB_0005665c_1,iVar6,*(undefined4 *)(iVar6 + 0x40));
  uVar1 = 0;
  FUN_0003247e(uVar7,0,&LAB_0005665c_1,iVar6,*(undefined4 *)(iVar6 + 0x40));
  iVar2 = 0;
  *(undefined4 *)(iVar6 + 0x454) = 0x21;
LAB_00056f2e:
  nlmsg_free(uVar1);
  return iVar2;
}
