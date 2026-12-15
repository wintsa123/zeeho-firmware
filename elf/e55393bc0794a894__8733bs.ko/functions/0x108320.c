// 功能：实现 _dpk_dump_rf_reg_8733b：输出日志或调试信息；调用 printk、odm_get_rf_reg，使用字符串 "%s%sRTW: [RF] [DPK] ************* DUMP RFREG …"，根据条件分支处理，包含循环遍历。
// 名称：_dpk_dump_rf_reg_8733b
// 地址：0x108320
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_dump_rf_reg_8733b(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (((((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [DPK] ************* DUMP RFREG *************\n",&_LC11,&_LC11),
      (*(uint *)(param_1 + 0x27c8) & 8) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] S0 RF reg\n",&_LC11,&_LC11);
  }
  iVar5 = 0;
  do {
    uVar1 = odm_get_rf_reg(param_1,0,iVar5,0xfffff);
    uVar2 = odm_get_rf_reg(param_1,0,iVar5 + 1,0xfffff);
    uVar3 = odm_get_rf_reg(param_1,0,iVar5 + 2,0xfffff);
    uVar4 = odm_get_rf_reg(param_1,0,iVar5 + 3,0xfffff);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] 0x%02x  0x%05x, 0x%05x, 0x%05x, 0x%05x\n",&_LC11,&_LC11,iVar5,
             uVar1,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 4;
  } while (iVar5 != 0x100);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] S1 RF reg\n",&_LC11,&_LC11);
  }
  iVar5 = 0;
  do {
    uVar1 = odm_get_rf_reg(param_1,1,iVar5,0xfffff);
    uVar2 = odm_get_rf_reg(param_1,1,iVar5 + 1,0xfffff);
    uVar3 = odm_get_rf_reg(param_1,1,iVar5 + 2,0xfffff);
    uVar4 = odm_get_rf_reg(param_1,1,iVar5 + 3,0xfffff);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] 0x%02x  0x%05x, 0x%05x, 0x%05x, 0x%05x\n",&_LC11,&_LC11,iVar5,
             uVar1,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 4;
  } while (iVar5 != 0x100);
  return;
}
