// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x34 处的操作。
// rea decompile_all
// name: FUN_001bf730
// address: 0x1bf730
// body: available
// range: 0x1bf730-0x1bf877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bf730(long param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_1 + 0x30);
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = FUN_001be770(*(undefined8 *)(param_1 + 0x70));
  iVar3 = *(int *)(param_1 + 0x20) * 0x50 + (sVar1 * 8 * iVar3 - iVar2);
  if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x54) == 1)) {
    iVar3 = iVar3 + -1;
  }
  if (iVar3 < 0x40) {
    iVar2 = FUN_001be0d8(*(undefined8 *)(param_1 + 0x70),1);
    iVar3 = iVar3 + iVar2 * 0x40;
  }
  sVar1 = *(short *)(param_1 + 0x32);
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  sVar1 = (short)(int)((double)(int)sVar1 * 0.8 + (double)iVar3 * 0.2);
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  *(short *)(param_1 + 0x32) = sVar1;
  iVar3 = (int)sVar1 - *(int *)(param_1 + 0x1c);
  if (iVar3 < 0xe1) {
    if ((iVar3 < 0x60) && (0 < *(int *)(param_1 + 0x1c))) {
      if (*(short *)(param_1 + 0x40) < 0xe1) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  else if (*(short *)(param_1 + 0x40) < 0x60) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  *(short *)(param_1 + 0x40) = (short)iVar3;
  if (0x19 < *(int *)(param_1 + 0x34)) {
    iVar3 = sVar1 + -0xa0;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    *(int *)(param_1 + 0x1c) = iVar3;
  }
  return;
}

