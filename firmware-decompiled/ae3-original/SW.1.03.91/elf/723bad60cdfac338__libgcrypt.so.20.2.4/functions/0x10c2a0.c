// 功能：功能未能确认。
// rea decompile_all
// name: gcry_sexp_length
// address: 0x10c2a0
// body: available
// range: 0x10c2a0-0x10c2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gcry_sexp_length(char *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar5 = 0;
    iVar4 = 0;
    while (cVar2 = *param_1, cVar2 != '\0') {
      pcVar1 = param_1 + 1;
      if (cVar2 == '\x01') {
        if (iVar5 == 1) {
          iVar4 = iVar4 + 1;
        }
        param_1 = pcVar1 + (ulong)*(ushort *)(param_1 + 1) + 2;
      }
      else {
        param_1 = pcVar1;
        if (cVar2 == '\x03') {
          bVar3 = iVar5 == 1;
          iVar5 = iVar5 + 1;
          if (bVar3) {
            iVar4 = iVar4 + 1;
          }
        }
        else {
          iVar5 = iVar5 - (uint)(cVar2 == '\x04');
        }
      }
    }
  }
  return iVar4;
}

