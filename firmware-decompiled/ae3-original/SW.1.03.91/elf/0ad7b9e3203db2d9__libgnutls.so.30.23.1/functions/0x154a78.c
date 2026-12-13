// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00154a78
// address: 0x154a78
// body: available
// range: 0x154a78-0x154d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00154a78(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                long param_5,uint param_6)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  pcVar1 = FUN_00152750;
  if ((param_6 & 1) == 0) {
    pcVar1 = FUN_00152674;
  }
  if (param_1 == (undefined8 *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x3ff;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)((long)param_1 + 0x8c);
    }
    lVar3 = FUN_001e4f28(*(undefined4 *)((long)param_1 + 0x8c));
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 0x14) == 7) {
        if ((param_3 == (undefined8 *)0x0) ||
           (iVar2 = FUN_0014df1c(param_3,param_1[0x13],*(undefined4 *)(param_1 + 0x14)), -1 < iVar2)
           ) {
          if (param_4 != (undefined8 *)0x0) {
            *param_4 = 0;
            *(undefined4 *)(param_4 + 1) = 0;
          }
          if ((param_5 == 0) ||
             (iVar2 = FUN_0014df1c(param_5,param_1[0x15],*(undefined4 *)(param_1 + 0x16)),
             -1 < iVar2)) {
            return 0;
          }
          FUN_00152af8(param_3);
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x419;
        }
        else {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x40c;
        }
LAB_00154b6c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_params_get_ecc_raw",uVar4);
        return iVar2;
      }
      if (*(int *)(lVar3 + 0x14) == 4) {
        if ((param_3 == (undefined8 *)0x0) || (iVar2 = (*pcVar1)(*param_1,param_3), -1 < iVar2)) {
          if ((param_4 == (undefined8 *)0x0) || (iVar2 = (*pcVar1)(param_1[1],param_4), -1 < iVar2))
          {
            if (param_5 == 0) {
              return 0;
            }
            iVar2 = (*pcVar1)(param_1[2],param_5);
            if (-1 < iVar2) {
              return 0;
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_params_get_ecc_raw",0x43b);
            }
            FUN_00152af8(param_3);
          }
          else {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_params_get_ecc_raw",0x430);
            }
            param_4 = param_3;
          }
          FUN_00152af8(param_4);
          return iVar2;
        }
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 0x427;
        goto LAB_00154b6c;
      }
    }
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x421;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_params_get_ecc_raw",uVar4);
  return -0x32;
}

