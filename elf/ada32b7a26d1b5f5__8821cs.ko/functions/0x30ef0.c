// 功能：实现 p2p_listen_state_process：解析输入并执行相应处理流程；调用 rtw_cfg80211_get_is_roch、rtw_get_oper_ch、issue_probersp_p2p，操作全局量 LAB_00030f04，根据条件分支处理，读写参数对象字段。
// 名称：p2p_listen_state_process
// 地址：0x30ef0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
p2p_listen_state_process(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 0x4508);
  if (uVar2 == 2) {
    iVar1 = rtw_cfg80211_get_is_roch();
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = rtw_get_oper_ch(param_1);
    if (*(byte *)(param_1 + 0x43f8) != uVar2) {
      return 1;
    }
    if (*(char *)(param_1 + 0x4771) == '\0') {
      return 1;
    }
    if (*(int *)(param_1 + 0x684) == 0) {
      return 1;
    }
    uVar2 = *(uint *)(param_1 + 0x6a4);
    param_3 = extraout_r2;
  }
  else {
    if (uVar2 != 1) goto LAB_00030f04;
    uVar2 = (uint)*(ushort *)(param_1 + 0x4438);
  }
  if (uVar2 == 0) {
    return 1;
  }
LAB_00030f04:
  issue_probersp_p2p(param_1,param_2,param_3,uVar2,param_4);
  return 1;
}
