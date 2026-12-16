// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090128、FUN_000257a0、FUN_00028b42、FUN_000cf5e4、FUN_00043892，使用字符串 "Failed to get BSSID"，并访问全局量 LAB_000d21cc_1，根据条件分支处理。
// 名称：FUN_000cfb76
// 地址：0xcfb76
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cfb76(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint extraout_r2;
  uint extraout_r2_00;
  int iVar7;
  code *pcVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 local_a4;
  uint local_a0;
  undefined2 local_9c;
  undefined1 auStack_98 [32];
  int local_78;
  uint local_74;
  uint local_6c;
  uint local_64;
  int local_60;
  uint local_54;

  if (*(int *)(param_1 + 0xa74) != 0) {
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    FUN_00090128(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28),param_2[0xb],param_2[1],
                 param_2[2],*param_2);
    return;
  }
  FUN_000257a0(&LAB_000d21cc_1,param_1,0);
  *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) & 0xbf;
  iVar2 = FUN_00028b42(*(undefined4 *)(param_1 + 0x1b0));
  if ((param_2 != (undefined4 *)0x0) && (iVar3 = FUN_000cf5e4(param_1,param_2), iVar3 < 0)) {
    return;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_00043892(*(undefined4 *)(param_1 + 0x1b0));
  }
  pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 8);
  if ((pcVar8 == (code *)0x0) ||
     (iVar3 = (*pcVar8)(*(undefined4 *)(param_1 + 0x128),&local_a0), iVar3 < 0)) {
    pcVar5 = "Failed to get BSSID";
    uVar4 = 5;
  }
  else {
    FUN_000ccbc0(param_1,6);
    iVar3 = memcmp(&local_a0,(void *)(param_1 + 0xdc),6);
    bVar1 = false;
    if (iVar3 == 0) {
LAB_000cfcd8:
      if ((((*(uint *)(param_1 + 0x2e0) & 0x20) == 0) && (param_2 != (undefined4 *)0x0)) &&
         (iVar3 = *(int *)(param_1 + 0xf4), iVar3 != 0)) {
        pcVar5 = (char *)param_2[1];
        iVar12 = param_2[2];
        do {
          if ((pcVar5 == (char *)0x0) || (iVar12 < 2)) break;
          uVar6 = (uint)(byte)pcVar5[1];
          iVar9 = uVar6 + 2;
          if (iVar12 < iVar9) {
            FUN_00020888(2,"Truncated IE in assoc_info",pcVar5,iVar12);
            break;
          }
          if (*pcVar5 == -0x23) {
            if (uVar6 < 6) {
              if (uVar6 < 4) goto LAB_000cff74;
            }
            else {
              iVar7 = memcmp(pcVar5 + 2,&DAT_00152260,6);
              if (iVar7 == 0) goto LAB_000cfeec;
            }
            iVar7 = memcmp(pcVar5 + 2,&DAT_0014fd91,4);
            if (iVar7 == 0) {
LAB_000cfeec:
              iVar7 = *(int *)(param_1 + 0xfc);
              iVar9 = FUN_00044ac8(pcVar5,iVar9,&local_78);
              if (iVar9 < 0) break;
              FUN_00020888(2,
                           "WPA: Update cipher suite selection based on IEs in driver-generated WPA/RSNE in AssocReq"
                           ,pcVar5,iVar12);
              *(int *)(param_1 + 0x120) = local_78;
              FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),3);
              FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),8,(*(uint *)(param_1 + 0x120) & 10) != 0
                          );
              uVar6 = *(uint *)(iVar3 + 0x90);
              if (uVar6 == 0) {
                uVar11 = local_64;
              }
              else {
                uVar11 = local_64 & uVar6;
              }
              uVar13 = uVar11;
              FUN_00020a34(param_1,2,
                           "WPA: AP key_mgmt 0x%x network key_mgmt 0x%x; available key_mgmt 0x%x",
                           local_64,uVar6,uVar11);
              if ((local_64 != 0) && (uVar11 == 0)) {
                uVar4 = 0x14;
                goto LAB_000cff56;
              }
              *(uint *)(param_1 + 0x11c) = local_64;
              FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),6);
              uVar4 = FUN_00045c04(*(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x120)
                                  );
              FUN_00020a34(param_1,2,"WPA: using KEY_MGMT %s and proto %d",uVar4,
                           *(undefined4 *)(param_1 + 0x120),uVar13);
              uVar6 = *(uint *)(iVar3 + 0x84);
              if (uVar6 == 0) {
                uVar11 = local_74;
              }
              else {
                uVar11 = local_74 & uVar6;
              }
              uVar13 = uVar11;
              FUN_00020a34(param_1,2,
                           "WPA: AP pairwise cipher 0x%x network pairwise cipher 0x%x; available pairwise cipher 0x%x"
                           ,local_74,uVar6,uVar11);
              if ((local_74 != 0) && (uVar11 == 0)) {
                uVar4 = 0x13;
                goto LAB_000cff56;
              }
              *(uint *)(param_1 + 0x110) = local_74;
              FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),4);
              uVar4 = FUN_00045b44(*(undefined4 *)(param_1 + 0x110));
              FUN_00020a34(param_1,2,"WPA: using PTK %s",uVar4,uVar6,uVar13);
              if (iVar7 == 0) {
                pcVar5 = "WPA: current_bss == NULL - skip AP IE check";
              }
              else {
                if ((*(uint *)(param_1 + 0x120) & 10) == 0) {
                  if (-1 < (int)(*(uint *)(param_1 + 0x120) << 0x1f)) break;
                  iVar12 = FUN_0001eba0(iVar7,0x50f201);
                }
                else {
                  iVar12 = FUN_0001eb52(iVar7,0x30);
                }
                if ((iVar12 == 0) ||
                   (iVar12 = FUN_00044ac8(iVar12,*(byte *)(iVar12 + 1) + 2,&local_78), iVar12 < 0))
                break;
                iVar12 = FUN_000cbe7c(param_1,iVar3);
                if (((-1 < local_60 << 0x18) && (iVar12 == 2)) ||
                   ((local_60 << 0x19 < 0 && (iVar12 == 0)))) {
                  uVar4 = 0x16;
                  goto LAB_000cff56;
                }
                FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),9,iVar12);
                uVar6 = *(uint *)(iVar3 + 0x88);
                if (uVar6 == 0) {
                  uVar11 = local_6c;
                }
                else {
                  uVar11 = local_6c & uVar6;
                }
                uVar13 = uVar11;
                FUN_00020a34(param_1,2,
                             "WPA: AP group cipher 0x%x network group cipher 0x%x; available group cipher 0x%x"
                             ,local_6c,uVar6,uVar11);
                if ((local_6c != 0) && (uVar11 == 0)) {
                  uVar4 = 0x12;
                  goto LAB_000cff56;
                }
                *(uint *)(param_1 + 0x118) = local_6c;
                FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),5);
                uVar4 = FUN_00045b44(*(undefined4 *)(param_1 + 0x118));
                FUN_00020a34(param_1,2,"WPA: using GTK %s",uVar4,uVar6,uVar13);
                uVar6 = *(uint *)(iVar3 + 0x8c);
                if (uVar6 == 0) {
                  uVar11 = local_54;
                }
                else {
                  uVar11 = local_54 & uVar6;
                }
                uVar13 = uVar11;
                FUN_00020a34(param_1,2,
                             "WPA: AP mgmt_group_cipher 0x%x network mgmt_group_cipher 0x%x; available mgmt_group_cipher 0x%x"
                             ,local_54,uVar6,uVar11);
                if ((iVar12 == 0) || (-1 < local_60 << 0x18)) {
                  FUN_00020a34(param_1,2,"WPA: STA/AP is not MFP capable; AP RSNE caps 0x%x",
                               local_60,uVar6,uVar13);
                  local_54 = 0;
                }
                if ((local_54 != 0) && (uVar11 == 0)) {
                  uVar4 = 0x18;
                  goto LAB_000cff56;
                }
                *(uint *)(param_1 + 0x124) = local_54;
                FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),7);
                if (*(int *)(param_1 + 0x124) != 0) {
                  uVar4 = FUN_00045b44();
                  FUN_00020a34(param_1,2,"WPA: using MGMT group cipher %s",uVar4,uVar6,uVar13);
                  break;
                }
                pcVar5 = "WPA: not using MGMT group cipher";
              }
              FUN_00020a34(param_1,2,pcVar5);
              break;
            }
          }
          else if ((*pcVar5 == '0') && (1 < uVar6)) goto LAB_000cfeec;
