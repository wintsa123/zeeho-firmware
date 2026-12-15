// 功能：实现 p2p_listen_state_process：解析输入并执行相应处理流程；调用 rtw_cfg80211_get_is_roch、rtw_get_oper_ch、issue_probersp_p2p，操作全局量 LAB_000310d8，根据条件分支处理，读写参数对象字段。
// 名称：p2p_listen_state_process
// 地址：0x310c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
p2p_listen_state_process(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 0x44a0);
  if (uVar2 == 2) {
    iVar1 = rtw_cfg80211_get_is_roch();
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = rtw_get_oper_ch(param_1);
    if (*(byte *)(param_1 + 0x4390) != uVar2) {
      return 1;
    }
    if (*(char *)(param_1 + 0x4709) == '\0') {
      return 1;
    }
    if (*(int *)(param_1 + 0x63c) == 0) {
      return 1;
    }
    uVar2 = *(uint *)(param_1 + 0x65c);
    param_3 = extraout_r2;
  }
  else {
    if (uVar2 != 1) goto LAB_000310d8;
    uVar2 = (uint)*(ushort *)(param_1 + 0x43d0);
  }
  if (uVar2 == 0) {
    return 1;
  }
LAB_000310d8:
  issue_probersp_p2p(param_1,param_2,param_3,uVar2,param_4);
  return 1;
}
