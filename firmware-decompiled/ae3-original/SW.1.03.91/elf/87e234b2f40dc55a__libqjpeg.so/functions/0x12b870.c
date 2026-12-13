// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0012b870
// address: 0x12b870
// body: available
// range: 0x12b870-0x12b94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b870(undefined8 param_1,long *param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = 0;
  lVar6 = (ulong)*(uint *)((long)param_2 + 0xc) * 0x80;
  lVar8 = (ulong)*(uint *)((long)param_2 + 0x1c) * lVar6;
  while( true ) {
    if ((long)(ulong)*(uint *)((long)param_2 + 0x14) <= lVar7) {
      return;
    }
    uVar1 = (ulong)*(uint *)((long)param_2 + 0x14) - lVar7;
    lVar5 = (ulong)*(uint *)((long)param_2 + 0x1c) + lVar7;
    uVar4 = (ulong)*(uint *)(param_2 + 4) - lVar5;
    uVar2 = (ulong)*(uint *)(param_2 + 1) - lVar5;
    if ((long)uVar2 < (long)uVar4) {
      uVar4 = uVar2;
    }
    if ((long)(ulong)*(uint *)(param_2 + 3) < (long)uVar1) {
      uVar1 = (ulong)*(uint *)(param_2 + 3);
    }
    if ((long)uVar1 < (long)uVar4) {
      uVar4 = uVar1;
    }
    if ((long)uVar4 < 1) break;
    lVar5 = lVar6 * uVar4;
    if (param_3 == 0) {
      pcVar3 = (code *)param_2[7];
    }
    else {
      pcVar3 = (code *)param_2[8];
    }
    (*pcVar3)(param_1,param_2 + 7,*(undefined8 *)(*param_2 + lVar7 * 8),lVar8,lVar5);
    lVar8 = lVar8 + lVar5;
    lVar7 = lVar7 + (ulong)*(uint *)(param_2 + 3);
  }
  return;
}

