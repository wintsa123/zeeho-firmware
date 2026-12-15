// 功能：功能未能确认；函数体调用了 FUN_00112fe0、FUN_001137b4。
// rea decompile_all
// name: FUN_00115800
// address: 0x115800
// body: available
// range: 0x115800-0x115887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00115800(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  int extraout_w11;
  int extraout_w11_00;
  int iVar6;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x13;
  long extraout_x13_00;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x28) < 1) {
    return 0;
  }
  while( true ) {
    uVar1 = uVar5 ^ 1;
    if (1 < (int)uVar5) {
      uVar1 = uVar5;
    }
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
    lVar4 = *(long *)(param_1 + 0x20) + uVar3;
    if (((param_3 == 0) ||
        (iVar2 = FUN_00112fe0(param_3,*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar3)),
        param_1 = extraout_x12, param_3 = extraout_x13, param_2 = extraout_x14, iVar6 = extraout_w11
        , iVar2 == 0)) &&
       (lVar4 = FUN_001137b4(*(long *)(lVar4 + 0x18) + 0x20,param_2), param_1 = extraout_x12_00,
       param_3 = extraout_x13_00, param_2 = extraout_x14_00, iVar6 = extraout_w11_00, lVar4 != 0))
    break;
    uVar5 = iVar6 + 1;
    if (*(int *)(param_1 + 0x28) <= (int)uVar5) {
      return 0;
    }
  }
  return lVar4;
}

