// 功能：实现 odm_txpowertracking_callback_thermal_meter：处理相关业务逻辑；调用 memset、configure_txpower_track、printk、odm_get_rf_reg、phydm_get_thermal_offset，使用字符串 "%s%sRTW: [RF] ===>%s bbsw_idx_cck_base=%d "，并访问全局量 LAB_000f43a8，根据条件分支处理。
// 名称：odm_txpowertracking_callback_thermal_meter
// 地址：0xf3f38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_callback_thermal_meter(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar11;
  byte *pbVar10;
  undefined1 *puVar13;
  undefined1 *puVar12;
  int iVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  undefined1 auStack_54 [2];
  byte local_52;
  byte local_50;
  byte local_4f;
  undefined4 local_4c;
  code *local_48;
  code *local_44;
  code *local_40;
  code *local_2c;

  cVar1 = *(char *)(param_1 + 0x27c4);
  memset(auStack_54,0,0x2c);
  configure_txpower_track(param_1,auStack_54);
  *(int *)(param_1 + 0x3384) = *(int *)(param_1 + 0x3384) + 1;
  *(undefined1 *)(param_1 + 0x333d) = 1;
  if ((((((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) &&
       (printk("%s%sRTW: [RF] \n\n\n===>%s bbsw_idx_cck_base=%d\n",&_LC0,&_LC0,
               "odm_txpowertracking_callback_thermal_meter",*(undefined1 *)(param_1 + 0x5778)),
       (*(uint *)(param_1 + 0x27c8) & 1) != 0)) &&
      ((3 < rtw_drv_log_level &&
       (printk("%s%sRTW: [RF] bbsw_idx_ofdm_base[A]=%d default_ofdm_idx=%d\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x5770),*(undefined1 *)(param_1 + 0x5779)),
       (*(uint *)(param_1 + 0x27c8) & 1) != 0)))) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] cali_info->txpowertrack_control=%d, rf->eeprom_thermal %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x333f),*(undefined1 *)(param_1 + 0x2789));
  }
  cVar2 = odm_get_rf_reg(param_1,0,local_4c,0xfc00);
  cVar3 = phydm_get_thermal_offset(param_1);
  bVar4 = cVar3 + cVar2;
  iVar14 = (int)(char)bVar4;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = phydm_get_thermal_offset(param_1);
    printk("%s%sRTW: [RF] thermal_value_temp(%d) = ther_value(%d) + pwr_trim_ther(%d)\n",&_LC0,&_LC0
           ,iVar14,cVar2,uVar5);
  }
  if (iVar14 < 0x40) {
    if (iVar14 < 0) {
      bVar4 = 0;
    }
  }
  else {
    bVar4 = 0x3f;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x10800) != 0) {
    uVar5 = odm_get_bb_reg(param_1,0xc80,0xffffffff);
    uVar6 = odm_get_bb_reg(param_1,0xcd0,0xffffffff);
    uVar7 = odm_get_bb_reg(param_1,0xcd4,0xffffffff);
    uVar8 = odm_get_bb_reg(param_1,0xab4,0x7ff);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] 0xc80 = 0x%x 0xcd0 = 0x%x 0xcd4 = 0x%x 0xab4 = 0x%x\n",&_LC0,&_LC0,uVar5
             ,uVar6,uVar7,uVar8);
    }
  }
  if (*(char *)(param_1 + 0x333f) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x2789) == -1) {
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [RF] no pg, hal_data->eeprom_thermal_meter = 0x%x\n",&_LC0,&_LC0,0xff);
    return;
  }
  if (((*(char *)(param_1 + 0x3380) != '\0') && ((*(uint *)(param_1 + 0x27c8) & 1) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] reload ofdm index for band switch\n",&_LC0,&_LC0);
  }
  bVar17 = *(byte *)(param_1 + 0x3376);
  *(byte *)(param_1 + (uint)bVar17 + 0x334e) = bVar4;
  uVar9 = bVar17 + 1;
  *(char *)(param_1 + 0x3376) = (char)uVar9;
  uVar16 = (uint)local_50;
  if ((uVar9 & 0xff) == uVar16) {
    *(undefined1 *)(param_1 + 0x3376) = 0;
  }
  if (uVar16 != 0) {
    iVar14 = 0;
    cVar2 = '\0';
    pbVar11 = (byte *)(param_1 + 0x334e);
    do {
      pbVar10 = pbVar11 + 1;
      if (*pbVar11 != 0) {
        iVar14 = iVar14 + (uint)*pbVar11;
        cVar2 = cVar2 + '\x01';
      }
      pbVar11 = pbVar10;
    } while (pbVar10 != (byte *)((uVar16 - 1 & 0xff) + 0x334f + param_1));
    if (cVar2 != '\0') {
      bVar4 = __aeabi_uidiv(iVar14);
      *(byte *)(param_1 + 0x334c) = bVar4 - *(char *)(param_1 + 0x2789);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] AVG Thermal Meter = 0x%X, EFUSE Thermal base = 0x%X\n",&_LC0,&_LC0,
               bVar4,*(char *)(param_1 + 0x2789));
      }
    }
  }
  bVar17 = *(byte *)(param_1 + 0x3345);
  if (bVar17 < bVar4) {
    cVar2 = bVar4 - bVar17;
  }
  else {
    cVar2 = bVar17 - bVar4;
  }
  bVar17 = *(byte *)(param_1 + 0x334a);
  if (bVar17 < bVar4) {
    bVar17 = bVar4 - bVar17;
  }
  else {
    bVar17 = bVar17 - bVar4;
  }
  bVar15 = *(byte *)(param_1 + 0x334b);
  if (bVar15 < bVar4) {
    bVar15 = bVar4 - bVar15;
  }
  else {
    bVar15 = bVar15 - bVar4;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] (delta, delta_lck, delta_iqk) = (%d, %d, %d)\n",&_LC0,&_LC0,cVar2,bVar17,
           bVar15);
  }
  if (((**(char **)(param_1 + 0x1120) == '\0') && (*(char *)(param_1 + 0x5a12) == '\0')) &&
     (local_52 <= bVar17)) {
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] delta_lck(%d) >= threshold_iqk(%d)\n",&_LC0,&_LC0,bVar17,local_52);
    }
    *(byte *)(param_1 + 0x334a) = bVar4;
    if (((*(uint *)(param_1 + 0x50) & 0xa4) != 0) || (local_40 == (code *)0x0)) goto LAB_000f43a8;
    (*local_40)(param_1);
    if ((*(uint *)(param_1 + 0x27c8) & 1) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [RF] do pwrtrk lck\n",&_LC0,&_LC0);
        goto LAB_000f43a8;
      }
      if (cVar2 == '\0') goto LAB_000f43ca;
      if (*(char *)(param_1 + 0x333f) != '\0') goto LAB_000f4470;
      goto LAB_000f43ba;
    }
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x333f) == '\0')) goto LAB_000f43ca;
LAB_000f4470:
    bVar17 = *(byte *)(param_1 + 0x2789);
    if (bVar17 < bVar4) {
      bVar17 = bVar4 - bVar17;
    }
    else {
      bVar17 = bVar17 - bVar4;
    }
    if (0x1c < bVar17) {
      bVar17 = 0x1d;
    }
    odm_get_tracking_table(param_1,bVar4,bVar17);
    if (local_4f != 0) {
      bVar17 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] \n[path-%d] Calculate pwr_idx_offset\n",&_LC0,&_LC0,bVar17);
        }
        iVar14 = param_1 + 0x3328 + (uint)bVar17;
        cVar2 = *(char *)(iVar14 + 0x6a);
        cVar3 = *(char *)(iVar14 + 0x6e);
        if ((int)cVar2 == (int)cVar3) {
          iVar14 = 0;
        }
        else {
          iVar14 = (int)(char)(cVar2 - cVar3);
        }
        *(char *)(param_1 + 0x3328 + (uint)bVar17 + 0x66) = (char)iVar14;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] path-%d pwridx_diff%d=pwr_idx%d - last_idx%d\n",&_LC0,&_LC0,
                 (uint)bVar17,iVar14,(int)cVar2,(int)cVar3);
        }
        bVar17 = bVar17 + 1;
      } while (bVar17 < local_4f);
    }
  }
  else {
LAB_000f43a8:
    if ((cVar2 != '\0') && (*(char *)(param_1 + 0x333f) != '\0')) goto LAB_000f4470;
    if ((*(uint *)(param_1 + 0x27c8) & 1) != 0) {
LAB_000f43ba:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [RF] Thermal is unchanged thermal=%d last_thermal=%d\n",&_LC0,&_LC0,bVar4,
               *(undefined1 *)(param_1 + 0x3345));
      }
    }
