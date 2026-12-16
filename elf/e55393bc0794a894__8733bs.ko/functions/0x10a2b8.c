// 功能：实现 _dpk_gainloss_8733b：处理相关业务逻辑；调用 _dpk_thermal_read_8733b、printk、_dpk_rf_setting_8733b、odm_write_1byte、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [DPK_track] S%d initial thermal…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_gainloss_8733b
// 地址：0x10a2b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _dpk_gainloss_8733b(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;

  if (*(char *)(param_1 + 0x5dcf) == '\0') {
    uVar1 = _dpk_thermal_read_8733b(param_1,0);
    *(char *)(param_1 + param_2 + 0x5e0e) = (char)uVar1;
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK_track] S%d initial thermal = %d\n",&_LC11,&_LC11,param_2,uVar1);
    }
  }
  uVar1 = _dpk_rf_setting_8733b(param_1,param_2);
  odm_write_1byte(param_1,0x1b00,8);
  odm_write_1byte(param_1,0x1bd8,0);
  if (*(char *)(param_1 + 0x5df6) == '\x01') {
    uVar3 = 0x65;
  }
  else {
    uVar3 = 0x68;
  }
  odm_set_bb_reg(param_1,0x1bf8,0xffffffff,uVar3 | 0xd2000000);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    puVar4 = &_LC9;
    if (*(char *)(param_1 + 0x5df6) == '\0') {
      puVar4 = &_LC10;
    }
    printk("%s%sRTW: [RF] [DPK] TPG select for %s\n",&_LC11,&_LC11,puVar4);
  }
  odm_set_bb_reg(param_1,0x1b3c,0xffffff00,0x200000);
  odm_set_bb_reg(param_1,0x1b88,0xffffffff,0xb48000);
  iVar2 = _dpk_gainloss_auto_agc_8733b(param_1,param_2,uVar1);
  if (iVar2 == 0) {
    _dpk_pas_read_8733b(param_1,param_2);
    _dpk_dbg_report_read_8733b(param_1,1);
    _dpk_dbg_report_read_8733b(param_1,2);
    _dpk_dbg_report_read_8733b(param_1,0xc);
    _dpk_dbg_report_read_8733b(param_1,0xd);
    _dpk_dbg_report_read_8733b(param_1,0x10);
  }
  return iVar2;
}
