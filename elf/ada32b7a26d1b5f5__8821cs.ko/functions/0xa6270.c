// 功能：实现 record_ra_info：处理相关业务逻辑；调用 rtw_macid_ctl_set_bw、rtw_macid_ctl_set_vht_en、rtw_macid_ctl_set_rate_bmp0、rtw_macid_ctl_set_rate_bmp1、rtw_update_tx_rate_bmp，根据条件分支处理，读写参数对象字段。
// 名称：record_ra_info
// 地址：0xa6270
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void record_ra_info(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  if (param_3 != 0) {
    iVar2 = *param_1;
    iVar1 = *(int *)(iVar2 + 0x14) + 0x140;
    rtw_macid_ctl_set_bw(iVar1,param_2,*(undefined1 *)(param_3 + 0x30),param_4,param_4);
    rtw_macid_ctl_set_vht_en(iVar1,param_2,(*(byte *)(param_3 + 0x2a) & 0xf) >> 2);
    rtw_macid_ctl_set_rate_bmp0(iVar1,param_2,param_5);
    rtw_macid_ctl_set_rate_bmp1(iVar1,param_2,param_6);
    rtw_update_tx_rate_bmp(*(undefined4 *)(iVar2 + 0x14));
  }
  return;
}
