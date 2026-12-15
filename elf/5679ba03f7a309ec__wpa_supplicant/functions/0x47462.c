// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000204c8、underflow、FUN_000208a8、FUN_00020888，使用字符串 "WPA: EAPOL-Key Key Data underflow (ie=%d len=…"，并访问全局量 LAB_00047546，根据条件分支处理。
// 名称：FUN_00047462
// 地址：0x47462
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00047462(char *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;

  pcVar8 = param_1;
  iVar9 = param_2;
  puVar10 = param_3;
  memset(param_3,0,0xd0);
  pcVar7 = param_1;
  do {
    if ((int)(param_1 + (param_2 - (int)pcVar7)) < 2) {
      return 0;
    }
    cVar1 = *pcVar7;
    if (cVar1 == -0x23) {
      if (pcVar7 == param_1 + param_2 + -1) {
        return 0;
      }
      if (pcVar7[1] == '\0') {
        return 0;
      }
    }
    uVar6 = (uint)(byte)pcVar7[1];
    if ((int)(param_1 + (param_2 - (int)pcVar7)) <= (int)(uVar6 + 1)) {
      FUN_000204c8(2,"WPA: EAPOL-Key Key Data underflow (ie=%d len=%d pos=%d)",cVar1,uVar6,
                   (int)pcVar7 - (int)param_1);
      FUN_000208a8(2,"WPA: Key Data",param_1,param_2);
      return 0xffffffff;
    }
    pcVar4 = pcVar7;
    if (cVar1 == '0') {
      pcVar3 = "WPA: RSN IE in EAPOL-Key";
      param_3[2] = pcVar7;
      uVar6 = (byte)pcVar7[1] + 2;
      param_3[3] = uVar6;
LAB_00047546:
      FUN_00020888(2,pcVar3,pcVar4,uVar6,pcVar8,iVar9,puVar10);
    }
    else {
      if (cVar1 == -0xc) {
        param_3[0x1c] = pcVar7;
        pcVar3 = "WPA: RSNXE in EAPOL-Key";
        uVar6 = (byte)pcVar7[1] + 2;
        param_3[0x1d] = uVar6;
        goto LAB_00047546;
      }
      if (cVar1 == '6') {
        param_3[0xe] = pcVar7;
        pcVar3 = "WPA: MDIE in EAPOL-Key";
        uVar6 = (byte)pcVar7[1] + 2;
        param_3[0xf] = uVar6;
        goto LAB_00047546;
      }
      if (cVar1 == '7') {
        param_3[0x10] = pcVar7;
        pcVar3 = "WPA: FTIE in EAPOL-Key";
        uVar6 = (byte)pcVar7[1] + 2;
        param_3[0x11] = uVar6;
        goto LAB_00047546;
      }
      if (cVar1 == '8') {
        if (uVar6 < 5) {
LAB_0004787c:
          pcVar3 = "WPA: Unrecognized EAPOL-Key Key Data IE";
          uVar6 = uVar6 + 2;
        }
        else if (pcVar7[2] == '\x01') {
          param_3[0x1e] = pcVar7;
          pcVar3 = "WPA: Reassoc Deadline in EAPOL-Key";
          uVar6 = (byte)pcVar7[1] + 2;
        }
        else {
          if (pcVar7[2] != '\x02') goto LAB_0004787c;
          param_3[0x1f] = pcVar7;
          pcVar3 = "WPA: KeyLifetime in EAPOL-Key";
          uVar6 = (byte)pcVar7[1] + 2;
        }
        goto LAB_00047546;
      }
      if (cVar1 == 'e') {
        if (0x11 < uVar6) {
          param_3[0x20] = pcVar7;
          param_3[0x21] = (byte)pcVar7[1] + 2;
        }
      }
      else if (cVar1 == '\x7f') {
        param_3[0x22] = pcVar7;
        param_3[0x23] = (byte)pcVar7[1] + 2;
      }
      else if (cVar1 == '\x01') {
        param_3[0x24] = pcVar7;
        param_3[0x25] = (byte)pcVar7[1] + 2;
      }
      else if (cVar1 == '2') {
        param_3[0x26] = pcVar7;
        param_3[0x27] = (byte)pcVar7[1] + 2;
      }
      else if (cVar1 == '-') {
        if (uVar6 < 0x1a) goto LAB_0004787c;
        param_3[0x28] = pcVar7 + 2;
      }
      else if (cVar1 == -0x3b) {
        if (1 < uVar6) {
          *(ushort *)((int)param_3 + 0xc6) = *(ushort *)(pcVar7 + 2) & 0x3fff;
        }
      }
      else if (cVar1 == -0x41) {
        if (uVar6 < 0xc) goto LAB_0004787c;
        param_3[0x29] = pcVar7 + 2;
      }
      else if (cVar1 == -1) {
        if (uVar6 < 0x12) {
          if (uVar6 < 3) goto LAB_0004787c;
        }
        else if (pcVar7[2] == '#') {
          param_3[0x2a] = pcVar7 + 3;
          param_3[0x2b] = (byte)pcVar7[1] - 1;
          goto LAB_00047560;
        }
        if (pcVar7[2] != ';') goto LAB_0004787c;
        param_3[0x2c] = pcVar7 + 3;
      }
      else if (cVar1 == '.') {
        if (uVar6 == 0) goto LAB_0004787c;
        *(char *)(param_3 + 0x31) = pcVar7[2];
      }
      else if (cVar1 == '$') {
        param_3[0x2d] = pcVar7 + 2;
        param_3[0x2e] = (uint)(byte)pcVar7[1];
      }
      else {
        if (cVar1 != ';') {
          if (cVar1 != -0x23) goto LAB_0004787c;
          if (uVar6 == 0) {
            return 0;
          }
          if (uVar6 < 6) {
            if (3 < uVar6) {
LAB_00047686:
              iVar2 = FUN_00044f30(pcVar7 + 2);
              uVar6 = extraout_r3_00;
              if (iVar2 == 0x506f9a12) {
                param_3[0x1a] = pcVar7;
                param_3[0x1b] = (byte)pcVar7[1] + 2;
                goto LAB_00047560;
              }
              goto LAB_0004769c;
            }
LAB_00047750:
            if (4 < uVar6) goto LAB_00047754;
LAB_0004783a:
            if (uVar6 < 6) {
              if (uVar6 < 4) {
                FUN_000204c8(1,"Too short vendor specific IE ignored (len=%u)",uVar6);
                goto LAB_00047560;
              }
            }
            else {
              iVar2 = FUN_00044f30(pcVar7 + 2);
              uVar6 = extraout_r3_04;
              if (iVar2 == 0x506f9a21) {
                param_3[0x16] = pcVar7 + 6;
                pcVar3 = "WPA: DPP KDE in EAPOL-Key";
                param_3[0x17] = (byte)pcVar7[1] - 4;
                uVar6 = (byte)pcVar7[1] + 2;
                goto LAB_00047546;
              }
            }
            if (((((uint)(byte)pcVar7[3] << 8 | (uint)(byte)pcVar7[2] << 0x10 |
                  (uint)(byte)pcVar7[4]) != 0x50f2) || (pcVar7[5] != '\x02')) || (uVar6 == 4))
            goto LAB_00047560;
            pcVar4 = pcVar7 + 2;
            if (pcVar7[6] == '\0') {
              param_3[0x32] = pcVar4;
              uVar6 = (uint)(byte)pcVar7[1];
              pcVar3 = "WPA: WMM IE";
              param_3[0x33] = uVar6;
            }
            else {
              if (pcVar7[6] != '\x01') goto LAB_00047560;
              param_3[0x32] = pcVar4;
              uVar6 = (uint)(byte)pcVar7[1];
              pcVar3 = "WPA: WMM Parameter Element";
              param_3[0x33] = uVar6;
            }
          }
          else {
            iVar2 = FUN_00044f30(pcVar7 + 2);
            if (iVar2 != 0x50f201) goto LAB_00047686;
            uVar6 = extraout_r3;
            if ((pcVar7[6] == '\x01') && (pcVar7[7] == '\0')) {
              *param_3 = pcVar7;
              pcVar3 = "WPA: WPA IE in EAPOL-Key";
              uVar6 = (byte)pcVar7[1] + 2;
              param_3[1] = uVar6;
              goto LAB_00047546;
            }
LAB_0004769c:
            if (uVar6 < 0x14) {
              if (5 < uVar6) goto LAB_000476be;
            }
            else {
              pcVar3 = (char *)FUN_00044f30(pcVar7 + 2);
              if (pcVar3 == "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
                param_3[4] = pcVar7 + 6;
                pcVar3 = "WPA: PMKID in EAPOL-Key";
                uVar6 = (byte)pcVar7[1] + 2;
                goto LAB_00047546;
              }
LAB_000476be:
              pcVar3 = (char *)FUN_00044f30(pcVar7 + 2);
              uVar6 = extraout_r3_01;
              if (pcVar3 == "tiator: %02x:%02x:%02x:%02x:%02x:%02x") {
                param_3[5] = pcVar7 + 6;
                pcVar3 = "WPA: KeyID in EAPOL-Key";
                uVar6 = (byte)pcVar7[1] + 2;
                goto LAB_00047546;
              }
            }
            if (uVar6 < 7) goto LAB_00047750;
            pcVar3 = (char *)FUN_00044f30(pcVar7 + 2);
            if (pcVar3 == ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
              param_3[6] = pcVar7 + 6;
              pcVar4 = "WPA: GTK in EAPOL-Key";
              param_3[7] = (byte)pcVar7[1] - 4;
              iVar2 = (byte)pcVar7[1] + 2;
              goto LAB_000476fa;
            }
            if (pcVar3 == "MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
              param_3[8] = pcVar7 + 6;
              pcVar3 = "WPA: MAC Address in EAPOL-Key";
              param_3[9] = (byte)pcVar7[1] - 4;
              uVar6 = (byte)pcVar7[1] + 2;
              goto LAB_00047546;
            }
            if (pcVar3 == "itiator: %02x:%02x:%02x:%02x:%02x:%02x") {
              param_3[10] = pcVar7 + 6;
              pcVar4 = "WPA: IGTK in EAPOL-Key";
              param_3[0xb] = (byte)pcVar7[1] - 4;
              iVar2 = (byte)pcVar7[1] + 2;
LAB_000476fa:
              FUN_000208a8(2,pcVar4,pcVar7,iVar2);
              goto LAB_00047560;
            }
            if (pcVar3 == "or: %02x:%02x:%02x:%02x:%02x:%02x") {
              param_3[0xc] = pcVar7 + 6;
              pcVar4 = "WPA: BIGTK in EAPOL-Key";
              param_3[0xd] = (byte)pcVar7[1] - 4;
              iVar2 = (byte)pcVar7[1] + 2;
              goto LAB_000476fa;
            }
LAB_00047754:
            iVar2 = FUN_00044f30(pcVar7 + 2);
            if (iVar2 == 0x506f9a04) {
              param_3[0x12] = pcVar7 + 6;
              pcVar3 = "WPA: IP Address Request in EAPOL-Key";
              uVar6 = (byte)pcVar7[1] - 4;
              pcVar4 = pcVar7 + 6;
            }
            else if (extraout_r3_02 < 0x10) {
              uVar5 = extraout_r2;
              if (6 < extraout_r3_02) goto LAB_000477f6;
              uVar6 = extraout_r3_02;
              if (extraout_r3_02 < 5) goto LAB_0004783a;
LAB_0004781a:
              iVar2 = FUN_00044f30(uVar5);
              uVar6 = extraout_r3_03;
              if (iVar2 != 0x506f9a20) goto LAB_0004783a;
              param_3[0x14] = pcVar7 + 6;
              pcVar3 = "WPA: Transition Disable KDE in EAPOL-Key";
              param_3[0x15] = (byte)pcVar7[1] - 4;
              uVar6 = (byte)pcVar7[1] + 2;
            }
            else {
              iVar2 = FUN_00044f30(extraout_r2);
              uVar5 = extraout_r2_00;
              if (iVar2 == 0x506f9a05) {
                param_3[0x13] = pcVar7 + 6;
                pcVar3 = "WPA: IP Address Allocation in EAPOL-Key";
                uVar6 = (byte)pcVar7[1] - 4;
                pcVar4 = pcVar7 + 6;
              }
              else {
LAB_000477f6:
                pcVar3 = (char *)FUN_00044f30(uVar5);
                uVar5 = extraout_r2_01;
                if (pcVar3 != "tor: %02x:%02x:%02x:%02x:%02x:%02x") goto LAB_0004781a;
                param_3[0x18] = pcVar7 + 6;
                pcVar3 = "WPA: OCI KDE in EAPOL-Key";
                param_3[0x19] = (byte)pcVar7[1] - 4;
                uVar6 = (byte)pcVar7[1] + 2;
              }
            }
          }
          goto LAB_00047546;
        }
        if ((uVar6 - 2 & 0xff) < 0xfc) {
          param_3[0x2f] = pcVar7 + 2;
          param_3[0x30] = (uint)(byte)pcVar7[1];
        }
      }
    }
LAB_00047560:
    pcVar7 = pcVar7 + (byte)pcVar7[1] + 2;
  } while( true );
}
