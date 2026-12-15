// 功能：功能未能确认；检查函数指针 DAT_00502fd0 是否为空。
// rea decompile_all
// name: FUN_0019f95c
// address: 0x19f95c
// body: available
// range: 0x19f95c-0x19fabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x502790 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0019f95c(undefined4 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  FILE *param0;
  char cVar2;
  int iVar3;
  long lVar4;
  QLoggingCategory *pQVar5;
  code *pcVar6;
  long local_8;
  
  if ((((*(char **)(param_2 + 0x18) != (char *)0x0) &&
       (iVar3 = strcmp(*(char **)(param_2 + 0x18),"default"), iVar3 != 0)) ||
      (pQVar5 = (QLoggingCategory *)QLoggingCategory::defaultCategory(),
      pQVar5 == (QLoggingCategory *)0x0)) ||
     (cVar2 = QLoggingCategory::isEnabled(pQVar5,param_1), cVar2 != '\0')) {
    lVar1 = tpidr_el0;
    pcVar6 = (code *)PTR_00502790;
    lVar4 = (*pcVar6)(&PTR_00502790);
    param0 = _stderr;
    if (*(char *)(lVar1 + lVar4) == '\0') {
      *(undefined1 *)(lVar1 + lVar4) = 1;
      pcVar6 = DAT_00502fd8;
      if (DAT_00502fd0 == (code *)0x0 && DAT_00502fd8 != (code *)0x0) {
                    /* try { // try from 0019fa54 to 0019fa77 has its CatchHandler @ 0019fae4 */
        FUN_001a24cc(&local_8,param_3);
                    /* try { // try from 0019fa8c to 0019fa8f has its CatchHandler @ 0019fabc */
        (*pcVar6)(param_1,local_8 + *(long *)(local_8 + 0x10));
        FUN_00198484(&local_8);
      }
      else {
        pcVar6 = DAT_00502fd0;
        if (DAT_00502fd0 == (code *)0x0) {
          pcVar6 = thunk_FUN_001a22e4;
        }
        (*pcVar6)(param_1,param_2,param_3);
      }
      pcVar6 = (code *)PTR_00502790;
      lVar4 = (*pcVar6)(&PTR_00502790);
      *(undefined1 *)(lVar1 + lVar4) = 0;
    }
    else {
      FUN_001a24cc(&local_8,param_3);
                    /* try { // try from 0019f9e8 to 0019f9eb has its CatchHandler @ 0019faec */
      fprintf(param0,"%s\n",(char *)(local_8 + *(long *)(local_8 + 0x10)));
      FUN_00198484(&local_8);
    }
  }
  return;
}

