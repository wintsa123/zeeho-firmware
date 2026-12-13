// 功能：功能未能确认；可见调用方 gcry_sexp_cadr。
// rea decompile_all
// name: FUN_00110200
// address: 0x110200
// body: available
// range: 0x110200-0x1102b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110228 to 0x10f0e4 FUN_0010f0e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110200(char *param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  iVar1 = FUN_0010efdc();
  if (iVar1 != 0) {
    pcVar2 = param_1;
    while (*pcVar2 != '\0') {
      if (*pcVar2 == '\x01') {
        pcVar2 = pcVar2 + (ulong)*(ushort *)(pcVar2 + 1) + 3;
      }
      else {
        pcVar2 = pcVar2 + 1;
      }
    }
    uVar3 = (long)pcVar2 - (long)param_1;
    pcVar2 = param_1;
    if (7 < uVar3) {
      uVar4 = uVar3 - 8 >> 3;
      do {
        pcVar5 = pcVar2 + 8;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar2[4] = '\0';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        pcVar2 = pcVar5;
      } while (pcVar5 != param_1 + uVar4 * 8 + 8);
      pcVar2 = param_1 + (uVar4 + 1) * 8;
      uVar3 = (uVar3 - 8) + uVar4 * -8;
    }
    pcVar5 = pcVar2 + uVar3;
    for (; pcVar2 != pcVar5; pcVar2 = pcVar2 + 1) {
      *pcVar2 = '\0';
    }
  }
  FUN_0010f0e4(param_1);
  return;
}

