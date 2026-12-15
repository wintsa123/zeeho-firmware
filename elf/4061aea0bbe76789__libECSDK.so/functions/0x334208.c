// 功能：功能未能确认；检查条件 param_2 == 5。
// rea decompile_all
// name: FUN_00334208
// address: 0x334208
// body: available
// range: 0x334208-0x33435f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00334208(long param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_00332af0();
  if (param_2 == 5) {
    plVar3 = (long *)(param_1 + 0xf80);
  }
  else if (param_2 < 6) {
    if (param_2 == 2) {
      *(undefined1 (*) [16])(param_1 + 0xfb0) = auVar4;
      *(byte *)(param_1 + 0x10a4) = *(byte *)(param_1 + 0x10a4) & 0xfd;
      return;
    }
    if (param_2 < 3) {
      if (param_2 == 1) {
        *(undefined1 (*) [16])(param_1 + 0xfc0) = auVar4;
        return;
      }
      return;
    }
    if (param_2 == 3) {
      plVar3 = (long *)(param_1 + 0xf70);
    }
    else {
      plVar3 = (long *)(param_1 + 0xf78);
      if (param_2 != 4) {
        return;
      }
    }
  }
  else {
    if (param_2 == 7) {
      if ((*(byte *)(param_1 + 0x10a4) >> 1 & 1) != 0) {
        return;
      }
      plVar3 = (long *)(param_1 + 0xf90);
      *(byte *)(param_1 + 0x10a4) = *(byte *)(param_1 + 0x10a4) | 2;
      goto LAB_0033429c;
    }
    if (6 < param_2) {
      if (param_2 == 9) {
        *(undefined1 (*) [16])(param_1 + 0xfd0) = auVar4;
        return;
      }
      if (param_2 == 10) {
        uVar1 = FUN_00332bc8(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 4000),
                             *(undefined8 *)(param_1 + 0xfa8));
        *(undefined8 *)(param_1 + 0xf98) = uVar1;
        return;
      }
      return;
    }
    plVar3 = (long *)(param_1 + 0xf88);
  }
  if (plVar3 == (long *)0x0) {
    return;
  }
LAB_0033429c:
  lVar2 = FUN_00332bc8(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0xfb0),
                       *(undefined8 *)(param_1 + 0xfb8));
  if (lVar2 < 1) {
    lVar2 = 1;
  }
  *plVar3 = *plVar3 + lVar2;
  return;
}

