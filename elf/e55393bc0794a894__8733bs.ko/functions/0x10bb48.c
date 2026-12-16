// 功能：实现 _txgapk_rf_gain_setting_8733b：处理相关业务逻辑；调用 printk、odm_set_rf_reg、odm_get_rf_reg，使用字符串 "%s%sRTW: [RF] [TXGAPK] ======>%s "，根据条件分支处理，包含循环遍历。
// 名称：_txgapk_rf_gain_setting_8733b
// 地址：0x10bb48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_rf_gain_setting_8733b(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_44;
  undefined2 local_2a [3];

  local_2a[0] = 0x161c;
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>%s\n",&_LC3,&_LC3,"_txgapk_rf_gain_setting_8733b");
  }
  if (param_2 == 0) {
    local_44 = 0;
    do {
      odm_set_rf_reg(param_1,local_44,5,1,0);
      odm_set_rf_reg(param_1,local_44,0,0xfffff,0x50000);
      odm_set_rf_reg(param_1,local_44,1,0xff,*(undefined1 *)((int)local_2a + param_3));
      odm_set_rf_reg(param_1,local_44,0x83,7,0);
      odm_set_rf_reg(param_1,local_44,0x83,0xf0,7);
      odm_set_rf_reg(param_1,local_44,0xdf,0x1000,1);
      odm_set_rf_reg(param_1,local_44,0x9e,0x100,1);
      odm_set_rf_reg(param_1,local_44,0x8f,2,0);
      odm_set_rf_reg(param_1,local_44,0x8f,0xe000,7);
      if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        uVar1 = odm_get_rf_reg(param_1,local_44,5,0xfffff);
        uVar2 = odm_get_rf_reg(param_1,local_44,1,0xfffff);
        uVar3 = odm_get_rf_reg(param_1,local_44,0x5c,0xfffff);
        uVar4 = odm_get_rf_reg(param_1,local_44,0x5e,0xfffff);
        uVar5 = odm_get_rf_reg(param_1,local_44,0x8f,0xfffff);
        printk("%s%sRTW: [RF] [TXGAPK] S%d RF_0x5=0x%x, 0x1=0x%x, 0x5c=0x%x, 0x5e=0x%x, 0x8f=0x%x\n"
               ,&_LC3,&_LC3,local_44,uVar1,uVar2,uVar3,uVar4,uVar5);
      }
      local_44 = local_44 + 1 & 0xff;
    } while ((int)local_44 < param_3 + 1);
  }
  else {
    odm_set_rf_reg(param_1,param_3,5,1,0);
    odm_set_rf_reg(param_1,param_3,0,0xfffff,0x50000);
    odm_set_rf_reg(param_1,param_3,1,0xff,0x19);
    odm_set_rf_reg(param_1,param_3,0x8c,0xe000,0);
    odm_set_rf_reg(param_1,param_3,0x8c,0x1800,0);
    odm_set_rf_reg(param_1,param_3,0xdf,0x1000,1);
    odm_set_rf_reg(param_1,param_3,0x9e,0x100,1);
    odm_set_rf_reg(param_1,param_3,0x8f,2,0);
    odm_set_rf_reg(param_1,param_3,0x8f,0xe000,7);
  }
  odm_set_rf_reg(param_1,param_3,0x5c,0x80000,1);
  odm_set_rf_reg(param_1,param_3,0x5e,0x80000,1);
  odm_set_rf_reg(param_1,param_3,0x5e,0x3f000,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_get_rf_reg(param_1,param_3,5,0xfffff);
    uVar2 = odm_get_rf_reg(param_1,param_3,1,0xfffff);
    uVar3 = odm_get_rf_reg(param_1,param_3,0x5c,0xfffff);
    uVar4 = odm_get_rf_reg(param_1,param_3,0x5e,0xfffff);
    uVar5 = odm_get_rf_reg(param_1,param_3,0x8f,0xfffff);
    printk("%s%sRTW: [RF] [TXGAPK] S%d RF_0x5=0x%x, 0x1=0x%x, 0x5c=0x%x, 0x5e=0x%x, 0x8f=0x%x\n",
           &_LC3,&_LC3,param_3,uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  return;
}
