// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_0042dfd4
// address: 0x42dfd4
// body: available
// range: 0x42dfd4-0x42e0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042dfd4(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int __fd;
  int iVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  __fd = FUN_00409210(2,3,0xff);
  local_18 = CONCAT62(local_18._2_6_,2);
  FUN_00408544(&local_28,param_1);
  if (param_3 == (undefined4 *)0x0) {
LAB_0042e06c:
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = FUN_00409420(__fd,0x8933,&local_28,"SIOCGIFINDEX");
      if (iVar1 != 0) goto LAB_0042e048;
      *param_2 = (undefined4)local_18;
    }
    if (param_4 != (undefined4 *)0x0) {
      iVar1 = FUN_00409420(__fd,0x8927,&local_28,"SIOCGIFHWADDR");
      if (iVar1 != 0) goto LAB_0042e048;
      *param_4 = local_18._2_4_;
      *(undefined4 *)((long)param_4 + 2) = local_18._4_4_;
    }
    close(__fd);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0040937c(__fd,0x8915,&local_28,"is interface %s up and configured?",param_1);
    if (iVar1 == 0) {
      *param_3 = local_18._4_4_;
      goto LAB_0042e06c;
    }
LAB_0042e048:
    close(__fd);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

