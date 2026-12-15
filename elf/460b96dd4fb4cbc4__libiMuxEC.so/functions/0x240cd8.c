// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: ERR_pop_to_mark
// address: 0x240cd8
// body: available
// range: 0x240cd8-0x240db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_pop_to_mark(void)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    iVar4 = pEVar2->top;
    iVar5 = pEVar2->bottom;
    while (lVar3 = (long)iVar4, iVar5 != iVar4) {
      uVar1 = pEVar2->err_flags[lVar3];
      if ((uVar1 & 1) != 0) {
        pEVar2->err_flags[lVar3] = uVar1 & 0xfffffffe;
        return uVar1 & 1;
      }
      pEVar2->err_flags[lVar3] = 0;
      pEVar2->err_buffer[lVar3] = 0;
      if ((pEVar2->err_data[lVar3] != (char *)0x0) && ((pEVar2->err_data_flags[lVar3] & 1U) != 0)) {
        CRYPTO_free(pEVar2->err_data[lVar3]);
        iVar4 = pEVar2->top;
        iVar5 = pEVar2->bottom;
        lVar3 = (long)iVar4;
        pEVar2->err_data[lVar3] = (char *)0x0;
      }
      iVar4 = iVar4 + -1;
      pEVar2->err_data_flags[lVar3] = 0;
      pEVar2->err_file[lVar3] = (char *)0x0;
      pEVar2->err_line[lVar3] = -1;
      pEVar2->top = iVar4;
      if (iVar4 == -1) {
        iVar4 = 0xf;
        pEVar2->top = 0xf;
      }
    }
  }
  return 0;
}