LAB_000cff74:
          iVar12 = iVar12 - iVar9;
          pcVar5 = pcVar5 + iVar9;
        } while( true );
      }
      iVar3 = *(int *)(param_1 + 0xf4);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x3a4) == 0)) goto LAB_000d0146;
      pbVar10 = (byte *)(param_1 + 0x1060);
      uVar6 = (uint)*pbVar10;
      if ((int)(uVar6 << 0x1b) < 0) {
        if ((int)(uVar6 << 0x1a) < 0) {
          pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x290);
          if ((pcVar8 == (code *)0x0) ||
             (iVar3 = (*pcVar8)(*(undefined4 *)(param_1 + 0x128),param_1 + 0xb4,1), iVar3 < 0)) {
            pcVar5 = "Failed to set 4addr mode";
            uVar4 = 5;
            goto LAB_000cfd3c;
          }
          *pbVar10 = *pbVar10 | 2;
        }
        else {
          if ((-1 < (int)(uVar6 << 0x19)) || (-1 < *(int *)(iVar3 + 0x90) << 0x16)) {
            pcVar5 = "AP doesn\'t support backhaul BSS";
            goto LAB_000cfd3a;
          }
          FUN_000204c8(3,"WPS active, accepting fronthaul-only BSS");
        }
      }
      else {
        pcVar5 = "AP does not include valid Multi-AP element";
LAB_000cfd3a:
        uVar4 = 3;
LAB_000cfd3c:
        FUN_000204c8(uVar4,pcVar5);
        FUN_000caca2(param_1,3);
      }
