// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_0012832c
// address: 0x12832c
// body: available
// range: 0x12832c-0x128453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012832c(long param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0011bba8(*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x40) = 0;
  FUN_0011bc90(param_1);
  if (*(long *)(param_1 + 0x120) == 0) {
    if (*(char *)(param_1 + 8) != '\0') goto LAB_00128360;
    if (**(long **)(param_1 + 0x48) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00112b84();
    }
    if (((uVar2 >> 0xb & 1) == 0) || ((*(byte *)(param_1 + 9) & 5) != 1)) {
      FUN_00112adc(*(undefined8 *)(param_1 + 0x50));
    }
    iVar3 = FUN_001140f4(param_1,0);
    if ((iVar3 != 0) && (*(char *)(param_1 + 0x14) == '\x06')) {
      *(undefined1 *)(param_1 + 0x15) = 5;
    }
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  else {
    FUN_001282d4();
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
LAB_00128360:
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(char *)(param_1 + 0x10) == '\0') {
      FUN_00124954(param_1);
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x16) = 0;
    }
    else {
      *(bool *)(param_1 + 0x14) = **(long **)(param_1 + 0x50) == 0;
    }
    if (*(char *)(param_1 + 0x1a) != '\0') {
      FUN_00112b9c(*(undefined8 *)(param_1 + 0x48),0,0);
    }
    pcVar1 = FUN_00159624;
    if (*(char *)(param_1 + 0x1a) == '\0') {
      pcVar1 = FUN_001593ec;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(code **)(param_1 + 0x108) = pcVar1;
  }
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}

