// 功能：实现 mp_phy_switch_rf_path_set：设置、写入或发送数据；调用 config_phydm_set_ant_path、halrf_iqk_trigger，根据条件分支处理，读写参数对象字段。
// 名称：mp_phy_switch_rf_path_set
// 地址：0x115b40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mp_phy_switch_rf_path_set(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  if (((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) &&
     (config_phydm_set_ant_path
                (*(int *)(param_1 + 0x4558) + 0x4178,*param_2,
                 *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x438a),0x4558,param_4), *param_2 < 2)
     ) {
    halrf_iqk_trigger(*(int *)(param_1 + 0x4558) + 0x4178,0);
  }
  return;
}
