// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_0045a784
// address: 0x45a784
// body: available
// range: 0x45a784-0x45aea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045a784(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = 100;
  do {
    iVar3 = param_1[0x15];
    param_1[0x30] = 0;
    if ((((iVar3 != 0) && (param_1[0x16] == 0)) && (param_1[8] == 0)) && (param_1[0xc] != 0)) {
      if (param_1[0x14] != 2) {
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_PAE entering state LOGOFF");
      }
      param_1[0x14] = 2;
      FUN_004599d4(param_1);
      param_1[0x16] = 1;
      FUN_00459b48(param_1);
      goto LAB_0045a814;
    }
    iVar1 = param_1[0xb];
    if (((iVar1 == 0) && (param_1[0x19] != 0)) || ((param_1[8] != 0 || (param_1[0xc] == 0)))) {
      uVar6 = 1;
LAB_0045a864:
      FUN_00459b8c(param_1,uVar6);
      goto LAB_0045a814;
    }
    iVar2 = param_1[0x14];
    if (iVar1 != 2) {
      if ((iVar1 != 1) || (param_1[0x19] == 1)) goto code_r0x0045ae80;
      if (iVar2 != 10) {
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_PAE entering state S_FORCE_UNAUTH");
      }
      param_1[0x14] = 10;
      FUN_00459b48(param_1);
      param_1[0x19] = 1;
      FUN_004599d4(param_1);
      goto LAB_0045a814;
    }
    if (param_1[0x19] != 2) {
      if (iVar2 != 9) {
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_PAE entering state S_FORCE_AUTH");
      }
      param_1[0x14] = 9;
      FUN_00459b00(param_1);
      param_1[0x19] = 2;
      goto LAB_0045a814;
    }
code_r0x0045ae80:
    switch(iVar2) {
    case 1:
      goto switchD_0045ae8c_caseD_1;
    case 2:
joined_r0x0045ac10:
      if (iVar3 == 0) goto LAB_0045a910;
      break;
    case 3:
      if (param_1[2] == 0) {
        if ((uint)param_1[0x17] < (uint)param_1[0x1c]) goto switchD_0045ae8c_caseD_1;
        if (param_1[0xe] != 0) goto LAB_0045a944;
      }
      if ((param_1[7] != 0) || (param_1[5] != 0)) {
LAB_0045a980:
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_PAE entering state AUTHENTICATING");
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 1;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 4;
        param_1[0x17] = 0;
        goto LAB_0045a814;
      }
      if (param_1[6] != 0) {
LAB_0045a9b8:
        FUN_00459d64(param_1);
        goto LAB_0045a814;
      }
      if (((param_1[2] == 0) && ((uint)param_1[0x1c] <= (uint)param_1[0x17])) && (param_1[0xe] == 0)
         ) goto LAB_0045a9e0;
      break;
    case 4:
      if (param_1[7] != 0) {
        if (((param_1[0xe] == 0) && (param_1[0x46] != 0)) && (param_1[0x47] == 0)) {
          FUN_004161dc(2,"EAPOL: IEEE 802.1X for plaintext connection; no EAPOL-Key frames required"
                      );
          UNRECOVERED_JUMPTABLE = (code *)(*(undefined8 **)(param_1 + 0x4e))[7];
          param_1[0xe] = 1;
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
            (*UNRECOVERED_JUMPTABLE)(**(undefined8 **)(param_1 + 0x4e));
          }
          if (param_1[7] == 0) goto LAB_0045aa78;
        }
        if (param_1[0xe] != 0) {
LAB_0045a944:
          param_1[0x30] = 1;
          FUN_004161dc(2,"EAPOL: SUPP_PAE entering state AUTHENTICATED");
          param_1[0x14] = 5;
          FUN_00459b00(param_1);
          param_1[0x50] = 1;
          goto LAB_0045a814;
        }
      }
LAB_0045aa78:
      if ((param_1[5] != 0) || ((param_1[9] != 0 && (param_1[0xe] == 0)))) {
LAB_0045a9e0:
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_PAE entering state HELD");
        param_1[0x14] = 7;
        param_1[1] = param_1[0x1a];
        FUN_00459bfc(param_1);
        FUN_00459b48(param_1);
        param_1[0x50] = 2;
        goto LAB_0045a814;
      }
      if ((param_1[0x13] == 0) && (param_1[0x40] == 0)) goto LAB_0045a814;
      goto switchD_0045ae8c_caseD_1;
    case 5:
      iVar3 = param_1[0xe];
      if (param_1[6] == 0) goto joined_r0x0045ac10;
      if (iVar3 != 0) goto LAB_0045a9b8;
LAB_0045a910:
      uVar6 = 0;
      goto LAB_0045a864;
    case 7:
      if (param_1[1] == 0) goto switchD_0045ae8c_caseD_1;
      if (param_1[6] != 0) goto LAB_0045a9b8;
      break;
    case 8:
      if (param_1[0x18] == 0) goto LAB_0045a980;
    }
