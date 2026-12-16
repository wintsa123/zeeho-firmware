// 功能：查询 status_87xx。
// 名称：query_status_87xx
// 地址：0xbc762
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
query_status_87xx(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (param_3 == (undefined4 *)0x0) {
    return 0x2c;
  }
  switch(param_2) {
  case 0:
    *param_3 = *(undefined4 *)(param_1 + 0x138);
    break;
  case 1:
    param_2 = get_dump_phy_efuse_status_87xx(param_1,param_3,param_4,param_5);
    break;
  case 2:
    param_2 = get_dump_log_efuse_status_87xx(param_1,param_3,param_4,param_5);
    break;
  case 3:
    param_2 = get_dump_log_efuse_mask_status_87xx(param_1,param_3,param_4,param_5);
    break;
  case 4:
    *param_3 = *(undefined4 *)(param_1 + 0x14c);
    param_2 = 0;
    break;
  case 5:
    *param_3 = *(undefined4 *)(param_1 + 0x158);
    param_2 = 0;
    break;
  case 6:
    *param_3 = *(undefined4 *)(param_1 + 0x160);
    param_2 = 0;
    break;
  default:
    param_2 = 0x40;
    break;
  case 9:
    *param_3 = *(undefined4 *)(param_1 + 0x144);
    param_2 = 0;
    break;
  case 10:
    param_2 = get_iqk_status_87xx();
    break;
  case 0xb:
    param_2 = get_pwr_trk_status_87xx();
    break;
  case 0xc:
    param_2 = get_psd_status_87xx(param_1,param_3,param_4,param_5);
    break;
  case 0xd:
    param_2 = get_fw_snding_status_87xx();
    break;
  case 0xe:
    param_2 = get_dpk_status_87xx(param_1,param_3,param_4,param_5,param_4);
  }
  return param_2;
}
