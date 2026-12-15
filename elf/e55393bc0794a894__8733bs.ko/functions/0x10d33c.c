// 功能：实现 odm_read_and_config_mp_8733b_txxtaltrack：查询、读取或获取所需数据；调用 printk、odm_move_memory，使用字符串 "%s%sRTW: [PHYDM] ===> ODM_ReadAndConfig_MP_mp…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_read_and_config_mp_8733b_txxtaltrack
// 地址：0x10d33c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8733b_txxtaltrack(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> ODM_ReadAndConfig_MP_mp_8733b\n",&_LC0,&_LC0);
  }
  odm_move_memory(param_1,param_1 + 0x56f3,delta_swing_xtal_mp_p_txxtaltrack_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x5711,delta_swing_xtal_mp_n_txxtaltrack_8733b,0x1e);
  return;
}