LAB_000f43ca:
    if (local_4f != 0) {
      puVar13 = (undefined1 *)(param_1 + 0x338e);
      do {
        puVar12 = puVar13 + 1;
        *puVar13 = 0;
        puVar13 = puVar12;
      } while (puVar12 != (undefined1 *)((byte)(local_4f - 1) + 0x338f + param_1));
    }
  }
  if ((*(uint *)(param_1 + 0x50) & 0x20) == 0) {
    if ((*(short *)(param_1 + 0x338e) != 0) || (*(short *)(param_1 + 0x3390) != 0)) {
      bVar17 = *(byte *)(param_1 + 0x2789);
      if (bVar17 < bVar4) {
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] Temperature(%d) higher than PG value(%d)\n",&_LC0,&_LC0,bVar4,bVar17
                );
        }
        odm_pwrtrk_method(param_1);
      }
      else {
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] Temperature(%d) lower than PG value(%d)\n",&_LC0,&_LC0,bVar4,bVar17)
          ;
        }
        odm_pwrtrk_method(param_1);
      }
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] cali_info->thermal_value = %d thermal_value= %d\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x3345),bVar4);
      }
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
      if (cVar1 == '\0') goto LAB_000f45bc;
      if (cVar1 != '\x01') goto LAB_000f4a06;
    }
    else {
      if (rtw_drv_log_level < 4) {
        if (cVar1 == '\0') goto LAB_000f45bc;
        if (cVar1 != '\x01') goto LAB_000f4a06;
      }
      else {
        printk("%s%sRTW: [RF] power_tracking_type=%d\n",&_LC0,&_LC0,cVar1);
        if (cVar1 == '\0') {
          if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] ***Enter PwrTrk MIX_MODE***\n",&_LC0,&_LC0);
          }
LAB_000f45bc:
          if (local_4f != 0) {
            bVar17 = 0;
            do {
              (*local_48)(param_1,2,bVar17,0);
              bVar17 = bVar17 + 1;
            } while (bVar17 < local_4f);
          }
          goto LAB_000f45ea;
        }
        if (cVar1 != '\x01') {
LAB_000f4a06:
          if (cVar1 == '\x02') {
            if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [RF] ***Enter PwrTrk MIX(5G) TSSI(2G)MODE***\n",&_LC0,&_LC0);
            }
            if (local_4f != 0) {
              bVar17 = 0;
              do {
                (*local_48)(param_1,5,bVar17,0);
                bVar17 = bVar17 + 1;
              } while (bVar17 < local_4f);
            }
          }
          else if (cVar1 == '\x03') {
            if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [RF] ***Enter PwrTrk TSSI MODE***\n",&_LC0,&_LC0);
            }
            if (local_4f != 0) {
              bVar17 = 0;
              do {
                (*local_48)(param_1,3,bVar17,0);
                bVar17 = bVar17 + 1;
              } while (bVar17 < local_4f);
            }
          }
          goto LAB_000f45ea;
        }
        if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f4430;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [RF] ***Enter PwrTrk MIX(2G) TSSI(5G) MODE***\n",&_LC0,&_LC0);
      }
    }