switchD_0045ae8c_caseD_6:
    if (param_1[0xc] == 0) {
LAB_0045a81c:
      if (param_1[0x1d] != 1) {
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: KEY_RX entering state NO_KEY_RECEIVE");
      }
      param_1[0x1d] = 1;
    }
    if ((param_1[0x1d] - 1U < 2) && (param_1[0x1e] != 0)) {
      param_1[0x30] = 1;
      FUN_004161dc(2,"EAPOL: KEY_RX entering state KEY_RECEIVE");
      param_1[0x1d] = 2;
      FUN_0045a374(param_1);
      param_1[0x1e] = 0;
    }
    if ((param_1[8] == 0) && (param_1[0xf] == 0)) {
      switch(param_1[0x1f]) {
      case 1:
      case 6:
      case 7:
      case 8:
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_BE entering state IDLE");
        param_1[0x11] = 0;
        param_1[0x1f] = 2;
        param_1[0x36] = 1;
        break;
      case 2:
        if ((param_1[5] == 0) || (param_1[0x11] == 0)) {
          if ((param_1[6] != 0) && (param_1[0x11] != 0)) goto LAB_0045adf0;
          if (param_1[7] != 0) {
            iVar3 = param_1[0x11];
LAB_0045ad98:
            if (iVar3 != 0) {
              FUN_00459dc4(param_1);
            }
          }
        }
        else {
LAB_0045ad70:
          param_1[0x30] = 1;
          FUN_004161dc(2,"EAPOL: SUPP_BE entering state FAIL");
          param_1[0x10] = 1;
          param_1[0x1f] = 6;
        }
        break;
      case 3:
        if ((param_1[0x22] != 0) && (param_1[0x20] != 0)) {
          FUN_004161dc(2,"EAPOL: SUPP_BE REQUEST: both eapResp and eapNoResp set?!");
        }
        if (param_1[0x22] == 0) {
          if (param_1[0x20] == 0) {
            if (param_1[5] == 0) {
LAB_0045ad94:
              iVar3 = param_1[7];
              goto LAB_0045ad98;
            }
            goto LAB_0045ad70;
          }
          goto switchD_0045ac44_caseD_5;
        }
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_BE entering state RESPONSE");
        param_1[0x1f] = 5;
        FUN_004161dc(2,"EAPOL: txSuppRsp");
        lVar5 = FUN_0045db74(*(undefined8 *)(param_1 + 0x32));
        if (lVar5 == 0) {
          FUN_004161dc(4,"EAPOL: txSuppRsp - EAP response data not available");
        }
        else {
          (**(code **)(*(long *)(param_1 + 0x4e) + 0x40))
                    (*(undefined8 *)(*(long *)(param_1 + 0x4e) + 0x30),0,
                     *(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 8));
          FUN_0041711c(lVar5);
          if (param_1[0x36] == 0) {
            param_1[0x2a] = param_1[0x2a] + 1;
          }
          else {
            param_1[0x29] = param_1[0x29] + 1;
          }
          param_1[0x28] = param_1[0x28] + 1;
          param_1[0x25] = param_1[0x25] + 1;
        }
        param_1[0x22] = 0;
        break;
      case 4:
        if (param_1[6] == 0) {
          if (param_1[5] != 0) goto LAB_0045ad70;
          if (*param_1 != 0) goto LAB_0045ad94;
          param_1[0x30] = 1;
          FUN_004161dc(2,"EAPOL: SUPP_BE entering state TIMEOUT");
          param_1[0x13] = 1;
          param_1[0x1f] = 7;
        }
        else {
LAB_0045adf0:
          param_1[0x30] = 1;
          FUN_004161dc(2,"EAPOL: SUPP_BE entering state REQUEST");
          *param_1 = 0;
          param_1[0x1f] = 3;
          param_1[0x21] = 1;
          FUN_004161dc(2,"EAPOL: getSuppRsp");
        }
        break;
      case 5:
switchD_0045ac44_caseD_5:
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_BE entering state RECEIVE");
        param_1[0x1f] = 4;
        *param_1 = param_1[0x23];
        FUN_00459bfc(param_1);
        param_1[6] = 0;
        param_1[0x20] = 0;
        param_1[0x36] = 0;
      }
    }
    else {
      if (param_1[0x1f] != 1) {
        param_1[0x30] = 1;
        FUN_004161dc(2,"EAPOL: SUPP_BE entering state INITIALIZE");
      }
      param_1[0x1f] = 1;
      free(*(void **)(param_1 + 0x38));
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      FUN_0041711c(*(undefined8 *)(param_1 + 0x3c));
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      FUN_0045bd90(*(undefined8 *)(param_1 + 0x32));
      *param_1 = 0;
      param_1[0xf] = 0;
    }
    iVar3 = FUN_0045c950(*(undefined8 *)(param_1 + 0x32));
    if (iVar3 != 0) {
      param_1[0x30] = 1;
    }
    if (param_1[0x30] == 0) goto LAB_0045aba8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0041bce8(&LAB_0045aea4,0,param_1);
  FUN_0041bba8(0,0,&LAB_0045aea4,0,param_1);
LAB_0045aba8:
  if ((*(long *)(*(long *)(param_1 + 0x4e) + 0x10) == 0) || (param_1[0x50] == 0)) {
    return;
  }
  iVar4 = 1;
  if (param_1[0x50] != 1) {
    iVar4 = FUN_0045dcec(*(undefined8 *)(param_1 + 0x32));
    iVar4 = (uint)(iVar4 != 0) << 1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x4e) + 0x10);
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x4e) + 0x18);
  param_1[0x50] = 0;
                    /* WARNING: Could not recover jumptable at 0x0045abf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,iVar4,uVar6);
  return;
switchD_0045ae8c_caseD_1:
  FUN_00459c88(param_1);
LAB_0045a814:
  if (param_1[8] == 0) goto switchD_0045ae8c_caseD_6;
  goto LAB_0045a81c;
}

