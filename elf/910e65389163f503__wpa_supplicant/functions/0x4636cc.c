// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_004636cc
// address: 0x4636cc
// body: available
// range: 0x4636cc-0x463807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004636cc(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(long *)(**(long **)(param_1 + 0x40) + 0x938) == 0) {
    FUN_004161dc(3,"Interface %s already disabled",*(undefined8 *)**(undefined8 **)(param_1 + 0x18))
    ;
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0041654c(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,"AP-DISABLED ");
    uVar1 = *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x930);
    uVar4 = *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x938);
    *(byte *)(param_1 + 0x48) =
         *(byte *)(param_1 + 0x48) & 0xf8 |
         *(byte *)(param_1 + 0x48) & 3 |
         (byte)(((uint)*(undefined8 *)(param_1 + 0x858) >> 0xc & 1) << 2);
    for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x38); uVar2 = uVar2 + 1) {
      FUN_004636a8(*(undefined8 *)(*(long *)(param_1 + 0x40) + uVar2 * 8));
    }
    for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x38); uVar2 = uVar2 + 1) {
      uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x40) + uVar2 * 8);
      FUN_00461234(uVar3);
      FUN_00460e24(uVar3);
    }
    FUN_00460664(uVar1,uVar4,param_1);
    FUN_00460054(param_1);
    FUN_004161dc(2,"Interface %s disabled",*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x10));
    FUN_004616e0(param_1,1);
    uVar1 = 0;
  }
  return uVar1;
}

