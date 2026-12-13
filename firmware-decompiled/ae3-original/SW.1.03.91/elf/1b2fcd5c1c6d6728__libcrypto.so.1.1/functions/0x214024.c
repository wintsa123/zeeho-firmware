// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: ERR_pop_to_mark
// address: 0x214024
// body: available
// range: 0x214024-0x2140fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_pop_to_mark(void)

{
  int iVar1;
  uint uVar2;
  ERR_STATE *pEVar3;
  int iVar4;
  
  pEVar3 = ERR_get_state();
  if (pEVar3 != (ERR_STATE *)0x0) {
    while (iVar4 = pEVar3->err_line[0xc], pEVar3->err_line[0xd] != iVar4) {
      uVar2 = pEVar3->err_flags[(long)iVar4 + -4];
      if ((uVar2 & 1) != 0) {
        pEVar3->err_flags[(long)iVar4 + -4] = uVar2 & 0xfffffffe;
        return uVar2 & 1;
      }
      if ((pEVar3->err_data_flags[(long)iVar4 + -4] & 1U) != 0) {
        CRYPTO_free((void *)pEVar3->err_buffer[(long)iVar4 + 0xe]);
        pEVar3->err_buffer[(long)pEVar3->err_line[0xc] + 0xe] = 0;
      }
      iVar1 = pEVar3->err_line[0xc];
      pEVar3->err_data_flags[(long)iVar1 + -4] = 0;
      pEVar3->err_flags[(long)iVar1 + -4] = 0;
      pEVar3->err_buffer[(long)iVar1 + -2] = 0;
      pEVar3->err_file[(long)iVar1 + -2] = (char *)0x0;
      iVar4 = iVar1 + -1;
      pEVar3->err_line[(long)iVar1 + -4] = -1;
      if (iVar1 < 1) {
        iVar4 = 0xf;
      }
      pEVar3->err_line[0xc] = iVar4;
    }
  }
  return 0;
}

