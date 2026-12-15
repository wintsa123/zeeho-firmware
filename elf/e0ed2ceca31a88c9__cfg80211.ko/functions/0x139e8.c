// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl80211_send_beacon_hint_event，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000139e8
// 地址：0x139e8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_000139e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_44 [4];
  short local_40;
  undefined4 local_3c;

  iVar2 = cfg80211_regdomain;
  iVar3 = _LANCHOR0;
  iVar1 = param_2 * 0x34 + **(int **)(param_1 + *(int *)(param_3 + 8) * 4 + 0xc4);
  local_40 = *(short *)(iVar1 + 4);
  if ((*(short *)(param_3 + 0xc) == local_40) && (*(char *)(iVar1 + 0x18) == '\0')) {
    bVar4 = cfg80211_regdomain == -0xc;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    if (((bVar4) || ((*(char *)(iVar2 + 0xc) != '0' || (*(char *)(iVar2 + 0xd) != '0')))) &&
       ((iVar2 = *(int *)(param_1 + 0xd4), iVar2 == 0 ||
        (((iVar2 == -0xc || (*(char *)(iVar2 + 0xc) != '0')) || (*(char *)(iVar2 + 0xd) != '0'))))))
    {
      if (iVar3 == 0) {
        return;
      }
      if (*(int *)(iVar3 + 0xc) == 3) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x28);
      if (-1 < iVar3 << 0x1f) {
        return;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x28);
    }
    if (-1 < iVar3 << 0x1d) {
      local_3c = *(undefined4 *)(iVar1 + 8);
      if ((int)(*(uint *)(iVar1 + 8) << 0x1e) < 0) {
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffd;
        nl80211_send_beacon_hint_event(param_1,auStack_44,iVar1);
      }
    }
  }
  return;
}
