// 功能：实现 rtw_priv_get：查询、读取或获取所需数据；调用 printk、ATOMIC_READ、rtw_msleep_os、mutex_lock_interruptible、rtw_mp_write_reg，使用字符串 "%s%sRTW: %s fail =>(padapter->bup == _FALSE …"，并访问全局量 DAT_00000004，按多分支选择处理路径。
// 名称：rtw_priv_get
// 地址：0x71154
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_priv_get(int param_1,int param_2,uint *param_3,char **param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ushort uVar8;
  char *pcVar9;
  uint uVar10;
  char **ppcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char **ppcVar15;
  uint uVar16;
  char **ppcVar17;
  char *pcVar18;
  char **ppcVar19;
  char **ppcVar20;
  char **local_80;
  char **local_7c;
  int local_78;
  char **local_74;
  char **local_70;
  int local_6c;
  char **local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  char **local_58;
  char **local_54;
  char *local_50;
  char *local_4c;
  undefined2 *local_48;
  char *local_44;
  ushort local_40;
  ushort local_3e;
  char **local_3c;
  undefined1 auStack_38 [4];
  char *local_34;
  char **local_30;
  char **local_2c;

  uVar8 = *(ushort *)((int)param_3 + 6);
  iVar14 = *(int *)(param_1 + 0x480);
  pcVar18 = *(char **)(iVar14 + 0x44f0);
  local_78 = param_2;
  if (*(int *)(iVar14 + 0x4654) == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xffffff9c;
    }
    printk("%s%sRTW:  %s fail =>(padapter->bup == _FALSE )\n",&_LC2,&_LC2,"rtw_priv_get");
    return 0xffffff9c;
  }
  iVar2 = ATOMIC_READ(*(int *)(iVar14 + 0x14) + 4);
  if ((iVar2 == 1) || (iVar14 = ATOMIC_READ(*(int *)(iVar14 + 0x14) + 8), iVar14 == 1)) {
    if (rtw_drv_log_level < 4) {
      return 0xffffff9c;
    }
    printk("%s%sRTW: %s fail =>(padapter->bSurpriseRemoved == _TRUE) || ( padapter->bDriverStopped == _TRUE)\n"
           ,&_LC2,&_LC2,"rtw_priv_get");
    return 0xffffff9c;
  }
  if (param_4 == (char **)0x0) {
    *(undefined2 *)(param_3 + 1) = 0;
    return 0xfffffffb;
  }
  if (0x36 < uVar8) {
    if (uVar8 != 0x3a) {
      return 0xfffffffb;
    }
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: get IC Type\n",&_LC2,&_LC2);
    return 0;
  }
  iVar14 = 99;
  do {
    if (pcVar18[0x9654] == '\0') {
      pcVar18[0x98aa] = '\x01';
      break;
    }
    rtw_msleep_os(10);
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  if (((uVar8 & 0xfffd) == 8) || (uVar8 == 0x33 || uVar8 == 5)) {
    pcVar18[0x98aa] = '\0';
  }
  ppcVar15 = (char **)(uint)*(ushort *)((int)param_3 + 6);
  iVar14 = *(int *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    local_80 = ppcVar15;
    printk("%s%sRTW: %s mutx in %d\n",&_LC2,&_LC2,"rtw_priv_mp_get");
  }
  mutex_lock_interruptible(*(int *)(iVar14 + 0x14) + 0xb8);
  switch(ppcVar15) {
  case (char **)0x1:
    rtw_mp_write_reg(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x2:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get  READ_REG\n",&_LC2,&_LC2);
    }
    rtw_mp_read_reg(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x3:
    rtw_mp_write_rf(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x4:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get  READ_RF\n",&_LC2,&_LC2);
    }
    rtw_mp_read_rf(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x5:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_start\n",&_LC2,&_LC2);
    }
    rtw_mp_start(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x6:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_stop\n",&_LC2,&_LC2);
    }
    rtw_mp_stop(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x7:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_rate\n",&_LC2,&_LC2);
    }
    rtw_mp_rate(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x8:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_channel\n",&_LC2,&_LC2);
    }
    rtw_mp_channel(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x9:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_ch_offset\n",&_LC2,&_LC2);
    }
    rtw_mp_ch_offset(param_1,local_78,param_3,param_4);
    break;
  case (char **)0xa:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_bandwidth\n",&_LC2,&_LC2);
    }
    rtw_mp_bandwidth(param_1,local_78,param_3,param_4);
    break;
  case (char **)0xb:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_TXPOWER\n",&_LC2,&_LC2);
    }
    rtw_mp_txpower(param_1,local_78,param_3,param_4);
    break;
  case (char **)0xc:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_ANT_TX\n",&_LC2,&_LC2);
    }
    rtw_mp_ant_tx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0xd:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_ANT_RX\n",&_LC2,&_LC2);
    }
    rtw_mp_ant_rx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0xe:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_CTX\n",&_LC2,&_LC2);
    }
    rtw_mp_ctx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0xf:
    rtw_mp_trx_query(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x10:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_ARX\n",&_LC2,&_LC2);
    }
    rtw_mp_arx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x11:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_PSD\n",&_LC2,&_LC2);
    }
    rtw_mp_psd(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x12:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_PWRTRK\n",&_LC2,&_LC2);
    }
    rtw_mp_pwrtrk(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x13:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_THER\n",&_LC2,&_LC2);
    }
    rtw_mp_thermal(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x15:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: efuse get EFUSE_GET\n",&_LC2,&_LC2);
    }
    FUN_0006f88c(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x16:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case efuse set\n",&_LC2,&_LC2);
    }
    local_34 = (char *)0x0;
    local_30 = (char **)0x0;
    local_2c = (char **)0x0;
    local_40 = 0;
    local_78 = *(int *)(param_1 + 0x480);
    iVar2 = *(int *)(local_78 + 0x14);
    local_74 = *(char ***)(local_78 + 0x44f0);
    uVar6 = *param_3;
    uVar16 = (uint)(ushort)param_3[1];
    uVar10 = *(uint *)(((uint)&local_80 & 0xffffe000) + 8);
    if (!CARRY4(uVar6,uVar16) && uVar6 + uVar16 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      uVar6 = arm_copy_from_user(param_4,uVar6,uVar16);
    }
    else {
      uVar6 = uVar16;
    }
    if (uVar6 != 0) {
      __memzero((char *)((int)param_4 + (uVar16 - uVar6)),uVar6);
      break;
    }
    *(char *)((int)param_4 + (uint)(ushort)param_3[1]) = '\0';
    local_80 = (char **)0x0;
    EFUSE_GetEfuseDefinition(local_78,0,4,&local_3e);
    local_70 = (char **)_rtw_zmalloc(0x400);
    if (local_70 == (char **)0x0) {
      local_60 = 0xb;
      local_64 = 3;
      local_6c = 0;
      local_68 = (char **)0x0;
    }
    else {
      local_5c = _rtw_malloc(0x400);
      if (local_5c == 0) {
        local_60 = 0xb;
        local_64 = 3;
        local_6c = 0;
        local_68 = (char **)0x0;
      }
      else {
        local_6c = _rtw_malloc(local_3e);
        if (local_6c == 0) {
          local_60 = 0xb;
          local_64 = 3;
          local_68 = (char **)0x0;
        }
        else {
          local_68 = (char **)_rtw_malloc(0x200);
          iVar5 = local_78;
          if (local_68 == (char **)0x0) {
            local_60 = 0xb;
            local_64 = 3;
          }
          else {
            local_60 = (uint)*(byte *)(iVar2 + 0xc20);
            rtw_pm_set_lps(local_78,0);
            local_64 = (uint)*(byte *)(iVar2 + 0xc08);
            rtw_pm_set_ips(iVar5,0);
            local_3c = param_4;
            if (3 < rtw_drv_log_level) {
              local_80 = param_4;
              printk("%s%sRTW: %s: in=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
            }
            local_58 = &local_34;
            for (uVar6 = 0; pcVar3 = strsep((char **)&local_3c,","), pcVar7 = local_34,
                uVar6 < 3 && pcVar3 != (char *)0x0; uVar6 = uVar6 + 1) {
              *local_58 = pcVar3;
              local_58 = local_58 + 1;
            }
            iVar2 = strcmp(local_34,"wmap");
            ppcVar20 = local_2c;
            if (iVar2 == 0) {
              if ((local_30 != (char **)0x0) && (local_2c != (char **)0x0)) {
                uVar6 = simple_strtoul(local_30,auStack_38,0x10);
                sVar4 = strlen((char *)ppcVar20);
                if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                  ppcVar17 = (char **)(uVar6 & 0xfff);
                  ppcVar19 = (char **)((sVar4 & 0xffff) >> 1);
                  if (((3 < rtw_drv_log_level) &&
                      (local_80 = ppcVar17,
                      printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                      3 < rtw_drv_log_level)) &&
                     (local_80 = ppcVar19,
                     printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                     3 < rtw_drv_log_level)) {
                    local_80 = ppcVar20;
                    printk("%s%sRTW: %s: map data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                  }
                  local_74 = local_70;
                  local_58 = (char **)((int)local_70 + (int)ppcVar19);
                  do {
                    cVar1 = key_2char2num(*(undefined1 *)ppcVar20,*(undefined1 *)((int)ppcVar20 + 1)
                                         );
                    ppcVar11 = (char **)((int)local_74 + 1);
                    *(char *)local_74 = cVar1;
                    ppcVar20 = (char **)((int)ppcVar20 + 2);
                    local_74 = ppcVar11;
                  } while (ppcVar11 != local_58);
                  local_80 = (char **)0x0;
                  EFUSE_GetEfuseDefinition(local_78,0,4,&local_40);
                  if ((char *)(uint)local_40 < (char *)((int)ppcVar17 + (int)ppcVar19)) {
                    if (3 < rtw_drv_log_level) {
                      local_80 = ppcVar17;
                      local_7c = ppcVar19;
                      printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                             "rtw_mp_efuse_set");
                    }
                  }
                  else {
                    iVar2 = rtw_efuse_map_write(local_78,ppcVar17,ppcVar19,local_70);
                    if (iVar2 == 0) {
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: %s: rtw_efuse_map_write error!!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_set");
                      }
                    }
                    else {
                      *(char *)param_4 = '\0';
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: %s: after rtw_efuse_map_write to _rtw_memcmp\n",&_LC2,&_LC2
                               ,"rtw_mp_efuse_set");
                      }
                      iVar2 = rtw_efuse_mask_map_read(local_78,ppcVar17,ppcVar19,local_6c);
                      if (iVar2 == 1) {
                        iVar2 = _rtw_memcmp(local_6c,local_70,ppcVar19);
                        if (iVar2 == 0) {
                          *param_4 = (char *)0x69466957;
                          param_4[1] = (char *)0x69727720;
                          param_4[2] = (char *)0x6d206574;
                          param_4[3] = (char *)0x63207061;
                          param_4[4] = (char *)0x61706d6f;
                          param_4[5] = (char *)0x46206572;
                          param_4[6] = (char *)0xa4c4941;
                          *(char *)(param_4 + 7) = '\0';
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: WiFi write map compare Fail\n",&_LC2,&_LC2,
                                   "rtw_mp_efuse_set");
                          }
                        }
                        else {
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: WiFi write map afterf compare success\n",&_LC2,
                                   &_LC2,"rtw_mp_efuse_set");
                          }
                          *param_4 = (char *)0x69466957;
                          param_4[1] = (char *)0x69727720;
                          param_4[2] = (char *)0x6d206574;
                          param_4[3] = (char *)0x63207061;
                          param_4[4] = (char *)0x61706d6f;
                          param_4[5] = (char *)0x4f206572;
                          *(undefined2 *)(param_4 + 6) = 0xa4b;
                          *(char *)((int)param_4 + 0x1a) = '\0';
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar2 = strcmp(pcVar7,"wraw");
              ppcVar20 = local_2c;
              if (iVar2 == 0) {
                if ((local_30 != (char **)0x0) && (local_2c != (char **)0x0)) {
                  uVar6 = simple_strtoul(local_30,auStack_38,0x10);
                  sVar4 = strlen((char *)ppcVar20);
                  if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                    local_74 = (char **)(uVar6 & 0xfff);
                    ppcVar17 = (char **)((sVar4 & 0xffff) >> 1);
                    if (((3 < rtw_drv_log_level) &&
                        (local_80 = local_74,
                        printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                        3 < rtw_drv_log_level)) &&
                       (local_80 = ppcVar17,
                       printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                       3 < rtw_drv_log_level)) {
                      local_80 = ppcVar20;
                      printk("%s%sRTW: %s: raw data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                    }
                    local_58 = (char **)((int)local_68 + (int)ppcVar17);
                    ppcVar19 = local_68;
                    do {
                      cVar1 = key_2char2num(*(undefined1 *)ppcVar20,
                                            *(undefined1 *)((int)ppcVar20 + 1));
                      ppcVar11 = (char **)((int)ppcVar19 + 1);
                      *(char *)ppcVar19 = cVar1;
                      ppcVar19 = ppcVar11;
                      ppcVar20 = (char **)((int)ppcVar20 + 2);
                    } while (local_58 != ppcVar11);
                    local_80 = local_68;
                    iVar2 = rtw_efuse_access(local_78,1,local_74,ppcVar17);
                    if ((iVar2 == 0) && (3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s: rtw_efuse_access error!!\n",&_LC2,&_LC2,
                             "rtw_mp_efuse_set");
                    }
                  }
                }
              }
              else {
                iVar2 = strcmp(pcVar7,"btwraw");
                ppcVar17 = local_2c;
                ppcVar20 = (char **)0x0;
                if (iVar2 == 0) {
                  if ((local_30 != (char **)0x0) && (local_2c != (char **)0x0)) {
                    local_74 = (char **)simple_strtoul(local_30,auStack_38,0x10);
                    sVar4 = strlen((char *)ppcVar17);
                    if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                      local_74 = (char **)((uint)local_74 & 0xfff);
                      ppcVar19 = (char **)((sVar4 & 0xffff) >> 1);
                      if (((3 < rtw_drv_log_level) &&
                          (local_80 = local_74,
                          printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                          3 < rtw_drv_log_level)) &&
                         (local_80 = ppcVar19,
                         printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                         3 < rtw_drv_log_level)) {
                        local_80 = ppcVar17;
                        printk("%s%sRTW: %s: raw data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                      }
                      for (; ppcVar20 < ppcVar19; ppcVar20 = (char **)((int)ppcVar20 + 1)) {
                        cVar1 = key_2char2num(*(undefined1 *)ppcVar17,
                                              *(undefined1 *)((int)ppcVar17 + 1));
                        *(char *)((int)local_68 + (int)ppcVar20) = cVar1;
                        ppcVar17 = (char **)((int)ppcVar17 + 2);
                      }
                      local_80 = local_68;
                      iVar2 = rtw_efuse_bt_access(local_78,1,local_74,ppcVar19);
                      if ((iVar2 == 0) && (3 < rtw_drv_log_level)) {
                        printk("%s%sRTW: %s: rtw_efuse_access error!!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_set");
                      }
                    }
                  }
                }
                else {
                  iVar5 = strcmp(pcVar7,"mac");
                  ppcVar17 = local_30;
                  iVar2 = local_78;
                  if (iVar5 == 0) {
                    if ((local_30 != (char **)0x0) &&
                       (iVar5 = hal_efuse_macaddr_offset(local_78), iVar5 != -1)) {
                      local_74 = (char **)hal_efuse_macaddr_offset(iVar2);
                      sVar4 = strlen((char *)ppcVar17);
                      uVar6 = sVar4 & 0xffff;
                      if (((sVar4 & 1) == 0) && (1 < uVar6)) {
                        if (uVar6 < 0xe) {
                          ppcVar19 = (char **)(uVar6 >> 1);
                          if (3 < rtw_drv_log_level) {
                            local_80 = (char **)((uint)local_74 & 0xffff);
                            printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                            if ((3 < rtw_drv_log_level) &&
                               (local_80 = ppcVar19,
                               printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                               3 < rtw_drv_log_level)) {
                              local_80 = ppcVar17;
                              printk("%s%sRTW: %s: MAC address=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set")
                              ;
                            }
                          }
                          for (; ppcVar20 < ppcVar19; ppcVar20 = (char **)((int)ppcVar20 + 1)) {
                            cVar1 = key_2char2num(*(undefined1 *)ppcVar17,
                                                  *(undefined1 *)((int)ppcVar17 + 1));
                            *(char *)((int)local_70 + (int)ppcVar20) = cVar1;
                            ppcVar17 = (char **)((int)ppcVar17 + 2);
                          }
                          local_80 = (char **)0x0;
                          EFUSE_GetEfuseDefinition(local_78,0,4,&local_40);
                          if ((char *)(uint)local_40 <
                              (char *)((int)ppcVar19 + ((uint)local_74 & 0xffff))) {
                            if (3 < rtw_drv_log_level) {
                              local_80 = (char **)((uint)local_74 & 0xffff);
                              local_7c = ppcVar19;
                              printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,
                                     &_LC2,"rtw_mp_efuse_set");
                            }
                          }
                          else {
                            iVar2 = rtw_efuse_map_write(local_78,(uint)local_74 & 0xffff,ppcVar19,
                                                        local_70);
                            if ((iVar2 == 0) && (3 < rtw_drv_log_level)) {
                              printk("%s%sRTW: %s: rtw_efuse_map_write error!!\n",&_LC2,&_LC2,
                                     "rtw_mp_efuse_set");
                            }
                          }
                        }
                        else if (3 < rtw_drv_log_level) {
                          local_80 = ppcVar17;
                          printk("%s%sRTW: %s: error data for mac addr=\"%s\"\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_set");
                        }
                      }
                    }
                  }
                  else {
                    iVar2 = strcmp(pcVar7,"vidpid");
                    ppcVar17 = local_30;
                    if (iVar2 == 0) {
                      if (local_30 != (char **)0x0) {
                        sVar4 = strlen((char *)local_30);
                        if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                          ppcVar19 = (char **)((sVar4 & 0xffff) >> 1);
                          if (3 < rtw_drv_log_level) {
                            local_80 = (char **)0xff;
                            printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                            if ((3 < rtw_drv_log_level) &&
                               (local_80 = ppcVar19,
                               printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                               3 < rtw_drv_log_level)) {
                              local_80 = ppcVar17;
                              printk("%s%sRTW: %s: VID/PID=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                            }
                          }
                          for (; ppcVar20 < ppcVar19; ppcVar20 = (char **)((int)ppcVar20 + 1)) {
                            cVar1 = key_2char2num(*(undefined1 *)ppcVar17,
                                                  *(undefined1 *)((int)ppcVar17 + 1));
                            *(char *)((int)local_70 + (int)ppcVar20) = cVar1;
                            ppcVar17 = (char **)((int)ppcVar17 + 2);
                          }
                          local_80 = (char **)0x0;
                          EFUSE_GetEfuseDefinition(local_78,0,4,&local_40);
                          if ((char *)(uint)local_40 < (char *)((int)ppcVar19 + 0xff)) {
                            if (3 < rtw_drv_log_level) {
                              local_80 = (char **)0xff;
                              local_7c = ppcVar19;
                              printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,
                                     &_LC2,"rtw_mp_efuse_set");
                            }
                          }
                          else {
                            iVar2 = rtw_efuse_map_write(local_78,0xff,ppcVar19,local_70);
                            if ((iVar2 == 0) && (3 < rtw_drv_log_level)) {
                              printk("%s%sRTW: %s: rtw_efuse_map_write error!!\n",&_LC2,&_LC2,
                                     "rtw_mp_efuse_set");
                            }
                          }
                        }
                      }
                    }
                    else {
                      iVar2 = strcmp(pcVar7,"wldumpfake");
                      if (iVar2 == 0) {
                        uVar8 = local_3e;
                        if (0x3ff < local_3e) {
                          uVar8 = 0x400;
                        }
                        iVar2 = rtw_efuse_mask_map_read(local_78,0,uVar8,local_74 + 0x331);
                        if (iVar2 == 1) {
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: WiFi hw efuse dump to Fake map success\n",&_LC2,
                                   &_LC2,"rtw_mp_efuse_set");
                          }
                        }
                        else if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: %s: WiFi hw efuse dump to Fake map Fail\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_set");
                        }
                      }
                      else {
                        iVar5 = strcmp(pcVar7,"btwmap");
                        iVar2 = local_78;
                        if (iVar5 == 0) {
                          _rtw_write8(local_78,0xa3,5);
                          ppcVar20 = (char **)_rtw_read8(iVar2,0xa0);
                          if (3 < rtw_drv_log_level) {
                            local_80 = ppcVar20;
                            printk("%s%sRTW: %s: btwmap before read 0xa0 BT Status =0x%x\n",&_LC2,
                                   &_LC2,"rtw_mp_efuse_set");
                          }
                          ppcVar17 = local_2c;
                          if (ppcVar20 == (char **)&DAT_00000004) {
                            if ((local_30 != (char **)0x0) && (local_2c != (char **)0x0)) {
                              local_74 = (char **)simple_strtoul(local_30,auStack_38,0x10);
                              sVar4 = strlen((char *)ppcVar17);
                              if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                                local_74 = (char **)((uint)local_74 & 0xfff);
                                ppcVar20 = (char **)((sVar4 & 0xffff) >> 1);
                                if (((3 < rtw_drv_log_level) &&
                                    (local_80 = local_74,
                                    printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"
                                          ), 3 < rtw_drv_log_level)) &&
                                   (local_80 = ppcVar20,
                                   printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                                   3 < rtw_drv_log_level)) {
                                  local_80 = ppcVar17;
                                  printk("%s%sRTW: %s: BT data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set")
                                  ;
                                }
                                local_58 = ppcVar20;
                                for (ppcVar19 = (char **)0x0; ppcVar19 < ppcVar20;
                                    ppcVar19 = (char **)((int)ppcVar19 + 1)) {
                                  cVar1 = key_2char2num(*(undefined1 *)ppcVar17,
                                                        *(undefined1 *)((int)ppcVar17 + 1));
                                  *(char *)((int)local_70 + (int)ppcVar19) = cVar1;
                                  ppcVar17 = (char **)((int)ppcVar17 + 2);
                                }
                                iVar2 = rtw_BT_efuse_map_write(local_78,local_74,ppcVar20,local_70);
                                if (iVar2 == 0) {
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: rtw_BT_efuse_map_write error!!\n",&_LC2,
                                           &_LC2,"rtw_mp_efuse_set");
                                  }
                                  *param_4 = (char *)0x77205442;
                                  param_4[1] = (char *)0x65746972;
                                  param_4[2] = (char *)0x49414620;
                                  param_4[3] = (char *)0x2121204c;
                                  *(undefined2 *)(param_4 + 4) = 0xa21;
                                  *(char *)((int)param_4 + 0x12) = '\0';
                                }
                                else {
                                  *(char *)param_4 = '\0';
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: after rtw_BT_efuse_map_write to _rtw_memcmp\n"
                                           ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                  }
                                  iVar2 = rtw_BT_efuse_map_read(local_78,local_74,ppcVar20,local_5c)
                                  ;
                                  if (iVar2 == 1) {
                                    iVar2 = _rtw_memcmp(local_5c,local_70,local_58);
                                    if (iVar2 == 0) {
                                      *param_4 = (char *)0x77205442;
                                      param_4[1] = (char *)0x65746972;
                                      param_4[2] = (char *)0x70616d20;
                                      param_4[3] = (char *)0x6d6f6320;
                                      param_4[4] = (char *)0x65726170;
                                      param_4[5] = (char *)0x49414620;
                                      *(undefined2 *)(param_4 + 6) = 0x4c;
                                      if (3 < rtw_drv_log_level) {
                                        local_80 = (char **)&DAT_00000004;
                                        printk("%s%sRTW: %s: BT write map compare FAIL BTStatus=0x%x\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                    }
                                    else {
                                      if (3 < rtw_drv_log_level) {
                                        local_80 = (char **)&DAT_00000004;
                                        printk("%s%sRTW: %s: BT write map compare OK BTStatus=0x%x\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                      *param_4 = (char *)0x77205442;
                                      param_4[1] = (char *)0x65746972;
                                      param_4[2] = (char *)0x70616d20;
                                      param_4[3] = (char *)0x6d6f6320;
                                      param_4[4] = (char *)0x65726170;
                                      param_4[5] = (char *)0x4b4f20;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else {
                            pcVar7 = "BT Status not Active ,can\'t do Write\n";
                            ppcVar20 = param_4;
                            do {
                              ppcVar17 = ppcVar20;
                              pcVar9 = pcVar7;
                              pcVar7 = *(char **)(pcVar9 + 4);
                              pcVar3 = *(char **)(pcVar9 + 8);
                              pcVar12 = *(char **)(pcVar9 + 0xc);
                              *ppcVar17 = *(char **)pcVar9;
                              ppcVar17[1] = pcVar7;
                              ppcVar17[2] = pcVar3;
                              ppcVar17[3] = pcVar12;
                              pcVar7 = pcVar9 + 0x10;
                              ppcVar20 = ppcVar17 + 4;
                            } while (pcVar9 + 0x10 != "rite\n");
                            ppcVar17[4] = (char *)0x65746972;
                            *(undefined2 *)(ppcVar17 + 5) = *(undefined2 *)(pcVar9 + 0x14);
                          }
                        }
                        else {
                          iVar2 = strcmp(pcVar7,"btwfake");
                          ppcVar20 = local_2c;
                          if (iVar2 == 0) {
                            if ((local_30 != (char **)0x0) && (local_2c != (char **)0x0)) {
                              if (*(char *)(local_78 + 0x35a6) == '\x01') {
                                uVar6 = simple_strtoul(local_30,auStack_38,0x10);
                                sVar4 = strlen((char *)ppcVar20);
                                if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                                  local_58 = (char **)((sVar4 & 0xffff) >> 1);
                                  if ((3 < rtw_drv_log_level) &&
                                     (local_80 = (char **)(uVar6 & 0xfff),
                                     printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                            "rtw_mp_efuse_set"), 3 < rtw_drv_log_level)) {
                                    local_80 = local_58;
                                    printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                                    if (3 < rtw_drv_log_level) {
                                      local_80 = ppcVar20;
                                      printk("%s%sRTW: %s: BT tmp data=%s\n",&_LC2,&_LC2,
                                             "rtw_mp_efuse_set");
                                    }
                                  }
                                  pcVar7 = (char *)((int)local_74 +
                                                   (int)((char **)(uVar6 & 0xfff) + 0xd34));
                                  for (ppcVar17 = (char **)0x0; ppcVar17 < local_58;
                                      ppcVar17 = (char **)((int)ppcVar17 + 1)) {
                                    cVar1 = key_2char2num(*(undefined1 *)ppcVar20,
                                                          *(undefined1 *)((int)ppcVar20 + 1));
                                    *pcVar7 = cVar1;
                                    pcVar7 = pcVar7 + 1;
                                    ppcVar20 = (char **)((int)ppcVar20 + 2);
                                  }
                                }
                              }
                              else {
                                if (3 < rtw_drv_log_level) {
                                  printk("%s%sRTW: %s: btwfake not to be exec, please first to mp_start\n"
                                         ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                }
                                pcVar7 =
                                "Error, btwfake cant to be exec, please first to mp_start !!!!\n";
                                ppcVar20 = param_4;
                                do {
                                  ppcVar17 = ppcVar20;
                                  pcVar9 = pcVar7;
                                  pcVar7 = *(char **)(pcVar9 + 4);
                                  pcVar3 = *(char **)(pcVar9 + 8);
                                  pcVar12 = *(char **)(pcVar9 + 0xc);
                                  *ppcVar17 = *(char **)pcVar9;
                                  ppcVar17[1] = pcVar7;
                                  ppcVar17[2] = pcVar3;
                                  ppcVar17[3] = pcVar12;
                                  pcVar7 = pcVar9 + 0x10;
                                  ppcVar20 = ppcVar17 + 4;
                                } while (pcVar9 + 0x10 != "mp_start !!!!\n");
                                pcVar7 = *(char **)(pcVar9 + 0x14);
                                pcVar3 = *(char **)(pcVar9 + 0x18);
                                ppcVar17[4] = (char *)0x735f706d;
                                ppcVar17[5] = pcVar7;
                                ppcVar17[6] = pcVar3;
                                cVar1 = pcVar9[0x1e];
                                *(undefined2 *)(ppcVar17 + 7) = *(undefined2 *)(pcVar9 + 0x1c);
                                *(char *)((int)ppcVar17 + 0x1e) = cVar1;
                              }
                            }
                          }
                          else {
                            iVar2 = strcmp(pcVar7,"btdumpfake");
                            if (iVar2 == 0) {
                              iVar2 = rtw_BT_efuse_map_read(local_78,0,0x400,local_74 + 0xd34);
                              if (iVar2 == 1) {
                                if (3 < rtw_drv_log_level) {
                                  printk("%s%sRTW: %s: BT read all map success\n",&_LC2,&_LC2,
                                         "rtw_mp_efuse_set");
                                }
                              }
                              else if (3 < rtw_drv_log_level) {
                                printk("%s%sRTW: %s: BT read all map Fail!\n",&_LC2,&_LC2,
                                       "rtw_mp_efuse_set");
                              }
                            }
                            else {
                              iVar5 = strcmp(pcVar7,"btfk2map");
                              iVar2 = local_78;
                              if (iVar5 == 0) {
                                if ((*(char *)(local_78 + 0x2f50) == '\x01') ||
                                   (*(char *)(local_78 + 0x35a5) != '\x01')) {
                                  _rtw_write8(local_78,0xa3,5);
                                  ppcVar20 = (char **)_rtw_read8(iVar2,0xa0);
                                  if (3 < rtw_drv_log_level) {
                                    local_80 = ppcVar20;
                                    printk("%s%sRTW: %s: btwmap before read 0xa0 BT Status =0x%x\n",
                                           &_LC2,&_LC2,"rtw_mp_efuse_set");
                                  }
                                  if (ppcVar20 == (char **)&DAT_00000004) {
                                    if (*(char *)(local_78 + 0x35a6) == '\x01') {
                                      local_54 = local_74 + 0xd34;
                                      iVar2 = rtw_BT_efuse_map_write(local_78,0,0x400);
                                      if (iVar2 == 0) {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: rtw_BT_efuse_map_write error!\n",
                                                 &_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                        *param_4 = (char *)0x77205442;
                                        param_4[1] = (char *)0x65746972;
                                        param_4[2] = (char *)0x49414620;
                                        param_4[3] = (char *)0x2121204c;
                                        *(undefined2 *)(param_4 + 4) = 0xa21;
                                        *(char *)((int)param_4 + 0x12) = '\0';
                                      }
                                      else {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: pEfuseHal->fakeBTEfuseModifiedMap OFFSET\tVALUE(hex)\n"
                                                 ,&_LC2,&_LC2);
                                        }
                                        ppcVar20 = local_74 + 0xd36;
                                        local_4c = "0x%02x\t";
                                        local_50 = "%02X ";
                                        local_48 = &_LC145;
                                        local_58 = (char **)0x0;
                                        local_44 = pcVar18;
                                        do {
                                          printk(local_4c,local_58);
                                          ppcVar17 = ppcVar20 + -2;
                                          do {
                                            ppcVar19 = (char **)((int)ppcVar17 + 1);
                                            printk(local_50,*(char *)ppcVar17);
                                            ppcVar17 = ppcVar19;
                                          } while (ppcVar19 != ppcVar20);
                                          printk(local_48);
                                          for (ppcVar17 = ppcVar20; ppcVar17 != ppcVar20 + 2;
                                              ppcVar17 = (char **)((int)ppcVar17 + 1)) {
                                            printk(local_50,*(char *)ppcVar17);
                                          }
                                          printk(&_LC142);
                                          pcVar18 = local_44;
                                          local_58 = local_58 + 4;
                                          ppcVar20 = ppcVar20 + 4;
                                        } while (local_58 != (char **)0x400);
                                        printk(&_LC142);
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: rtw_BT_efuse_map_read _rtw_memcmp\n",
                                                 &_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                        ppcVar20 = local_74 + 0xc34;
                                        iVar2 = rtw_BT_efuse_map_read(local_78,0,0x400,ppcVar20);
                                        if (iVar2 == 1) {
                                          iVar2 = _rtw_memcmp(local_54,ppcVar20,0x400);
                                          if (iVar2 == 0) {
                                            *param_4 = (char *)0x77205442;
                                            param_4[1] = (char *)0x65746972;
                                            param_4[2] = (char *)0x70616d20;
                                            param_4[3] = (char *)0x6d6f6320;
                                            param_4[4] = (char *)0x65726170;
                                            param_4[5] = (char *)0x49414620;
                                            *(undefined2 *)(param_4 + 6) = 0x4c;
                                            iVar2 = rtw_BT_efuse_map_write
                                                              (local_78,0,0x400,local_54);
                                            if ((iVar2 == 0) && (3 < rtw_drv_log_level)) {
                                              local_80 = (char **)0x400;
                                              printk(
                                                  "%s%sRTW: %s: rtw_BT_efuse_map_write compare error,retry = %d!\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                            }
                                            iVar2 = rtw_BT_efuse_map_read(local_78,1,0x400,ppcVar20)
                                            ;
                                            if (iVar2 == 1) {
                                              if (3 < rtw_drv_log_level) {
                                                printk(
                                                  "%s%sRTW: pEfuseHal->fakeBTEfuseInitMap OFFSET\tVALUE(hex)\n"
                                                  ,&_LC2,&_LC2);
                                              }
                                              ppcVar20 = local_74 + 0xc36;
                                              local_58 = (char **)0x143ff0;
                                              local_74 = (char **)0x143ff8;
                                              local_54 = (char **)&_LC145;
                                              local_50 = pcVar18;
                                              iVar2 = 0;
                                              do {
                                                printk(local_58,iVar2);
                                                ppcVar17 = ppcVar20 + -2;
                                                do {
                                                  ppcVar19 = (char **)((int)ppcVar17 + 1);
                                                  printk(local_74,*(char *)ppcVar17);
                                                  ppcVar17 = ppcVar19;
                                                } while (ppcVar19 != ppcVar20);
                                                printk(local_54);
                                                for (ppcVar17 = ppcVar20; ppcVar17 != ppcVar20 + 2;
                                                    ppcVar17 = (char **)((int)ppcVar17 + 1)) {
                                                  printk(local_74,*(char *)ppcVar17);
                                                }
                                                printk(&_LC142);
                                                pcVar18 = local_50;
                                                iVar2 = iVar2 + 0x10;
                                                ppcVar20 = ppcVar20 + 4;
                                              } while (iVar2 != 0x400);
                                              printk(&_LC142);
                                            }
                                            if (3 < rtw_drv_log_level) {
                                              local_80 = (char **)&DAT_00000004;
                                              printk(
                                                  "%s%sRTW: %s: BT write map afterf compare not match to write efuse try write Map again , BTStatus=0x%x\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                            }
                                          }
                                          else {
                                            *param_4 = (char *)0x77205442;
                                            param_4[1] = (char *)0x65746972;
                                            param_4[2] = (char *)0x70616d20;
                                            param_4[3] = (char *)0x6d6f6320;
                                            param_4[4] = (char *)0x65726170;
                                            param_4[5] = (char *)0x4b4f20;
                                            if (3 < rtw_drv_log_level) {
                                              local_80 = (char **)&DAT_00000004;
                                              printk(
                                                  "%s%sRTW: %s: BT write map afterf compare success BTStatus=0x%x\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      if (3 < rtw_drv_log_level) {
                                        printk("%s%sRTW: %s: btfk2map not to be exec, please first to mp_start\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                      pcVar7 =
                                      "Error, btfk2map cant to be exec, please first to mp_start !!!!\n"
                                      ;
                                      ppcVar20 = param_4;
                                      do {
                                        pcVar3 = *(char **)pcVar7;
                                        pcVar12 = *(char **)(pcVar7 + 4);
                                        pcVar9 = *(char **)(pcVar7 + 8);
                                        pcVar13 = *(char **)(pcVar7 + 0xc);
                                        pcVar7 = pcVar7 + 0x10;
                                        *ppcVar20 = pcVar3;
                                        ppcVar20[1] = pcVar12;
                                        ppcVar20[2] = pcVar9;
                                        ppcVar20[3] = pcVar13;
                                        ppcVar20 = ppcVar20 + 4;
                                      } while (pcVar7 !=
                                               "%s%sRTW: %s: rtw_BT_efuse_map_write error!\n");
                                    }
                                  }
                                  else {
                                    pcVar7 = "BT Status not Active Write FAIL\n";
                                    ppcVar20 = param_4;
                                    do {
                                      pcVar3 = *(char **)pcVar7;
                                      pcVar12 = *(char **)(pcVar7 + 4);
                                      pcVar9 = *(char **)(pcVar7 + 8);
                                      pcVar13 = *(char **)(pcVar7 + 0xc);
                                      pcVar7 = pcVar7 + 0x10;
                                      *ppcVar20 = pcVar3;
                                      ppcVar20[1] = pcVar12;
                                      ppcVar20[2] = pcVar9;
                                      ppcVar20[3] = pcVar13;
                                      ppcVar20 = ppcVar20 + 4;
                                    } while (pcVar7 != "");
                                    *(char *)ppcVar20 = '\0';
                                  }
                                }
                                else {
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: File BT eFuse mask file not to be loaded\n"
                                           ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                  }
                                  memcpy(param_4,
                                         "Not load BT eFuse mask file yet, Please advance to use [ efuse_bt_mask ], now remove the Adapter.!!!!\n"
                                         ,0x67);
                                  ATOMIC_SET(*(int *)(local_78 + 0x14) + 4,1);
                                }
                              }
                              else {
                                iVar2 = strcmp(pcVar7,"wlfk2map");
                                if (iVar2 == 0) {
                                  *(char *)param_4 = '\0';
                                  if ((*(char *)(local_78 + 0x2f4f) == '\x01') ||
                                     (*(char *)(local_78 + 0x35a4) != '\x01')) {
                                    if (*(char *)(local_78 + 0x35a6) == '\x01') {
                                      local_58 = (char **)(uint)local_3e;
                                      if ((char **)0x3ff < local_58) {
                                        local_58 = (char **)0x400;
                                      }
                                      iVar5 = rtw_efuse_map_write(local_78,0,local_58,
                                                                  local_74 + 0x331);
                                      iVar2 = local_78;
                                      if (iVar5 == 0) {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: rtw_efuse_map_write fakeEfuseModifiedMap error!\n"
                                                 ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                      }
                                      else {
                                        iVar5 = rtw_efuse_mask_map_read
                                                          (local_78,0,local_3e,local_6c);
                                        if (iVar5 == 1) {
                                          ppcVar17 = local_74 + 0x331;
                                          local_74 = (char **)(iVar2 + 0x2f4e);
                                          for (ppcVar20 = (char **)0x0; ppcVar20 < local_58;
                                              ppcVar20 = (char **)((int)ppcVar20 + 1)) {
                                            if (*(char *)local_74 == '\0') {
                                              if (*(char *)(local_78 + 0x2f4f) == '\x01') {
                                                iVar2 = rtw_file_efuse_IsMasked
                                                                  (local_78,(uint)ppcVar20 & 0xffff,
                                                                   maskfileBuffer);
                                              }
                                              else {
                                                iVar2 = efuse_IsMasked(local_78,(uint)ppcVar20 &
                                                                                0xffff);
                                              }
                                              if (iVar2 != 1) goto LAB_00072c86;
                                            }
                                            else {
LAB_00072c86:
                                              if (3 < rtw_drv_log_level) {
                                                local_7c = (char **)(uint)*(byte *)ppcVar17;
                                                local_80 = (char **)(uint)*(byte *)((int)ppcVar20 +
                                                                                   local_6c);
                                                printk(
                                                  "%s%sRTW: compare readMapWiFi[0x%02x] = %x, ModifiedMap = %x\n"
                                                  ,&_LC2,&_LC2,ppcVar20);
                                              }
                                              iVar2 = _rtw_memcmp((char *)((int)ppcVar20 + local_6c)
                                                                  ,ppcVar17,1);
                                              if (iVar2 == 0) goto LAB_00072d14;
                                            }
                                            ppcVar17 = (char **)((int)ppcVar17 + 1);
                                          }
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: %s: WiFi write map afterf compare OK\n"
                                                   ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                          }
                                          *param_4 = (char *)0x69466957;
                                          param_4[1] = (char *)0x69727720;
                                          param_4[2] = (char *)0x6d206574;
                                          param_4[3] = (char *)0x63207061;
                                          param_4[4] = (char *)0x61706d6f;
                                          param_4[5] = (char *)0x4f206572;
                                          *(undefined2 *)(param_4 + 6) = 0xa4b;
                                          *(char *)((int)param_4 + 0x1a) = '\0';
                                        }
                                        else {
LAB_00072d14:
                                          *param_4 = (char *)0x69466957;
                                          param_4[1] = (char *)0x69727720;
                                          param_4[2] = (char *)0x6d206574;
                                          param_4[3] = (char *)0x63207061;
                                          param_4[4] = (char *)0x61706d6f;
                                          param_4[5] = (char *)0x46206572;
                                          param_4[6] = (char *)0xa4c4941;
                                          *(char *)(param_4 + 7) = '\0';
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: %s: WiFi write map compare Fail\n",
                                                   &_LC2,&_LC2,"rtw_mp_efuse_set");
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      if (3 < rtw_drv_log_level) {
                                        printk("%s%sRTW: %s: wlfk2map not to be exec, please first to mp_start\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                      pcVar7 =
                                      "Error, wlfk2map cant to be exec, please first to mp_start !!!!\n"
                                      ;
                                      ppcVar20 = param_4;
                                      do {
                                        pcVar3 = *(char **)pcVar7;
                                        pcVar12 = *(char **)(pcVar7 + 4);
                                        pcVar9 = *(char **)(pcVar7 + 8);
                                        pcVar13 = *(char **)(pcVar7 + 0xc);
                                        pcVar7 = pcVar7 + 0x10;
                                        *ppcVar20 = pcVar3;
                                        ppcVar20[1] = pcVar12;
                                        ppcVar20[2] = pcVar9;
                                        ppcVar20[3] = pcVar13;
                                        ppcVar20 = ppcVar20 + 4;
                                      } while (pcVar7 !=
                                               "%s%sRTW: %s: rtw_efuse_map_write fakeEfuseModifiedMap error!\n"
                                              );
                                    }
                                  }
                                  else {
                                    if (3 < rtw_drv_log_level) {
                                      printk("%s%sRTW: %s: File eFuse mask file not to be loaded\n",
                                             &_LC2,&_LC2,"rtw_mp_efuse_set");
                                    }
                                    memcpy(param_4,
                                           "Not load eFuse mask file yet, Please use the efuse_mask CMD, now remove the interface !!!!\n"
                                           ,0x5c);
                                    ATOMIC_SET(*(int *)(local_78 + 0x14) + 4,1);
                                  }
                                }
                                else {
                                  iVar2 = strcmp(pcVar7,"wlwfake");
                                  ppcVar20 = local_2c;
                                  if (iVar2 == 0) {
                                    if ((local_30 != (char **)0x0) && (local_2c != (char **)0x0)) {
                                      if (*(char *)(local_78 + 0x35a6) == '\x01') {
                                        uVar6 = simple_strtoul(local_30,auStack_38,0x10);
                                        sVar4 = strlen((char *)ppcVar20);
                                        if (((sVar4 & 1) == 0) && (1 < (sVar4 & 0xffff))) {
                                          local_58 = (char **)(uVar6 & 0xfff);
                                          local_54 = (char **)((sVar4 & 0xffff) >> 1);
                                          if ((3 < rtw_drv_log_level) &&
                                             (local_80 = local_58,
                                             printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                                    "rtw_mp_efuse_set"), 3 < rtw_drv_log_level)) {
                                            local_80 = local_54;
                                            printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                   "rtw_mp_efuse_set");
                                            if (3 < rtw_drv_log_level) {
                                              local_80 = ppcVar20;
                                              printk("%s%sRTW: %s: map tmp data=%s\n",&_LC2,&_LC2,
                                                     "rtw_mp_efuse_set");
                                            }
                                          }
                                          pcVar7 = (char *)((int)local_74 + (int)(local_58 + 0x331))
                                          ;
                                          for (ppcVar17 = (char **)0x0; ppcVar17 < local_54;
                                              ppcVar17 = (char **)((int)ppcVar17 + 1)) {
                                            cVar1 = key_2char2num(*(undefined1 *)ppcVar20,
                                                                  *(undefined1 *)((int)ppcVar20 + 1)
                                                                 );
                                            *pcVar7 = cVar1;
                                            ppcVar20 = (char **)((int)ppcVar20 + 2);
                                            pcVar7 = pcVar7 + 1;
                                          }
                                          sVar4 = strlen((char *)param_4);
                                          _rtw_memset(param_4,0,sVar4);
                                          *param_4 = (char *)0x66776c77;
                                          param_4[1] = (char *)0x20656b61;
                                          param_4[2] = (char *)0xa4b4f;
                                        }
                                      }
                                      else {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: wlwfake not to be exec, please first to mp_start\n"
                                                 ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                        pcVar7 =
                                        "Error, wlwfake cant to be exec, please first to mp_start !!!!\n"
                                        ;
                                        ppcVar20 = param_4;
                                        do {
                                          ppcVar17 = ppcVar20;
                                          pcVar9 = pcVar7;
                                          pcVar7 = *(char **)(pcVar9 + 4);
                                          pcVar3 = *(char **)(pcVar9 + 8);
                                          pcVar12 = *(char **)(pcVar9 + 0xc);
                                          *ppcVar17 = *(char **)pcVar9;
                                          ppcVar17[1] = pcVar7;
                                          ppcVar17[2] = pcVar3;
                                          ppcVar17[3] = pcVar12;
                                          pcVar7 = pcVar9 + 0x10;
                                          ppcVar20 = ppcVar17 + 4;
                                        } while (pcVar9 + 0x10 != "mp_start !!!!\n");
                                        pcVar7 = *(char **)(pcVar9 + 0x14);
                                        pcVar3 = *(char **)(pcVar9 + 0x18);
                                        ppcVar17[4] = (char *)0x735f706d;
                                        ppcVar17[5] = pcVar7;
                                        ppcVar17[6] = pcVar3;
                                        cVar1 = pcVar9[0x1e];
                                        *(undefined2 *)(ppcVar17 + 7) =
                                             *(undefined2 *)(pcVar9 + 0x1c);
                                        *(char *)((int)ppcVar17 + 0x1e) = cVar1;
                                      }
                                    }
                                  }
                                  else {
                                    iVar5 = strcmp(pcVar7,"wfakemac");
                                    ppcVar20 = local_30;
                                    iVar2 = local_78;
                                    if (iVar5 == 0) {
                                      if (local_30 != (char **)0x0) {
                                        if (*(char *)(local_78 + 0x35a6) == '\x01') {
                                          iVar5 = hal_efuse_macaddr_offset(local_78);
                                          if (iVar5 != -1) {
                                            uVar6 = hal_efuse_macaddr_offset(iVar2);
                                            sVar4 = strlen((char *)ppcVar20);
                                            uVar10 = sVar4 & 0xffff;
                                            if (((sVar4 & 1) == 0) && (1 < uVar10)) {
                                              if (uVar10 < 0xe) {
                                                local_58 = (char **)(uVar10 >> 1);
                                                if (3 < rtw_drv_log_level) {
                                                  local_80 = (char **)(uVar6 & 0xffff);
                                                  printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                                         "rtw_mp_efuse_set");
                                                  if (3 < rtw_drv_log_level) {
                                                    local_80 = local_58;
                                                    printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                           "rtw_mp_efuse_set");
                                                    if (3 < rtw_drv_log_level) {
                                                      local_80 = ppcVar20;
                                                      printk("%s%sRTW: %s: MAC address=%s\n",&_LC2,
                                                             &_LC2,"rtw_mp_efuse_set");
                                                    }
                                                  }
                                                }
                                                uVar6 = uVar6 & 0xffff;
                                                local_54 = (char **)((int)ppcVar20 + 1);
                                                local_74 = local_74 + 0x331;
                                                for (ppcVar17 = (char **)0x0; ppcVar17 < local_58;
                                                    ppcVar17 = (char **)((int)ppcVar17 + 1)) {
                                                  if (uVar6 < 0x400) {
                                                    cVar1 = key_2char2num(*(undefined1 *)
                                                                           ((int)ppcVar20 +
                                                                           (int)ppcVar17 * 2),
                                                                          *(char *)((int)local_54 +
                                                                                   (int)ppcVar17 * 2
                                                                                   ));
                                                    *(char *)((int)local_74 + uVar6) = cVar1;
                                                  }
                                                  uVar6 = uVar6 + 1;
                                                }
                                                sVar4 = strlen((char *)param_4);
                                                _rtw_memset(param_4,0,sVar4);
                                                *param_4 = (char *)0x74697277;
                                                param_4[1] = (char *)0x616d2065;
                                                param_4[2] = (char *)0x64612063;
                                                param_4[3] = (char *)0x74207264;
                                                param_4[4] = (char *)0x6166206f;
                                                param_4[5] = (char *)0x6d20656b;
                                                param_4[6] = (char *)0x4f207061;
                                                *(undefined2 *)(param_4 + 7) = 0xa4b;
                                                *(char *)((int)param_4 + 0x1e) = '\0';
                                              }
                                              else if (3 < rtw_drv_log_level) {
                                                local_80 = ppcVar20;
                                                printk(
                                                  "%s%sRTW: %s: error data for mac addr=\"%s\"\n",
                                                  &_LC2,&_LC2,"rtw_mp_efuse_set");
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          if (3 < rtw_drv_log_level) {
                                            printk(
                                                  "%s%sRTW: %s: wfakemac not to be exec, please first to mp_start\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                          }
                                          pcVar7 =
                                          "Error, wfakemac cant to be exec, please first to mp_start !!!!\n"
                                          ;
                                          ppcVar20 = param_4;
                                          do {
                                            pcVar3 = *(char **)pcVar7;
                                            pcVar12 = *(char **)(pcVar7 + 4);
                                            pcVar9 = *(char **)(pcVar7 + 8);
                                            pcVar13 = *(char **)(pcVar7 + 0xc);
                                            pcVar7 = pcVar7 + 0x10;
                                            *ppcVar20 = pcVar3;
                                            ppcVar20[1] = pcVar12;
                                            ppcVar20[2] = pcVar9;
                                            ppcVar20[3] = pcVar13;
                                            ppcVar20 = ppcVar20 + 4;
                                          } while (pcVar7 != "write mac addr to fake map OK\n");
                                        }
                                      }
                                    }
                                    else {
                                      iVar2 = strcmp(pcVar7,"update");
                                      if (iVar2 == 0) {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: To Use new eFuse map ver3\n",&_LC2,&_LC2)
                                          ;
                                        }
                                        ppcVar20 = local_30;
                                        if (local_30 != (char **)0x0) {
                                          iVar2 = strcmp((char *)local_30,"fake");
                                          if (iVar2 == 0) {
                                            *(undefined1 *)(local_78 + 0x3f87) = 1;
                                            if (3 < rtw_drv_log_level) {
                                              printk("%s%sRTW: Set efuse update without file\n",
                                                     &_LC2,&_LC2);
                                            }
                                          }
                                          else {
                                            iVar2 = strcmp((char *)ppcVar20,"phy");
                                            if (iVar2 == 0) {
                                              *(undefined1 *)(local_78 + 0x3f88) = 0;
                                              *(undefined1 *)(local_78 + 0x3f87) = 0;
                                              if (3 < rtw_drv_log_level) {
                                                printk("%s%sRTW: Set efuse update with phy\n",&_LC2,
                                                       &_LC2);
                                              }
                                            }
                                            else {
                                              *(undefined1 *)(local_78 + 0x3f88) = 1;
                                              pcVar7 = (char *)(local_78 + 0x3f89);
                                              strcpy(pcVar7,(char *)ppcVar20);
                                              if (3 < rtw_drv_log_level) {
                                                printk("%s%sRTW: Got file path %s\n",&_LC2,&_LC2,
                                                       pcVar7);
                                              }
                                            }
                                          }
                                        }
                                        iVar2 = (**(code **)(local_78 + 0x4504))();
                                        if (iVar2 == 0) {
                                          sVar4 = strlen((char *)param_4);
                                          _rtw_memset(param_4,0,sVar4);
                                          *param_4 = (char *)0x73754665;
                                          param_4[1] = (char *)0x70552065;
                                          param_4[2] = (char *)0x65746164;
                                          param_4[3] = (char *)0x49414620;
                                          *(undefined2 *)(param_4 + 4) = 0xa4c;
                                          *(char *)((int)param_4 + 0x12) = '\0';
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: eFuse Update FAIL\n",&_LC2,&_LC2);
                                            goto LAB_000731b2;
                                          }
                                        }
                                        else {
                                          sVar4 = strlen((char *)param_4);
                                          _rtw_memset(param_4,0,sVar4);
                                          if (*(char *)(local_74 + 0xe3e) == '\0') {
                                            hal_load_txpwr_info(local_78);
                                          }
                                          phy_load_tx_power_ext_info(local_78,1);
                                          *param_4 = (char *)0x73754665;
                                          param_4[1] = (char *)0x70552065;
                                          param_4[2] = (char *)0x65746164;
                                          param_4[3] = (char *)0xa4b4f20;
                                          *(char *)(param_4 + 4) = '\0';
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: eFuse Update OK\n",&_LC2,&_LC2);
LAB_000731b2:
                                            if (3 < rtw_drv_log_level) {
                                              printk("%s%sRTW: To Use new eFuse map ver3 done\n",
                                                     &_LC2,&_LC2);
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        iVar2 = strcmp(pcVar7,"analyze");
                                        if (iVar2 == 0) {
                                          rtw_efuse_analyze(local_78,0);
                                          sVar4 = strlen((char *)param_4);
                                          _rtw_memset(param_4,0,sVar4);
                                          pcVar7 = "eFuse Analyze OK,please to check kernel log\n";
                                          ppcVar20 = param_4;
                                          do {
                                            ppcVar17 = ppcVar20;
                                            pcVar9 = pcVar7;
                                            pcVar7 = *(char **)(pcVar9 + 4);
                                            pcVar3 = *(char **)(pcVar9 + 8);
                                            pcVar12 = *(char **)(pcVar9 + 0xc);
                                            *ppcVar17 = *(char **)pcVar9;
                                            ppcVar17[1] = pcVar7;
                                            ppcVar17[2] = pcVar3;
                                            ppcVar17[3] = pcVar12;
                                            pcVar7 = pcVar9 + 0x10;
                                            ppcVar20 = ppcVar17 + 4;
                                          } while (pcVar9 + 0x10 != " kernel log\n");
                                          pcVar7 = *(char **)(pcVar9 + 0x14);
                                          pcVar3 = *(char **)(pcVar9 + 0x18);
                                          ppcVar17[4] = (char *)0x72656b20;
                                          ppcVar17[5] = pcVar7;
                                          ppcVar17[6] = pcVar3;
                                          *(char *)(ppcVar17 + 7) = pcVar9[0x1c];
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      _rtw_mfree(local_70,0x400);
      if (local_5c != 0) {
        _rtw_mfree(local_5c,0x400);
      }
    }
    if (local_6c != 0) {
      _rtw_mfree(local_6c,local_3e);
    }
    if (local_68 != (char **)0x0) {
      _rtw_mfree(local_68,0x200);
    }
    sVar4 = strlen((char *)param_4);
    iVar2 = local_78;
    *(short *)(param_3 + 1) = (short)sVar4;
    if (*(char *)(local_78 + 0x2a9d) == '\0') {
      rtw_pm_set_ips(local_78,local_64);
      rtw_pm_set_lps(iVar2,local_60);
    }
    break;
  case (char **)0x17:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_RESET_STATS\n",&_LC2,&_LC2);
    }
    rtw_mp_reset_stats(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x18:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_DUMP\n",&_LC2,&_LC2);
    }
    rtw_mp_dump(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x19:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get  MP_PHYPARA\n",&_LC2,&_LC2);
    }
    rtw_mp_phypara(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x1a:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_SetRFPathSwitch\n",&_LC2,&_LC2);
    }
    rtw_mp_SetRFPath(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x1b:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_QueryDrvStats\n",&_LC2,&_LC2);
    }
    rtw_mp_QueryDrv(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x1e:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_PwrCtlDM\n",&_LC2,&_LC2);
    }
    rtw_mp_PwrCtlDM(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x1f:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_GETVER\n",&_LC2,&_LC2);
    }
    rtw_mp_getver(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x20:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_MON\n",&_LC2,&_LC2);
    }
    rtw_mp_mon(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x21:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_BT_MASK\n",&_LC2,&_LC2);
    }
    rtw_bt_efuse_mask_file(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x22:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_MASK\n",&_LC2,&_LC2);
    }
    rtw_efuse_mask_file(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x23:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_FILE\n",&_LC2,&_LC2);
    }
    rtw_efuse_file_map(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x24:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_FILE_STORE\n",&_LC2,&_LC2);
    }
    rtw_efuse_file_map_store(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x25:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_TX\n",&_LC2,&_LC2);
    }
    rtw_mp_tx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x26:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_RX\n",&_LC2,&_LC2);
    }
    rtw_mp_rx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x29:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_HW_TX_MODE\n",&_LC2,&_LC2);
    }
    rtw_mp_hwtx(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x2a:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_GET_TXPOWER_INX\n",&_LC2,&_LC2);
    }
    rtw_mp_txpower_index(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x2c:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_SETPWRLMT\n",&_LC2,&_LC2);
    }
    rtw_mp_pwrlmt(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x2d:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_SETPWRBYRATE\n",&_LC2,&_LC2);
    }
    rtw_mp_pwrbyrate(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x2e:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get BT EFUSE_FILE\n",&_LC2,&_LC2);
    }
    rtw_bt_efuse_file_map(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x30:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_SWRFPath\n",&_LC2,&_LC2);
    }
    rtw_mp_switch_rf_path(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x31:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_LINK\n",&_LC2,&_LC2);
    }
    rtw_mp_link(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x32:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_DPK_TRK\n",&_LC2,&_LC2);
    }
    rtw_mp_dpk_track(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x33:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_DPK\n",&_LC2,&_LC2);
    }
    rtw_mp_dpk(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x34:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get TSSI_DE\n",&_LC2,&_LC2);
    }
    rtw_mp_get_tsside(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x35:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_TSSI_DE\n",&_LC2,&_LC2);
    }
    rtw_mp_set_tsside(param_1,local_78,param_3,param_4);
    break;
  case (char **)0x36:
    rtw_mp_ant_div(param_1,local_78,param_3,param_4);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_ANTDIV\n",&_LC2,&_LC2);
    }
  }
  mutex_unlock(*(int *)(iVar14 + 0x14) + 0xb8);
  if (3 < rtw_drv_log_level) {
    local_80 = ppcVar15;
    printk("%s%sRTW: %s mutx done_%d\n",&_LC2,&_LC2,"rtw_priv_mp_get");
  }
  rtw_msleep_os(10);
  pcVar18[0x98aa] = '\0';
  return 0;
}
