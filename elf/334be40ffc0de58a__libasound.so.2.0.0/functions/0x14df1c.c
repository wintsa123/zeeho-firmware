// 功能：功能未能确认；可见对 snd_hctl_elem_get_callback_private、bag_empty 的调用。
// rea decompile_all
// name: FUN_0014df1c
// address: 0x14df1c
// body: available
// range: 0x14df1c-0x14e017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14df84 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014df1c(undefined8 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar3 = (undefined8 *)snd_hctl_elem_get_callback_private();
  if (param_2 == 0xffffffff) {
    iVar2 = 0;
    puVar4 = (undefined8 *)*puVar3;
    while (puVar5 = (undefined8 *)*puVar4, puVar4 != puVar3) {
      iVar1 = (**(code **)(*(long *)(puVar4[-1] + 0x18) + 0x18))
                        (*(long *)(puVar4[-1] + 0x18),0xffffffff,param_1);
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
      puVar4 = puVar5;
    }
    iVar1 = bag_empty(puVar4);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bag_empty(bag)","mixer.c",0x95,"hctl_elem_event_handler");
    }
    bag_free(puVar4);
  }
  else if ((param_2 & 3) == 0) {
LAB_0014dfd8:
    iVar2 = 0;
  }
  else {
    puVar4 = (undefined8 *)*puVar3;
    do {
      puVar5 = (undefined8 *)*puVar4;
      if (puVar4 == puVar3) goto LAB_0014dfd8;
      iVar2 = (**(code **)(*(long *)(puVar4[-1] + 0x18) + 0x18))
                        (*(long *)(puVar4[-1] + 0x18),param_2,param_1);
      puVar4 = puVar5;
    } while (-1 < iVar2);
  }
  return iVar2;
}

