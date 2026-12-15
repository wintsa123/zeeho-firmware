// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pcert_deinit 的调用。
// rea decompile_all
// name: FUN_001d8e78
// address: 0x1d8e78
// body: available
// range: 0x1d8e78-0x1d8fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d8e78(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x48) != 0) {
    for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x50); uVar4 = uVar4 + 1) {
      FUN_001d8b54(*(long *)(param_1 + 0x48) + uVar4 * 0x10);
    }
    (*(code *)gnutls_free)();
  }
  if (param_3 == 0) {
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    lVar2 = (*(code *)gnutls_calloc)(param_3,0x10);
    *(long *)(param_1 + 0x48) = lVar2;
    if (lVar2 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_pcert_to_auth_info",0x56);
      return 0xffffffe7;
    }
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(int *)(param_1 + 0x50) = (int)param_3;
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    lVar5 = param_2;
    for (lVar2 = 0; lVar2 != param_3 * 0x10; lVar2 = lVar2 + 0x10) {
      lVar3 = *(long *)(param_1 + 0x48);
      *(undefined8 *)(lVar3 + lVar2) = *(undefined8 *)(lVar5 + 8);
      *(undefined4 *)(lVar3 + lVar2 + 8) = *(undefined4 *)(lVar5 + 0x10);
      *(undefined8 *)(lVar5 + 8) = 0;
      gnutls_pcert_deinit(lVar5);
      lVar5 = lVar5 + 0x20;
    }
    (*(code *)gnutls_free)(param_2);
  }
  return 0;
}

