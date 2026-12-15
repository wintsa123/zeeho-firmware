// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0047c184
// address: 0x47c184
// body: available
// range: 0x47c184-0x47c29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0047c184(long param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_0041654c(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,
               "DFS-CAC-COMPLETED success=%d freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d"
               ,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (param_2 == 0) {
    return 0;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x858) >> 2 & 1) == 0) {
    FUN_0047b940(param_1,param_3,param_6,param_7,0x300);
    if (*(int *)(param_1 + 0x30) == 6) {
      return 0;
    }
    uVar3 = FUN_0047b69c(param_1,auStack_4);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 < 0) {
      return 0;
    }
    uVar1 = FUN_0047b848(*(undefined8 *)(param_1 + 0x18),auStack_8);
    iVar2 = FUN_0047b8f0(*(undefined8 *)(param_1 + 0x890),uVar4 & 0xffffffff,uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00461e90(param_1,0);
  }
  else if (*(int *)(param_1 + 0x30) != 6) {
    FUN_00461e90(param_1,0);
    return 0;
  }
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfd;
  return 0;
}

