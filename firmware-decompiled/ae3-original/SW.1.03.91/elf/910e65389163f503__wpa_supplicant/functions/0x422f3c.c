// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00422f3c
// address: 0x422f3c
// body: available
// range: 0x422f3c-0x42314b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422fb8 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4230d4 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00422f3c(long param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  char *pcVar4;
  undefined8 *__ptr;
  undefined8 *puVar5;
  
  if ((void *)(param_1 + 0x338) == *(void **)(param_1 + 0x338)) {
    return;
  }
  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
               "RSN: processing PMKSA candidate list");
  if ((((*(long *)(param_1 + 0x368) == 0) && (*(int *)(param_1 + 0x410) == 2)) &&
      (iVar1 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[3])(**(undefined8 **)(param_1 + 0x370))
      , iVar1 == 9)) &&
     (((iVar1 = *(int *)(param_1 + 0x41c), iVar1 == 0x80 || iVar1 == 1 || (iVar1 == 0x10000)) ||
      (iVar1 == 0x20000)))) {
    __ptr = *(undefined8 **)(param_1 + 0x338);
    puVar5 = (undefined8 *)**(undefined8 **)(param_1 + 0x338);
    while ((void *)(param_1 + 0x338) != __ptr) {
      pvVar3 = __ptr + 2;
      lVar2 = FUN_004236c8(*(undefined8 *)(param_1 + 0x328),pvVar3,0,0,0);
      iVar1 = memcmp((void *)(param_1 + 0x3f8),pvVar3,6);
      if ((iVar1 != 0) && ((lVar2 == 0 || (*(int *)(lVar2 + 0x88) != 0)))) {
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                     "RSN: PMKSA candidate %02x:%02x:%02x:%02x:%02x:%02x selected for pre-authentication"
                     ,*(undefined1 *)(__ptr + 2),*(undefined1 *)((long)__ptr + 0x11),
                     *(undefined1 *)((long)__ptr + 0x12),*(undefined1 *)((long)__ptr + 0x13),
                     *(undefined1 *)((long)__ptr + 0x14),*(undefined1 *)((long)__ptr + 0x15));
        FUN_00422a84(__ptr);
        FUN_00422c84(param_1,pvVar3,*(undefined8 *)(param_1 + 0x3a0));
        free(__ptr);
        return;
      }
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                   "RSN: PMKSA candidate %02x:%02x:%02x:%02x:%02x:%02x does not need pre-authentication anymore"
                   ,*(undefined1 *)(__ptr + 2),*(undefined1 *)((long)__ptr + 0x11),
                   *(undefined1 *)((long)__ptr + 0x12),*(undefined1 *)((long)__ptr + 0x13),
                   *(undefined1 *)((long)__ptr + 0x14),*(undefined1 *)((long)__ptr + 0x15));
      if (lVar2 != 0) {
        (*(code *)(*(undefined8 **)(param_1 + 0x370))[0xc])
                  (**(undefined8 **)(param_1 + 0x370),0,pvVar3,lVar2 + 8,0,lVar2 + 0x18,
                   *(undefined8 *)(lVar2 + 0x58));
      }
      pvVar3 = (void *)FUN_00422a84(__ptr);
      free(pvVar3);
      __ptr = puVar5;
      puVar5 = (undefined8 *)*puVar5;
    }
    pcVar4 = "RSN: no more pending PMKSA candidates";
    lVar2 = *(long *)(param_1 + 0x370);
  }
  else {
    lVar2 = *(long *)(param_1 + 0x370);
    pcVar4 = "RSN: not in suitable state for new pre-authentication";
  }
  FUN_0041654c(*(undefined8 *)(lVar2 + 8),2,pcVar4);
  return;
}

