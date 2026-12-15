// 功能：实现 phydm_bb_hw_dbg_info：处理相关业务逻辑；调用 phydm_bb_hw_dbg_info_ac、phydm_reset_bb_hw_cnt，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bb_hw_dbg_info
// 地址：0xcb2e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_hw_dbg_info
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 *param_5)

{
  undefined4 local_18;
  undefined4 local_14;

  local_14 = *param_3;
  local_18 = *param_5;
  if (*(char *)(param_1 + 0x58) == '\x01') {
    phydm_bb_hw_dbg_info_ac(param_1,&local_14,param_4,&local_18);
    phydm_reset_bb_hw_cnt(param_1);
  }
  *param_3 = local_14;
  *param_5 = local_18;
  return;
}
