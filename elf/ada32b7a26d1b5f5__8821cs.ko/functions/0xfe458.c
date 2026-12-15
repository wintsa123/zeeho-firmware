// 功能：实现 _txgapk_get_rf_tx_index_8821c：查询、读取或获取所需数据；调用 odm_get_rf_reg、odm_set_rf_reg、ODM_delay_us、printk，使用字符串 "%s%sRTW: [RF] [TXGAPK](2) txgain_index =0x%x,…"，根据条件分支处理，读写参数对象字段。
// 名称：_txgapk_get_rf_tx_index_8821c
// 地址：0xfe458
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _txgapk_get_rf_tx_index_8821c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = odm_get_rf_reg(param_1,0,0,0xfffff);
  uVar2 = odm_get_rf_reg(param_1,0,0xdf,0xfffff);
  odm_set_rf_reg(param_1,0,0xdf,0xfffff,0x8009);
  odm_set_rf_reg(param_1,0,0,0xfffff,param_3 + 0x20000);
  ODM_delay_us(10);
  uVar3 = odm_get_rf_reg(param_1,0,0x56,0xfffff);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK](2) txgain_index =0x%x, rf_reg56=0x%x\n",&_LC9,&_LC9,param_3,uVar3
          );
  }
  odm_set_rf_reg(param_1,0,0,0xfffff,uVar1);
  odm_set_rf_reg(param_1,0,0xdf,0xfffff,uVar2);
  return uVar3;
}
