// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004232f0
// address: 0x4232f0
// body: available
// range: 0x4232f0-0x4234a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42335c to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x423448 to 0x422f3c FUN_00422f3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x423484 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004232f0(long param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *__ptr;
  
  if ((*(long *)(param_1 + 0x388) != 0) && (*(int *)(param_1 + 0x394) != 0)) {
    FUN_00423dd8(*(undefined8 *)(param_1 + 0x328),*(long *)(param_1 + 0x388),param_2,0);
  }
  if (param_4 == 0) {
    FUN_004161dc(2,"RSN: Ignored PMKID candidate without preauth flag");
    return;
  }
  plVar3 = (long *)(param_1 + 0x338);
  for (__ptr = *(long **)(param_1 + 0x338); __ptr != plVar3; __ptr = (long *)*__ptr) {
    iVar1 = memcmp(__ptr + 2,param_2,6);
    if (iVar1 == 0) {
      if (__ptr != (long *)0x0) {
        FUN_00422a84(__ptr);
        if (param_3 < 1000) {
          *(int *)(__ptr + 3) = param_3;
        }
        goto LAB_004233d4;
      }
      __ptr = plVar3;
      break;
    }
  }
  plVar3 = __ptr;
  __ptr = (long *)FUN_0041b438(0x20);
  if (__ptr == (long *)0x0) {
    return;
  }
  *(undefined4 *)(__ptr + 2) = *param_2;
  *(undefined4 *)((long)__ptr + 0x12) = *(undefined4 *)((long)param_2 + 2);
  *(int *)(__ptr + 3) = param_3;
LAB_004233d4:
  plVar2 = *(long **)(param_1 + 0x338);
  do {
    if (plVar2 == plVar3) {
      plVar3 = *(long **)(param_1 + 0x340);
LAB_004233e4:
      *__ptr = *plVar3;
      __ptr[1] = (long)plVar3;
      *(long **)(*plVar3 + 8) = __ptr;
      *plVar3 = (long)__ptr;
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                   "RSN: added PMKSA cache candidate %02x:%02x:%02x:%02x:%02x:%02x prio %d",
                   *(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
                   *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),param_3);
      FUN_00422f3c(param_1);
      return;
    }
    if ((int)__ptr[3] <= *(int *)(plVar2 + 3)) {
      plVar3 = (long *)plVar2[1];
      if (plVar3 == (long *)0x0) {
        free(__ptr);
        return;
      }
      goto LAB_004233e4;
    }
    plVar2 = (long *)*plVar2;
  } while( true );
}