LAB_000d0146:
      if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x14) == 1) &&
         ((*(uint *)(param_1 + 0x2e0) & 0x40000) != 0)) {
        iVar3 = *(int *)(param_1 + 0xfc);
        if ((iVar3 != 0) && (*(int *)(param_1 + 0xf4) != 0)) {
          iVar12 = FUN_000cf4a0(*(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x90));
          if ((extraout_r2_00 & 0x10) == 0 && iVar12 == 0) goto LAB_000d0286;
          iVar3 = FUN_0001eba0(iVar3,0x50f201);
          iVar12 = FUN_0001eb52(*(undefined4 *)(param_1 + 0xfc),0x30);
          iVar9 = FUN_0001eb52(*(undefined4 *)(param_1 + 0xfc),0xf4);
          if (iVar3 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(byte *)(iVar3 + 1) + 2;
          }
          iVar3 = FUN_00043404(*(undefined4 *)(param_1 + 0x1b0),iVar3,iVar7);
          if (iVar3 == 0) {
            if (iVar12 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(byte *)(iVar12 + 1) + 2;
            }
            iVar3 = FUN_00043468(*(undefined4 *)(param_1 + 0x1b0),iVar12,iVar3);
            if (iVar3 == 0) {
              if (iVar9 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = *(byte *)(iVar9 + 1) + 2;
              }
              iVar3 = FUN_000434cc(*(undefined4 *)(param_1 + 0x1b0),iVar9,iVar3);
              if (iVar3 == 0) goto LAB_000d0286;
            }
          }
        }
        if (bVar1) {
          FUN_00020a34(param_1,4,"WPA/RSN IEs not updated");
        }
      }
