// 功能：功能未能确认；根据 (int)param_1[2] 分派处理分支。
// rea decompile_all
// name: FUN_00453630
// address: 0x453630
// body: available
// range: 0x453630-0x454177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00453630(long *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  undefined1 uVar12;
  ushort uVar13;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  switch((int)param_1[2]) {
  case 0:
    iVar3 = FUN_00488158((long)param_1 + 0x3a,0x10);
    if (-1 < iVar3) {
      FUN_004162a8(2,"WPS: Enrollee Nonce",(long)param_1 + 0x3a,0x10);
      FUN_004161dc(2,"WPS: Building Message M1");
      lVar11 = FUN_00416fcc(1000);
      if (lVar11 != 0) {
        uVar13 = *(ushort *)((int *)*param_1 + 0x4e);
        if (((*(int *)*param_1 != 0) && (*(int *)((long)param_1 + 0x35c) == 0)) &&
           ((param_1[0x2b] != 0 || ((uVar13 >> 3 & 1) != 0)))) {
          uVar13 = uVar13 & 0xf97f;
        }
        iVar3 = FUN_00451df4(lVar11);
        lVar9 = lVar11;
        if (((((((iVar3 == 0) && (iVar3 = FUN_00452034(lVar11,4), iVar3 == 0)) &&
               (iVar3 = FUN_00451c14(lVar11,(long)param_1 + 0x14), iVar3 == 0)) &&
              ((iVar3 = FUN_004524b0(lVar11,(long)param_1 + 0x34), iVar3 == 0 &&
               (iVar3 = FUN_00452090(param_1,lVar11), iVar3 == 0)))) &&
             (iVar3 = FUN_00451944(param_1,lVar11), iVar3 == 0)) &&
            ((iVar3 = FUN_00452148(param_1,lVar11), iVar3 == 0 &&
             (iVar3 = FUN_004521a0(param_1,lVar11), iVar3 == 0)))) &&
           ((iVar3 = FUN_004521f8(param_1,lVar11), iVar3 == 0 &&
            (iVar3 = FUN_00451bb8(lVar11,uVar13), iVar3 == 0)))) {
          if (*(int *)*param_1 == 0) {
            uVar12 = 1;
          }
          else {
            uVar12 = (undefined1)((int *)*param_1)[4];
          }
          FUN_004161dc(2,"WPS:  * Wi-Fi Protected Setup State (%d)",uVar12);
          FUN_00453584(lVar11,0x1044);
          FUN_00453584(lVar11,1);
          puVar4 = (undefined1 *)FUN_00417188(lVar11,1);
          *puVar4 = uVar12;
          iVar3 = FUN_0045308c(*param_1 + 0x50,lVar11);
          if (iVar3 == 0) {
            lVar6 = *param_1;
            uVar2 = (**(code **)(lVar6 + 0x1c8))(*(undefined8 *)(lVar6 + 0x1d0));
            iVar3 = FUN_00453200(lVar6 + 0x50,lVar11,uVar2);
            if ((((iVar3 == 0) && (iVar3 = FUN_0045224c(param_1,lVar11), iVar3 == 0)) &&
                (iVar3 = FUN_00451c88(lVar11,(short)param_1[0x2c]), iVar3 == 0)) &&
               (((iVar3 = FUN_00451ce4(lVar11,0), iVar3 == 0 &&
                 (iVar3 = FUN_00453110(*param_1 + 0x50,lVar11), iVar3 == 0)) &&
                ((iVar3 = FUN_00451e60(lVar11,0,0,0), iVar3 == 0 &&
                 (iVar3 = FUN_0045318c(*param_1 + 0x50,lVar11), iVar3 == 0)))))) {
              uVar2 = 1;
LAB_00453898:
              *(undefined4 *)(param_1 + 2) = uVar2;
              break;
            }
          }
        }
LAB_00453708:
        lVar11 = lVar9;
        goto LAB_0045370c;
      }
    }
    goto LAB_00453688;
  default:
    lVar11 = 0;
    FUN_004161dc(2,"WPS: Unsupported state %d for building a message");
    goto LAB_00454074;
  case 2:
    FUN_004161dc(2,"WPS: Building Message M3");
    if (param_1[0x2a] == 0) {
      pcVar10 = "WPS: No Device Password available";
      uVar5 = 2;
LAB_004538cc:
      FUN_004161dc(uVar5,pcVar10);
    }
    else {
      iVar3 = FUN_0045051c(param_1,param_1[0x2a],param_1[0x2b]);
      if (-1 < iVar3) {
        if ((*(int *)*param_1 != 0) && (iVar3 = FUN_004884d0(), iVar3 != 1)) {
          pcVar10 = 
          "WPS: Not enough entropy in random pool to proceed - do not allow AP PIN to be used";
          uVar5 = 3;
          goto LAB_004538cc;
        }
        lVar11 = FUN_00416fcc(1000);
        if (lVar11 != 0) {
          iVar3 = FUN_00451df4();
          lVar9 = lVar11;
          if (((iVar3 == 0) && (iVar3 = FUN_00452034(lVar11,7), iVar3 == 0)) &&
             (iVar3 = FUN_004520ec(param_1,lVar11), iVar3 == 0)) {
            lVar6 = (long)param_1 + 0x7a;
            iVar3 = FUN_00488158(lVar6,0x20);
            if (-1 < iVar3) {
              FUN_004162a8(2,"WPS: E-S1",lVar6,0x10);
              FUN_004162a8(2,"WPS: E-S2",(long)param_1 + 0x8a,0x10);
              if ((param_1[0x1d] == 0) || (param_1[0x1e] == 0)) {
                FUN_004161dc(2,"WPS: DH public keys not available for E-Hash derivation");
              }
              else {
                FUN_004161dc(2,"WPS:  * E-Hash1");
                FUN_00453584(lVar11,0x1014);
                FUN_00453584(lVar11,0x20);
                uVar5 = FUN_00417188(lVar11,0x20);
                local_48 = 0x10;
                uStack_40 = 0x10;
                lStack_60 = (long)param_1 + 0x5a;
                local_58 = *(undefined8 *)(param_1[0x1d] + 0x10);
                local_38 = *(undefined8 *)(param_1[0x1d] + 8);
                local_50 = *(undefined8 *)(param_1[0x1e] + 0x10);
                local_30 = *(undefined8 *)(param_1[0x1e] + 8);
                local_68 = lVar6;
                FUN_00487214(param_1 + 0x1f,0x20,4,&local_68,&local_48,uVar5);
                FUN_004162a8(2,"WPS: E-Hash1",uVar5,0x20);
                FUN_004161dc(2,"WPS:  * E-Hash2");
                FUN_00453584(lVar11,0x1015);
                FUN_00453584(lVar11,0x20);
                uVar5 = FUN_00417188(lVar11,0x20);
                lStack_60 = (long)param_1 + 0x6a;
                local_68 = (long)param_1 + 0x8a;
                FUN_00487214(param_1 + 0x1f,0x20,4,&local_68,&local_48,uVar5);
                FUN_004162a8(2,"WPS: E-Hash2",uVar5,0x20);
                iVar3 = FUN_00451e60(lVar11,0,0,0);
                if ((iVar3 == 0) && (iVar3 = FUN_00451d40(param_1,lVar11), iVar3 == 0)) {
                  uVar2 = 3;
                  goto LAB_00453898;
                }
              }
            }
          }
          goto LAB_00453708;
        }
      }
    }
LAB_00453688:
    lVar11 = 0;
    break;
  case 4:
    FUN_004161dc(2,"WPS: Building Message M5");
    lVar9 = FUN_00416fcc(200);
    lVar11 = 0;
    if (lVar9 != 0) {
      lVar11 = FUN_00416fcc(1000);
      if (lVar11 == 0) goto LAB_00453708;
      iVar3 = FUN_00451df4();
      if (((iVar3 == 0) && (iVar3 = FUN_00452034(lVar11,9), iVar3 == 0)) &&
         (iVar3 = FUN_004520ec(param_1,lVar11), iVar3 == 0)) {
        FUN_004161dc(2,"WPS:  * E-SNonce1");
        FUN_00453584(lVar9,0x1016);
        FUN_00453584(lVar9,0x10);
        FUN_004535f8(lVar9,(long)param_1 + 0x7a,0x10);
        iVar3 = FUN_004522a0(param_1,lVar9);
        if ((((iVar3 == 0) && (iVar3 = FUN_00452310(param_1,lVar11,lVar9), iVar3 == 0)) &&
            (iVar3 = FUN_00451e60(lVar11,0,0,0), iVar3 == 0)) &&
           (iVar3 = FUN_00451d40(param_1,lVar11), iVar3 == 0)) {
          FUN_00417154(lVar9);
          *(undefined4 *)(param_1 + 2) = 5;
          break;
        }
      }
      FUN_00417154(lVar9);
LAB_0045370c:
      FUN_0041711c(lVar11);
      goto LAB_00453688;
    }
    break;
  case 6:
    FUN_004161dc(2,"WPS: Building Message M7");
    lVar9 = FUN_00416fcc(*(long *)(*param_1 + 0x188) + 500);
    lVar11 = 0;
    if (lVar9 != 0) {
      lVar11 = FUN_00416fcc(*(long *)(*param_1 + 0x188) + 1000);
      if (lVar11 == 0) goto LAB_00453708;
      iVar3 = FUN_00451df4();
      if (((iVar3 == 0) && (iVar3 = FUN_00452034(lVar11,0xb), iVar3 == 0)) &&
         (iVar3 = FUN_004520ec(param_1,lVar11), iVar3 == 0)) {
        FUN_004161dc(2,"WPS:  * E-SNonce2");
        FUN_00453584(lVar9,0x1017);
        FUN_00453584(lVar9,0x10);
        FUN_004535f8(lVar9,(long)param_1 + 0x8a,0x10);
        if (*(int *)*param_1 != 0) {
          if (*(long *)((int *)*param_1 + 0x60) == 0) {
            FUN_004161dc(2,"WPS:  * AP Settings based on current configuration");
            lVar6 = FUN_00417188(lVar9,0);
            FUN_004161dc(2,"WPS:  * SSID");
            FUN_00453584(lVar9,0x1045);
            FUN_00453584(lVar9,*(undefined2 *)(*param_1 + 0x48));
            FUN_004535f8(lVar9,*param_1 + 0x28,*(undefined8 *)(*param_1 + 0x48));
            FUN_004161dc(2,"WPS:  * MAC Address (AP BSSID)");
            FUN_00453584(lVar9,0x1020);
            FUN_00453584(lVar9,6);
            FUN_004535f8(lVar9,*param_1 + 0x50,6);
            uVar13 = *(ushort *)(*param_1 + 0x144);
            if ((uVar13 >> 5 & 1) == 0) {
              if ((uVar13 >> 1 & 1) == 0) {
                if ((uVar13 & 1) != 0) {
                  uVar13 = 1;
                }
              }
              else {
                uVar13 = 2;
              }
            }
            else {
              uVar13 = 0x20;
            }
            FUN_004161dc(2,"WPS:  * Authentication Type (0x%x)",uVar13);
            FUN_00453584(lVar9,0x1003);
            FUN_00453584(lVar9,2);
            FUN_00453584(lVar9,uVar13);
            uVar13 = *(ushort *)(*param_1 + 0x142);
            if ((*(ushort *)(*param_1 + 0x144) & 0x22) != 0) {
              if ((uVar13 >> 3 & 1) == 0) {
                if ((uVar13 & 4) != 0) {
                  uVar13 = 4;
                }
              }
              else {
                uVar13 = 8;
              }
            }
            FUN_004161dc(2,"WPS:  * Encryption Type (0x%x)",uVar13);
            FUN_00453584(lVar9,0x100f);
            FUN_00453584(lVar9,2);
            FUN_00453584(lVar9,uVar13);
            bVar1 = false;
            if (((*(ushort *)(*param_1 + 0x144) & 0x22) == 0) || (*(long *)(*param_1 + 0x150) != 0))
            {
              FUN_004161dc(2,"WPS:  * Network Key (len=%u)");
              FUN_00453584(lVar9,0x1027);
              FUN_00453584(lVar9,*(undefined2 *)(*param_1 + 0x150));
              FUN_004535f8(lVar9,*(undefined8 *)(*param_1 + 0x148),*(undefined8 *)(*param_1 + 0x150)
                          );
            }
            else {
              iVar3 = FUN_004884d0();
              if ((iVar3 == 1) && (iVar3 = FUN_00488158(&local_68,0x20), -1 < iVar3)) {
                FUN_004162d4(2,"WPS: Generated per-device PSK",&local_68,0x20);
                FUN_004161dc(2,"WPS:  * Network Key (len=%u)",(int)param_1[0x35] << 1);
                FUN_00414e3c(&local_48,0x41,&local_68,0x20);
                FUN_00453584(lVar9,0x1027);
                FUN_00453584(lVar9,0x40);
                puVar8 = (undefined8 *)FUN_00417188(lVar9,0x40);
                *puVar8 = local_48;
                puVar8[1] = uStack_40;
                puVar8[2] = local_38;
                puVar8[3] = local_30;
                puVar8[4] = local_28;
                puVar8[5] = uStack_20;
                puVar8[6] = local_18;
                puVar8[7] = uStack_10;
                if (*(long *)(*param_1 + 8) != 0) {
                  FUN_00456c30(*(long *)(*param_1 + 8),param_1 + 0x49,(long)param_1 + 0x354,
                               &local_68,0x20);
                }
              }
              else {
                bVar1 = true;
                FUN_004161dc(3,"WPS: Could not generate random PSK");
              }
            }
            lVar7 = FUN_00417188(lVar9,0);
            FUN_004162d4(2,"WPS: Plaintext AP Settings",lVar6,lVar7 - lVar6);
            if (bVar1) goto LAB_00453c48;
          }
          else {
            FUN_004161dc(2,"WPS:  * AP Settings (pre-configured)");
            FUN_004535f8(lVar9,*(undefined8 *)(*param_1 + 0x180),*(undefined8 *)(*param_1 + 0x188));
          }
        }
        iVar3 = FUN_004522a0(param_1,lVar9);
        if ((((iVar3 == 0) && (iVar3 = FUN_00452310(param_1,lVar11,lVar9), iVar3 == 0)) &&
            (iVar3 = FUN_00451e60(lVar11,0,0,0), iVar3 == 0)) &&
           (iVar3 = FUN_00451d40(param_1,lVar11), iVar3 == 0)) {
          FUN_00417154(lVar9);
          if ((*(int *)*param_1 != 0) && (lVar9 = *(long *)((int *)*param_1 + 2), lVar9 != 0)) {
            FUN_004560e4(lVar9,param_1 + 0x49,(long)param_1 + 0x24);
          }
          *(undefined4 *)(param_1 + 2) = 7;
          break;
        }
      }
LAB_00453c48:
      FUN_00417154(lVar9);
      goto LAB_0045370c;
    }
    break;
  case 8:
    if (*(int *)*param_1 == 0) {
      lVar11 = FUN_00450d00(param_1);
      *param_2 = 2;
      if (lVar11 != 0) {
        *(undefined4 *)(param_1 + 2) = 1;
      }
      goto LAB_00454074;
    }
  case 0xc:
    lVar11 = FUN_00450da0(param_1);
    iVar3 = 3;
    goto LAB_00453690;
  case 9:
    FUN_004161dc(2,"WPS: Building Message WSC_Done");
    lVar11 = FUN_00416fcc(1000);
    if (lVar11 != 0) {
      iVar3 = FUN_00451df4();
      if ((((iVar3 == 0) && (iVar3 = FUN_00452034(lVar11,0xf), iVar3 == 0)) &&
          (iVar3 = FUN_00452090(param_1,lVar11), iVar3 == 0)) &&
         ((iVar3 = FUN_004520ec(param_1,lVar11), iVar3 == 0 &&
          (iVar3 = FUN_00451e60(lVar11,0,0,0), iVar3 == 0)))) {
        if (*(int *)*param_1 == 0) {
          FUN_004508cc((int *)*param_1,param_1 + 0x49);
          uVar2 = 0xb;
        }
        else {
          uVar2 = 10;
        }
        *(undefined4 *)(param_1 + 2) = uVar2;
      }
      else {
        FUN_0041711c(lVar11);
        lVar11 = 0;
      }
    }
    iVar3 = 5;
    goto LAB_00453690;
  }
  iVar3 = 4;
LAB_00453690:
  *param_2 = iVar3;
LAB_00454074:
  if ((*param_2 == 4) && (lVar11 != 0)) {
    FUN_0041711c(param_1[0x29]);
    lVar9 = FUN_004171fc(lVar11);
    param_1[0x29] = lVar9;
  }
  return lVar11;
}

