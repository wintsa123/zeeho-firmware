// 功能：功能未能确认；可见对 xmalloc、localetrans 的调用。
// rea decompile_all
// name: localeexpand
// address: 0x45dbac
// body: available
// range: 0x45dbac-0x45dcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * localeexpand(long param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  char *param1;
  char *param4;
  char *param1_00;
  char *pcVar2;
  int local_8;
  int local_4;
  
  param1 = (char *)xmalloc((long)((param_3 - param_2) + 1));
  pcVar2 = param1;
  local_8 = param_2;
  while( true ) {
    iVar1 = (int)pcVar2 - (int)param1;
    if (param_3 <= local_8) break;
    *pcVar2 = *(char *)(param_1 + local_8);
    pcVar2 = pcVar2 + 1;
    local_8 = local_8 + 1;
  }
  *pcVar2 = '\0';
  if (dump_translatable_strings == 0) {
    if (*param1 == '\0') {
      if (param_5 != (int *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      pcVar2 = (char *)localetrans(param1,iVar1,&local_8);
      free(param1);
      if (param_5 != (int *)0x0) {
        *param_5 = local_8;
      }
      param1 = pcVar2;
    }
  }
  else {
    if (dump_po_strings == 0) {
      printf("\"%s\"\n",param1);
    }
    else {
      local_4 = 0;
      param4 = (char *)mk_msgstr(param1);
      pcVar2 = "";
      if (local_4 != 0) {
        pcVar2 = "\"\"\n";
      }
      param1_00 = (char *)yy_input_name();
      printf("#: %s:%d\nmsgid %s%s\nmsgstr \"\"\n",param1_00,param_4,pcVar2,param4);
      free(param4);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = iVar1;
    }
  }
  return param1;
}

