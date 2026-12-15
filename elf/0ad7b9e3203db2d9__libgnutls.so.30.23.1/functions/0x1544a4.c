// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001544a4
// address: 0x1544a4
// body: available
// range: 0x1544a4-0x1547e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001544a4(undefined8 *param_1,long param_2,long param_3,undefined8 *param_4,
                undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                undefined8 *param_9,uint param_10)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  pcVar1 = FUN_00152674;
  if ((param_10 & 1) != 0) {
    pcVar1 = FUN_00152750;
  }
  if (param_1 == (undefined8 *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x32e;
LAB_0015450c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_params_get_rsa_raw",uVar3);
    return -0x32;
  }
  if (*(int *)(param_1 + 0x3a) != 1 && *(int *)(param_1 + 0x3a) != 6) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x333;
    goto LAB_0015450c;
  }
  if ((param_2 == 0) || (iVar2 = (*pcVar1)(*param_1), -1 < iVar2)) {
    if ((param_3 == 0) || (iVar2 = (*pcVar1)(param_1[1],param_3), -1 < iVar2)) {
      if (param_4 != (undefined8 *)0x0) {
        if (param_1[2] == 0) {
          *param_4 = 0;
          *(undefined4 *)(param_4 + 1) = 0;
        }
        else {
          iVar2 = (*pcVar1)(param_1[2],param_4);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001545e8;
            uVar3 = 0x34c;
            goto LAB_001545c4;
          }
        }
      }
      if (param_5 != (undefined8 *)0x0) {
        if (param_1[3] == 0) {
          *param_5 = 0;
          *(undefined4 *)(param_5 + 1) = 0;
        }
        else {
          iVar2 = (*pcVar1)(param_1[3],param_5);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001545e8;
            uVar3 = 0x358;
            goto LAB_001545c4;
          }
        }
      }
      if (param_6 != (undefined8 *)0x0) {
        if (param_1[4] == 0) {
          *param_6 = 0;
          *(undefined4 *)(param_6 + 1) = 0;
        }
        else {
          iVar2 = (*pcVar1)(param_1[4],param_6);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001545e8;
            uVar3 = 0x364;
            goto LAB_001545c4;
          }
        }
      }
      if (param_7 != (undefined8 *)0x0) {
        if (param_1[5] == 0) {
          *param_7 = 0;
          *(undefined4 *)(param_7 + 1) = 0;
        }
        else {
          iVar2 = (*pcVar1)(param_1[5],param_7);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001545e8;
            uVar3 = 0x370;
            goto LAB_001545c4;
          }
        }
      }
      if (param_8 != (undefined8 *)0x0) {
        if (param_1[6] == 0) {
          *param_8 = 0;
          *(undefined4 *)(param_8 + 1) = 0;
        }
        else {
          iVar2 = (*pcVar1)(param_1[6],param_8);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001545e8;
            uVar3 = 0x37c;
            goto LAB_001545c4;
          }
        }
      }
      if (param_9 == (undefined8 *)0x0) {
        return 0;
      }
      if (param_1[7] == 0) {
        *param_9 = 0;
        *(undefined4 *)(param_9 + 1) = 0;
        return 0;
      }
      iVar2 = (*pcVar1)(param_1[7],param_9);
      if (-1 < iVar2) {
        return 0;
      }
      if (_gnutls_log_level < 3) goto LAB_001545e8;
      uVar3 = 0x388;
    }
    else {
      if (_gnutls_log_level < 3) goto LAB_001545e8;
      uVar3 = 0x343;
    }
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001545e8;
    uVar3 = 0x33a;
  }
LAB_001545c4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_params_get_rsa_raw",uVar3);
LAB_001545e8:
  FUN_00152af8(param_2);
  FUN_00152af8(param_4);
  FUN_00152af8(param_3);
  FUN_00152af8(param_8);
  FUN_00152af8(param_9);
  FUN_00152af8(param_5);
  FUN_00152af8(param_6);
  return iVar2;
}

