// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x530 处的操作。
// rea decompile_all
// name: FUN_0014a3fc
// address: 0x14a3fc
// body: available
// range: 0x14a3fc-0x14a583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014a3fc(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  if (param_1 == 0) {
    return;
  }
  lVar2 = *(long *)(param_1 + 0x370);
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  if (lVar2 != 0) {
    if (*(code **)(lVar2 + 0xa0) != (code *)0x0) {
      (**(code **)(lVar2 + 0xa0))();
    }
    if (*(code **)(lVar2 + 200) != (code *)0x0) {
      (**(code **)(lVar2 + 200))(param_1);
    }
  }
  if (*(char *)(param_1 + 0x54c) != '\0') {
    if (*(long *)(param_1 + 0x528) != 0) {
      FUN_00127468(*(undefined8 *)(param_1 + 0xc0),param_1 + 0x528);
    }
    *(undefined8 *)(param_1 + 0x530) = 0;
    *(undefined8 *)(param_1 + 0x538) = 0;
    *(undefined8 *)(param_1 + 0x540) = 0;
  }
  FUN_00127468(*(undefined8 *)(param_1 + 0xc0),param_1 + 0x508);
  *(undefined8 *)(param_1 + 0x510) = 0;
  *(undefined8 *)(param_1 + 0x518) = 0;
  *(undefined4 *)(param_1 + 0x520) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x128));
  *(undefined2 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  FUN_00127468(*(undefined8 *)(param_1 + 0xc0),param_1 + 0x330);
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  if (*(char *)(param_1 + 0x1f0) != '\0') {
    FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x220));
    *(undefined8 *)(param_1 + 0x220) = 0;
    FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x228));
    *(undefined1 *)(param_1 + 0x1f0) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
  }
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x3a0));
  *(undefined2 *)(param_1 + 0x39a) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x68))(param_1);
  }
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x28) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x30));
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x40) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x500));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x500) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x460));
  *(undefined8 *)(param_1 + 0x460) = 0;
  FUN_00126124(uVar1,*(undefined8 *)(param_1 + 0x490));
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x490) = 0;
  return;
}

