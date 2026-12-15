// 功能：实现 phydm_fw_fix_rate：处理相关业务逻辑；调用 odm_set_mac_reg、printk、Rate、phydm_print_rate，使用字符串 "%s%sRTW: [PHYDM] FW fix TX rate[id =%d], %dM,…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fw_fix_rate
// 地址：0xd606a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_fix_rate(int param_1,uint param_2,int param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)param_5;
  if ((*(uint *)(param_1 + 0x50) & 0xc2055e) == 0) {
    if (param_2 == 1) {
      uVar1 = uVar2 | param_3 << 0x10 | param_4 << 8 | 0x60000000;
    }
    else {
      uVar1 = 0x40000000;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x2004000) == 0) {
      odm_set_mac_reg(param_1,0x450,0xffffffff,uVar1);
    }
    else {
      odm_set_mac_reg(param_1,0x448,0xffffffff,uVar1);
    }
  }
  else {
    odm_set_mac_reg(param_1,0x4a0,0xffffffff,
                    uVar2 << 0x10 | param_4 << 0x18 | param_3 << 8 | param_2);
  }
  if (param_2 == 1) {
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] FW fix TX rate[id =%d], %dM, Rate(%d)=",&_LC8,&_LC8,param_3,
             0x14 << (param_4 & 0xff),uVar2);
    }
    phydm_print_rate(param_1,uVar2,0x80000000);
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Auto Rate\n",&_LC8,&_LC8);
  }
  return;
}
