// 功能：实现 odm_read_and_config_mp_8821c_txpowertrack_type0x20：查询、读取或获取所需数据；调用 printk、odm_move_memory，使用字符串 "%s%sRTW: [PHYDM] ===> ODM_ReadAndConfig_MP_mp…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_read_and_config_mp_8821c_txpowertrack_type0x20
// 地址：0xfa8de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8821c_txpowertrack_type0x20(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> ODM_ReadAndConfig_MP_mp_8821c\n",&_LC0,&_LC0);
  }
  odm_move_memory(param_1,param_1 + 0x2bcb,delta_swingidx_mp_2ga_p_txpwrtrk_type0x20_8821c,0x1e);
  odm_move_memory(param_1,param_1 + 0x2be9,delta_swingidx_mp_2ga_n_txpwrtrk_type0x20_8821c,0x1e);
  odm_move_memory(param_1,param_1 + 0x2c07,delta_swingidx_mp_2gb_p_txpwrtrk_type0x20_8821c,0x1e);
  odm_move_memory(param_1,param_1 + 0x2c25,delta_swingidx_mp_2gb_n_txpwrtrk_type0x20_8821c,0x1e);
  odm_move_memory(param_1,param_1 + 0x2adb,delta_swingidx_mp_2g_cck_a_p_txpwrtrk_type0x20_8821c,0x1e
                 );
  odm_move_memory(param_1,param_1 + 0x2af9,delta_swingidx_mp_2g_cck_a_n_txpwrtrk_type0x20_8821c,0x1e
                 );
  odm_move_memory(param_1,param_1 + 0x2b17,delta_swingidx_mp_2g_cck_b_p_txpwrtrk_type0x20_8821c,0x1e
                 );
  odm_move_memory(param_1,param_1 + 0x2b35,delta_swingidx_mp_2g_cck_b_n_txpwrtrk_type0x20_8821c,0x1e
                 );
  odm_move_memory(param_1,param_1 + 0x2cbb,delta_swingidx_mp_5ga_p_txpwrtrk_type0x20_8821c,0x5a);
  odm_move_memory(param_1,param_1 + 0x2d33,delta_swingidx_mp_5ga_n_txpwrtrk_type0x20_8821c,0x5a);
  odm_move_memory(param_1,param_1 + 0x2dab,delta_swingidx_mp_5gb_p_txpwrtrk_type0x20_8821c,0x5a);
  odm_move_memory(param_1,param_1 + 0x2e23,delta_swingidx_mp_5gb_n_txpwrtrk_type0x20_8821c,0x5a);
  return;
}
