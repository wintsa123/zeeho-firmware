// 功能：功能未能确认；可见对 gnutls_auth_get_type、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00160378
// address: 0x160378
// body: available
// range: 0x160378-0x16055b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00160378(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  iVar2 = gnutls_auth_get_type();
  if (iVar2 == 2) {
    if ((*(int *)(param_1 + 0x1940) != 2) || (lVar4 = *(long *)(param_1 + 0x1938), lVar4 == 0)) {
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x2f1;
      goto LAB_00160414;
    }
  }
  else if (iVar2 == 4) {
    if ((*(int *)(param_1 + 0x1940) != 4) || (*(long *)(param_1 + 0x1938) == 0)) {
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x2fb;
      goto LAB_00160414;
    }
    lVar4 = *(long *)(param_1 + 0x1938) + 0x88;
  }
  else {
    if (iVar2 != 1) {
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x30c;
      goto LAB_00160414;
    }
    if ((*(int *)(param_1 + 0x1940) != 1) || (lVar4 = *(long *)(param_1 + 0x1938), lVar4 == 0)) {
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x306;
      goto LAB_00160414;
    }
  }
  lVar1 = lVar4 + 8;
  if (*(long *)(lVar4 + 8) != 0) {
    FUN_0015f528(lVar1);
  }
  if (*(long *)(lVar4 + 0x18) != 0) {
    FUN_0015f528(lVar4 + 0x18);
  }
  iVar2 = FUN_00152674(param_3,lVar1);
  if (-1 < iVar2) {
    iVar2 = FUN_00152674(param_2,lVar4 + 0x18);
    if (-1 < iVar2) {
      return 0;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","state.c","_gnutls_dh_save_group",0x321);
    }
    FUN_0015f528(lVar1);
    return iVar2;
  }
  if (_gnutls_log_level < 3) {
    return iVar2;
  }
  uVar3 = 0x319;
LAB_00160414:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","state.c","_gnutls_dh_save_group",uVar3);
  return iVar2;
}

