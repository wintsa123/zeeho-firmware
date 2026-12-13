// 功能：功能未能确认；根据 iVar4 分派处理分支。
// rea decompile_all
// name: FUN_0046aab4
// address: 0x46aab4
// body: available
// range: 0x46aab4-0x46b61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046aab4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar14;
  undefined1 uVar13;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  code *pcVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  char *pcVar24;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  iVar17 = 99;
  piVar1 = param_1 + 0x3f;
  uVar23 = *(undefined8 *)(param_1 + 0x5a);
  local_8 = (undefined2)param_1[0x3f];
  uStack_6 = (undefined2)*(undefined4 *)((long)param_1 + 0xfe);
  uStack_4 = (undefined2)((uint)*(undefined4 *)((long)param_1 + 0xfe) >> 0x10);
  do {
    iVar3 = param_1[0x30];
    iVar15 = param_1[0xe];
    iVar4 = param_1[0x11];
    iVar5 = param_1[0x23];
    iVar6 = param_1[0x2a];
    iVar16 = param_1[0x2d];
    iVar2 = param_1[0x2e];
    if ((((iVar15 == 2) && (param_1[0x14] != 2)) || (param_1[10] != 0)) ||
       (lVar18 = *(long *)(param_1 + 0x42), *(int *)(lVar18 + 0x10) == 0)) {
      if (iVar4 != 0) {
        param_1[0x59] = 1;
        FUN_004161dc(2,
                     "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state INITIALIZE"
                     ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                     *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                     (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
      }
      param_1[0xc] = 0;
      param_1[0x11] = 0;
      param_1[0x14] = 2;
    }
    else if (iVar15 == 3) {
      if (param_1[0x14] == 3) goto code_r0x0046ac5c;
      uVar20 = 1;
LAB_0046ac28:
      FUN_0046a6b4(param_1,uVar20);
    }
    else if ((iVar15 == 1) && (uVar19 = 1, param_1[0x14] != 1)) {
LAB_0046ac48:
      FUN_0046a748(param_1,uVar19);
    }
    else {
code_r0x0046ac5c:
      switch(iVar4) {
      case 1:
switchD_0046ac6c_caseD_1:
        FUN_0046a2a4(param_1);
        break;
      case 2:
        if ((param_1[0x12] != 0) || ((uint)param_1[0x17] < (uint)param_1[0x15]))
        goto switchD_0046ac6c_caseD_0;
        if ((*(int *)(lVar18 + 0x24) == 0) &&
           ((*(int *)(lVar18 + 0x2c) == 0 && (*(int *)(lVar18 + 0x30) == 0)))) break;
        param_1[0x59] = 1;
        FUN_004161dc(2,
                     "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state AUTHENTICATING"
                     ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                     *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                     (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
        param_1[4] = 0;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[0x11] = 3;
        param_1[0x13] = 0;
LAB_0046ad64:
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        break;
      case 3:
        if ((param_1[8] == 0) || (param_1[0xf] == 0)) {
          if (param_1[4] == 0) {
            if ((param_1[0xb] == 0) || (param_1[0xf] != 0)) {
              if (*(long *)(param_1 + 0x12) == 0) {
                if (param_1[7] == 0) break;
LAB_0046afe4:
                param_1[0x1c] = param_1[0x1c] + 1;
              }
              else if (param_1[7] != 0) goto LAB_0046afe4;
              if (param_1[0x13] != 0) {
                param_1[0x1e] = param_1[0x1e] + 1;
              }
              if (param_1[0x12] != 0) {
                param_1[0x1f] = param_1[0x1f] + 1;
              }
              param_1[0x59] = 1;
              FUN_004161dc(2,
                           "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state ABORTING"
                           ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                           *(undefined1 *)((long)param_1 + 0xfe),
                           *(undefined1 *)((long)param_1 + 0xff),(char)param_1[0x40],
                           *(undefined1 *)((long)param_1 + 0x101));
              param_1[3] = 1;
              param_1[0x11] = 5;
              goto LAB_0046ad64;
            }
          }
          else {
            param_1[0x1d] = param_1[0x1d] + 1;
          }
          param_1[0x59] = 1;
          FUN_004161dc(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state HELD",
                       (char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                       *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                       (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
          param_1[0x11] = 6;
          param_1[5] = 2;
          (**(code **)(*(long *)(param_1 + 0x5a) + 0xf0))
                    (*(undefined8 *)(*(long *)(param_1 + 0x5a) + 0xb8),
                     *(undefined8 *)(param_1 + 0x5c),0);
          param_1[0x12] = 0;
          iVar15 = param_1[0x4e];
          uVar22 = *(undefined8 *)(param_1 + 0x5a);
          param_1[1] = param_1[0x16];
          uVar20 = FUN_00476190(0,(char)iVar15);
          FUN_0046a52c(uVar22,piVar1,2,"authentication failed - EAP type: %d (%s)",(char)iVar15,
                       uVar20);
          cVar8 = *(char *)((long)param_1 + 0x139);
          if ((char)param_1[0x4e] != cVar8) {
            uVar22 = *(undefined8 *)(param_1 + 0x5a);
            uVar20 = FUN_00476190(0,cVar8);
            FUN_0046a52c(uVar22,piVar1,1,"Supplicant used different EAP type: %d (%s)",cVar8,uVar20)
            ;
          }
          lVar18 = *(long *)(param_1 + 0x5a);
          uVar20 = 0;
          uVar7 = param_1[0x41];
          iVar15 = param_1[0x5e];
          pcVar21 = *(code **)(lVar18 + 0xd0);
        }
        else {
          param_1[0x1b] = param_1[0x1b] + 1;
          param_1[0x59] = 1;
          FUN_004161dc(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state AUTHENTICATED"
                       ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                       *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                       (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
          param_1[5] = 1;
          param_1[0x11] = 4;
          (**(code **)(*(long *)(param_1 + 0x5a) + 0xf0))
                    (*(undefined8 *)(*(long *)(param_1 + 0x5a) + 0xb8),
                     *(undefined8 *)(param_1 + 0x5c),1);
          param_1[0x15] = 0;
          if ((param_1[0x41] & 1U) == 0) {
            pcVar24 = " (PMKSA cache)";
            if ((param_1[0x41] & 8U) == 0) {
              pcVar24 = "";
            }
          }
          else {
            pcVar24 = " (pre-authentication)";
          }
          iVar15 = param_1[0x4e];
          uVar22 = *(undefined8 *)(param_1 + 0x5a);
          uVar20 = FUN_00476190(0,(char)iVar15);
          FUN_0046a52c(uVar22,piVar1,1,"authenticated - EAP type: %d (%s)%s",(char)iVar15,uVar20,
                       pcVar24);
          lVar18 = *(long *)(param_1 + 0x5a);
          uVar20 = 1;
          uVar7 = param_1[0x41];
          iVar15 = param_1[0x5e];
          pcVar21 = *(code **)(lVar18 + 0xd0);
        }
        (*pcVar21)(*(undefined8 *)(lVar18 + 0xb8),*(undefined8 *)(param_1 + 0x5c),uVar20,uVar7 & 1,
                   iVar15);
        break;
      case 4:
        if ((param_1[0x13] != 0) || (param_1[0x10] != 0)) goto switchD_0046ac6c_caseD_1;
        if (param_1[0x12] == 0) {
          iVar15 = param_1[0xf];
          goto LAB_0046ad88;
        }
      case 0:
switchD_0046ac6c_caseD_0:
        FUN_0046a1c0(param_1);
        break;
      case 5:
        iVar15 = param_1[3];
        if (param_1[0x12] == 0) goto LAB_0046acd0;
LAB_0046ad88:
        if (iVar15 == 0) goto switchD_0046ac6c_caseD_0;
        break;
      case 6:
        iVar15 = param_1[1];
LAB_0046acd0:
        if (iVar15 == 0) goto switchD_0046ac6c_caseD_1;
        break;
      case 7:
        if (param_1[0x13] != 0) {
          uVar20 = 0;
          goto LAB_0046ac28;
        }
        break;
      case 8:
        if (param_1[0x13] != 0) {
          uVar19 = 0;
          goto LAB_0046ac48;
        }
        break;
      case 9:
        if (*(int *)(lVar18 + 0x18) == 0) {
          param_1[0x18] = param_1[0x18] + 1;
          param_1[0x59] = 1;
          FUN_004161dc(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state CONNECTING"
                       ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                       *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                       (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
          param_1[0x10] = 0;
          param_1[0x11] = 2;
          param_1[0x15] = param_1[0x15] + 1;
        }
      }
    }
    if ((param_1[0x58] != 0) || (iVar15 = FUN_0046a064(uVar23,&local_8), iVar15 != 0)) {
      if ((param_1[0xe] == 2) && ((param_1[10] == 0 && (param_1[3] == 0)))) {
        switch(param_1[0x23]) {
        case 0:
        case 7:
          if (param_1[9] == 0) {
            if (*(int *)(*(long *)(param_1 + 0x42) + 0x24) != 0) goto LAB_0046b1b0;
            if (*(int *)(*(long *)(param_1 + 0x42) + 0x34) != 0) goto LAB_0046b250;
          }
          else {
            FUN_0046a3a0(param_1);
          }
          break;
        case 1:
          if (*(int *)(*(long *)(param_1 + 0x42) + 0x28) != 0) {
            param_1[0x59] = 1;
            FUN_004161dc(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state IGNORE",
                         (char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                         *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff)
                         ,(char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
            param_1[0x23] = 7;
            *(undefined4 *)(*(long *)(param_1 + 0x42) + 0x28) = 0;
          }
          lVar18 = *(long *)(param_1 + 0x42);
          if (*(int *)(lVar18 + 0x24) == 0) {
            if (*param_1 == 0) {
LAB_0046b250:
              FUN_0046a418(param_1);
            }
            else {
              if (*(int *)(lVar18 + 0x30) != 0) {
                param_1[0x29] = param_1[0x29] + 1;
                goto LAB_0046b1d8;
              }
              if (*(int *)(lVar18 + 0x2c) != 0) {
                param_1[0x28] = param_1[0x28] + 1;
                goto LAB_0046b1f8;
              }
            }
          }
          else {
            param_1[0x26] = param_1[0x26] + 1;
LAB_0046b1b0:
            FUN_0046a9bc(param_1);
          }
          break;
        case 2:
        case 3:
        case 4:
        case 6:
          FUN_0046a348(param_1);
          break;
        case 5:
          lVar18 = *(long *)(param_1 + 0x42);
          if ((*(int *)(lVar18 + 0x30) == 0) || (param_1[6] == 0)) {
            if ((*(int *)(lVar18 + 0x24) != 0) && (param_1[6] != 0)) goto LAB_0046b1b0;
            if ((*(int *)(lVar18 + 0x2c) != 0) && (param_1[6] != 0)) {
LAB_0046b1f8:
              FUN_0046a958(param_1);
            }
          }
          else {
LAB_0046b1d8:
            FUN_0046a8f8(param_1);
          }
        }
      }
      else {
        if (param_1[0x23] != 6) {
          param_1[0x59] = 1;
          FUN_004161dc(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state INITIALIZE"
                       ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                       *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                       (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
        }
        param_1[0x23] = 6;
        (**(code **)(*(long *)(param_1 + 0x5a) + 0xf8))
                  (*(undefined8 *)(*(long *)(param_1 + 0x5a) + 0xb8),*(undefined8 *)(param_1 + 0x5c)
                  );
        *(undefined4 *)(*(long *)(param_1 + 0x42) + 0x28) = 0;
        param_1[3] = 0;
      }
    }
    if ((param_1[0x58] != 0) || (iVar15 = FUN_0046a064(uVar23,&local_8), iVar15 != 0)) {
      iVar15 = param_1[0x2a];
      if ((param_1[0xe] == 2) && (((param_1[10] == 0 && (param_1[5] != 2)) && (param_1[0x2c] != 0)))
         ) {
        if (iVar15 == 0) {
          if (param_1[2] == 0) {
            param_1[0x59] = 1;
            FUN_004161dc(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x REAUTH_TIMER entering state REAUTHENTICATE"
                         ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                         *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff)
                         ,(char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
            pcVar21 = *(code **)(*(long *)(param_1 + 0x5a) + 0x108);
            uVar20 = *(undefined8 *)(*(long *)(param_1 + 0x5a) + 0xb8);
            param_1[0x10] = 1;
            param_1[0x2a] = 1;
            (*pcVar21)(uVar20,*(undefined8 *)(param_1 + 0x5c),1);
          }
        }
        else if (iVar15 == 1) {
          param_1[0x59] = 1;
          uVar9 = *(undefined1 *)((long)param_1 + 0x101);
          uVar14 = (undefined1)param_1[0x40];
          uVar10 = *(undefined1 *)((long)param_1 + 0xff);
          uVar11 = *(undefined1 *)((long)param_1 + 0xfe);
          uVar12 = *(undefined1 *)((long)param_1 + 0xfd);
          uVar13 = (undefined1)param_1[0x3f];
          goto LAB_0046b0e8;
        }
      }
      else {
        if (iVar15 != 0) {
          uVar9 = *(undefined1 *)((long)param_1 + 0x101);
          uVar14 = (undefined1)param_1[0x40];
          uVar10 = *(undefined1 *)((long)param_1 + 0xff);
          uVar11 = *(undefined1 *)((long)param_1 + 0xfe);
          uVar12 = *(undefined1 *)((long)param_1 + 0xfd);
          uVar13 = (undefined1)param_1[0x3f];
          param_1[0x59] = 1;
LAB_0046b0e8:
          FUN_004161dc(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x REAUTH_TIMER entering state INITIALIZE"
                       ,uVar13,uVar12,uVar11,uVar10,uVar14,uVar9);
        }
        param_1[2] = param_1[0x2b];
        param_1[0x2a] = 0;
      }
    }
    if ((param_1[0x58] != 0) || (iVar15 = FUN_0046a064(uVar23,&local_8), iVar15 != 0)) {
      iVar15 = param_1[0x2d];
      if ((param_1[10] == 0) && (param_1[0xe] == 2)) {
        if (iVar15 == 0) {
          if (((param_1[0xd] != 0) && (*(int *)(*(long *)(param_1 + 0x42) + 0x60) != 0)) &&
             ((param_1[0xc] != 0 && (((uint)param_1[0x41] >> 2 & 1) == 0)))) {
LAB_0046b41c:
            FUN_0046a470(param_1);
          }
        }
        else if (iVar15 == 1) {
          if ((param_1[0xd] == 0) || (param_1[0xc] == 0)) goto LAB_0046b284;
          if (*(int *)(*(long *)(param_1 + 0x42) + 0x60) != 0) goto LAB_0046b41c;
        }
      }
      else {
        if (iVar15 != 0) {
LAB_0046b284:
          param_1[0x59] = 1;
          FUN_004161dc(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_KEY_TX entering state NO_KEY_TRANSMIT"
                       ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                       *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                       (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
        }
        param_1[0x2d] = 0;
      }
    }
    if ((param_1[0x58] != 0) || (iVar15 = FUN_0046a064(uVar23,&local_8), iVar15 != 0)) {
      if ((param_1[10] == 0) && (*(int *)(*(long *)(param_1 + 0x42) + 0x10) != 0)) {
        if (((uint)param_1[0x2e] < 2) && (param_1[0x2f] != 0)) {
          FUN_0046a4dc(param_1);
        }
      }
      else {
        if (param_1[0x2e] != 0) {
          param_1[0x59] = 1;
          FUN_004161dc(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x KEY_RX entering state NO_KEY_RECEIVE"
                       ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                       *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff),
                       (char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
        }
        param_1[0x2e] = 0;
      }
    }
    if ((param_1[0x58] != 0) || (iVar15 = FUN_0046a064(uVar23,&local_8), iVar15 != 0)) {
      if (param_1[10] == 0) {
        if (param_1[0x30] == 0) {
          if ((*(int *)(*(long *)(param_1 + 0x42) + 0x10) != 0) && (param_1[0x33] != 0)) {
            uVar20 = 0;
            goto LAB_0046b44c;
          }
        }
        else if (param_1[0x30] == 1) {
          if (param_1[0x32] != param_1[0x31]) {
            FUN_0046a0fc(param_1,0);
          }
          if ((*(int *)(*(long *)(param_1 + 0x42) + 0x10) == 0) || (param_1[0x33] == 0)) {
            param_1[0x59] = 1;
            FUN_004161dc(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x CTRL_DIR entering state FORCE_BOTH"
                         ,(char)param_1[0x3f],*(undefined1 *)((long)param_1 + 0xfd),
                         *(undefined1 *)((long)param_1 + 0xfe),*(undefined1 *)((long)param_1 + 0xff)
                         ,(char)param_1[0x40],*(undefined1 *)((long)param_1 + 0x101));
            param_1[0x30] = 0;
            param_1[0x32] = 0;
          }
        }
      }
      else {
        uVar20 = 1;
LAB_0046b44c:
        FUN_0046a0fc(param_1,uVar20);
      }
    }
    if ((((param_1[0x11] == iVar4) && (param_1[0x23] == iVar5)) && (param_1[0x2a] == iVar6)) &&
       (((param_1[0x2d] == iVar16 && (param_1[0x2e] == iVar2)) && (param_1[0x30] == iVar3)))) {
      iVar16 = FUN_0046a064(uVar23,&local_8);
      if ((iVar16 == 0) || (*(long *)(param_1 + 0x56) == 0)) {
LAB_0046b5f8:
        iVar17 = FUN_0046a064(uVar23,&local_8);
        if (iVar17 == 0) {
          return;
        }
        (**(code **)(*(long *)(param_1 + 0x5a) + 0x108))
                  (*(undefined8 *)(*(long *)(param_1 + 0x5a) + 0xb8),*(undefined8 *)(param_1 + 0x5c)
                   ,0);
        return;
      }
      iVar16 = FUN_004751d0();
      if (iVar16 == 0) {
        lVar18 = *(long *)(param_1 + 0x42);
        if (*(int *)(lVar18 + 0x98) != 0) {
          *(undefined4 *)(lVar18 + 0x98) = 0;
          lVar18 = *(long *)(lVar18 + 0xa0);
          if (lVar18 == 0) {
            FUN_004161dc(2,"EAPOL: aaaEapResp set, but no aaaEapRespData available");
            return;
          }
          (**(code **)(*(long *)(param_1 + 0x5a) + 200))
                    (*(undefined8 *)(*(long *)(param_1 + 0x5a) + 0xb8),
                     *(undefined8 *)(param_1 + 0x5c),*(undefined8 *)(lVar18 + 0x10),
                     *(undefined8 *)(lVar18 + 8));
        }
        goto LAB_0046b5f8;
      }
    }
    if (iVar17 == 0) {
      FUN_0046aa98(param_1);
      return;
    }
    iVar17 = iVar17 + -1;
  } while( true );
}

