// 功能：实现 phydm_write_txagc_1byte_8821c：设置、写入或发送数据；调用 config_phydm_read_txagc_8821c、odm_set_bb_reg、printk、x、path，使用字符串 "%s%sRTW: [PHYDM] [%s]: path-%d rate index 0x%…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_write_txagc_1byte_8821c
// 地址：0xf8ce4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_write_txagc_1byte_8821c(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  bVar6 = param_4 == 0x53;
  if (param_4 < 0x54) {
    bVar6 = param_3 == 0;
  }
  if (bVar6) {
    uVar4 = 0;
    uVar5 = 0;
    do {
      if ((param_4 & 3) == (uVar4 & 0xff)) {
        uVar2 = (param_2 & 0x3f) << ((uVar4 & 0x1f) << 3);
      }
      else {
        iVar1 = config_phydm_read_txagc_8821c(param_1,0,(uVar4 & 0xff) + (param_4 & 0xfc) & 0xff);
        uVar2 = iVar1 << ((uVar4 & 0x1f) << 3);
      }
      uVar5 = uVar5 | uVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 4);
    odm_set_bb_reg(param_1,(param_4 & 0xfc) + 0x1d00,0xffffffff,uVar5);
    if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
      uVar3 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar3 = 1;
    }
    else {
      printk("%s%sRTW: [PHYDM] [%s]: path-%d rate index 0x%x (0x%x) = 0x%x\n",&_LC8,&_LC8,
             "phydm_write_txagc_1byte_8821c",0,param_4,param_4 + 0x1d00,param_2);
      uVar3 = 1;
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    uVar3 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar3 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]: unsupported path (%d)\n",&_LC8,&_LC8,
           "phydm_write_txagc_1byte_8821c",param_3);
    uVar3 = 0;
  }
  return uVar3;
}
