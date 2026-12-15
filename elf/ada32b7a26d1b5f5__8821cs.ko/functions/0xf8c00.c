// 功能：实现 config_phydm_read_txagc_8821c：查询、读取或获取所需数据；调用 odm_set_bb_reg、odm_get_bb_reg、printk、path，使用字符串 "%s%sRTW: [PHYDM] [%s]: path-%d rate index 0x%…"，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_read_txagc_8821c
// 地址：0xf8c00
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 config_phydm_read_txagc_8821c(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  bool bVar2;

  bVar2 = param_3 == 0x53;
  if (param_3 < 0x54) {
    bVar2 = param_2 == 0;
  }
  if (bVar2) {
    odm_set_bb_reg(param_1,0x1998,0x10000,0);
    odm_set_bb_reg(param_1,0x1998,0xff,param_3);
    odm_set_bb_reg(param_1,0x1998,0x10000,1);
    uVar1 = odm_get_bb_reg(param_1,0xd30,0x7f0000);
    odm_set_bb_reg(param_1,0x1998,0x10000,0);
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: path-%d rate index 0x%x = 0x%x\n",&_LC8,&_LC8,
             "config_phydm_read_txagc_8821c",0,param_3,uVar1);
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    uVar1 = 0xff;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0xff;
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]: unsupported path (%d)\n",&_LC8,&_LC8,
           "config_phydm_read_txagc_8821c",param_2);
    uVar1 = 0xff;
  }
  return uVar1;
}
