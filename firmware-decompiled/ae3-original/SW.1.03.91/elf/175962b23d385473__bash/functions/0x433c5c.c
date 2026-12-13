// 功能：功能未能确认；可见对 strvec_flush、strvec_resize 的调用。
// rea decompile_all
// name: maybe_make_export_env
// address: 0x433c5c
// body: available
// range: 0x433c5c-0x433e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void maybe_make_export_env(void)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if (array_needs_making != 0) {
    if (export_env != (undefined8 *)0x0) {
      strvec_flush();
    }
    iVar5 = 0;
    for (pvVar2 = shell_variables; pvVar2 != (void *)0x0; pvVar2 = *(void **)((long)pvVar2 + 0x18))
    {
      if (*(long *)((long)pvVar2 + 0x20) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(long *)((long)pvVar2 + 0x20) + 0xc);
      }
      iVar5 = iVar5 + iVar4;
    }
    if (shell_functions == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(shell_functions + 0xc);
    }
    if (temporary_env == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(temporary_env + 0xc);
    }
    iVar1 = iVar4 + iVar5 + 1 + iVar1;
    if (DAT_004b0d70 < iVar1) {
      DAT_004b0d70 = iVar1;
      environ = (undefined8 *)strvec_resize(export_env);
      export_env = environ;
    }
    DAT_004b0d74 = 0;
    *export_env = 0;
    if (temporary_env == 0) {
      pvVar2 = shell_variables;
    }
    else {
      pvVar2 = (void *)new_var_context(0,0);
      *(long *)((long)pvVar2 + 0x20) = temporary_env;
      *(void **)((long)pvVar2 + 0x18) = shell_variables;
    }
    __ptr = (void *)map_over(&LAB_0042fabc,pvVar2);
    if (__ptr != (void *)0x0) {
      lVar3 = FUN_00430528();
      free(__ptr);
      if (lVar3 != 0) {
        FUN_00430928(lVar3);
      }
    }
    if (pvVar2 != shell_variables) {
      free(pvVar2);
    }
    if ((restricted == 0) && (pvVar2 = (void *)map_over_funcs(&LAB_0042faa4), pvVar2 != (void *)0x0)
       ) {
      lVar3 = FUN_00430528();
      free(pvVar2);
      if (lVar3 != 0) {
        FUN_00430928(lVar3);
      }
    }
    array_needs_making = 0;
  }
  return;
}

