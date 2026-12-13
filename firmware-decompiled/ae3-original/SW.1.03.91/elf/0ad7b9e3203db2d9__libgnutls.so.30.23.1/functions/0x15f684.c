// 功能：功能未能确认。
// rea decompile_all
// name: gnutls_kx_get
// address: 0x15f684
// body: available
// range: 0x15f684-0x15f6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_kx_get(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x10);
    if ((iVar2 == 0) && (*(char *)(*(long *)(param_1 + 0xf8) + 0x1e) != '\0')) {
      lVar4 = *(long *)(param_1 + 0xd8);
      if ((*(uint *)(param_1 + 0x768) >> 0xf & 1) == 0) {
        if (lVar4 == 0) {
          return 0;
        }
        iVar1 = *(int *)(lVar4 + 0x2c);
        iVar3 = 0xc;
        iVar2 = 3;
      }
      else {
        if (lVar4 == 0) {
          return 9;
        }
        iVar1 = *(int *)(lVar4 + 0x2c);
        iVar3 = 0xe;
        iVar2 = 10;
      }
      if (iVar1 != 3) {
        iVar2 = iVar3;
      }
    }
  }
  return iVar2;
}

