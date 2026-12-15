// 功能：实现 process_addba_req：解析输入并执行相应处理流程；调用 rtw_get_stainfo、rtw_rx_ampdu_is_accept、rtw_rx_ampdu_size、rx_ampdu_size_sta_limit、rtw_addbarsp_cmd，根据条件分支处理，读写参数对象字段。
// 名称：process_addba_req
// 地址：0x40fa0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void process_addba_req(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_3);
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(param_2 + 5) >> 4;
    uVar6 = (*(ushort *)(param_2 + 1) & 0x3f) >> 2;
    iVar3 = rtw_rx_ampdu_is_accept(param_1);
    uVar5 = (uint)*(byte *)(param_1 + 0x487e);
    if (uVar5 == 0xff) {
      uVar5 = rtw_rx_ampdu_size(param_1);
      uVar4 = rx_ampdu_size_sta_limit(param_1,iVar2);
      if (uVar4 < uVar5) {
        uVar5 = rx_ampdu_size_sta_limit(param_1,iVar2);
      }
    }
    if (iVar3 == 0) {
      rtw_addbarsp_cmd(param_1,param_3,uVar6,0x25,uVar5,uVar1);
    }
    else {
      rtw_addbarsp_cmd(param_1,param_3,uVar6,0,uVar5,uVar1);
    }
  }
  return;
}
