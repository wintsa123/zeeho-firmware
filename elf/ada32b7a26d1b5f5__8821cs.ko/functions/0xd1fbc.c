// 功能：实现 odm_phy_status_query：查询、读取或获取所需数据；调用 phydm_rate_to_num_ss、phydm_reset_phy_info、phydm_rx_physts_1st_type、phydm_process_rssi_for_dm、phydm_rx_physts_2nd_type，根据条件分支处理，读写参数对象字段。
// 名称：odm_phy_status_query
// 地址：0xd1fbc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_phy_status_query(int param_1,undefined1 *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;

  bVar3 = *param_4;
  param_4[2] = param_4[2] & 0xfe | bVar3 < 4;
  bVar1 = phydm_rate_to_num_ss(param_1,bVar3);
  param_4[2] = param_4[2] & 0xf1 | (bVar1 & 7) << 1;
  *(byte *)(param_1 + 0x198) = bVar1 & 7;
  if ((param_4[2] & 1) == 0) {
    *(int *)(param_1 + 0x560) = *(int *)(param_1 + 0x560) + 1;
  }
  else {
    *(int *)(param_1 + 0x55c) = *(int *)(param_1 + 0x55c) + 1;
  }
  phydm_reset_phy_info(param_1,param_2);
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x334c000) == 0) {
    if ((uVar2 & 0xcb3880) == 0) {
      if ((uVar2 & 0x820e6) != 0) {
        phydm_rx_physts_1st_type(param_1,param_2,param_3,param_4);
        phydm_process_rssi_for_dm(param_1,param_2,param_4);
      }
    }
    else {
      phydm_rx_physts_2nd_type(param_1,param_3,param_4,param_2);
      phydm_process_rssi_for_dm_2nd_type(param_1,param_2,param_4);
    }
  }
  param_2[0x23] = param_2[1];
  if (((param_4[2] & 0x10) != 0) || (**(char **)(param_1 + 0x120) != '\0')) {
    *(byte *)(param_1 + 0x192) = param_4[1];
    *(byte *)(param_1 + 0x197) = bVar3;
    *(undefined1 *)(param_1 + 0x15d) = param_2[3];
    *(undefined1 *)(param_1 + 0x15e) = param_2[4];
    *(undefined1 *)(param_1 + 0x15f) = param_2[5];
    *(undefined1 *)(param_1 + 0x160) = param_2[6];
    if ((byte)(bVar3 - 4) < 8) {
      *(byte *)(param_1 + 0x164) = param_2[0x31] & 0xf;
    }
    else {
      bVar3 = param_2[0x30] & 0x1c;
      if ((param_2[0x30] & 0x1c) == 0) {
        *(byte *)(param_1 + 0x163) = param_2[0x31] & 0xf;
      }
      else if (bVar3 == 4) {
        *(byte *)(param_1 + 0x162) = param_2[0x31] & 0xf;
      }
      else if (bVar3 == 8) {
        *(byte *)(param_1 + 0x161) = param_2[0x31] & 0xf;
      }
    }
    phydm_avg_rssi_evm_snr(param_1,param_2,param_4);
    phydm_rx_statistic_cal(param_1,param_2,param_3,param_4);
  }
  *param_2 = 1;
  return;
}
