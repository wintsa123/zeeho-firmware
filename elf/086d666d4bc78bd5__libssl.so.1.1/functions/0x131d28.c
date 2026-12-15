// 功能：功能未能确认；可见对 ERR_put_error、ASYNC_get_current_job 的调用。
// rea decompile_all
// name: FUN_00131d28
// address: 0x131d28
// body: available
// range: 0x131d28-0x131e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00131d28(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  long lVar2;
  int reason;
  int line;
  long local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0x30) == 0) {
    line = 0x776;
    reason = 0x114;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x44);
    if ((uVar1 & 1) == 0) {
      if ((*(uint *)(param_1 + 0x84) & 0xfffffffd) == 8 || *(uint *)(param_1 + 0x84) == 1) {
        ERR_put_error(0x14,0x20c,0x42,"ssl/ssl_lib.c",0x783);
        return uVar1 & 1;
      }
      FUN_00143e80(param_1,1);
      if (((*(uint *)(param_1 + 0x5d8) >> 8 & 1) == 0) ||
         (lVar2 = ASYNC_get_current_job(), lVar2 != 0)) {
        uVar1 = (**(code **)(*(long *)(param_1 + 8) + 0x48))(param_1,param_2,param_3,param_4);
        return uVar1;
      }
      local_10 = 1;
      local_8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x48);
      local_28 = param_1;
      uStack_20 = param_2;
      local_18 = param_3;
      uVar1 = FUN_001302b0(param_1,&local_28,&LAB_0013019c);
      *param_4 = *(undefined8 *)(param_1 + 0x17f0);
      return uVar1;
    }
    line = 0x77c;
    reason = 0xcf;
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  ERR_put_error(0x14,0x20c,reason,"ssl/ssl_lib.c",line);
  return 0xffffffff;
}

