// 功能：实现 rtw_mp_link：处理相关业务逻辑；调用 printk、len、RTW_IWD_MAX_LEN、CARRY4、arm_copy_from_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD…"，并访问全局量 LAB_00091934，根据条件分支处理。
// 名称：rtw_mp_link
// 地址：0x917d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_link(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  char **ppcVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  char *local_d0;
  char *local_cc;
  char *local_c4;
  char *local_c0 [2];
  int local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [4];
  char *local_ac;
  char acStack_a8 [132];

  iVar11 = *(int *)(param_1 + 0x480);
  local_c0[0] = (char *)0x0;
  local_c0[1] = (char *)0x0;
  local_b8 = 0;
  local_b4 = 0;
  pcVar12 = (char *)(uint)(ushort)param_3[1];
  if ((char *)0x7f < pcVar12) {
    if (rtw_drv_log_level < 2) {
      return 0xfffffff2;
    }
    local_cc = (char *)0x80;
    local_d0 = pcVar12;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_link");
    return 0xfffffff2;
  }
  uVar8 = *param_3;
  pcVar9 = *(char **)(((uint)&local_d0 & 0xffffe000) + 8);
  if (!CARRY4(uVar8,(uint)pcVar12) && pcVar12 + uVar8 <= pcVar9) {
    pcVar9 = (char *)0x0;
  }
  pcVar3 = pcVar12;
  if (pcVar9 == (char *)0x0) {
    pcVar3 = (char *)arm_copy_from_user(acStack_a8,uVar8,pcVar12);
  }
  if (pcVar3 != (char *)0x0) {
    __memzero(acStack_a8 + ((int)pcVar12 - (int)pcVar3),pcVar3);
    return 0xfffffff2;
  }
  _rtw_memset(param_4,0,(short)param_3[1]);
  if (rtw_drv_log_level < 4) {
    iVar4 = strncmp(acStack_a8,"rxdata",6);
    if (iVar4 == 0) {
LAB_00091934:
      if (*(char *)(iVar11 + 0x3fec) == '\x01') {
        local_ac = param_4 + 1;
        param_4[0] = '\n';
        param_4[1] = '\0';
        if (*(int *)(iVar11 + 0x3fe8) != 0) {
          pbVar15 = (byte *)(iVar11 + 0x37e4);
          do {
            sprintf(local_ac,"%02x:",(uint)pbVar15[1]);
            local_ac = local_ac + 3;
            pbVar10 = pbVar15 + (-0x37e3 - iVar11);
            pbVar15 = pbVar15 + 1;
          } while (pbVar10 < *(byte **)(iVar11 + 0x3fe8));
        }
        _rtw_memset(iVar11 + 0x37e5,0,0x800);
        *(undefined1 *)(iVar11 + 0x3fec) = 0;
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
      }
      goto LAB_00091946;
    }
    iVar4 = strncmp(acStack_a8,"txdata",6);
    iVar5 = strncmp(acStack_a8,"setbt",5);
  }
  else {
    local_d0 = acStack_a8;
    printk("%s%sRTW: %s: in=%s\n",&_LC1,&_LC1,"rtw_mp_link");
    iVar4 = strncmp(acStack_a8,"rxdata",6);
    if (iVar4 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: in= 1 \n",&_LC1,&_LC1,"rtw_mp_link");
      }
      goto LAB_00091934;
    }
    iVar4 = strncmp(acStack_a8,"txdata",6);
    iVar5 = strncmp(acStack_a8,"setbt",5);
  }
  if (iVar4 == 0) {
    local_ac = acStack_a8;
    iVar4 = dbg_rtw_zmalloc(0x400,1,"rtw_mp_link",0xc8e);
    uVar13 = 0xf4;
    if (iVar4 != 0) {
      ppcVar14 = local_c0;
      for (uVar8 = 0; pcVar12 = strsep(&local_ac,","), pcVar12 != (char *)0x0 && uVar8 < 3;
          uVar8 = uVar8 + 1) {
        *ppcVar14 = pcVar12;
        ppcVar14 = ppcVar14 + 1;
      }
      iVar5 = strcmp(local_c0[0],"txdata");
      pcVar12 = local_c0[1];
      if ((iVar5 != 0) || (uVar13 = 0xea, local_c0[1] != (char *)0x0)) {
        sVar6 = strlen(local_c0[1]);
        if ((sVar6 & 1) == 0) {
          if (sVar6 < 2) {
            uVar13 = 0xea;
          }
          else {
            pcVar9 = (char *)(sVar6 >> 1);
            if ((3 < rtw_drv_log_level) &&
               (local_d0 = pcVar9, printk("%s%sRTW: %s: data len=%d\n",&_LC1,&_LC1,"rtw_mp_link"),
               3 < rtw_drv_log_level)) {
              local_d0 = pcVar12;
              printk("%s%sRTW: %s: tx data=%s\n",&_LC1,&_LC1,"rtw_mp_link");
            }
            pcVar12 = pcVar12 + 1;
            puVar16 = (undefined1 *)(iVar4 + -1);
            do {
              uVar1 = key_2char2num(pcVar12[-1],*pcVar12);
              puVar16[1] = uVar1;
              pcVar12 = pcVar12 + 2;
              pcVar3 = puVar16 + (2 - iVar4);
              puVar16 = puVar16 + 1;
            } while (pcVar3 < pcVar9);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: -----------------Len %d----------------\n",&_LC1,&_LC1,pcVar9);
            }
            local_c4 = "%s%sRTW: %2.2x-";
            pcVar12 = (char *)0x0;
            do {
              if (3 < rtw_drv_log_level) {
                printk(local_c4,&_LC1,&_LC1,pcVar12[iVar4]);
              }
              pcVar12 = pcVar12 + 1;
            } while (pcVar12 < pcVar9);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: \n",&_LC1,&_LC1);
            }
            _rtw_memset(iVar11 + 0x37e5,0,0x800);
            _rtw_memcpy(iVar11 + 0x37e5,iVar4,pcVar9);
            *(char **)(iVar11 + 0x30a8) = pcVar9;
            *(undefined4 *)(iVar11 + 0x308c) = 1;
            uVar13 = 0;
            *(undefined1 *)(iVar11 + 0x3088) = 0;
            *(undefined1 *)(iVar11 + 0x3fed) = 1;
            SetPacketTx(iVar11);
            *(undefined4 *)(iVar11 + 0x3060) = 7;
          }
        }
        else {
          uVar13 = 0xea;
        }
      }
      local_d0 = (char *)0xd0a;
      dbg_rtw_mfree(iVar4,0x400,1,"rtw_mp_link");
    }
  }
  else {
    uVar13 = 0;
    if (iVar5 == 0) {
      local_ac = acStack_a8;
      ppcVar14 = local_c0;
      for (uVar8 = 0; pcVar9 = strsep(&local_ac,","), pcVar12 = local_c0[1],
          uVar8 < 4 && pcVar9 != (char *)0x0; uVar8 = uVar8 + 1) {
        *ppcVar14 = pcVar9;
        ppcVar14 = ppcVar14 + 1;
      }
      if (local_c0[1] == (char *)0x0) {
        uVar13 = 0xea;
      }
      else {
        iVar4 = strcmp(local_c0[1],"scbd");
        if (iVar4 == 0) {
          _rtw_read16(iVar11,0xaa);
          if (local_b8 == 0) {
            uVar8 = _rtw_read16(iVar11,0xaa);
            if (rtw_drv_log_level < 4) {
              uVar13 = 0;
            }
            else {
              local_d0 = (char *)(uVar8 & 0x7fff);
              printk("%s%sRTW: %s,read_score_board_val = 0x%x\n",&_LC1,&_LC1,"rtw_mp_link");
              uVar13 = 0;
            }
          }
          else {
            cVar2 = simple_strtoul(local_b8,auStack_b0,10);
            pcVar12 = (char *)0x8042;
            if (cVar2 == '\0') {
              pcVar12 = (char *)0x8002;
            }
            _rtw_write16(iVar11,0xaa,pcVar12);
            if (rtw_drv_log_level < 4) {
              uVar13 = 0;
            }
            else {
              local_d0 = pcVar12;
              local_cc = pcVar12;
              printk("%s%sRTW: %s,setbt scbd write org_val = 0x%x , pre_val = 0x%x\n",&_LC1,&_LC1,
                     "rtw_mp_link");
              uVar13 = 0;
            }
          }
        }
        else {
          iVar4 = strcmp(pcVar12,"testmode");
          if (iVar4 == 0) {
            if (local_b8 == 0) {
              uVar13 = 0xea;
            }
            else {
              uVar8 = simple_strtoul(local_b8,auStack_b0,0x10);
              if (3 < rtw_drv_log_level) {
                local_d0 = (char *)(uVar8 & 0xffff);
                printk("%s%sRTW: get tmp, type  %s, val =0x%x!\n",&_LC1,&_LC1,pcVar12);
              }
              _rtw_memset(param_4,0,(short)param_3[1]);
              local_ac = param_4;
              uVar7 = rtw_btcoex_btset_testmode(iVar11,uVar8 & 0xff);
              if ((uVar7 & 0xf) == 1) {
                iVar11 = sprintf(local_ac,"Set BT_OP 0x%x done!\n",uVar8 & 0xffff);
                local_ac = local_ac + iVar11;
                uVar13 = 0;
              }
              else {
                if (3 < rtw_drv_log_level) {
                  local_d0 = (char *)(uVar8 & 0xffff);
                  printk("%s%sRTW: %s: BT_OP fail = 0x%x!\n",&_LC1,&_LC1,"rtw_mp_link");
                }
                iVar11 = sprintf(local_ac,"BT_OP fail  0x%x!\n",uVar8 & 0xffff);
                local_ac = local_ac + iVar11;
                uVar13 = 0;
              }
            }
          }
          else {
            uVar13 = 0;
          }
        }
      }
    }
  }
LAB_00091946:
  sVar6 = strlen(param_4);
  *(short *)(param_3 + 1) = (short)sVar6;
  return uVar13;
}
