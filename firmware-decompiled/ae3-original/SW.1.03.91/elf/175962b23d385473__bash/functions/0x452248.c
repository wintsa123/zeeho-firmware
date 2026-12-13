// 功能：功能未能确认；可见对 array_create_element、array_dispose_element 的调用。
// rea decompile_all
// name: array_insert
// address: 0x452248
// body: available
// range: 0x452248-0x45239b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 array_insert(long param_1,long param_2,char *param_3)

{
  long *plVar1;
  size_t sVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  plVar1 = (long *)array_create_element(param_2,param_3);
  lVar5 = DAT_004b2540;
  plVar4 = *(long **)(param_1 + 0x18);
  if (*(long *)(param_1 + 8) < param_2) {
    lVar5 = plVar4[3];
    *(long **)(lVar5 + 0x10) = plVar1;
    plVar1[3] = lVar5;
    plVar4[3] = (long)plVar1;
    plVar1[2] = (long)plVar4;
    *(long *)(param_1 + 8) = param_2;
LAB_004522ac:
    DAT_004b2540 = param_1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    DAT_004b2548 = plVar1;
  }
  else {
    if (((DAT_004b2540 == 0) || (DAT_004b2540 != param_1)) ||
       (plVar6 = DAT_004b2548, param_2 < *DAT_004b2548)) {
      plVar6 = (long *)plVar4[2];
    }
    while( true ) {
      if (plVar4 == plVar6) {
        array_dispose_element();
        if (lVar5 == param_1) {
          DAT_004b2540 = 0;
          DAT_004b2548 = (long *)0x0;
        }
        return 0xffffffff;
      }
      if (*plVar6 == param_2) break;
      if (param_2 < *plVar6) {
        lVar5 = plVar6[3];
        *(long **)(lVar5 + 0x10) = plVar1;
        plVar1[3] = lVar5;
        plVar6[3] = (long)plVar1;
        plVar1[2] = (long)plVar6;
        goto LAB_004522ac;
      }
      plVar6 = (long *)plVar6[2];
    }
    array_dispose_element();
    free((void *)plVar6[1]);
    pcVar3 = (char *)0x0;
    if (param_3 != (char *)0x0) {
      sVar2 = strlen(param_3);
      pcVar3 = (char *)xmalloc(sVar2 + 1);
      pcVar3 = strcpy(pcVar3,param_3);
    }
    DAT_004b2540 = param_1;
    plVar6[1] = (long)pcVar3;
    DAT_004b2548 = plVar6;
  }
  return 0;
}

