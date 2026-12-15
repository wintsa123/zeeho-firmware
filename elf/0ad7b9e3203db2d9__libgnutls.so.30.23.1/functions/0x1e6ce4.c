// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_001e6ce4
// address: 0x1e6ce4
// body: available
// range: 0x1e6ce4-0x1e6d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e6ce4(long param_1,ulong param_2,char *param_3,long param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if (param_4 == 0) {
LAB_001e6d08:
    uVar4 = 0;
  }
  else {
    uVar5 = 0;
    while (uVar5 != param_2) {
      if (param_4 - 1U >> 1 == uVar5) goto LAB_001e6d08;
      bVar3 = *(byte *)(param_1 + uVar5) >> 4;
      bVar1 = *(byte *)(param_1 + uVar5) & 0xf;
      cVar2 = bVar3 + 0x57;
      if (bVar3 < 10) {
        cVar2 = bVar3 + 0x30;
      }
      *param_3 = cVar2;
      uVar5 = uVar5 + 1;
      cVar2 = bVar1 + 0x57;
      if (bVar1 < 10) {
        cVar2 = bVar1 + 0x30;
      }
      param_3[1] = cVar2;
      param_3 = param_3 + 2;
    }
    *param_3 = '\0';
    uVar4 = 1;
  }
  return uVar4;
}

