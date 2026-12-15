// 功能：实现 OnAction_p2p：处理相关业务逻辑；调用 _rtw_memcmp、process_p2p_presence_req、rtw_cfg80211_rx_action_p2p，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OnAction_p2p
// 地址：0x2bac2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction_p2p(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 + 0xac);
  iVar3 = *(int *)(param_2 + 0xa4);
  iVar1 = _rtw_memcmp(param_1 + 0x47c8,iVar2 + 4,6,param_4,param_4);
  if (((iVar1 != 0) && (*(char *)(iVar2 + 0x18) == '\x7f')) && (*(int *)(iVar2 + 0x19) == 0x99a6f50)
     ) {
    if ((*(char *)(param_1 + 0x4771) == '\0') || (*(char *)(param_1 + 0x4508) != '\x02')) {
      if (*(char *)(iVar2 + 0x1d) == '\x01') {
        process_p2p_presence_req(param_1 + 0x40f8,iVar2,iVar3 + -0x18);
      }
    }
    else {
      rtw_cfg80211_rx_action_p2p(param_1,param_2);
    }
  }
  return 1;
}
