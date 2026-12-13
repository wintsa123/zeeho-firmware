// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_hmac_fast
// address: 0x163d98
// body: available
// range: 0x163d98-0x163d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_hmac_fast(undefined4 param_1,undefined8 param_2,int param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (1 < DAT_00283038 - 2U) {
    return -0x192;
  }
  lVar2 = FUN_0016c330();
  if (lVar2 == 0) {
    iVar1 = (*(code *)PTR_FUN_00282e50)(param_1,0,0,param_2,(long)param_3,param_4,param_5,param_6);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0xa5;
      goto LAB_00147fa4;
    }
  }
  else {
    iVar1 = (**(code **)(lVar2 + 0x30))(param_1,0,0,param_2,(long)param_3,param_4,param_5,param_6);
    if (iVar1 < 0) {
      iVar1 = -0x21;
      if (_gnutls_log_level < 3) {
        return -0x21;
      }
      uVar3 = 0x9a;
LAB_00147fa4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hash_int.c","_gnutls_mac_fast",uVar3);
      return iVar1;
    }
  }
  return 0;
}

