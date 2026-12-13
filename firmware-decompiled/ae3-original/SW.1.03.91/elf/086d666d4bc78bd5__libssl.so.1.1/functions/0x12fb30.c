// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、SSL_CTX_set0_CA_list 的调用。
// rea decompile_all
// name: SSL_CONF_CTX_finish
// address: 0x12fb30
// body: available
// range: 0x12fb30-0x12fbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_CONF_CTX_finish(uint *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 6) == 0) {
    if (*(long *)(param_1 + 8) == 0) goto LAB_0012fb78;
    lVar3 = *(long *)(*(long *)(param_1 + 8) + 0x490);
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1 + 6) + 0x140);
  }
  if ((lVar3 != 0) && ((*param_1 >> 6 & 1) != 0)) {
    lVar2 = 0;
    do {
      if (((*(long *)((long)param_1 + lVar2 + 0x30) != 0) &&
          (*(long *)(lVar3 + lVar2 * 5 + 0x28) == 0)) &&
         (uVar1 = FUN_0012f394(param_1), (int)uVar1 == 0)) {
        return uVar1;
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x48);
  }
LAB_0012fb78:
  lVar3 = *(long *)(param_1 + 0x2a);
  if (lVar3 != 0) {
    if (*(long *)(param_1 + 8) == 0) {
      if (*(long *)(param_1 + 6) == 0) {
        OPENSSL_sk_pop_free(lVar3,X509_NAME_free);
      }
      else {
        SSL_CTX_set0_CA_list(*(long *)(param_1 + 6),lVar3);
      }
    }
    else {
      SSL_set0_CA_list(*(long *)(param_1 + 8),lVar3);
    }
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
  }
  return 1;
}

