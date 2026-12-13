// 功能：功能未能确认；检查条件 param_4 != 0x50。
// rea decompile_all
// name: FUN_001c94d8
// address: 0x1c94d8
// body: available
// range: 0x1c94d8-0x1c963f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001c94d8(int *param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5,
            undefined4 param_6,undefined4 *param_7,short param_8,undefined1 *param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *param_1;
  if (iVar1 == 8000) {
    if (param_4 != 0x50) {
      return 0xffffffff;
    }
  }
  else {
    if ((iVar1 != 16000 && iVar1 != 32000) && (iVar1 != 48000)) {
      return 0xffffffff;
    }
    if (param_4 != 0xa0) {
      return 0xffffffff;
    }
  }
  *param_9 = 0;
  *param_7 = param_6;
  uVar2 = FUN_001ca334(param_1 + 0x66,param_2,param_3,param_5,*param_1,(short)param_1[0xa6]);
  if (((int)uVar2 != -1) &&
     ((2 < (short)param_1[2] ||
      ((((short)param_1[0xa6] != 0 && ((short)param_1[2] == 2)) ||
       (uVar2 = FUN_001c8d80(param_1,param_6,param_7,(short)param_1[0x61],(int)param_8,param_9),
       (int)uVar2 != -1)))))) {
    if (1 < *(short *)((long)param_1 + 0x12e)) {
      *(undefined8 *)(param_1 + 0x31) = *(undefined8 *)(param_1 + 0x3b);
      *(undefined8 *)(param_1 + 0x33) = *(undefined8 *)(param_1 + 0x3d);
      *(undefined8 *)(param_1 + 0x35) = *(undefined8 *)(param_1 + 0x3f);
      *(undefined8 *)(param_1 + 0x37) = *(undefined8 *)(param_1 + 0x41);
      *(undefined8 *)(param_1 + 0x39) = *(undefined8 *)(param_1 + 0x43);
      *(undefined8 *)(param_1 + 0x27) = *(undefined8 *)(param_1 + 0x2c);
      *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_1 + 0x2e);
      param_1[0x2b] = param_1[0x30];
    }
    if (*(short *)((long)param_1 + 0x12e) < 1) {
      uVar2 = 0;
    }
    else {
      *(short *)((long)param_1 + 0x12e) = *(short *)((long)param_1 + 0x12e) + -1;
      uVar2 = 0;
    }
  }
  return uVar2;
}

