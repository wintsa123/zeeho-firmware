// 功能：实现 rtl8733b_set_tx_power_level：设置、写入或发送数据；调用 _halrf_tssi_set_powerlevel_8733b、phy_check_under_survey_ch、phy_set_tx_power_index_by_rate_section，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtl8733b_set_tx_power_level
// 地址：0xae4d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_set_tx_power_level(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x44f0);
  if (*(char *)(iVar4 + 0x123e6) != '\0') {
    bVar2 = 0;
    do {
      if (*(char *)(iVar4 + 0x38f8) == '\x01') {
        _halrf_tssi_set_powerlevel_8733b(iVar4 + 0x3e98,0,bVar2);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x44f0);
        iVar1 = phy_check_under_survey_ch(param_1);
        if (*(int *)(iVar3 + 0x44) == 0) {
          phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2);
        }
        phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2,1);
        if (iVar1 == 0) {
          phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2,2);
        }
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(iVar4 + 0x123e6));
  }
  return;
}
