// 功能：功能未能确认；可见对 fuse_reply_err 的调用。
// rea decompile_all
// name: fuse_reply_ioctl_retry
// address: 0x114474
// body: available
// range: 0x114474-0x1145cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
fuse_reply_ioctl_retry(long *param_1,void *param_2,long param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  void *__ptr_00;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  long alStack_40 [2];
  undefined4 *local_30;
  undefined8 local_28;
  void *local_20;
  long lStack_18;
  
  uStack_44 = (undefined4)param_5;
  local_4c = 4;
  local_30 = &local_50;
  local_28 = 0x10;
  local_50 = 0;
  local_48 = (undefined4)param_3;
  if (*(uint *)(*param_1 + 0x198) < 0x10) {
    if (param_3 == 0) {
      lVar2 = 2;
    }
    else {
      lStack_18 = param_3 << 4;
      lVar2 = 3;
      local_20 = param_2;
    }
    lVar3 = lVar2;
    if (param_5 != 0) {
      lVar3 = lVar2 + 1;
      alStack_40[lVar2 * 2] = param_4;
      alStack_40[lVar2 * 2 + 1] = param_5 << 4;
    }
    __ptr = (void *)0x0;
    __ptr_00 = (void *)0x0;
  }
  else {
    if (param_3 != 0) {
      __ptr_00 = (void *)FUN_001114f0(param_2,param_3);
      if (__ptr_00 != (void *)0x0) {
        lStack_18 = param_3 << 4;
        lVar3 = 3;
        local_20 = __ptr_00;
        goto LAB_00114530;
      }
LAB_001145b8:
      __ptr = (void *)0x0;
      uVar1 = fuse_reply_err(param_1,0xc);
      goto LAB_0011457c;
    }
    lVar3 = 2;
    __ptr_00 = (void *)0x0;
LAB_00114530:
    if (param_5 == 0) {
      __ptr = (void *)0x0;
    }
    else {
      __ptr = (void *)FUN_001114f0(param_4,param_5);
      if (__ptr == (void *)0x0) goto LAB_001145b8;
      alStack_40[lVar3 * 2] = (long)__ptr;
      alStack_40[lVar3 * 2 + 1] = param_5 << 4;
      lVar3 = lVar3 + 1;
    }
  }
  uVar1 = FUN_00112574(param_1,0,alStack_40,lVar3);
LAB_0011457c:
  free(__ptr_00);
  free(__ptr);
  return uVar1;
}

