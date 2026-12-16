// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、snprintf、FUN_0001fc60、FUN_00043122、FUN_00086ce0，使用字符串 "-DRIVER"，并访问全局量 LAB_000b9cf4，按多分支选择处理路径。
// 名称：FUN_000b9b74
// 地址：0xb9b74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b9b74(int *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined *puVar11;
  uint uVar12;
  uint param7;
  uint param6;
  uint param5;
  uint param4;
  int iVar13;
  char *param0;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  undefined4 local_b0;
  char acStack_ac [32];
  char acStack_8c [104];

  iVar7 = strcmp(param_2,"-DRIVER");
  if (iVar7 == 0) {
    if (*(code **)(param_1[0x6a] + 0x1d0) == (code *)0x0) {
      return -1;
    }
    iVar7 = (**(code **)(param_1[0x6a] + 0x1d0))(param_1[0x4a],param_3,0x1000);
    return iVar7;
  }
  iVar7 = strcmp(param_2,"-VERBOSE");
  bVar6 = iVar7 == 0;
  if ((uint)param_1[0x70] < 6) {
    param0 = param_3;
  }
  else {
    iVar7 = strcmp(param_2,"-WPS");
    iVar15 = param_1[0x3d];
    snprintf(param_3,0x1000,"bssid=%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*(byte *)(param_1 + 0x37),
             (uint)*(byte *)((int)param_1 + 0xdd),(uint)*(byte *)((int)param_1 + 0xde),
             (uint)*(byte *)((int)param_1 + 0xdf),(uint)*(byte *)(param_1 + 0x38),
             (uint)*(byte *)((int)param_1 + 0xe1));
    iVar8 = snprintf(param_3 + 0x18,0xfe8,"freq=%u\n",param_1[0x41]);
    param0 = param_3 + 0x18 + iVar8;
    if (iVar15 != 0) {
      iVar8 = *(int *)(iVar15 + 0x14);
      if (iVar8 == 0) {
        if ((*(code **)(param_1[0x6a] + 0xc) != (code *)0x0) &&
           (iVar13 = (**(code **)(param_1[0x6a] + 0xc))(param_1[0x4a],acStack_8c), -1 < iVar13)) {
          iVar8 = iVar13;
        }
        pcVar9 = acStack_8c;
      }
      else {
        pcVar9 = *(char **)(iVar15 + 0x10);
      }
      pcVar9 = (char *)FUN_0001fc60(pcVar9,iVar8);
      iVar8 = *(int *)(iVar15 + 8);
      pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"ssid=%s\nid=%d\n"
                                ,pcVar9,iVar8);
      if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
      param0 = param0 + (int)pcVar9;
      if ((iVar7 == 0) &&
         (((*(char **)(iVar15 + 0x6c) != (char *)0x0 && ((*(uint *)(iVar15 + 0x90) & 0xd42) != 0))
          && (*(int *)(iVar15 + 0x230) - 2U < 2)))) {
        pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                  "passphrase=%s\n",*(char **)(iVar15 + 0x6c));
        if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
        param0 = param0 + (int)pcVar9;
      }
      if (*(char **)(iVar15 + 0x240) != (char *)0x0) {
        pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"id_str=%s\n",
                                  *(char **)(iVar15 + 0x240));
        if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
        param0 = param0 + (int)pcVar9;
      }
      switch(*(undefined4 *)(iVar15 + 0x230)) {
      case 0:
        pcVar9 = "mode=station\n";
        break;
      case 1:
        pcVar9 = "mode=IBSS\n";
        break;
      case 2:
        pcVar9 = "mode=AP\n";
        break;
      case 3:
        pcVar9 = "mode=P2P GO\n";
        break;
      case 4:
        pcVar9 = "mode=P2P GO - group formation\n";
        break;
      case 5:
        pcVar9 = "mode=mesh\n";
        break;
      default:
        pcVar9 = (char *)0x0;
        goto LAB_000b9d46;
      }
      pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),pcVar9,
                                *(undefined4 *)(iVar15 + 0x230),iVar8);
      if ((int)pcVar9 < 0) goto LAB_000b9cf4;
