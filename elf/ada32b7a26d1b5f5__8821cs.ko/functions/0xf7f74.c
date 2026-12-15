// 功能：实现 odm_read_and_config_mp_8821c_mac_reg：查询、读取或获取所需数据；调用 printk、odm_config_mac_8821c、s、t，使用字符串 "%s%sRTW: [PHYDM] ===> %s "，根据条件分支处理，包含循环遍历。
// 名称：odm_read_and_config_mp_8821c_mac_reg
// 地址：0xf7f74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8821c_mac_reg(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint local_58;
  uint local_54;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> %s\n",&_LC0,&_LC0,"odm_read_and_config_mp_8821c_mac_reg");
  }
  puVar10 = array_mp_8821c_mac_reg;
  local_54 = 0;
  local_58 = 0;
  bVar7 = false;
  bVar6 = true;
  do {
    uVar11 = *(uint *)puVar10;
    uVar12 = *(uint *)((int)puVar10 + 4);
    if ((uVar11 & 0xc0000000) == 0) {
      if (bVar6) {
        odm_config_mac_8821c(param_1,uVar11,uVar12 & 0xff);
      }
    }
    else if ((int)uVar11 < 0) {
      uVar9 = (uVar11 & 0x3fffffff) >> 0x1c;
      if (uVar9 == 3) {
        if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
          bVar7 = false;
          bVar6 = true;
        }
        else if (rtw_drv_log_level < 4) {
          bVar7 = false;
          bVar6 = true;
        }
        else {
          printk("%s%sRTW: [PHYDM] ENDIF\n",&_LC0,&_LC0);
          bVar7 = false;
          bVar6 = true;
        }
      }
      else if (uVar9 == 2) {
        bVar6 = (bool)(bVar7 ^ 1);
        if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] ELSE\n",&_LC0,&_LC0);
        }
      }
      else {
        local_58 = uVar11;
        local_54 = uVar12;
        if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] IF or ELSE IF\n",&_LC0,&_LC0);
        }
      }
    }
    else {
      bVar6 = false;
      if (!bVar7) {
        bVar8 = *(byte *)(param_1 + 0x60);
        if (bVar8 == 0) {
          bVar8 = 0xf;
        }
        uVar9 = (uint)*(byte *)(param_1 + 0x67);
        if (uVar9 == 0) {
          uVar9 = 0xf;
        }
        bVar1 = *(byte *)(param_1 + 0x65);
        uVar9 = (uint)bVar1 | (uint)*(byte *)(param_1 + 0x49) << 0x10 |
                (*(byte *)(param_1 + 0x4d) & 0xf0) << 0x10 | (*(byte *)(param_1 + 0x4d) & 0xf) << 8
                | (uint)bVar8 << 0x18 | uVar9 << 0xc;
        if ((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) {
          uVar2 = *(ushort *)(param_1 + 0x68);
          uVar3 = *(ushort *)(param_1 + 0x6a);
          uVar4 = *(ushort *)(param_1 + 0x6c);
          uVar5 = *(ushort *)(param_1 + 0x6e);
          if (((3 < rtw_drv_log_level) &&
              (printk("%s%sRTW: [PHYDM] ===> %s (cond1, cond2, cond3, cond4) = (0x%X 0x%X 0x%X 0x%X)\n"
                      ,&_LC0,&_LC0,"check_positive",local_58,local_54,uVar11,uVar12),
              (*(uint *)(param_1 + 0x28) & 0x20000000) != 0)) && (3 < rtw_drv_log_level)) {
            uVar11 = (uVar4 & 0xff00) << 8 | (uVar5 & 0xff00) << 0x10 |
                     uVar3 & 0xffffff00 | (uint)(uVar2 >> 8);
            uVar13 = 0;
            uVar12 = uVar2 & 0xff | (uint)uVar5 << 0x18 | (uVar3 & 0xff) << 8 |
                     (uVar4 & 0xff) << 0x10;
            printk("%s%sRTW: [PHYDM] ===> %s (driver1, driver2, driver3, driver4) = (0x%X 0x%X 0x%X 0x%X)\n"
                   ,&_LC0,&_LC0,"check_positive",uVar9,uVar12,0,uVar11);
            if ((((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
               ((printk("%s%sRTW: [PHYDM] \t(Platform, Interface) = (0x%X, 0x%X)\n",&_LC0,&_LC0,
                        *(undefined1 *)(param_1 + 0x49),*(undefined1 *)(param_1 + 0x4d),uVar12,
                        uVar13,uVar11), (*(uint *)(param_1 + 0x28) & 0x20000000) != 0 &&
                (3 < rtw_drv_log_level)))) {
              printk("%s%sRTW: [PHYDM] \t(RFE, Package) = (0x%X, 0x%X)\n",&_LC0,&_LC0,
                     *(undefined1 *)(param_1 + 0x65),*(undefined1 *)(param_1 + 0x67),uVar12,uVar13,
                     uVar11);
            }
          }
        }
        bVar6 = bVar7;
        if (((local_58 & 0xf000000) == 0) || (((local_58 ^ uVar9) & 0xf000000) == 0)) {
          if (((local_58 & 0xf000) == 0) || (((local_58 ^ uVar9) & 0xf000) == 0)) {
            if (((local_58 & 0xf00) == 0) || (((local_58 ^ uVar9) & 0xf00) == 0)) {
              if ((local_58 & 0xff) == (uint)bVar1) {
                bVar7 = true;
                bVar6 = true;
              }
              else {
              }
            }
            else {
            }
          }
          else {
          }
        }
        else {
        }
      }
    }
    puVar10 = (undefined1 *)((int)puVar10 + 8);
  } while (puVar10 != "phydm_init_hw_info_by_rfe_type_8821c");
  return;
}
