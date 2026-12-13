// 功能：功能未能确认；函数体调用了 FUN_0041654c。
// rea decompile_all
// name: FUN_004a5578
// address: 0x4a5578
// body: available
// range: 0x4a5578-0x4a566b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004a5578(long param_1,long param_2,undefined1 *param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  long *plVar3;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_38 = (undefined1 *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  plVar3 = (long *)**(long **)(param_1 + 0xe0);
  do {
    if (plVar3 == (long *)0x0) {
LAB_004a55bc:
      if (plVar3 == (long *)0x0 || param_5 == 0) {
        local_38 = param_3;
      }
      else {
        local_30 = plVar3[3];
        local_28 = plVar3[4];
        local_20 = param_5;
      }
      pcVar2 = *(code **)(*(long *)(param_1 + 0x240) + 0x60);
      if (pcVar2 == (code *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        local_18 = param_4;
        uVar1 = (*pcVar2)(*(undefined8 *)(param_1 + 0x160),&local_38);
      }
      return uVar1;
    }
    if ((long *)param_2 == plVar3) {
      FUN_0041654c(param_1,3,"PMKSA-CACHE-REMOVED %02x:%02x:%02x:%02x:%02x:%02x %d",*param_3,
                   param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                   *(undefined4 *)(plVar3 + 2));
      goto LAB_004a55bc;
    }
    plVar3 = (long *)*plVar3;
  } while( true );
}

