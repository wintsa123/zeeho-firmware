// 功能：功能未能确认；可见将 0x107 写入 param_2 偏移 0xac 处的操作。
// rea decompile_all
// name: rgb2yuv_fixpoint_overlay
// address: 0x1095a8
// body: available
// range: 0x1095a8-0x109a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rgb2yuv_fixpoint_overlay(long param_1,long param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (*(char *)(param_2 + 0xa9) == '\0') {
    *(undefined4 *)(param_2 + 0xac) = 0x107;
    *(undefined4 *)(param_2 + 0xb0) = 0x204;
    *(undefined4 *)(param_2 + 0xb4) = 100;
    *(undefined4 *)(param_2 + 0xb8) = 0x98;
    *(undefined4 *)(param_2 + 0xbc) = 0x12a;
    *(undefined4 *)(param_2 + 0xc0) = 0x1c2;
    *(undefined4 *)(param_2 + 0xc4) = 0x1c2;
    *(undefined4 *)(param_2 + 200) = 0x179;
    *(undefined4 *)(param_2 + 0xcc) = 0x49;
    *(undefined1 *)(param_2 + 0xa9) = 1;
  }
  iVar1 = (-((int)(*(int *)(param_2 + 0xbc) * (uint)*(byte *)(param_1 + 2)) >> 6) -
          ((int)(*(int *)(param_2 + 0xb8) * (uint)*(byte *)(param_1 + 1)) >> 6)) +
          ((int)(*(int *)(param_2 + 0xc0) * (uint)*(byte *)(param_1 + 3)) >> 6) + 0x800 >> 4;
  iVar2 = ((((int)(*(int *)(param_2 + 0xc4) * (uint)*(byte *)(param_1 + 1)) >> 6) -
           ((int)(*(int *)(param_2 + 200) * (uint)*(byte *)(param_1 + 2)) >> 6)) -
          ((int)(*(int *)(param_2 + 0xcc) * (uint)*(byte *)(param_1 + 3)) >> 6)) + 0x800 >> 4;
  *param_3 = (char)(((int)(*(int *)(param_2 + 0xac) * (uint)*(byte *)(param_1 + 1)) >> 6) +
                    ((int)(*(int *)(param_2 + 0xb0) * (uint)*(byte *)(param_1 + 2)) >> 6) +
                    ((int)(*(int *)(param_2 + 0xb4) * (uint)*(byte *)(param_1 + 3)) >> 6) + 0x100 >>
                   4);
  if (iVar1 < 0x100) {
    uVar3 = (undefined1)iVar1;
    if (iVar1 < 0) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xff;
  }
  param_3[1] = uVar3;
  if (iVar2 < 0x100) {
    uVar3 = (undefined1)iVar2;
    if (iVar2 < 0) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xff;
  }
  param_3[2] = uVar3;
  return;
}