LAB_000b9d46:
      if (param_3 + (0x1000 - (int)param0) <= pcVar9) goto LAB_000b9cf4;
      param0 = param0 + (int)pcVar9;
    }
    bVar1 = *(byte *)((int)param_1 + 0x367);
    if (((int)((uint)bVar1 << 0x1f) < 0) && ((bVar1 & 0xe) != 0)) {
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        uVar12 = 6;
      }
      else if ((bVar1 & 4) == 0) {
        uVar12 = 4;
      }
      else {
        uVar12 = 5;
      }
      pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                "wifi_generation=%u\n",uVar12);
      if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
      param0 = param0 + (int)pcVar9;
    }
    if (param_1[0x29d] == 0) {
      iVar7 = FUN_00043122(param_1[0x6c],param0,param_3 + (0x1000 - (int)param0),bVar6);
    }
    else {
      iVar7 = FUN_00086ce0(param_1,param0,param_3 + (0x1000 - (int)param0),bVar6);
    }
    param0 = param0 + iVar7;
  }
  if (((5 < (uint)param_1[0x70]) && (param_1[0x29d] == 0)) && (param_1[0x27a] == 3)) {
    pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                              "sae_group=%d\nsae_h2e=%d\nsae_pk=%d\n",param_1[0x28a],
                              *(byte *)((int)param_1 + 0xa32) & 1,
                              (*(byte *)((int)param_1 + 0xa32) & 3) >> 1);
    if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
    param0 = param0 + (int)pcVar9;
  }
  pcVar9 = (char *)FUN_000c9b86(param_1[0x70]);
  pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"wpa_state=%s\n",
                            pcVar9);
  if ((-1 < (int)pcVar9) && (pcVar9 < param_3 + (0x1000 - (int)param0))) {
    param0 = param0 + (int)pcVar9;
    if ((param_1[7] != 0) && (iVar7 = FUN_000eba0a(param_1[7],acStack_ac,0x1e), -1 < iVar7)) {
      pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"ip_address=%s\n",
                                acStack_ac);
      if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
      param0 = param0 + (int)pcVar9;
    }
    iVar7 = *param_1;
    if (*(int *)(iVar7 + 0x60) != 0) {
      pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                "p2p_device_address=%02x:%02x:%02x:%02x:%02x:%02x\n",
                                (uint)*(byte *)(iVar7 + 0x70),(uint)*(byte *)(iVar7 + 0x71),
                                (uint)*(byte *)(iVar7 + 0x72),(uint)*(byte *)(iVar7 + 0x73),
                                (uint)*(byte *)(iVar7 + 0x74),(uint)*(byte *)(iVar7 + 0x75));
      if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
      param0 = param0 + (int)pcVar9;
    }
    uVar12 = (uint)*(byte *)((int)param_1 + 0x49);
    param7 = (uint)*(byte *)(param_1 + 0x12);
    param6 = (uint)*(byte *)((int)param_1 + 0x47);
    param5 = (uint)*(byte *)((int)param_1 + 0x46);
    param4 = (uint)*(byte *)((int)param_1 + 0x45);
    pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                              "address=%02x:%02x:%02x:%02x:%02x:%02x\n",
                              (uint)*(byte *)(param_1 + 0x11),param4,param5,param6,param7,uVar12);
    if ((-1 < (int)pcVar9) && (pcVar9 < param_3 + (0x1000 - (int)param0))) {
      param0 = param0 + (int)pcVar9;
      if ((param_1[0x3f] != 0) &&
         (((iVar7 = FUN_0001eba0(param_1[0x3f],0x506f9a10), iVar7 != 0 && (param_1[0x48] == 2)) &&
          ((param_1[0x47] & 0x13fc0a1U) != 0)))) {
        if (*(byte *)(iVar7 + 1) < 5) {
          iVar7 = 1;
        }
        else {
          iVar7 = (*(byte *)(iVar7 + 6) >> 4) + 1;
        }
        pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"hs20=%d\n",
                                  iVar7,param4,param5,param6,param7,uVar12);
        if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
        param0 = param0 + (int)pcVar9;
      }
      if (param_1[0x3d] != 0) {
        piVar16 = *(int **)(param_1[0x33] + 0xc);
LAB_000b9ea2:
        if (piVar16 != (int *)0x0) {
          if ((int *)*(int *)(param_1[0x3d] + 0x2e0) != piVar16) goto code_r0x000b9eb2;
          if ((char *)piVar16[0xd5] != (char *)0x0) {
            pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                      "provisioning_sp=%s\n",(char *)piVar16[0xd5]);
            if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9))
            goto LAB_000b9cf4;
            param0 = param0 + (int)pcVar9;
          }
          if (piVar16[0x15] == 0) goto LAB_000b9ff6;
          if ((param_1[0x3f] == 0) || (iVar7 = *(int *)(param_1[0x3f] + 0x80), iVar7 == 0))
          goto LAB_000b9fce;
          iVar7 = *(int *)(iVar7 + 0x20);
          uVar12 = 0;
          while( true ) {
            if (((iVar7 == 0) || ((uint)piVar16[0x16] <= uVar12)) ||
               (iVar8 = FUN_00064c90(iVar7,*(undefined4 *)(piVar16[0x15] + uVar12 * 4),1),
               iVar8 != 0)) break;
            uVar12 = uVar12 + 1;
          }
          if (uVar12 == piVar16[0x16]) {
LAB_000b9fce:
            uVar12 = 0;
          }
          pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"home_sp=%s\n"
                                    ,*(char **)(piVar16[0x15] + uVar12 * 4));
          if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
          param0 = param0 + (int)pcVar9;
