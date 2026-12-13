// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00452858
// address: 0x452858
// body: available
// range: 0x452858-0x4528ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00452858(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  long lVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  undefined1 auStack_20 [32];
  
  if (param_2 == 0) {
    pcVar2 = "WPS: No Authenticator attribute included";
  }
  else {
    lVar3 = *(long *)(param_1 + 0x148);
    if (lVar3 == 0) {
      pcVar2 = "WPS: Last message not available for validating authenticator";
    }
    else {
      local_40 = *(undefined8 *)(lVar3 + 0x10);
      local_30 = *(undefined8 *)(lVar3 + 8);
      local_38 = *(undefined8 *)(param_3 + 0x10);
      local_28 = *(long *)(param_3 + 8) + -0xc;
      FUN_00487214(param_1 + 0xf8,0x20,2,&local_40,&local_30,auStack_20);
      uVar1 = FUN_0041b498(auStack_20,param_2,8);
      if ((int)uVar1 == 0) {
        return uVar1;
      }
      pcVar2 = "WPS: Incorrect Authenticator";
    }
  }
  FUN_004161dc(2,pcVar2);
  return 0xffffffff;
}

