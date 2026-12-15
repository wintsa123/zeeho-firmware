// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00103a50
// address: 0x103a50
// body: available
// range: 0x103a50-0x103abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103a50(long *param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  uVar3 = param_5 | param_4 << 8 | param_3 << 0x10;
  iVar4 = param_6 + -1;
  if (0 < param_6) {
    iVar2 = *param_2;
    do {
      if (iVar2 < 1) {
        return;
      }
      uVar1 = uVar3 & 0x3f;
      puVar5 = (undefined1 *)*param_1;
      iVar4 = iVar4 + -1;
      uVar3 = uVar3 >> 6;
      *param_1 = (long)(puVar5 + 1);
      *puVar5 = (&DAT_00106140)[uVar1];
      iVar2 = *param_2 + -1;
      *param_2 = iVar2;
    } while (iVar4 != -1);
  }
  return;
}

