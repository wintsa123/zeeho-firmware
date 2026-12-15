// 功能：实现 phy_iq_calibrate_8821c：处理相关业务逻辑；调用 _iqk_check_coex_status、printk、halrf_iqk_hwtx_check、_iq_calibrate_8821c_init、_phy_iq_calibrate_8821c，使用字符串 "%s%sRTW: [RF] [IQK]fw_ver= 0x%x "，并访问全局量 LAB_0010199e，根据条件分支处理。
// 名称：phy_iq_calibrate_8821c
// 地址：0x1018f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_iq_calibrate_8821c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (**(char **)(param_1 + 0x120) == '\0') {
    _iqk_check_coex_status(param_1,1);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) goto LAB_0010199e;
LAB_00101932:
    if (**(char **)(param_1 + 0x120) == '\0') goto LAB_0010193c;
  }
  else if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
LAB_0010199e:
    printk("%s%sRTW: [RF] [IQK]fw_ver= 0x%x\n",&_LC9,&_LC9,*(undefined4 *)(param_1 + 0x6f0));
    goto LAB_00101932;
  }
  halrf_iqk_hwtx_check(param_1,1);
LAB_0010193c:
  if ((*(ushort *)(param_1 + 0xaa) & 2) == 0) {
    _iq_calibrate_8821c_init(param_1);
    _phy_iq_calibrate_8821c(param_1,param_2,param_3,0);
  }
  else {
    _phy_iq_calibrate_by_fw_8821c(param_1,param_2,param_3);
    phydm_get_read_counter_8821c(param_1);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = _iqk_indirect_read_reg(param_1,0x38);
      printk("%s%sRTW: [RF] [IQK]0x38= 0x%x\n",&_LC9,&_LC9,uVar1);
    }
  }
  _iqk_fail_count_8821c(param_1);
  if (**(char **)(param_1 + 0x120) != '\0') {
    halrf_iqk_hwtx_check(param_1,0);
  }
  halrf_iqk_dbg(param_1);
  if (**(char **)(param_1 + 0x120) == '\0') {
    _iqk_check_coex_status(param_1,0);
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_read_1byte(param_1,0x49c);
    printk("%s%sRTW: [RF] [IQK]final 0x49c = %x\n",&_LC9,&_LC9,uVar1);
  }
  return;
}