LAB_000d0286:
      *(undefined2 *)(param_1 + 0x9b0) = local_9c;
      *(undefined4 *)(param_1 + 0x9b4) = 1;
      *(undefined4 *)(param_1 + 0x9d4) = 0;
      *(uint *)(param_1 + 0x9ac) = local_a0;
      FUN_00020a34(param_1,3,"Associated with %02x:%02x:%02x:%02x:%02x:%02x",local_a0 & 0xff,
                   local_a0 >> 8 & 0xff,local_a0 >> 0x10 & 0xff,local_a0 >> 0x18,
                   (undefined1)local_9c,local_9c._1_1_);
      FUN_00041f24(*(undefined4 *)(param_1 + 0x1b0),&local_a0);
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_000ebac8();
      }
      if (param_2 == (undefined4 *)0x0) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        if (param_2[0xc] != 0) {
          bVar1 = true;
        }
      }
      if (!bVar1 && iVar2 == 0) {
        FUN_00083ac6(*(undefined4 *)(param_1 + 0x1b8),0);
        FUN_00083afc(*(undefined4 *)(param_1 + 0x1b8),0);
      }
      uVar6 = *(uint *)(param_1 + 0x11c);
      if (((((uVar6 & 0xd42) != 0 || (bVar1 || iVar2 != 0)) || (uVar6 == 0x800000)) ||
          (uVar6 == 0x400000)) || ((int)((uint)*(byte *)(param_1 + 0x1060) << 0x1c) < 0)) {
        FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),0);
      }
      FUN_00083ac6(*(undefined4 *)(param_1 + 0x1b8),1);
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      iVar12 = *(int *)(param_1 + 0x11c);
      iVar3 = *(int *)(param_1 + 0xf4);
      if (((iVar12 == 4) || (iVar12 == 0x10)) || ((iVar3 != 0 && (*(int *)(iVar3 + 0x230) == 1)))) {
        if (((iVar3 != 0) && (iVar12 == 0x10)) && ((*(uint *)(param_1 + 0x2e0) & 0x80) != 0)) {
          FUN_000c932a(param_1);
        }
        FUN_000c9818(param_1);
        FUN_000ccbc0(param_1,9);
      }
      else if (iVar2 == 0) {
        FUN_000c940c(param_1,10,0);
      }
      FUN_000d58ac(param_1);
      if ((iVar2 == 0) &&
         (((*(uint *)(param_1 + 0x2e4) & 0x2000000) == 0 ||
          ((*(uint *)(param_1 + 0x11c) & 0xd42) == 0)))) {
        if (((*(uint *)(param_1 + 0x2e0) & 8) != 0) &&
           ((*(uint *)(param_1 + 0x11c) & 0x13fc0a1) != 0)) {
          FUN_00083afc(*(undefined4 *)(param_1 + 0x1b8),1);
        }
      }
      else {
        FUN_000c9818(param_1);
        FUN_000ccbc0(param_1,9);
        FUN_00083afc(*(undefined4 *)(param_1 + 0x1b8),1);
        FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),1);
      }
      *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) & 0xfe;
      if (*(int *)(param_1 + 0x354) != 0) {
        FUN_00024f92(auStack_98);
        FUN_000cf320(auStack_98,param_1 + 0x358,&local_78);
        if ((local_78 == 0) && ((int)local_74 < 200000)) {
          iVar2 = memcmp((void *)(param_1 + 0x360),&local_a0,6);
          if (iVar2 == 0) {
            FUN_00020a34(param_1,2,
                         "Process pending EAPOL frame that was received just before association notification"
                        );
            FUN_000c9464(param_1,(void *)(param_1 + 0x360),
                         *(undefined4 *)(*(int *)(param_1 + 0x354) + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x354) + 4));
          }
        }
        FUN_00020f40(*(undefined4 *)(param_1 + 0x354));
        *(undefined4 *)(param_1 + 0x354) = 0;
      }
      if ((((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(*(int *)(param_1 + 0xf4) + 0x230) != 1)) ||
          (*(int *)(param_1 + 0x11c) == 4)) ||
         ((*(int *)(param_1 + 0x11c) == 0x10 || (*(int *)(param_1 + 0x374) != 0)))) {
LAB_000d04b6:
        FUN_0007316c(param_1,&local_a0);
        if ((param_2 != (undefined4 *)0x0) &&
           (FUN_000245bc(param_1,param_2[3],param_2[4],param_2 + 10),
           (int)((uint)*(byte *)(param_1 + 0xed) << 0x1f) < 0)) {
          FUN_00024f1c(param_1);
        }
        *(undefined4 *)(param_1 + 0x1030) = 0;
        return;
      }
      iVar2 = FUN_0004854c(param_1);
      *(int *)(param_1 + 0x374) = iVar2;
      if (iVar2 != 0) {
        FUN_00048658(iVar2,*(int *)(param_1 + 0xf4) + 0x46);
        goto LAB_000d04b6;
      }
      pcVar5 = "Failed to init IBSS RSN";
    }
    else {
      if ((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x38) == 0)) {
        FUN_0001e010(param_1);
        FUN_00024f92(param_1 + 0x34);
      }
      else {
        FUN_00024f92(&local_78);
        FUN_000cf320(&local_78,param_1 + 0x34,param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        FUN_0001e006(param_1);
      }
      FUN_00020a34(param_1,2,"Associated to a new BSS: BSSID=%02x:%02x:%02x:%02x:%02x:%02x",
                   local_a0 & 0xff,local_a0 >> 8 & 0xff,local_a0 >> 0x10 & 0xff,local_a0 >> 0x18,
                   (undefined1)local_9c,local_9c._1_1_);
      FUN_000b3e40(&local_a0,6);
      *(uint *)(param_1 + 0xdc) = local_a0;
      *(undefined2 *)(param_1 + 0xe0) = local_9c;
      *(undefined4 *)(param_1 + 0xe2) = 0;
      *(undefined2 *)(param_1 + 0xe6) = 0;
      FUN_0001e00e(param_1);
      iVar3 = FUN_000cf4c0(param_1);
      if ((iVar3 != 0) && (iVar2 == 0)) {
        FUN_000c9adc(param_1,&local_a0);
      }
      if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x14) == 1) && (*(int *)(param_1 + 0xf4) != 0)) {
        FUN_000cf47a(param_1);
        if (*(int *)(*(int *)(param_1 + 0xf4) + 0x14) != 0) {
          pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0xc);
          if ((pcVar8 == (code *)0x0) ||
             (__n = (*pcVar8)(*(undefined4 *)(param_1 + 0x128),auStack_98), (int)__n < 0)) {
            FUN_00020a34(param_1,3,"Failed to read SSID from driver");
            bVar1 = true;
            goto LAB_000cfcd8;
          }
          if ((__n != *(size_t *)(*(int *)(param_1 + 0xf4) + 0x14)) ||
             (iVar3 = memcmp(auStack_98,*(void **)(*(int *)(param_1 + 0xf4) + 0x10),__n), iVar3 != 0
             )) {
            uVar4 = FUN_0001fc60(auStack_98,__n);
            FUN_00020a34(param_1,2,"Driver-initiated BSS selection changed the SSID to %s",uVar4);
            goto LAB_000cfda2;
          }
        }
