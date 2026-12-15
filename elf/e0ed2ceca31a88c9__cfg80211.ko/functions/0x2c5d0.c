// 功能：实现 cfg80211_wext_siwmode：处理相关业务逻辑；调用 __memzero、cfg80211_change_iface、func_0x0002c4e0、cfg80211_mgd_wext_giwap、cfg80211_ibss_wext_giwap，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_siwmode
// 地址：0x2c5d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwmode(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined2 *extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_3c [40];

  iVar3 = **(int **)(param_1 + 0x1cc);
  if (iVar3 != 0) {
    iVar2 = *param_3;
    switch(iVar2) {
    case 1:
    case 2:
    case 6:
      break;
    default:
      return 0xffffffea;
    case 4:
      iVar2 = 5;
    }
    if ((*(int **)(param_1 + 0x1cc))[1] == iVar2) {
      uVar1 = 0;
    }
    else {
      __memzero(auStack_3c,0x24);
      uVar1 = cfg80211_change_iface(iVar3 + -0x140,param_1,iVar2,0,auStack_3c);
    }
    return uVar1;
  }
  iVar3 = func_0x0002c4e0();
  iVar4 = *(int *)(iVar3 + 0x1cc);
  iVar2 = *(int *)(iVar4 + 4);
  if (iVar2 == 2) {
    uVar1 = cfg80211_mgd_wext_giwap();
    return uVar1;
  }
  if (iVar2 == 5) {
    *extraout_r2 = 1;
    *(undefined4 *)(extraout_r2 + 1) = *(undefined4 *)(iVar4 + 0x21c);
    extraout_r2[3] = *(undefined2 *)(iVar4 + 0x220);
    return 0;
  }
  if (iVar2 == 1) {
    uVar1 = cfg80211_ibss_wext_giwap(iVar3);
    return uVar1;
  }
  return 0xffffffa1;
}
