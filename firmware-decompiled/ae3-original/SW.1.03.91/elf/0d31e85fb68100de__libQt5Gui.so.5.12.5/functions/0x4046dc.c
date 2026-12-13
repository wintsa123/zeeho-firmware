// 功能：功能未能确认；函数体调用了 FUN_00400470、FUN_00404434。
// rea decompile_all
// name: FUN_004046dc
// address: 0x4046dc
// body: available
// range: 0x4046dc-0x404793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004046dc(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ushort uVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  
  uVar4 = CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5));
  if (uVar4 == 0) {
    return 0;
  }
  if (uVar4 < 4) {
    uVar1 = *(uint *)(param_2 + 0x84);
    if (uVar1 != 0) {
      uVar5 = FUN_00400470(param_1,uVar1);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
      uVar3 = 0;
      if ((ulong)uVar1 != 0) {
        uVar3 = ((long)(int)uVar5 * (long)*(int *)(param_2 + 0x7c)) / (long)(ulong)uVar1;
      }
      return uVar3;
    }
  }
  else if (uVar4 == 0x8000) {
    fVar7 = (float)FUN_00404434();
    lVar6 = *(long *)(param_2 + 0x70);
    iVar2 = *(int *)(param_2 + 0x7c);
    if (*(int *)(lVar6 + 0x84) == 0) {
      FUN_003f8248(lVar6);
    }
    return (ulong)(uint)(int)(((float)iVar2 * fVar7) / (float)*(uint *)(lVar6 + 0x84));
  }
  return 0;
}

