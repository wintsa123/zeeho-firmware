// 功能：功能未能确认；可见对 vsnprintf、vasprintf 的调用。
// rea decompile_all
// name: FUN_00103740
// address: 0x103740
// body: available
// range: 0x103740-0x10390f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00103740(long *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  char *local_d8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  if ((ulong)(param_1[1] - param_1[2]) < 0x20) {
    lVar2 = FUN_00103670();
  }
  else {
    lVar2 = 0;
  }
  uStack_e8 = 0xffffff80ffffffd0;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  local_f0 = &local_30;
  iVar1 = vsnprintf((char *)(*param_1 + param_1[2]),(param_1[1] + -1) - param_1[2],param_2,
                    &local_100);
  if (-1 < iVar1) {
    if (iVar1 < (int)param_1[1] - (int)param_1[2]) {
      param_1[2] = param_1[2] + (long)iVar1;
      return lVar2;
    }
    if ((0 < iVar1) && (iVar1 < (int)param_1[1])) {
      lVar3 = FUN_00103670(param_1);
      uStack_e8 = 0xffffff80ffffffd0;
      local_100 = (undefined1 *)register0x00000008;
      puStack_f8 = (undefined1 *)register0x00000008;
      local_f0 = &local_30;
      iVar1 = vsnprintf((char *)(*param_1 + param_1[2]),(param_1[1] + -1) - param_1[2],param_2,
                        &local_100);
      param_1[1] = param_1[1] + (long)iVar1;
      return lVar2 + lVar3;
    }
  }
  uStack_e8 = 0xffffff80ffffffd0;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  local_f0 = &local_30;
  iVar1 = vasprintf(&local_d8,param_2,&local_100);
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      return lVar2;
    }
  }
  else {
    lVar3 = FUN_001036a8(param_1,local_d8,(long)iVar1);
    lVar2 = lVar2 + lVar3;
  }
  free(local_d8);
  return lVar2;
}

