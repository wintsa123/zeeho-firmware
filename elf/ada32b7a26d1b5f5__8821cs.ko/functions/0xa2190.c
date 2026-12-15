// 功能：实现 phy_ParseBBPgParaFile：解析输入并执行相应处理流程；调用 phy_DecryptBBPgParaFile、strsep、isAllSpaceOrTab、IsCommentString、strncmp，使用字符串 "\r "，并访问全局量 LAB_000a25fe，根据条件分支处理。
// 名称：phy_ParseBBPgParaFile
// 地址：0xa2190
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_ParseBBPgParaFile(int param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_48;
  undefined4 local_44;
  byte local_3a;
  byte local_39;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c [2];

  iVar12 = *(int *)(param_1 + 0x4558);
  if (*(char *)(param_1 + 0x2fa1) == '\x01') {
    phy_DecryptBBPgParaFile();
  }
  local_2c[0] = param_2;
  pcVar3 = strsep(local_2c,"\r\n");
  if (pcVar3 == (char *)0x0) {
    uVar11 = 1;
  }
  else {
    cVar13 = '\0';
    bVar2 = true;
    local_48 = 0;
    pcVar10 = (char *)(iVar12 + 0x4188);
    do {
      iVar4 = isAllSpaceOrTab(pcVar3,1);
      if ((iVar4 == 0) && (iVar4 = IsCommentString(pcVar3), iVar4 == 0)) {
        if (bVar2) {
          iVar4 = strncmp(pcVar3,"#[v1]",5);
          if ((iVar4 != 0) && (iVar4 = strncmp(pcVar3,"#[v2]",5), iVar4 != 0)) {
            if (rtw_drv_log_level < 2) {
              uVar11 = 0;
            }
            else {
              printk("%s%sRTW: ERROR The format in PHY_REG_PG are invalid %s\n",&_LC0,&_LC0,pcVar3);
              uVar11 = 0;
            }
            goto LAB_000a25fe;
          }
          *pcVar10 = pcVar3[3] + -0x30;
          iVar4 = strncmp(pcVar3 + 5,"[Exact]#",8);
          if (iVar4 != 0) {
            if (rtw_drv_log_level < 2) {
              uVar11 = 0;
            }
            else {
              printk("%s%sRTW: ERROR The values in PHY_REG_PG are invalid %s\n",&_LC0,&_LC0,pcVar3);
              uVar11 = 0;
            }
            goto LAB_000a25fe;
          }
          *(undefined4 *)(iVar12 + 0x4184) = 1;
          bVar2 = false;
        }
        else if (*pcVar10 == '\0') {
          bVar2 = false;
        }
        else {
          iVar4 = strncmp(pcVar3,"0xffff",6);
          if (iVar4 == 0) {
            uVar11 = 1;
            goto LAB_000a25fe;
          }
          iVar4 = strncmp(pcVar3,"#[END]#",7);
          if (iVar4 != 0) {
            if (*pcVar3 == '#') {
              iVar4 = strncmp(pcVar3,"#[2.4G]",7);
              if (iVar4 == 0) {
                iVar4 = 8;
                local_48 = 0;
              }
              else {
                iVar4 = strncmp(pcVar3,"#[5G]",5);
                if (iVar4 != 0) {
                  if (rtw_drv_log_level < 2) {
                    uVar11 = 0;
                  }
                  else {
                    printk("%s%sRTW: ERROR Invalid band %s in PHY_REG_PG.txt\n",&_LC0,&_LC0,pcVar3);
                    uVar11 = 0;
                  }
                  goto LAB_000a25fe;
                }
                iVar4 = 6;
                local_48 = 1;
              }
              cVar13 = pcVar3[iVar4] + -0x41;
            }
            else {
              cVar1 = pcVar3[1];
              if (cVar1 == '1') {
                local_44 = 0;
              }
              else if (cVar1 == '2') {
                local_44 = 1;
              }
              else if (cVar1 == '3') {
                local_44 = 2;
              }
              else {
                if (cVar1 != '4') {
                  if (rtw_drv_log_level < 2) {
                    uVar11 = 0;
                  }
                  else {
                    printk("%s%sRTW: ERROR Invalid row in PHY_REG_PG.txt \'%c\'(%d)\n",&_LC0,&_LC0,
                           cVar1,cVar1);
                    uVar11 = 0;
                  }
                  goto LAB_000a25fe;
                }
                local_44 = 3;
              }
              if (*pcVar3 == ']') {
                pcVar5 = (char *)0x0;
              }
              else {
                pcVar6 = pcVar3;
                do {
                  pcVar5 = pcVar6 + (1 - (int)pcVar3);
                  pcVar6 = pcVar6 + 1;
                } while (*pcVar6 != ']');
              }
              pcVar3 = pcVar3 + (int)(pcVar5 + 1);
              iVar4 = GetHexValueFromString(pcVar3,&local_30,&local_38);
              if (iVar4 == 0) {
                uVar11 = 0;
                goto LAB_000a25fe;
              }
              pcVar3 = pcVar3 + local_38;
              iVar4 = GetHexValueFromString(pcVar3,&local_34,&local_38);
              if (iVar4 == 0) {
                uVar11 = 0;
                goto LAB_000a25fe;
              }
              if (*(int *)(iVar12 + 0x4184) == 1) {
                pcVar3 = pcVar3 + local_38;
                local_3a = 0;
                local_39 = 0;
                iVar4 = GetFractionValueFromString(pcVar3,&local_3a,&local_39,&local_38);
                if (iVar4 != 0) {
                  pcVar3 = pcVar3 + local_38;
                  uVar14 = (int)(short)(ushort)local_3a *
                           (int)(short)(ushort)*(byte *)(iVar12 + 0x10418) +
                           ((uint)*(byte *)(iVar12 + 0x10418) * (uint)local_39) / 100;
                  uVar15 = uVar14 & 0xff;
                  local_3a = (byte)uVar14;
                  if (*pcVar10 == '\x01') {
                    uVar15 = uVar15 % 10 + (uVar15 / 10) * 0x10;
                  }
                  iVar4 = GetFractionValueFromString(pcVar3,&local_3a,&local_39,&local_38);
                  if (iVar4 != 0) {
                    pcVar3 = pcVar3 + local_38;
                    uVar14 = (int)(short)(ushort)local_3a *
                             (int)(short)(ushort)*(byte *)(iVar12 + 0x10418) +
                             ((uint)*(byte *)(iVar12 + 0x10418) * (uint)local_39) / 100;
                    uVar7 = uVar14 & 0xff;
                    local_3a = (byte)uVar14;
                    if (*pcVar10 == '\x01') {
                      uVar7 = uVar7 % 10 + (uVar7 / 10) * 0x10;
                    }
                    iVar4 = GetFractionValueFromString(pcVar3,&local_3a,&local_39,&local_38);
                    if (iVar4 != 0) {
                      uVar14 = (int)(short)(ushort)local_3a *
                               (int)(short)(ushort)*(byte *)(iVar12 + 0x10418) +
                               ((uint)*(byte *)(iVar12 + 0x10418) * (uint)local_39) / 100;
                      uVar8 = uVar14 & 0xff;
                      local_3a = (byte)uVar14;
                      if (*pcVar10 == '\x01') {
                        uVar8 = uVar8 % 10 + (uVar8 / 10) * 0x10;
                      }
                      iVar4 = GetFractionValueFromString
                                        (pcVar3 + local_38,&local_3a,&local_39,&local_38);
                      if (iVar4 != 0) {
                        uVar14 = (int)(short)(ushort)local_3a *
                                 (int)(short)(ushort)*(byte *)(iVar12 + 0x10418) +
                                 ((uint)*(byte *)(iVar12 + 0x10418) * (uint)local_39) / 100;
                        uVar9 = uVar14 & 0xff;
                        local_3a = (byte)uVar14;
                        if (*pcVar10 == '\x01') {
                          uVar9 = uVar9 % 10 + (uVar9 / 10) * 0x10;
                        }
                        phy_store_tx_power_by_rate
                                  (param_1,local_48,cVar13,local_44,local_30,local_34,
                                   uVar9 | (uVar8 | (uVar7 | uVar15 << 8) << 8) << 8);
                        goto LAB_000a2570;
                      }
                    }
                  }
                }
                uVar11 = 0;
                goto LAB_000a25fe;
              }
            }
          }
        }
      }
LAB_000a2570:
      pcVar3 = strsep(local_2c,"\r\n");
    } while (pcVar3 != (char *)0x0);
    uVar11 = 1;
  }
LAB_000a25fe:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s return %d\n",&_LC0,&_LC0,"phy_ParseBBPgParaFile",uVar11);
  }
  return uVar11;
}
