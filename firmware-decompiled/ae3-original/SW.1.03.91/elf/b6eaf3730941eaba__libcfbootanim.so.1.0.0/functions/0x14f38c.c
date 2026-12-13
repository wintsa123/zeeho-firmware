// 功能：功能未能确认；可见将 0x3f 写入 param_1 偏移 0x907 处的操作。
// rea decompile_all
// name: FUN_0014f38c
// address: 0x14f38c
// body: available
// range: 0x14f38c-0x14f79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f38c(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int local_8;
  int local_4;
  
  iVar1 = FUN_0014a228(*param_1);
  uVar2 = FUN_00149efc(*param_1);
  *(uint *)((long)param_1 + 0x4854) = uVar2 & 0xff;
  if (((*(int *)((long)param_1 + 0x4854) < 1) || (4 < *(int *)((long)param_1 + 0x4854))) ||
     (*(int *)(*param_1 + 8) < *(int *)((long)param_1 + 0x4854))) {
    uVar4 = FUN_00148530("bad SOS component count");
  }
  else if (iVar1 == (*(int *)((long)param_1 + 0x4854) + 3) * 2) {
    for (local_4 = 0; local_4 < *(int *)((long)param_1 + 0x4854); local_4 = local_4 + 1) {
      uVar2 = FUN_00149efc(*param_1);
      uVar3 = FUN_00149efc(*param_1);
      local_8 = 0;
      while ((local_8 < *(int *)(*param_1 + 8) &&
             ((uVar2 & 0xff) != *(uint *)(param_1 + (long)local_8 * 0xc + 0x8d4)))) {
        local_8 = local_8 + 1;
      }
      if (local_8 == *(int *)(*param_1 + 8)) {
        return 0;
      }
      *(int *)(param_1 + (long)local_8 * 0xc + 0x8d6) = (int)(uVar3 & 0xff) >> 4;
      if (3 < (int)param_1[(long)local_8 * 0xc + 0x8d6]) {
        uVar4 = FUN_00148530("bad DC huff");
        return uVar4;
      }
      *(uint *)((long)param_1 + (long)local_8 * 0x60 + 0x46b4) = uVar3 & 0xf;
      if (3 < *(int *)((long)param_1 + (long)local_8 * 0x60 + 0x46b4)) {
        uVar4 = FUN_00148530("bad AC huff");
        return uVar4;
      }
      *(int *)((long)param_1 + ((long)local_4 + 0x1214) * 4 + 8) = local_8;
    }
    uVar2 = FUN_00149efc(*param_1);
    *(uint *)((long)param_1 + 0x4834) = uVar2 & 0xff;
    uVar2 = FUN_00149efc(*param_1);
    *(uint *)(param_1 + 0x907) = uVar2 & 0xff;
    uVar2 = FUN_00149efc(*param_1);
    *(int *)((long)param_1 + 0x483c) = (int)(uVar2 & 0xff) >> 4;
    *(uint *)(param_1 + 0x908) = uVar2 & 0xf;
    if ((int)param_1[0x906] == 0) {
      if (*(int *)((long)param_1 + 0x4834) != 0) {
        uVar4 = FUN_00148530("bad SOS");
        return uVar4;
      }
      if ((*(int *)((long)param_1 + 0x483c) != 0) || ((int)param_1[0x908] != 0)) {
        uVar4 = FUN_00148530("bad SOS");
        return uVar4;
      }
      *(undefined4 *)(param_1 + 0x907) = 0x3f;
    }
    else if ((((0x3f < *(int *)((long)param_1 + 0x4834)) || (0x3f < (int)param_1[0x907])) ||
             ((int)param_1[0x907] < *(int *)((long)param_1 + 0x4834))) ||
            ((0xd < *(int *)((long)param_1 + 0x483c) || (0xd < (int)param_1[0x908])))) {
      uVar4 = FUN_00148530("bad SOS");
      return uVar4;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = FUN_00148530("bad SOS len");
  }
  return uVar4;
}

