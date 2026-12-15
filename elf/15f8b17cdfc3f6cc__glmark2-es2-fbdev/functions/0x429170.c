// 功能：功能未能确认；函数体调用了 FUN_00441d18、FUN_00441140。
// rea decompile_all
// name: FUN_00429170
// address: 0x429170
// body: available
// range: 0x429170-0x429267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00429170(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_00441d18();
  FUN_00441140("Loading vertex shader from file %s:\n%s",*param_4,*param_2);
  FUN_00442448(param_1,0x8b31,param_2);
  if (*(char *)(param_1 + 0x71) == '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x50);
    pcVar1 = "Failed to add vertex shader from file %s:\n  %s\n";
    uVar2 = *param_4;
  }
  else {
    FUN_00441140("Loading fragment shader from file %s:\n%s",*param_5,*param_3);
    FUN_00442448(param_1,0x8b30,param_3);
    if (*(char *)(param_1 + 0x71) != '\0') {
      FUN_00441d70(param_1);
      if (*(char *)(param_1 + 0x70) != '\0') {
        return *(char *)(param_1 + 0x70);
      }
      FUN_004411f0("Failed to link program created from files %s and %s:  %s\n",*param_4,*param_5,
                   *(undefined8 *)(param_1 + 0x50));
      goto LAB_004291dc;
    }
    pcVar1 = "Failed to add fragment shader from file %s:\n  %s\n";
    uVar3 = *(undefined8 *)(param_1 + 0x50);
    uVar2 = *param_5;
  }
  FUN_004411f0(pcVar1,uVar2,uVar3);
LAB_004291dc:
  FUN_004421f4(param_1);
  return '\0';
}

