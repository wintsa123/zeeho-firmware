// 功能：实现 phydm_api_shift_txagc：处理相关业务逻辑；调用 odm_get_bb_reg、config_phydm_write_txagc_ref_8733b、printk、path，使用字符串 "%s%sRTW: [PHYDM] %s: path-%d txagc_cck_ref=%x…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_shift_txagc
// 地址：0xee26e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte phydm_api_shift_txagc(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    bVar1 = 0;
  }
  else if (param_3 == 0) {
    bVar1 = odm_get_bb_reg(param_1,0x4308,0x7f);
    uVar5 = (uint)bVar1;
    bVar1 = odm_get_bb_reg(param_1,0x4308,0x7f00);
    uVar3 = (uint)bVar1;
    if (param_4 == 0) {
      uVar4 = uVar5;
      if (uVar3 <= uVar5) {
        uVar4 = uVar3;
      }
      if (uVar4 < param_2) {
        return 0;
      }
      uVar5 = uVar5 - param_2;
      param_2 = uVar3 - param_2;
    }
    else {
      uVar5 = uVar5 + param_2;
      if (0x7f < uVar5) {
        return 0;
      }
      param_2 = param_2 + uVar3;
      if (0x7f < param_2) {
        return 0;
      }
    }
    bVar1 = config_phydm_write_txagc_ref_8733b(param_1,uVar5 & 0xff,0,0xb);
    bVar2 = config_phydm_write_txagc_ref_8733b(param_1,param_2 & 0xff,0,0xc);
    bVar1 = bVar1 & bVar2;
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %s: path-%d txagc_cck_ref=%x txagc_ofdm_ref=0x%x\n",&_LC6,&_LC6,
             "phydm_api_shift_txagc",0,uVar5,param_2);
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    bVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    bVar1 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] Unsupported path (%d)\n",&_LC6,&_LC6,param_3);
    bVar1 = 0;
  }
  return bVar1;
}
