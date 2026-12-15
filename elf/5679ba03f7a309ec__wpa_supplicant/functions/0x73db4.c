// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3ec4、FUN_00020888、FUN_000204c8、FUN_00020e90、FUN_0007568c，使用字符串 "WPS: Enrollee Nonce"，并访问全局量 LAB_00076776，按多分支选择处理路径。
// 名称：FUN_00073db4
// 地址：0x73db4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00073db4(int *param_1,int *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  int *piVar11;
  code *pcVar12;
  int *piVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  ushort uVar19;
  int *__s2;
  int iVar20;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 *local_6c [8];
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c [2];

  if (param_1[1] == 0) {
    switch(param_1[3]) {
    case 0:
      iVar16 = FUN_000b3ec4((int)param_1 + 0x36,0x10);
      if (-1 < iVar16) {
        FUN_00020888(2,"WPS: Enrollee Nonce",(int)param_1 + 0x36,0x10);
        FUN_000204c8(2,"WPS: Building Message M1");
        iVar16 = FUN_00020e90(1000);
        if (iVar16 != 0) {
          uVar17 = (uint)*(ushort *)((int *)*param_1 + 0x38);
          if (((*(int *)*param_1 != 0) && (param_1[0xaf] == 0)) &&
             ((param_1[0x4f] != 0 || ((int)(uVar17 << 0x1c) < 0)))) {
            uVar17 = uVar17 & 0xfffff97f;
          }
          if (param_1[0xb1] == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0x80;
          }
          iVar5 = FUN_0007568c(iVar16);
          if (((((((iVar5 == 0) && (iVar5 = FUN_0007583c(iVar16,4), iVar5 == 0)) &&
                 (iVar5 = FUN_0007556c(iVar16,param_1 + 4), iVar5 == 0)) &&
                ((iVar5 = FUN_00075af0(iVar16,param_1 + 0xc), iVar5 == 0 &&
                 (iVar5 = FUN_00075870(param_1,iVar16), iVar5 == 0)))) &&
               (iVar5 = FUN_0007538e(param_1,iVar16), iVar5 == 0)) &&
              ((iVar5 = FUN_000758d8(param_1,iVar16), iVar5 == 0 &&
               (iVar5 = FUN_00075908(param_1,iVar16), iVar5 == 0)))) &&
             ((iVar5 = FUN_00075938(param_1,iVar16), iVar5 == 0 &&
              (iVar5 = FUN_00075538(iVar16,uVar17), iVar5 == 0)))) {
            if (*(int *)*param_1 == 0) {
              uVar2 = 1;
            }
            else {
              uVar2 = (undefined1)((int *)*param_1)[2];
            }
            FUN_000204c8(2,"WPS:  * Wi-Fi Protected Setup State (%d)",uVar2);
            FUN_00076554(iVar16,0x1044);
            FUN_00076554(iVar16,1);
            puVar3 = (undefined1 *)FUN_00020f7a(iVar16,1);
            *puVar3 = uVar2;
            iVar5 = FUN_000761d8(*param_1 + 0x44,iVar16);
            if (iVar5 == 0) {
              iVar5 = *param_1;
              uVar2 = (**(code **)(iVar5 + 0x140))(*(undefined4 *)(iVar5 + 0x144));
              iVar5 = FUN_000762b0(iVar5 + 0x44,iVar16,uVar2);
              if ((((iVar5 == 0) && (iVar5 = FUN_00075968(param_1,iVar16), iVar5 == 0)) &&
                  (iVar5 = FUN_000755b0(iVar16,(short)param_1[0x50]), iVar5 == 0)) &&
                 (((iVar5 = FUN_000755e4(iVar16,0), iVar5 == 0 &&
                   (iVar5 = FUN_0007622c(*param_1 + 0x44,iVar16), iVar5 == 0)) &&
                  ((iVar5 = FUN_000756cc(iVar16,0,0,0,uVar6), iVar5 == 0 &&
                   (iVar5 = FUN_00076270(*param_1 + 0x44,iVar16), iVar5 == 0)))))) {
                iVar5 = 1;
                goto LAB_00076776;
              }
            }
          }
LAB_0007664a:
          FUN_00020f40(iVar16);
        }
      }
      goto LAB_000765ec;
    default:
      FUN_000204c8(2,"WPS: Unsupported state %d for building a message");
      iVar16 = 0;
      goto LAB_00076d36;
    case 2:
      FUN_000204c8(2,"WPS: Building Message M3");
      if (param_1[0x4e] == 0) {
        FUN_000204c8(2,"WPS: No Device Password available");
        iVar16 = 0;
        break;
      }
      iVar16 = FUN_000745a0(param_1,param_1[0x4e],param_1[0x4f]);
      if (-1 < iVar16) {
        if ((*(int *)*param_1 == 0) || (iVar16 = FUN_000b40f0(), iVar16 == 1)) {
          iVar16 = FUN_00020e90(1000);
          if (iVar16 != 0) {
            iVar5 = FUN_0007568c();
            if (((iVar5 == 0) && (iVar5 = FUN_0007583c(iVar16,7), iVar5 == 0)) &&
               (iVar5 = FUN_000758a4(param_1,iVar16), iVar5 == 0)) {
              iVar7 = (int)param_1 + 0x76;
              iVar5 = FUN_000b3ec4(iVar7,0x20);
              if (-1 < iVar5) {
                FUN_00020888(2,"WPS: E-S1",iVar7,0x10);
                FUN_00020888(2,"WPS: E-S2",(int)param_1 + 0x86,0x10);
                if ((param_1[0x37] == 0) || (param_1[0x38] == 0)) {
                  FUN_000204c8(2,"WPS: DH public keys not available for E-Hash derivation");
                }
                else {
                  FUN_000204c8(2,"WPS:  * E-Hash1");
                  FUN_00076554(iVar16,0x1014);
                  FUN_00076554(iVar16,0x20);
                  uVar6 = FUN_00020f7a(iVar16,0x20);
                  local_6c[0] = (undefined4 *)0x10;
                  local_88 = (int)param_1 + 0x56;
                  local_6c[1] = (undefined4 *)0x10;
                  local_84 = *(undefined4 *)(param_1[0x37] + 8);
                  local_6c[2] = *(undefined4 **)(param_1[0x37] + 4);
                  local_80 = *(undefined4 *)(param_1[0x38] + 8);
                  local_6c[3] = *(undefined4 **)(param_1[0x38] + 4);
                  local_8c = iVar7;
                  FUN_000b12a8(param_1 + 0x39,0x20,4,&local_8c,local_6c,uVar6);
                  FUN_00020888(2,"WPS: E-Hash1",uVar6,0x20);
                  FUN_000204c8(2,"WPS:  * E-Hash2");
                  FUN_00076554(iVar16,0x1015);
                  FUN_00076554(iVar16,0x20);
                  uVar6 = FUN_00020f7a(iVar16,0x20);
                  local_88 = (int)param_1 + 0x66;
                  local_8c = (int)param_1 + 0x86;
                  FUN_000b12a8(param_1 + 0x39,0x20,4,&local_8c,local_6c,uVar6);
                  FUN_00020888(2,"WPS: E-Hash2",uVar6,0x20);
                  iVar5 = FUN_000756cc(iVar16,0,0,0,0);
                  if ((iVar5 == 0) && (iVar5 = FUN_00075618(param_1,iVar16), iVar5 == 0)) {
                    iVar5 = 3;
                    goto LAB_00076776;
                  }
                }
              }
            }
            goto LAB_0007664a;
          }
        }
        else {
          FUN_000204c8(3,
                       "WPS: Not enough entropy in random pool to proceed - do not allow AP PIN to be used"
                      );
        }
      }
LAB_000765ec:
      iVar16 = 0;
      break;
    case 4:
      FUN_000204c8(2,"WPS: Building Message M5");
      iVar5 = FUN_00020e90(200);
      if (iVar5 == 0) goto LAB_00076d12;
      iVar16 = FUN_00020e90(1000);
      if (iVar16 != 0) {
        iVar7 = FUN_0007568c();
        if (((iVar7 == 0) && (iVar7 = FUN_0007583c(iVar16,9), iVar7 == 0)) &&
           (iVar7 = FUN_000758a4(param_1,iVar16), iVar7 == 0)) {
          FUN_000204c8(2,"WPS:  * E-SNonce1");
          FUN_00076554(iVar5,0x1016);
          FUN_00076554(iVar5,0x10);
          FUN_00076590(iVar5,(int)param_1 + 0x76,0x10);
          iVar7 = FUN_00075998(param_1,iVar5);
          if ((((iVar7 == 0) && (iVar7 = FUN_000759ec(param_1,iVar16,iVar5), iVar7 == 0)) &&
              (iVar7 = FUN_000756cc(iVar16,0,0,0,0), iVar7 == 0)) &&
             (iVar7 = FUN_00075618(param_1,iVar16), iVar7 == 0)) {
            FUN_00020f5e(iVar5);
            iVar5 = 5;
LAB_00076776:
            param_1[3] = iVar5;
            break;
          }
        }
LAB_00076972:
        FUN_00020f5e(iVar5);
        goto LAB_0007664a;
      }
LAB_00076964:
      FUN_00020f40(iVar5);
      break;
    case 6:
      FUN_000204c8(2,"WPS: Building Message M7");
      iVar5 = FUN_00020e90(*(int *)(*param_1 + 0x120) + 500);
      if (iVar5 != 0) {
        iVar16 = FUN_00020e90(*(int *)(*param_1 + 0x120) + 1000);
        if (iVar16 == 0) goto LAB_00076964;
        iVar7 = FUN_0007568c();
        if (((iVar7 == 0) && (iVar7 = FUN_0007583c(iVar16,0xb), iVar7 == 0)) &&
           (iVar7 = FUN_000758a4(param_1,iVar16), iVar7 == 0)) {
          FUN_000204c8(2,"WPS:  * E-SNonce2");
          FUN_00076554(iVar5,0x1017);
          FUN_00076554(iVar5,0x10);
          FUN_00076590(iVar5,(int)param_1 + 0x86,0x10);
          if (*(int *)*param_1 != 0) {
            if (((int *)*param_1)[0x47] == 0) {
              FUN_000204c8(2,"WPS:  * AP Settings based on current configuration");
              iVar7 = FUN_00020f7a(iVar5,0);
              FUN_000204c8(2,"WPS:  * SSID");
              FUN_00076554(iVar5,0x1045);
              FUN_00076554(iVar5,*(undefined2 *)(*param_1 + 0x40));
              FUN_00076590(iVar5,*param_1 + 0x20,*(undefined4 *)(*param_1 + 0x40));
              FUN_000204c8(2,"WPS:  * MAC Address (AP BSSID)");
              FUN_00076554(iVar5,0x1020);
              FUN_00076554(iVar5,6);
              FUN_00076590(iVar5,*param_1 + 0x44,6);
              uVar19 = *(ushort *)(*param_1 + 0xec);
              if ((uVar19 & 0x20) == 0) {
                if ((uVar19 & 2) == 0) {
                  if ((uVar19 & 1) != 0) {
                    uVar19 = uVar19 & 1;
                  }
                }
                else {
                  uVar19 = 2;
                }
              }
              else {
                uVar19 = 0x20;
              }
              FUN_000204c8(2,"WPS:  * Authentication Type (0x%x)",uVar19);
              FUN_00076554(iVar5,0x1003);
              FUN_00076554(iVar5,2);
              FUN_00076554(iVar5,uVar19);
              uVar19 = *(ushort *)(*param_1 + 0xea);
              if ((*(ushort *)(*param_1 + 0xec) & 0x22) != 0) {
                if ((uVar19 & 8) == 0) {
                  if ((uVar19 & 4) != 0) {
                    uVar19 = 4;
                  }
                }
                else {
                  uVar19 = 8;
                }
              }
              FUN_000204c8(2,"WPS:  * Encryption Type (0x%x)",uVar19);
              FUN_00076554(iVar5,0x100f);
              FUN_00076554(iVar5,2);
              FUN_00076554(iVar5,uVar19);
              iVar20 = *param_1;
              bVar1 = false;
              if (((*(ushort *)(iVar20 + 0xec) & 0x22) == 0) || (*(int *)(iVar20 + 0xf4) != 0)) {
                FUN_000204c8(2,"WPS:  * Network Key (len=%u)",*(undefined4 *)(iVar20 + 0xf4));
                FUN_00076554(iVar5,0x1027);
                FUN_00076554(iVar5,*(undefined2 *)(*param_1 + 0xf4));
                FUN_00076590(iVar5,*(undefined4 *)(*param_1 + 0xf0),*(undefined4 *)(*param_1 + 0xf4)
                            );
              }
              else {
                iVar20 = FUN_000b40f0();
                if ((iVar20 == 1) && (iVar20 = FUN_000b3ec4(&local_8c,0x20), -1 < iVar20)) {
                  FUN_000208a8(2,"WPS: Generated per-device PSK",&local_8c,0x20);
                  FUN_000204c8(2,"WPS:  * Network Key (len=%u)",param_1[0x5e] << 1);
                  FUN_0001faa0(local_6c,0x41,&local_8c,0x20);
                  FUN_00076554(iVar5,0x1027);
                  FUN_00076554(iVar5,0x40);
                  puVar8 = (undefined4 *)FUN_00020f7a(iVar5,0x40);
                  ppuVar10 = local_6c;
                  do {
                    puVar4 = *ppuVar10;
                    puVar9 = ppuVar10[1];
                    ppuVar10 = ppuVar10 + 2;
                    *puVar8 = puVar4;
                    puVar8[1] = puVar9;
                    puVar8 = puVar8 + 2;
                  } while (ppuVar10 != local_2c);
                  if (*(int *)(*param_1 + 4) != 0) {
                    FUN_00078a80(*(int *)(*param_1 + 4),param_1 + 0x80,param_1 + 0xad,&local_8c,0x20
                                );
                  }
                }
                else {
                  FUN_000204c8(3,"WPS: Could not generate random PSK");
                  bVar1 = true;
                }
              }
              iVar20 = FUN_00020f7a(iVar5,0);
              FUN_000208a8(2,"WPS: Plaintext AP Settings",iVar7,iVar20 - iVar7);
              if (bVar1) goto LAB_00076972;
            }
            else {
              FUN_000204c8(2,"WPS:  * AP Settings (pre-configured)");
              FUN_00076590(iVar5,*(undefined4 *)(*param_1 + 0x11c),*(undefined4 *)(*param_1 + 0x120)
                          );
            }
          }
          iVar7 = FUN_00075998(param_1,iVar5);
          if ((((iVar7 == 0) && (iVar7 = FUN_000759ec(param_1,iVar16,iVar5), iVar7 == 0)) &&
              (iVar7 = FUN_000756cc(iVar16,0,0,0,0), iVar7 == 0)) &&
             (iVar7 = FUN_00075618(param_1,iVar16), iVar7 == 0)) {
            FUN_00020f5e(iVar5);
            if ((*(int *)*param_1 != 0) && (iVar5 = ((int *)*param_1)[1], iVar5 != 0)) {
              FUN_0007835c(iVar5,param_1 + 0x80,param_1 + 8);
            }
            iVar5 = 7;
            goto LAB_00076776;
          }
        }
        goto LAB_00076972;
      }
LAB_00076d12:
      iVar16 = 0;
      break;
    case 8:
      if (*(int *)*param_1 == 0) {
        iVar16 = FUN_00074b14();
        *param_2 = 2;
        if (iVar16 != 0) {
          param_1[3] = 1;
        }
        goto LAB_00076d36;
      }
    case 0xc:
      iVar16 = FUN_00074b7c();
      iVar5 = 3;
      goto LAB_00076796;
    case 9:
      FUN_000204c8(2,"WPS: Building Message WSC_Done");
      iVar16 = FUN_00020e90(1000);
      if (iVar16 != 0) {
        iVar5 = FUN_0007568c();
        if ((((iVar5 == 0) && (iVar5 = FUN_0007583c(iVar16,0xf), iVar5 == 0)) &&
            (iVar5 = FUN_00075870(param_1,iVar16), iVar5 == 0)) &&
           ((iVar5 = FUN_000758a4(param_1,iVar16), iVar5 == 0 &&
            (iVar5 = FUN_000756cc(iVar16,0,0,0,0), iVar5 == 0)))) {
          if (*(int *)*param_1 == 0) {
            FUN_00074836((int *)*param_1,param_1 + 0x80);
            iVar5 = 0xb;
          }
          else {
            iVar5 = 10;
          }
          param_1[3] = iVar5;
        }
        else {
          FUN_00020f40(iVar16);
          iVar16 = 0;
        }
      }
      iVar5 = 5;
      goto LAB_00076796;
    }
    iVar5 = 4;
LAB_00076796:
    *param_2 = iVar5;
LAB_00076d36:
    if ((*param_2 == 4) && (iVar16 != 0)) {
      FUN_00020f40(param_1[0x4d]);
      iVar5 = FUN_00020fc0(iVar16);
      param_1[0x4d] = iVar5;
    }
    return iVar16;
  }
  switch(param_1[3]) {
  case 0xc:
    iVar16 = FUN_00074b7c();
    iVar5 = 3;
    goto LAB_00079146;
  default:
    FUN_000204c8(2,"WPS: Unsupported state %d for building a message");
    iVar16 = 0;
    goto LAB_0007914a;
  case 0xe:
    FUN_000202fa(param_1[0x4e],param_1[0x4f]);
    param_1[0x4e] = 0;
    if (param_1[0x51] == 0) {
      __s2 = param_1 + 4;
      iVar16 = *(int *)(*param_1 + 4);
      FUN_00079030(iVar16);
      piVar11 = (int *)(iVar16 + 0x2c);
      piVar18 = (int *)*piVar11;
      for (piVar15 = piVar18; piVar15 != piVar11; piVar15 = (int *)*piVar15) {
        if (piVar15[6] == 0) {
          iVar16 = memcmp(piVar15 + 2,__s2,0x10);
          bVar1 = false;
          if (iVar16 == 0) goto LAB_000791ae;
        }
      }
LAB_0007911a:
      piVar15 = piVar18;
      if (piVar11 != piVar15) {
        if (1 < piVar15[6] - 1U) goto LAB_000791be;
        FUN_000204c8(2,"WPS: Found a wildcard PIN. Assigned it for this UUID-E");
        piVar11 = piVar15 + 2;
        piVar18 = __s2;
        do {
          piVar13 = piVar18 + 1;
          *piVar11 = *piVar18;
          piVar11 = piVar11 + 1;
          piVar18 = piVar13;
        } while (piVar13 != param_1 + 8);
        bVar1 = true;
LAB_000791ae:
        if (-1 < piVar15[9] << 0x1f) {
          iVar16 = piVar15[8];
          piVar15[9] = piVar15[9] | 1;
          if (bVar1) {
            piVar15[6] = piVar15[6] + 1;
          }
          pcVar14 = (char *)piVar15[7];
          if (pcVar14 == (char *)0x0) goto LAB_0007911e;
          if (0xf < *(ushort *)(param_1 + 0x50)) {
            FUN_000204c8(2,"WPS: No match for OOB Device Password ID, but PIN found");
            *(undefined2 *)(param_1 + 0x50) = 0;
          }
          goto LAB_000790dc;
        }
        FUN_000204c8(2,"WPS: Selected PIN locked - do not allow concurrent re-use");
      }
LAB_0007911e:
      FUN_000204c8(2,"WPS: No Device Password available for the Enrollee (context %p registrar %p)",
                   *param_1,*(undefined4 *)(*param_1 + 4));
      pcVar12 = *(code **)(*(int *)(*param_1 + 4) + 0x14);
      if (pcVar12 != (code *)0x0) {
        (*pcVar12)(*(undefined4 *)(*(int *)(*param_1 + 4) + 0x28),__s2,param_1 + 0x80);
      }
      goto switchD_000790a2_caseD_16;
    }
    FUN_000204c8(2,"WPS: Use default PIN for PBC");
    pcVar14 = "00000000";
    iVar16 = 8;
LAB_000790dc:
    iVar5 = FUN_00025314(pcVar14,iVar16);
    param_1[0x4e] = iVar5;
    if (iVar5 == 0) goto switchD_000790a2_caseD_16;
    param_1[0x4f] = iVar16;
    iVar16 = FUN_000b3ec4((int)param_1 + 0x46,0x10);
    if (-1 < iVar16) {
      FUN_00020888(2,"WPS: Registrar Nonce",(int)param_1 + 0x46,0x10);
      FUN_00020888(2,"WPS: UUID-R",param_1 + 8,0x10);
      FUN_000204c8(2,"WPS: Building Message M2");
      iVar16 = FUN_00020e90(1000);
      if (iVar16 != 0) {
        iVar5 = FUN_0007568c();
        if ((((((iVar5 == 0) && (iVar5 = FUN_0007583c(iVar16,5), iVar5 == 0)) &&
              (iVar5 = FUN_00075870(param_1,iVar16), iVar5 == 0)) &&
             ((iVar5 = FUN_000758a4(param_1,iVar16), iVar5 == 0 &&
              (iVar5 = FUN_00077fdc(param_1,iVar16), iVar5 == 0)))) &&
            (((iVar5 = FUN_0007538e(param_1,iVar16), iVar5 == 0 &&
              ((iVar5 = FUN_000743e8(param_1), iVar5 == 0 &&
               (iVar5 = FUN_000758d8(param_1,iVar16), iVar5 == 0)))) &&
             (iVar5 = FUN_00075908(param_1,iVar16), iVar5 == 0)))) &&
           (((iVar5 = FUN_00075938(param_1,iVar16), iVar5 == 0 &&
             (iVar5 = FUN_00075538(iVar16,*(undefined2 *)(**(int **)(*param_1 + 4) + 0xe0)),
             iVar5 == 0)) && (iVar5 = FUN_000761d8(*param_1 + 0x44,iVar16), iVar5 == 0)))) {
          iVar5 = *param_1;
          uVar2 = (**(code **)(iVar5 + 0x140))(*(undefined4 *)(iVar5 + 0x144));
          iVar5 = FUN_000762b0(iVar5 + 0x44,iVar16,uVar2);
          if (((iVar5 == 0) && (iVar5 = FUN_00075968(param_1,iVar16), iVar5 == 0)) &&
             ((iVar5 = FUN_000755e4(iVar16,0), iVar5 == 0 &&
              ((iVar5 = FUN_000755b0(iVar16,(short)param_1[0x50]), iVar5 == 0 &&
               (iVar5 = FUN_0007622c(*param_1 + 0x44,iVar16), iVar5 == 0)))))) {
            local_6c[5] = (undefined4 *)0x0;
            iVar5 = FUN_000756cc(iVar16,0,0);
            if ((iVar5 == 0) && (iVar5 = FUN_00075618(param_1,iVar16), iVar5 == 0)) {
              param_1[0xa6] = 1;
              iVar5 = 0xf;
              goto LAB_00079330;
            }
          }
        }
        goto LAB_0007922a;
      }
    }
    break;
  case 0x10:
    FUN_000204c8(2,"WPS: Building Message M4");
    iVar16 = FUN_000745a0(param_1,param_1[0x4e],param_1[0x4f]);
    if ((iVar16 < 0) || (iVar5 = FUN_00020e90(200), iVar5 == 0)) break;
    iVar16 = FUN_00020e90(1000);
    if (iVar16 != 0) {
      iVar7 = FUN_0007568c();
      if (((iVar7 == 0) && (iVar7 = FUN_0007583c(iVar16,8), iVar7 == 0)) &&
         (iVar7 = FUN_00075870(param_1,iVar16), iVar7 == 0)) {
        iVar20 = (int)param_1 + 0x76;
        iVar7 = FUN_000b3ec4(iVar20,0x20);
        if (-1 < iVar7) {
          FUN_00020888(2,"WPS: R-S1",iVar20,0x10);
          local_4c = (int)param_1 + 0x86;
          FUN_00020888(2,"WPS: R-S2",local_4c,0x10);
          if ((param_1[0x37] == 0) || (param_1[0x38] == 0)) {
            FUN_000204c8(2,"WPS: DH public keys not available for R-Hash derivation");
          }
          else {
            FUN_000204c8(2,"WPS:  * R-Hash1");
            FUN_00077bbc(iVar16,0x103d);
            FUN_00077bbc(iVar16,0x20);
            uVar6 = FUN_00020f7a(iVar16,0x20);
            local_44 = (int)param_1 + 0x56;
            local_38 = 0x10;
            local_40 = *(undefined4 *)(param_1[0x37] + 8);
            local_34 = 0x10;
            local_30 = *(undefined4 *)(param_1[0x37] + 4);
            local_3c = *(undefined4 *)(param_1[0x38] + 8);
            local_2c[0] = *(undefined4 **)(param_1[0x38] + 4);
            local_6c[5] = &local_38;
            local_6c[6] = (undefined4 *)uVar6;
            local_48 = iVar20;
            FUN_000b12a8(param_1 + 0x39,0x20,4,&local_48);
            FUN_00020888(2,"WPS: R-Hash1",uVar6,0x20);
            FUN_000204c8(2,"WPS:  * R-Hash2");
            FUN_00077bbc(iVar16,0x103e);
            FUN_00077bbc(iVar16,0x20);
            uVar6 = FUN_00020f7a(iVar16,0x20);
            local_48 = local_4c;
            local_44 = (int)param_1 + 0x66;
            local_6c[5] = &local_38;
            local_6c[6] = (undefined4 *)uVar6;
            FUN_000b12a8(param_1 + 0x39,0x20,4,&local_48);
            FUN_00020888(2,"WPS: R-Hash2",uVar6,0x20);
            FUN_000204c8(2,"WPS:  * R-SNonce1");
            FUN_00077bbc(iVar5,0x103f);
            FUN_00077bbc(iVar5,0x10);
            FUN_00077fc0(iVar5,iVar20,0x10);
            iVar7 = FUN_00075998(param_1,iVar5);
            if (((iVar7 == 0) &&
                (puVar8 = (undefined4 *)FUN_000759ec(param_1,iVar16,iVar5),
                puVar8 == (undefined4 *)0x0)) &&
               ((local_6c[5] = puVar8, iVar7 = FUN_000756cc(iVar16,0,0,0), iVar7 == 0 &&
                (iVar7 = FUN_00075618(param_1,iVar16), iVar7 == 0)))) {
              FUN_00020f5e(iVar5);
              iVar5 = 0x11;
              goto LAB_00079330;
            }
          }
        }
      }
      goto LAB_000793f4;
    }
LAB_00079366:
    FUN_00020f40(iVar5);
    goto LAB_00079144;
  case 0x12:
    FUN_000204c8(2,"WPS: Building Message M6");
    iVar5 = FUN_00020e90(200);
    if (iVar5 != 0) {
      iVar16 = FUN_00020e90(1000);
      if (iVar16 == 0) goto LAB_00079366;
      iVar7 = FUN_0007568c();
      if (((iVar7 == 0) && (iVar7 = FUN_0007583c(iVar16,10), iVar7 == 0)) &&
         (iVar7 = FUN_00075870(param_1,iVar16), iVar7 == 0)) {
        FUN_000204c8(2,"WPS:  * R-SNonce2");
        FUN_00077bbc(iVar5,0x1040);
        FUN_00077bbc(iVar5,0x10);
        FUN_00077fc0(iVar5,(int)param_1 + 0x86,0x10);
        iVar7 = FUN_00075998(param_1,iVar5);
        if (((iVar7 == 0) &&
            (puVar8 = (undefined4 *)FUN_000759ec(param_1,iVar16,iVar5), puVar8 == (undefined4 *)0x0)
            ) && ((local_6c[5] = puVar8, iVar7 = FUN_000756cc(iVar16,0,0,0), iVar7 == 0 &&
                  (iVar7 = FUN_00075618(param_1,iVar16), iVar7 == 0)))) {
          FUN_00020f5e(iVar5);
          param_1[0x5f] = 1;
          iVar5 = 0x13;
LAB_00079330:
          param_1[3] = iVar5;
          goto LAB_00079144;
        }
      }
LAB_000793f4:
      FUN_00020f5e(iVar5);
LAB_0007922a:
      FUN_00020f40(iVar16);
    }
    break;
  case 0x14:
    FUN_000204c8(2,"WPS: Building Message M8");
    iVar5 = FUN_00020e90(500);
    if (iVar5 != 0) {
      iVar16 = FUN_00020e90(1000);
      if (iVar16 == 0) goto LAB_00079366;
      iVar7 = FUN_0007568c();
      if (((iVar7 == 0) && (iVar7 = FUN_0007583c(iVar16,0xc), iVar7 == 0)) &&
         (iVar7 = FUN_00075870(param_1,iVar16), iVar7 == 0)) {
        if ((*(int *)*param_1 == 0) && (param_1[2] == 0)) {
LAB_0007964e:
          FUN_000204c8(2,"WPS:  * AP Settings");
          iVar7 = FUN_00078070(iVar5,param_1 + 0x60);
          if (iVar7 == 0) {
LAB_0007967c:
            iVar7 = FUN_00075998(param_1,iVar5);
            if ((((iVar7 == 0) &&
                 (puVar8 = (undefined4 *)FUN_000759ec(param_1,iVar16,iVar5),
                 puVar8 == (undefined4 *)0x0)) &&
                (local_6c[5] = puVar8, iVar7 = FUN_000756cc(iVar16,0,0,0), iVar7 == 0)) &&
               (iVar7 = FUN_00075618(param_1,iVar16), iVar7 == 0)) {
              FUN_00020f5e(iVar5);
              iVar5 = 0x15;
              goto LAB_00079330;
            }
          }
        }
        else {
          iVar7 = FUN_00078ae4(param_1,iVar5);
          if (iVar7 == 0) {
            if ((*(int *)*param_1 == 0) && (param_1[2] == 0)) goto LAB_0007964e;
            goto LAB_0007967c;
          }
        }
      }
      FUN_00020f5e(iVar5);
      FUN_00020f5e(iVar16);
    }
    break;
  case 0x15:
    iVar16 = FUN_00074b14();
    iVar5 = 2;
    goto LAB_00079146;
  case 0x16:
switchD_000790a2_caseD_16:
    iVar16 = FUN_00078248(param_1);
    goto LAB_00079144;
  }
  iVar16 = 0;
LAB_00079144:
  iVar5 = 4;
LAB_00079146:
  *param_2 = iVar5;
LAB_0007914a:
  if ((*param_2 == 4) && (iVar16 != 0)) {
    FUN_00020f40(param_1[0x4d]);
    iVar5 = FUN_00020fc0(iVar16);
    param_1[0x4d] = iVar5;
  }
  return iVar16;
LAB_000791be:
  piVar18 = (int *)*piVar15;
  goto LAB_0007911a;
}
