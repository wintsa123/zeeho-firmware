// 功能：实现 halrf_powertracking_thermal：处理相关业务逻辑；调用 phydm_get_tx_rate、printk、odm_get_bb_reg、SBORROW4、SCARRY4，使用字符串 "%s%sRTW: [RF] [RF][TSSI] return!! txpowertrac…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_powertracking_thermal
// 地址：0xf14a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_powertracking_thermal(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  uVar5 = phydm_get_tx_rate();
  if (*(char *)(param_1 + 0x27b1) == '\0') {
    if (**(char **)(param_1 + 0x1170) == '\x01') {
      if (*(byte *)(param_1 + 0x333f) < 3) {
        if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: [RF] [RF][TSSI] return!! txpowertrack_control = %d\n",&_LC38,&_LC38);
        return;
      }
    }
    else if ((*(uint *)(param_1 + 0x2784) & 1) == 0) {
      if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [RF] [RF][TSSI] ===>is_txpowertracking is false, return!!\n",&_LC38,&_LC38);
      return;
    }
    cVar2 = odm_get_bb_reg(param_1,0x3a10,0xff000000);
    iVar7 = (int)cVar2;
    iVar6 = odm_get_bb_reg(param_1,0x4318,0x40000000);
    bVar9 = SBORROW4(iVar6,1);
    iVar8 = iVar6 + -1;
    if (iVar6 != 1) {
      bVar9 = SCARRY4(iVar7,0x1c);
      iVar8 = iVar7 + 0x1c;
    }
    if (iVar8 < 0 == bVar9) {
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        uVar5 = odm_get_bb_reg(param_1,0x4318,0xffffffff);
        printk("%s%sRTW: [RF] [RF][TSSI] return!! 0x3a10 = 0x%x, 0x4318 = 0x%x\n",&_LC38,&_LC38,
               iVar7,uVar5);
      }
    }
    else {
      bVar3 = odm_get_bb_reg(param_1,0x1884,0x100000);
      cVar2 = *(char *)(param_1 + 0x2ef2);
      cVar4 = odm_get_rf_reg(param_1,0,0x42,0x7e);
      iVar8 = (int)(char)(cVar4 - cVar2);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [RF][TSSI] thermal_value = 0x%x, thermal_base = 0x%x\n",&_LC38,&_LC38,
               (int)cVar4,cVar2);
      }
      iVar6 = _halrf_get_power_offset_by_thermal_8733b(param_1,0,iVar8);
      iVar7 = _halrf_get_power_offset_by_thermal_8733b(param_1,1,iVar8);
      bVar1 = *(byte *)(param_1 + 0x2ef1);
      odm_set_bb_reg(param_1,0x4388,0xff,(uint)*(byte *)(param_1 + 0x2ef0) + iVar6 * 4 & 0xff);
      odm_set_bb_reg(param_1,0x4388,0xff0000,(uint)bVar1 + iVar7 * 4 & 0xff);
      if ((((((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) &&
           (printk("%s%sRTW: [RF] [RF][TSSI] current_Path = %d, tx_rate = 0x%x\n",&_LC38,&_LC38,
                   bVar3,uVar5), (*(uint *)(param_1 + 0x27c8) & 1) != 0)) &&
          ((3 < rtw_drv_log_level &&
           (printk("%s%sRTW: [RF] [RF][TSSI] txagc_offset = 0x%x\n",&_LC38,&_LC38,
                   (int)*(char *)(param_1 + (uint)bVar3 + 0x2ef0),uVar5),
           (*(uint *)(param_1 + 0x27c8) & 1) != 0)))) &&
         ((3 < rtw_drv_log_level &&
          ((printk("%s%sRTW: [RF] [RF][TSSI] thermal_detla = %d, thermal_offset_s0 = 0x%x, thermal_offset_s1 = 0x%x\n"
                   ,&_LC38,&_LC38,iVar8,iVar6,iVar7), (*(uint *)(param_1 + 0x27c8) & 1) != 0 &&
           (3 < rtw_drv_log_level)))))) {
        uVar5 = odm_get_bb_reg(param_1,0x4388,0xffffffff);
        printk("%s%sRTW: [RF] [RF][TSSI] 0x4388 = 0x%x\n",&_LC38,&_LC38,uVar5,iVar6,iVar7);
      }
    }
  }
  return;
}
