// 功能：功能未能确认；可见对 cnfstmtDestructLst、msgPropDescrDestruct 的调用。
// rea decompile_all
// name: FUN_00453b64
// address: 0x453b64
// body: available
// range: 0x453b64-0x453caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x453bb8 to 0x40dd80 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00453b64(undefined4 *param_1)

{
  long lVar1;
  undefined8 *__ptr;
  
  switch(*param_1) {
  case 4000:
  case 0xfa5:
    break;
  case 0xfa1:
    cnfstmtDestructLst(*(undefined8 *)(param_1 + 0xe));
    lVar1 = *(long *)(param_1 + 0x10);
    goto LAB_00453be4;
  case 0xfa2:
    msgPropDescrDestruct(param_1 + 0xe);
    if (*(long *)(param_1 + 8) != 0) {
      rsCStrRegexDestruct(param_1 + 8);
    }
    if (*(long *)(param_1 + 10) != 0) {
      rsCStrDestruct(param_1 + 10);
    }
    lVar1 = *(long *)(param_1 + 0x14);
    goto LAB_00453be4;
  case 0xfa3:
    cnfexprDestruct(*(undefined8 *)(param_1 + 6));
    if (*(long *)(param_1 + 8) != 0) {
      cnfstmtDestructLst();
    }
    lVar1 = *(long *)(param_1 + 10);
    if (lVar1 == 0) break;
    goto LAB_00453be4;
  case 0xfa4:
    actionDestruct(*(undefined8 *)(param_1 + 6));
    break;
  case 0xfa6:
    free(*(void **)(param_1 + 6));
    cnfexprDestruct(*(undefined8 *)(param_1 + 8));
    break;
  case 0xfa7:
    free(*(void **)(param_1 + 6));
    break;
  case 0xfa8:
    es_deleteStr(*(undefined8 *)(param_1 + 6));
    break;
  case 0xfa9:
    __ptr = *(undefined8 **)(param_1 + 6);
    free((void *)*__ptr);
    if (__ptr[1] != 0) {
      cnfexprDestruct();
    }
    free(__ptr);
    lVar1 = *(long *)(param_1 + 8);
LAB_00453be4:
    cnfstmtDestructLst(lVar1);
    break;
  case 0xfaa:
    if (*(void **)(param_1 + 8) != (void *)0x0) {
      free(*(void **)(param_1 + 8));
    }
    if (*(void **)(param_1 + 10) != (void *)0x0) {
      free(*(void **)(param_1 + 10));
    }
  default:
    if (Debug != 0) {
      dbgprintf("error: unknown stmt type during destruct %u\n",*param_1);
    }
  }
  free(*(void **)(param_1 + 4));
  free(param_1);
  return;
}

