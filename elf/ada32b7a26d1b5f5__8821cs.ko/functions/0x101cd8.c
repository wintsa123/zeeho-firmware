// 功能：实现 dpk_temperature_compensate_8821c：处理相关业务逻辑；调用 odm_set_rf_reg、odm_get_rf_reg、printk、__aeabi_uidiv、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [DPK] (3) current Thermal Meter…"，并访问全局量 DAT_001c9300，根据条件分支处理。
// 名称：dpk_temperature_compensate_8821c
// 地址：0x101cd8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dpk_temperature_compensate_8821c(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;

  if (*(char *)((int)param_1 + 0x6da) == '\0') {
    return;
  }
  if (DAT_001c9300 == '\0') {
    odm_set_rf_reg(param_1,0,0x42,0x30000,3);
    DAT_001c9300 = 1;
    return;
  }
  bVar2 = *(byte *)(*(int *)(*param_1 + 0x4558) + 0x780);
  DAT_001c9300 = 0;
  bVar3 = odm_get_rf_reg(param_1,0,0x42,0xfc00);
  if (((param_1[0x1c6] & 2U) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] (3) current Thermal Meter = %d\n",&_LC9,&_LC9,bVar3);
  }
  *(byte *)((int)param_1 + 0x128d) = bVar3;
  bVar1 = *(byte *)((int)param_1 + 0x12b6);
  iVar5 = 0x128e;
  *(byte *)((int)param_1 + bVar1 + 0x128e) = bVar3;
  uVar6 = bVar1 + 1;
  uVar7 = uVar6 & 0xff;
  bVar9 = uVar7 != 2;
  if (bVar9) {
    iVar5 = 0x12b6;
  }
  if (bVar9) {
    *(char *)((int)param_1 + iVar5) = (char)uVar6;
  }
  else {
    uVar7 = 0x12b6;
    iVar5 = 0;
  }
  if (!bVar9) {
    *(char *)((int)param_1 + uVar7) = (char)iVar5;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 0x128e);
  if (uVar7 == 0) {
    uVar6 = (uint)*(byte *)((int)param_1 + 0x128f);
    if (uVar6 != 0) {
      uVar7 = 0;
      iVar5 = 0;
      goto LAB_00101d7e;
    }
  }
  else {
    uVar6 = (uint)*(byte *)((int)param_1 + 0x128f);
    if (uVar6 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = 1;
LAB_00101d7e:
      uVar7 = uVar7 + uVar6;
      iVar5 = iVar5 + 1;
    }
    bVar3 = __aeabi_uidiv(uVar7,iVar5);
  }
  if (bVar2 < bVar3) {
    cVar8 = bVar3 - bVar2;
    uVar7 = (DAT_001c92f4 & 0x1fff) >> 8;
    if (((param_1[0x1c6] & 2U) != 0) && (3 < rtw_drv_log_level)) {
LAB_00101eca:
      printk("%s%sRTW: [RF] [DPK] (5)delta_dpk = %d, eeprom_thermal_meter = %d, tmp=%d\n",&_LC9,
             &_LC9,cVar8,bVar2,uVar7);
      if (bVar3 <= bVar2) goto LAB_00101e8c;
    }
    bVar3 = bVar3 - bVar2;
    if (bVar3 < 0x14) {
      if (bVar3 < 0xf) {
        if (bVar3 < 10) {
          if (4 < bVar3) {
            uVar7 = uVar7 + 1;
          }
        }
        else {
          uVar7 = uVar7 + 2;
        }
      }
      else {
        uVar7 = uVar7 + 3;
      }
    }
    else {
      uVar7 = uVar7 + 4;
    }
  }
  else {
    cVar8 = bVar2 - bVar3;
    uVar7 = (DAT_001c92f4 & 0x1fff) >> 8;
    if (((param_1[0x1c6] & 2U) != 0) && (3 < rtw_drv_log_level)) goto LAB_00101eca;
LAB_00101e8c:
    bVar3 = bVar2 - bVar3;
    if (bVar3 < 0x14) {
      if (bVar3 < 0xf) {
        if (bVar3 < 10) {
          if (4 < bVar3) {
            uVar7 = uVar7 - 1 & 0xff;
          }
        }
        else {
          uVar7 = uVar7 - 2 & 0xff;
        }
      }
      else {
        uVar7 = uVar7 - 3 & 0xff;
      }
    }
    else {
      uVar7 = uVar7 - 4 & 0xff;
    }
  }
  odm_set_bb_reg(param_1,0x1bd0,0x1f00,uVar7);
  if (((param_1[0x1c6] & 2U) != 0) && (3 < rtw_drv_log_level)) {
    uVar4 = odm_read_4byte(param_1,0x1bd0);
    printk("%s%sRTW: [RF] [DPK] (6)delta_dpk = %d, eeprom_thermal_meter = %d, new tmp=%d, 0x1bd0=0x%x\n"
           ,&_LC9,&_LC9,cVar8,bVar2,uVar7,uVar4);
  }
  return;
}
