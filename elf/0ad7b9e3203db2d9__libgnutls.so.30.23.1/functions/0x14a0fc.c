// 功能：功能未能确认；可见对 gnutls_session_is_resumed、gnutls_error_is_fatal 的调用。
// rea decompile_all
// name: gnutls_session_get_data2
// address: 0x14a0fc
// body: available
// range: 0x14a0fc-0x14a29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_session_get_data2(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_2 == 0 || *(long *)(param_1 + 0xf8) == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x77;
    goto LAB_0014a144;
  }
  if (*(char *)(*(long *)(param_1 + 0xf8) + 0x1e) == '\0') {
    iVar1 = gnutls_session_is_resumed();
    if ((iVar1 == 0) || (*(long *)(param_1 + 0x2b8) == 0)) goto LAB_0014a25c;
    iVar1 = FUN_0014df1c(param_2,*(long *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2c0));
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x8e;
      goto LAB_0014a144;
    }
LAB_0014a1f4:
    iVar1 = 0;
  }
  else {
    if ((*(uint *)(param_1 + 0x768) >> 0x14 & 1) == 0) {
      iVar1 = FUN_00132d74(param_1,0x17,0xffffffff,0x32);
      if (((iVar1 < 0) && (iVar2 = gnutls_error_is_fatal(), iVar2 != 0)) && (iVar1 != -0x13f)) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x7e;
      }
      else {
        if ((*(uint *)(param_1 + 0x768) >> 0x14 & 1) != 0) goto LAB_0014a25c;
        iVar1 = FUN_0014df1c(param_2,&DAT_0020495d,4);
        if (-1 < iVar1) goto LAB_0014a1f4;
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x84;
      }
    }
    else {
LAB_0014a25c:
      if (*(char *)(param_1 + 0x178) == '\0') {
        return -10;
      }
      iVar1 = FUN_0014e038(param_1,param_2);
      if (-1 < iVar1) goto LAB_0014a1f4;
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x99;
    }
LAB_0014a144:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session.c","gnutls_session_get_data2",uVar3);
  }
  return iVar1;
}

