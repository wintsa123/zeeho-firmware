// 功能：功能未能确认；可见对 pixman_image_fill_boxes 的调用。
// rea decompile_all
// name: pixman_image_fill_rectangles
// address: 0x1092d0
// body: available
// range: 0x1092d0-0x1093b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
pixman_image_fill_rectangles
          (undefined4 param_1,undefined8 param_2,undefined8 param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int *__ptr;
  int *piVar4;
  int iVar5;
  int aiStack_60 [24];
  
  if (param_4 < 7) {
    __ptr = aiStack_60;
  }
  else {
    __ptr = (int *)FUN_001434a0(0x10,param_4);
    if (__ptr == (int *)0x0) {
      return 0;
    }
  }
  piVar4 = __ptr;
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    sVar1 = *param_5;
    *piVar4 = (int)sVar1;
    sVar2 = param_5[1];
    piVar4[1] = (int)sVar2;
    piVar4[2] = (uint)(ushort)param_5[2] + (int)sVar1;
    piVar4[3] = (uint)(ushort)param_5[3] + (int)sVar2;
    piVar4 = piVar4 + 4;
    param_5 = param_5 + 4;
  }
  uVar3 = pixman_image_fill_boxes(param_1,param_2,param_3,param_4,__ptr);
  if (__ptr != aiStack_60) {
    free(__ptr);
  }
  return uVar3;
}

