// 功能：功能未能确认；可见对 _gnutls_log、gnutls_sign_get_name 的调用。
// rea decompile_all
// name: FUN_001ce1d8
// address: 0x1ce1d8
// body: available
// range: 0x1ce1d8-0x1ce30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ce1d8(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  
  lVar2 = *(long *)(param_1 + 0xf8);
  if (lVar2 == 0) {
    uVar4 = 0xffffffc5;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","signature.c","_gnutls_session_sign_algo_enabled",0x161);
    }
  }
  else {
    if (*(char *)(lVar2 + 0x1b) != '\0') {
      if ((*(char *)(lVar2 + 0x1e) != '\0') &&
         ((lVar2 = FUN_001e65fc(param_2), lVar2 == 0 || (*(int *)(lVar2 + 0x24) == 0)))) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","signature.c","_gnutls_session_sign_algo_enabled",
                      0x16d);
        }
LAB_001ce2ac:
        if (_gnutls_log_level < 4) {
          return 0xffffff96;
        }
        uVar4 = gnutls_sign_get_name(param_2);
        _gnutls_log(4,"Signature algorithm %s is not enabled\n",uVar4);
        return 0xffffff96;
      }
      plVar1 = (long *)(*(long *)(param_1 + 0x1a0) + 0xa28);
      plVar3 = plVar1;
      do {
        if (plVar3 == plVar1 + *(uint *)(*(long *)(param_1 + 0x1a0) + 0xc28)) goto LAB_001ce2ac;
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
      } while (*(int *)(lVar2 + 0x10) != param_2);
    }
    uVar4 = 0;
  }
  return uVar4;
}

