// 功能：实现 rtl8733b_set_FwPwrModeInIPS_cmd：设置、写入或发送数据；调用 RTW_BUF_DUMP_SEL、rtw_halmac_send_h2c，使用字符串 "H2C-FwPwrModeInIPS Parm:"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_set_FwPwrModeInIPS_cmd
// 地址：0xadad6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_set_FwPwrModeInIPS_cmd(int param_1,uint param_2)

{
  uint local_18 [3];

  local_18[1] = 0;
  if ((param_2 & 1) == 0) {
    local_18[0] = 0x27;
  }
  else {
    local_18[0] = 0x127;
  }
  if ((param_2 & 2) != 0) {
    local_18[0] = local_18[0] | 0x200;
  }
  RTW_BUF_DUMP_SEL(5,0,"H2C-FwPwrModeInIPS Parm:",0,local_18,8);
  rtw_halmac_send_h2c(*(undefined4 *)(param_1 + 0x14),local_18);
  return;
}
