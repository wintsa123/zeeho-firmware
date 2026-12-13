// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001ce9a0
// address: 0x1ce9a0
// body: available
// range: 0x1ce9a0-0x1ceaef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ce9a0(int *param_1,void *param_2,ulong param_3,int param_4)

{
  int iVar1;
  void *local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x68) + 0x143c) == 0) {
    return 0;
  }
  if (*(char *)(*(long *)(param_1 + 0x68) + 0x1438) != '\0') {
    return 0;
  }
  iVar1 = FUN_0014cd68(param_1,0x12,&local_8);
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_finished",0x42);
    }
    if (*param_1 == 1) {
      return 0;
    }
    return iVar1;
  }
  if (0x24 < param_3) {
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_finished",0x4e);
    return -0x3b;
  }
  if (*param_1 == 2) {
    if (param_4 != 0) {
LAB_001ceadc:
      *(ulong *)((long)local_8 + 0x58) = param_3;
      local_8 = (void *)((long)local_8 + 0x30);
      goto LAB_001ceac4;
    }
  }
  else if ((*param_1 != 1) || (param_4 != 1)) goto LAB_001ceadc;
  *(ulong *)((long)local_8 + 0x28) = param_3;
LAB_001ceac4:
  memcpy(local_8,param_2,param_3);
  return 0;
}

