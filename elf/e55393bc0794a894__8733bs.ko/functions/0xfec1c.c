// 功能：实现 phydm_dis_cck_trx_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg、phydm_bb_reset_8733b，使用字符串 "%s%sRTW: [PHYDM] CCK TRX Setting "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dis_cck_trx_8733b
// 地址：0xfec1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dis_cck_trx_8733b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] CCK TRX Setting\n",&_LC5,&_LC5,rtw_drv_log_level,param_4);
  }
  if (param_2 == 1) {
    odm_set_bb_reg(param_1,0x2a24,0x2000,0);
    odm_set_bb_reg(param_1,0x2a00,2,0);
  }
  else if (param_2 == 2) {
    odm_set_bb_reg(param_1,0x2a24,0x2000,1);
    odm_set_bb_reg(param_1,0x2a00,2,1);
  }
  phydm_bb_reset_8733b(param_1);
  return;
}
