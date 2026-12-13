// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0010c258
// address: 0x10c258
// body: available
// range: 0x10c258-0x10c33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c258(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_0010af94();
  switch(param_2) {
  case 1:
    *(undefined1 (*) [16])(param_1 + 0xff8) = auVar4;
    break;
  case 2:
    *(undefined1 (*) [16])(param_1 + 0xfe8) = auVar4;
    *(byte *)(param_1 + 0x10dc) = *(byte *)(param_1 + 0x10dc) & 0xfd;
    break;
  case 3:
    plVar3 = (long *)(param_1 + 0xfa8);
    goto LAB_0010c2d0;
  case 4:
    plVar3 = (long *)(param_1 + 0xfb0);
    goto LAB_0010c2d0;
  case 5:
    plVar3 = (long *)(param_1 + 0xfb8);
    goto LAB_0010c2d0;
  case 6:
    plVar3 = (long *)(param_1 + 0xfc0);
LAB_0010c2d0:
    if (plVar3 != (long *)0x0) {
LAB_0010c308:
      lVar1 = FUN_0010b03c(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0xfe8),
                           *(undefined8 *)(param_1 + 0xff0));
      if (lVar1 < 1) {
        lVar1 = 1;
      }
      *plVar3 = *plVar3 + lVar1;
    }
    break;
  case 7:
    if ((*(byte *)(param_1 + 0x10dc) >> 1 & 1) != 0) {
      return;
    }
    plVar3 = (long *)(param_1 + 0xfc8);
    *(byte *)(param_1 + 0x10dc) = *(byte *)(param_1 + 0x10dc) | 2;
    goto LAB_0010c308;
  case 9:
    *(undefined1 (*) [16])(param_1 + 0x1008) = auVar4;
    break;
  case 10:
    uVar2 = FUN_0010b03c(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0xfd8),
                         *(undefined8 *)(param_1 + 0xfe0));
    *(undefined8 *)(param_1 + 0xfd0) = uVar2;
  }
  return;
}

