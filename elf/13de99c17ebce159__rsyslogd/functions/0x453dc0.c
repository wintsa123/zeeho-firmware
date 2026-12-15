// 功能：功能未能确认；可见对 cnfstmtNew、parser_errmsg 的调用。
// rea decompile_all
// name: cnfstmtNewReloadLookupTable
// address: 0x453dc0
// body: available
// range: 0x453dc0-0x453f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * cnfstmtNewReloadLookupTable(void *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  
  puVar2 = (undefined4 *)cnfstmtNew(0xfaa);
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = false;
    goto LAB_00453de8;
  }
  iVar4 = 0;
  for (pvVar3 = param_1; pvVar3 != (void *)0x0; pvVar3 = *(void **)((long)pvVar3 + 8)) {
    iVar4 = iVar4 + 1;
  }
  *(undefined8 *)(puVar2 + 8) = 0;
  *(undefined8 *)(puVar2 + 10) = 0;
  if (iVar4 == 1) {
    bVar1 = false;
LAB_00453e90:
    if (**(int **)((long)param_1 + 0x10) != 0x53) {
      bVar1 = true;
      parser_errmsg(
                   "statement ignored: reload_lookup_table(table_name, optional:stub_value_in_case_reload_fails) expects a litteral string for first argument\n"
                   );
    }
    lVar5 = es_str2cstr(*(undefined8 *)(*(long *)((long)param_1 + 0x10) + 8),0);
    *(long *)(puVar2 + 8) = lVar5;
    if (lVar5 != 0) goto LAB_00453de8;
    parser_errmsg(
                 "statement ignored: reload_lookup_table statement failed to allocate memory for lookup-table name\n"
                 );
  }
  else {
    if (iVar4 == 2) {
      lVar5 = *(long *)((long)param_1 + 8);
      bVar1 = **(int **)(lVar5 + 0x10) != 0x53;
      if (bVar1) {
        parser_errmsg(
                     "statement ignored: reload_lookup_table(table_name, optional:stub_value_in_case_reload_fails) expects a litteral string for second argument\n"
                     );
      }
      lVar5 = es_str2cstr(*(undefined8 *)(*(long *)(lVar5 + 0x10) + 8),0);
      *(long *)(puVar2 + 10) = lVar5;
      if (lVar5 == 0) {
        bVar1 = true;
        parser_errmsg(
                     "statement ignored: reload_lookup_table statement failed to allocate memory for lookup-table stub-value\n"
                     );
      }
      goto LAB_00453e90;
    }
    parser_errmsg(
                 "statement ignored: reload_lookup_table(table_name, optional:stub_value_in_case_reload_fails) expected 1 or 2 arguments, but found \'%d\'\n"
                 );
  }
  bVar1 = true;
LAB_00453de8:
  while (param_1 != (void *)0x0) {
    pvVar3 = *(void **)((long)param_1 + 8);
    if (*(long *)((long)param_1 + 0x10) != 0) {
      cnfexprDestruct();
    }
    free(param_1);
    param_1 = pvVar3;
  }
  if (bVar1) {
    *puVar2 = 0xfa5;
    if (*(void **)(puVar2 + 8) != (void *)0x0) {
      free(*(void **)(puVar2 + 8));
    }
    if (*(void **)(puVar2 + 10) != (void *)0x0) {
      free(*(void **)(puVar2 + 10));
    }
  }
  return puVar2;
}