LAB_000cfe68:
        bVar1 = true;
        goto LAB_000cfcd8;
      }
LAB_000cfda2:
      FUN_00020a34(param_1,2,"Select network based on association information");
      iVar3 = FUN_000cbd94(param_1);
      if (iVar3 != 0) {
        iVar12 = FUN_000cbd4c(param_1,iVar3);
        if (iVar12 == 0) {
          iVar12 = FUN_000cdecc(param_1,(void *)(param_1 + 0xdc));
          if ((iVar12 == 0) &&
             (iVar12 = FUN_000cdf02(param_1,*(undefined4 *)(iVar3 + 0x10),
                                    *(undefined4 *)(iVar3 + 0x14)), iVar12 == 0)) {
            iVar12 = FUN_000cfb40(param_1,iVar3);
            if (0 < iVar12) {
              FUN_00020a34(param_1,2,"Selected network is temporarily disabled for %d second(s)");
              goto LAB_000cfe00;
            }
            FUN_00020a34(param_1,2,"Network configuration found for the current AP");
            iVar12 = FUN_000cf4a0(*(undefined4 *)(iVar3 + 0x90));
            if ((extraout_r2 & 0x10) == 0 && iVar12 == 0) {
              FUN_000c998c(param_1,iVar3);
            }
            else {
              local_a4 = 0x50;
              iVar12 = FUN_000cc0ac(param_1,0,iVar3,&local_78,&local_a4);
              if (iVar12 < 0) {
                FUN_00020a34(param_1,2,"Could not set WPA suites");
              }
            }
            if ((*(int *)(param_1 + 0xf4) != 0) && (iVar3 != *(int *)(param_1 + 0xf4))) {
              FUN_00083d90(*(undefined4 *)(param_1 + 0x1b8));
            }
            iVar12 = *(int *)(param_1 + 0xf4);
            *(int *)(param_1 + 0xf4) = iVar3;
            FUN_000cf47a(param_1);
            FUN_000d51f8(param_1,*(undefined4 *)(param_1 + 0xf4));
            FUN_000c9850(param_1);
            if (iVar12 != *(int *)(param_1 + 0xf4)) {
              FUN_0001e00a(param_1);
            }
            goto LAB_000cfe68;
          }
          pcVar5 = "Selected BSS is disallowed";
        }
        else {
          pcVar5 = "Selected network is disabled";
        }
        uVar4 = 2;
        goto LAB_000cfbda;
      }
      pcVar5 = "No network configuration found for the current AP";
    }
    uVar4 = 3;
  }
LAB_000cfbda:
  FUN_00020a34(param_1,uVar4,pcVar5);
LAB_000cfe00:
  uVar4 = 3;
LAB_000cff56:
  FUN_000caca2(param_1,uVar4);
  return;
}
