// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041a7b0
// address: 0x41a7b0
// body: available
// range: 0x41a7b0-0x41a947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0041a7b0(ulong param_1,int param_2,uint param_3,void *param_4,void *param_5,uint param_6,
                  undefined8 *param_7)

{
  undefined8 *__dest;
  uint uVar1;
  undefined8 local_10;
  undefined8 local_8;
  undefined1 auStack_4 [4];
  
  if (param_2 == -1) {
    uVar1 = 4;
    if ((int)param_1 != 1) {
      uVar1 = 0x10;
    }
  }
  else {
    uVar1 = param_2 + 7 >> 3;
    if (0x10 < (int)uVar1) {
      return 0xffffffff;
    }
  }
  local_10 = 0;
  local_8 = 0;
  switch(param_1 & 0xffffffff) {
  case 0:
    goto switchD_0041a824_caseD_0;
  case 1:
    if (4 < param_3 || 4 < uVar1) {
      return 0xffffffff;
    }
    if ((param_3 < uVar1) && (param_6 < uVar1 - param_3)) {
      return 0xffffffff;
    }
    local_10 = 0;
    local_8 = 0xffff0000;
    if (param_3 != 0) {
      if (param_5 == (void *)0x0) {
        return 0xffffffff;
      }
      memcpy(&local_10,param_5,(ulong)(param_3 + 0xc));
    }
    if (param_3 < uVar1) {
      param_1 = (ulong)(uVar1 - param_3);
      __dest = (undefined8 *)((long)auStack_4 + (ulong)param_3);
LAB_0041a8b4:
      memcpy(__dest,param_4,param_1);
      goto switchD_0041a824_caseD_0;
    }
    break;
  case 2:
    if (0x10 < param_3) {
      return 0xffffffff;
    }
    if ((param_3 < uVar1) && (param_6 < uVar1 - param_3)) {
      return 0xffffffff;
    }
    if (param_3 != 0) {
      if (param_5 == (void *)0x0) {
        return 0xffffffff;
      }
      memcpy(&local_10,param_5,(ulong)param_3);
    }
    if (param_3 < uVar1) {
      param_1 = (ulong)(uVar1 - param_3);
      __dest = (undefined8 *)((long)&local_10 + (ulong)param_3);
      goto LAB_0041a8b4;
    }
    break;
  case 3:
    if ((8 < uVar1) && (param_6 < uVar1 - 8)) {
      return 0xffffffff;
    }
    local_10 = 0x80fe;
    if (8 < uVar1) {
      param_1 = (ulong)(uVar1 - 8);
      __dest = &stack0xfffffffffffffff8;
      goto LAB_0041a8b4;
    }
    break;
  default:
    return 0xffffffff;
  }
  param_1 = 0;
switchD_0041a824_caseD_0:
  *param_7 = local_10;
  param_7[1] = local_8;
  return param_1;
}

