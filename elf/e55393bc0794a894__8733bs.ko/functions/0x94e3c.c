// 功能：实现 rtw_hal_set_FwMediaStatusRpt_cmd：设置、写入或发送数据；调用 RTW_BUF_DUMP_SEL、rtw_hal_fill_h2c_cmd、rtw_macid_ctl_set_h2c_msr、rtw_macid_ctl_set_bw、rtw_macid_ctl_set_vht_en，使用字符串 "MediaStatusRpt parm:"，根据条件分支处理，包含循环遍历。
// 名称：rtw_hal_set_FwMediaStatusRpt_cmd
// 地址：0x94e3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_hal_set_FwMediaStatusRpt_cmd
              (int param_1,int param_2,char param_3,char param_4,char param_5,byte param_6,
              char param_7,byte param_8)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte local_2b;
  byte local_2a;
  byte local_29;

  iVar4 = *(int *)(param_1 + 0x14);
  local_2b = param_5 << 4 | param_4 << 3 | (byte)param_2 | param_3 << 2 | param_7 << 1;
  local_2a = param_6;
  local_29 = param_8;
  RTW_BUF_DUMP_SEL(5,0,"MediaStatusRpt parm:",0,&local_2b,3);
  iVar2 = rtw_hal_fill_h2c_cmd(param_1,1,3,&local_2b);
  if (iVar2 == 1) {
    local_2b = local_2b & 0xfd;
    bVar3 = param_6;
    if ((param_7 == '\0') || (bVar3 = param_8, param_6 <= param_8)) {
      iVar4 = iVar4 + 0x134;
      bVar5 = 0;
      do {
        bVar1 = rtw_macid_ctl_set_h2c_msr(iVar4,param_6,local_2b);
        bVar5 = bVar5 | bVar1;
        if (param_2 == 0) {
          rtw_macid_ctl_set_bw(iVar4,param_6,0);
          rtw_macid_ctl_set_vht_en(iVar4,param_6,0);
          rtw_macid_ctl_set_rate_bmp0(iVar4,param_6,0);
          rtw_macid_ctl_set_rate_bmp1(iVar4,param_6,0);
        }
        param_6 = param_6 + 1;
      } while (param_6 <= bVar3);
      if (bVar5 != 0) {
        rtw_hal_update_tx_aclt(param_1);
      }
    }
    if (param_2 == 0) {
      rtw_update_tx_rate_bmp(*(undefined4 *)(param_1 + 0x14));
    }
  }
  return iVar2;
}
