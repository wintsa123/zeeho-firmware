// 功能：实现 _lok_one_shot_8821c：处理相关业务逻辑；调用 printk、_iqk_set_gnt_wl_gnt_bt、odm_write_4byte、ODM_delay_us、odm_get_rf_reg，使用字符串 "%s%sRTW: [RF] [IQK]==========S%d LOK ========…"，根据条件分支处理，包含循环遍历。
// 名称：_lok_one_shot_8821c
// 地址：0xfd48a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _lok_one_shot_8821c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
    uVar5 = 1 << (param_2 + 4U & 0xff) | 0xf8000008;
  }
  else if (rtw_drv_log_level < 4) {
    uVar5 = 1 << (param_2 + 4U & 0xff) | 0xf8000008;
  }
  else {
    printk("%s%sRTW: [RF] [IQK]==========S%d LOK ==========\n",&_LC9,&_LC9,
           *(undefined1 *)(param_1 + 0x3b24));
    uVar5 = 1 << (param_2 + 4U & 0xff) | 0xf8000008;
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]LOK_Trigger = 0x%x\n",&_LC9,&_LC9,uVar5);
    }
  }
  _iqk_set_gnt_wl_gnt_bt(param_1,1);
  odm_write_4byte(param_1,0x1b00,uVar5);
  odm_write_4byte(param_1,0x1b00,uVar5 + 1);
  ODM_delay_us(10);
  cVar4 = '\0';
  while( true ) {
    iVar1 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
    if (iVar1 == 0x12345) break;
    ODM_delay_us(10);
    cVar4 = cVar4 + '\x01';
  }
  odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
  _iqk_set_gnt_wl_gnt_bt(param_1,0);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]S%d ==> delay_count = 0x%x\n",&_LC9,&_LC9,param_2,cVar4);
  }
  uVar2 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
  uVar3 = odm_get_rf_reg(param_1,param_2,0x58,0xfffff);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]0x8 = 0x%x, 0x58 = 0x%x\n",&_LC9,&_LC9,uVar2,uVar3);
  }
  *(undefined1 *)(param_1 + 0x3920 + param_2) = 0;
  return;
}
