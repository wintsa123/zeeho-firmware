// 功能：实现 _txgapk_config_offset_table_8733b：处理相关业务逻辑；调用 odm_get_rf_reg、odm_get_bb_reg、printk、_txgapk_rf_gain_setting_8733b、_txgapk_clear_gain_table_8733b，使用字符串 "%s%sRTW: [RF] [TXGAPK] Path/ Band/ CH/ BW = S…"，根据条件分支处理，读写参数对象字段。
// 名称：_txgapk_config_offset_table_8733b
// 地址：0x10c968
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_config_offset_table_8733b(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;

  uVar2 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  uVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  iVar5 = -((int)(uVar2 << 0xf) >> 0x1f);
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    puVar4 = &_LC31;
    if (iVar5 != 0) {
      puVar4 = &_LC32;
    }
    puVar3 = &_LC33;
    if ((uVar2 & 0x400) == 0) {
      puVar3 = &_LC34;
    }
    printk("%s%sRTW: [RF] [TXGAPK] Path/ Band/ CH/ BW = S%d / %s / %d / %s\n",&_LC3,&_LC3,uVar1,
           puVar4,uVar2 & 0xff,puVar3);
  }
  _txgapk_rf_gain_setting_8733b(param_1,iVar5,uVar1);
  _txgapk_clear_gain_table_8733b(param_1,uVar1);
  _txgapk_enable_gapk_8733b(param_1,uVar1);
  _txgapk_track_table_offset_8733b(param_1,uVar1);
  _txgapk_power_table_offset_8733b(param_1,uVar1);
  return;
}
