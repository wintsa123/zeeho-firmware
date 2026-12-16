// 功能：实现 _txgapk_clear_gain_table_8733b：清理、释放相关资源或注销对象；调用 odm_set_rf_reg、odm_get_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [TXGAPK][Track] idx=0x%2x, ori …"，根据条件分支处理，包含循环遍历。
// 名称：_txgapk_clear_gain_table_8733b
// 地址：0x10bf74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_clear_gain_table_8733b(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  odm_set_rf_reg(param_1,param_2,0xee,0x8000,1);
  iVar2 = 3;
  do {
    odm_set_rf_reg(param_1,param_2,0x5c,0x3f800,iVar2);
    odm_set_rf_reg(param_1,param_2,0x3f,0x3f,0);
    if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
      printk("%s%sRTW: [RF] [TXGAPK][Track] idx=0x%2x, ori 0x56=0x%x\n",&_LC3,&_LC3,iVar2,uVar1);
    }
    iVar2 = iVar2 + 6;
  } while (iVar2 != 0x3f);
  odm_set_rf_reg(param_1,param_2,0xee,0x8000,0);
  iVar2 = 1;
  odm_set_rf_reg(param_1,param_2,0xee,0x40000,1);
  do {
    odm_set_rf_reg(param_1,param_2,0x5e,0x3f000,iVar2);
    odm_set_rf_reg(param_1,param_2,0x3f,0x3f,0);
    if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
      printk("%s%sRTW: [RF] [TXGAPK][Power] idx=0x%2x, ori 0x56=0x%x\n",&_LC3,&_LC3,iVar2,uVar1);
    }
    iVar2 = iVar2 + 3;
  } while (iVar2 != 0x1f);
  odm_set_rf_reg(param_1,param_2,0xee,0x40000,0);
  odm_set_rf_reg(param_1,param_2,0x5e,0x3f000,0);
  return;
}