LAB_000f4430:
    if (local_4f != 0) {
      bVar17 = 0;
      do {
        (*local_48)(param_1,4,bVar17,0);
        bVar17 = bVar17 + 1;
      } while (bVar17 < local_4f);
    }
  }
LAB_000f45ea:
  *(byte *)(param_1 + 0x3345) = bVar4;
  if ((*(uint *)(param_1 + 0x50) & 0x30900) == 0) {
LAB_000f4956:
    if ((**(char **)(param_1 + 0x1120) == '\0') && (*(char *)(param_1 + 0x5a12) == '\0')) {
LAB_000f4688:
      if ((((*(char *)(param_1 + 0x57bc) == '\0') && (*(char *)(param_1 + 0x118c) != '\0')) &&
          ((*(uint *)(param_1 + 0x50) & 0x10) == 0)) && (local_52 <= bVar15)) {
        *(byte *)(param_1 + 0x334b) = bVar4;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] delta_iqk(%d) >= threshold_iqk(%d)\n",&_LC0,&_LC0,bVar15,local_52);
        }
        (*local_44)(param_1,bVar15,bVar4,8);
        if (((*(uint *)(param_1 + 0x27c8) & 1) == 0) || (rtw_drv_log_level < 4)) goto LAB_000f498a;
        printk("%s%sRTW: [RF] do pwrtrk iqk\n",&_LC0,&_LC0);
      }
    }
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f498a;
  }
  else {
    if (((*(char *)(param_1 + 0x339d) != '\0') && (*(char *)(param_1 + 0x333f) != '\0')) &&
       (bVar17 = *(byte *)(param_1 + 0x2789), bVar17 != 0xff)) {
      if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
        if (bVar17 < bVar4) goto LAB_000f4646;
LAB_000f491c:
        (*local_2c)(param_1);
      }
      else {
        if (rtw_drv_log_level < 4) {
          if (bVar4 <= bVar17) goto LAB_000f490e;
        }
        else {
          printk("%s%sRTW: [RF] **********Enter Xtal Tracking**********\n",&_LC0,&_LC0);
          bVar17 = *(byte *)(param_1 + 0x2789);
          if (bVar4 <= bVar17) {
            if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f491c;
LAB_000f490e:
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [RF] Temperature(%d) lower than PG (%d)\n",&_LC0,&_LC0,bVar4,bVar17);
            }
            goto LAB_000f491c;
          }
          if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] Temperature(%d) higher than PG (%d)\n",&_LC0,&_LC0,bVar4,bVar17);
          }
        }
LAB_000f4646:
        (*local_2c)(param_1);
      }
    }
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
      if ((**(char **)(param_1 + 0x1120) != '\0') || (*(char *)(param_1 + 0x5a12) != '\0'))
      goto LAB_000f498a;
      goto LAB_000f4688;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] **********End Xtal Tracking**********\n",&_LC0,&_LC0);
      goto LAB_000f4956;
    }
    if (**(char **)(param_1 + 0x1120) != '\0') goto LAB_000f498a;
    if (*(char *)(param_1 + 0x5a12) == '\0') goto LAB_000f4688;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [RF] <===%s\n",&_LC0,&_LC0,"odm_txpowertracking_callback_thermal_meter");
  }
LAB_000f498a:
  *(undefined1 *)(param_1 + 0x333c) = 0;
  return;
}
