// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: thunk_FUN_0010fcc4
// address: 0x111998
// body: available
// range: 0x111998-0x11199b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * thunk_FUN_0010fcc4(char *param_1,int param_2,ulong *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  *param_3 = 0;
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\x03') {
      iVar3 = 0;
      pcVar2 = param_1;
LAB_0010fce0:
      do {
        while( true ) {
          param_1 = pcVar2 + 1;
          cVar1 = *param_1;
          if (param_2 < 1) goto LAB_0010fd14;
          if (cVar1 != '\x01') break;
          param_1 = param_1 + (ulong)*(ushort *)(pcVar2 + 2) + 2;
LAB_0010fd08:
          param_2 = param_2 - (uint)(iVar3 == 0);
          pcVar2 = param_1;
        }
        pcVar2 = param_1;
        if (cVar1 == '\x03') {
          iVar3 = iVar3 + 1;
          goto LAB_0010fce0;
        }
        if (cVar1 == '\x04') {
          iVar3 = iVar3 + -1;
          goto LAB_0010fd08;
        }
      } while (cVar1 != '\0');
    }
    else if (param_2 == 0) {
LAB_0010fd14:
      if (*param_1 == '\x01') {
        *param_3 = (ulong)*(ushort *)(param_1 + 1);
        return param_1 + 3;
      }
    }
  }
  return (char *)0x0;
}

