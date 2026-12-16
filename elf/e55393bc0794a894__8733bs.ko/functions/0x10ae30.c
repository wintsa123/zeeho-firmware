// 功能：实现 do_dpk_8733b：处理相关业务逻辑；调用 printk、_dpk_lut_sram_clear_8733b、_dpk_force_bypass_8733b、_dpk_information_8733b、_dpk_result_reset_8733b，使用字符串 "%s%sRTW: [RF] [DPK] Skip DPK due to DPD PWR o…"，根据条件分支处理，读写参数对象字段。
// 名称：do_dpk_8733b
// 地址：0x10ae30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void do_dpk_8733b(int param_1)

{
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [72];
  undefined1 auStack_54 [64];

  local_d8 = 0x522;
  uStack_d4 = 0x1884;
  uStack_d0 = 0x9f0;
  uStack_cc = 0x2a24;
  local_c8 = 0x1830;
  uStack_c4 = 0x1d40;
  uStack_c0 = 0x1b38;
  uStack_bc = 0x1b3c;
  local_b8 = 0x1bf8;
  uStack_b4 = 0x1e70;
  uStack_b0 = 0x1c38;
  uStack_ac = 0x1c68;
  local_a8 = 0x1864;
  uStack_a4 = 0x180c;
  uStack_a0 = 0x1880;
  local_fc = 0;
  uStack_f8 = 5;
  uStack_f4 = 0x83;
  uStack_f0 = 0x8c;
  local_ec = 0x8f;
  uStack_e8 = 0x9e;
  uStack_e4 = 0xde;
  uStack_e0 = 0xdf;
  local_dc = 0xef;
  if (*(char *)(param_1 + 0x5dcd) == '\0') {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] Skip DPK due to DPD PWR off !!\n",&_LC11,&_LC11);
    }
    _dpk_lut_sram_clear_8733b(param_1);
    _dpk_force_bypass_8733b(param_1);
  }
  else if (*(char *)(param_1 + 0x5dcc) == '\0') {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] Disable DPK !!\n",&_LC11,&_LC11);
    }
    _dpk_force_bypass_8733b(param_1);
  }
  else {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] ************* DPK Start *************\n",&_LC11,&_LC11);
    }
    _dpk_information_8733b(param_1);
    _dpk_result_reset_8733b(param_1);
    _backup_mac_bb_registers_8733b(param_1,&local_d8,auStack_54,0xf);
    _backup_rf_registers_8733b(param_1,&local_fc,auStack_9c);
    _dpk_mac_bb_setting_8733b(param_1);
    _dpk_path_select_8733b(param_1);
    _dpk_result_summary_8733b(param_1);
    _reload_rf_registers_8733b(param_1,&local_fc,auStack_9c);
    _reload_mac_bb_registers_8733b(param_1,&local_d8,auStack_54,0xf);
  }
  return;
}