LAB_000b9ff6:
          if ((param_1[0x3f] == 0) || (iVar7 = *(int *)(param_1[0x3f] + 0x80), iVar7 == 0)) {
LAB_000ba000:
            pcVar9 = "unknown";
          }
          else {
            iVar7 = FUN_00064d0c(param_1,piVar16,*(undefined4 *)(iVar7 + 0x20));
            if (iVar7 < 1) {
              if (iVar7 != 0) goto LAB_000ba000;
              pcVar9 = "roaming";
            }
            else {
              pcVar9 = "home";
            }
          }
          pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"sp_type=%s\n"
                                    ,pcVar9);
          if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
          param0 = param0 + (int)pcVar9;
        }
      }
      if ((((param_1[0x47] & 0x13fc0a1U) != 0) || (param_1[0x47] == 8)) &&
         (iVar7 = FUN_0008377c(param_1[0x6e],param0,param_3 + (0x1000 - (int)param0),bVar6),
         -1 < iVar7)) {
        param0 = param0 + iVar7;
      }
      iVar7 = FUN_00081bf8(param_1[0x355],param0,param_3 + (0x1000 - (int)param0));
      if (0 < iVar7) {
        param0 = param0 + iVar7;
      }
      iVar7 = FUN_00083c4c(param_1[0x6e],&local_b0);
      if (iVar7 != 0) {
        pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                  "eap_session_id=");
        if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
        pcVar9 = param0 + (int)pcVar9;
        iVar7 = FUN_0001faa0(pcVar9,param_3 + (0x1000 - (int)pcVar9),iVar7,local_b0);
        if (iVar7 < 1) goto LAB_000b9cf4;
        pcVar9 = pcVar9 + iVar7;
        pcVar10 = (char *)snprintf(pcVar9,(size_t)(param_3 + (0x1000 - (int)pcVar9)),"\n");
        if (((int)pcVar10 < 0) || (param_3 + (0x1000 - (int)pcVar9) <= pcVar10)) goto LAB_000b9cf4;
        param0 = pcVar9 + (int)pcVar10;
      }
      iVar7 = FUN_00044018(param_1[0x6c],param0,param_3 + (0x1000 - (int)param0),bVar6);
      if (-1 < iVar7) {
        param0 = param0 + iVar7;
      }
      FUN_0007320a(param_1[0xce] + 0x10,acStack_8c,100);
      pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),"uuid=%s\n",
                                acStack_8c);
      if ((-1 < (int)pcVar9) && (pcVar9 < param_3 + (0x1000 - (int)param0))) {
        param0 = param0 + (int)pcVar9;
        if ((int)((uint)*(byte *)(param_1 + 0x418) << 0x1f) < 0) {
          pcVar9 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                    "ieee80211ac=1\n");
          if (((int)pcVar9 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar9)) goto LAB_000b9cf4;
          param0 = param0 + (int)pcVar9;
        }
        iVar7 = strcmp(param_2,"-NO_EVENTS");
        if (iVar7 != 0) {
          iVar7 = param_1[0x3d];
          if (iVar7 == 0) {
            uVar14 = 0xffffffff;
          }
          else {
            uVar14 = *(undefined4 *)(iVar7 + 8);
          }
          iVar13 = param_1[0x70];
          iVar8 = param_1[0x37];
          uVar2 = *(undefined1 *)((int)param_1 + 0xdd);
          uVar3 = *(undefined1 *)((int)param_1 + 0xde);
          uVar4 = *(undefined1 *)((int)param_1 + 0xdf);
          iVar15 = param_1[0x38];
          uVar5 = *(undefined1 *)((int)param_1 + 0xe1);
          if ((iVar7 == 0) || (*(int *)(iVar7 + 0x10) == 0)) {
            puVar11 = &DAT_00157976;
          }
          else {
            puVar11 = (undefined *)
                      FUN_0001fc60(*(int *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
          }
          FUN_00020ae4(param_1,3,
                       "CTRL-EVENT-STATE-CHANGE id=%d state=%d BSSID=%02x:%02x:%02x:%02x:%02x:%02x SSID=%s"
                       ,uVar14,iVar13,(char)iVar8,uVar2,uVar3,uVar4,(char)iVar15,uVar5,puVar11);
          if (param_1[0x70] == 9) {
            iVar7 = param_1[0x3d];
            if (iVar7 == 0) {
              puVar11 = &DAT_00157976;
              uVar14 = 0xffffffff;
            }
            else {
              uVar14 = *(undefined4 *)(iVar7 + 8);
              puVar11 = *(undefined **)(iVar7 + 0x240);
              if (puVar11 == (undefined *)0x0) {
                puVar11 = &DAT_00157976;
              }
            }
            FUN_00020ae4(param_1,3,
                         "CTRL-EVENT-CONNECTED - connection to %02x:%02x:%02x:%02x:%02x:%02x completed %s [id=%d id_str=%s]"
                         ,(char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd),
                         *(undefined1 *)((int)param_1 + 0xde),*(undefined1 *)((int)param_1 + 0xdf),
                         (char)param_1[0x38],*(undefined1 *)((int)param_1 + 0xe1),"(auth)",uVar14,
                         puVar11);
          }
        }
      }
    }
  }
LAB_000b9cf4:
  return (int)param0 - (int)param_3;
code_r0x000b9eb2:
  piVar16 = (int *)*piVar16;
  goto LAB_000b9ea2;
}
