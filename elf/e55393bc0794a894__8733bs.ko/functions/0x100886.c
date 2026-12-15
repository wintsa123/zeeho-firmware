// 功能：实现 odm_config_bb_phy_8733b：处理相关业务逻辑；调用 ODM_sleep_ms、ODM_delay_ms、ODM_delay_us、odm_set_bb_reg、phydm_set_reg_by_fw，使用字符串 "%s%sRTW: [PHYDM] ===> config_bb: [PHY_REG] %0…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_bb_phy_8733b
// 地址：0x100886
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_phy_8733b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    if (param_2 == 0xfe) {
      ODM_sleep_ms(0x32);
    }
    else if (param_2 == 0xfd) {
      ODM_delay_ms(5);
    }
    else if (param_2 == 0xfc) {
      ODM_delay_ms(1);
    }
    else if (param_2 == 0xfb) {
      ODM_delay_us(0x32);
    }
    else if (param_2 == 0xfa) {
      ODM_delay_us(5);
    }
    else if (param_2 == 0xf9) {
      ODM_delay_us(1);
    }
    else {
      odm_set_bb_reg();
    }
  }
  else if (param_2 - 0xf9U < 6) {
    if (param_2 == 0xfb || param_2 == 0xfe) {
      uVar1 = 0x32;
    }
    else if (param_2 == 0xfa || param_2 == 0xfd) {
      uVar1 = 5;
    }
    else {
      uVar1 = 1;
    }
    if (param_2 - 0xfcU < 3) {
      uVar2 = 8;
    }
    else {
      uVar2 = 7;
    }
    phydm_set_reg_by_fw(param_1,uVar2,param_2,param_4,param_3,0,uVar1);
  }
  else {
    phydm_set_reg_by_fw(param_1,5,param_2,param_4,param_3,0,0);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_bb: [PHY_REG] %08X %08X\n",&_LC0,&_LC0,param_2,param_4);
  }
  return;
}
