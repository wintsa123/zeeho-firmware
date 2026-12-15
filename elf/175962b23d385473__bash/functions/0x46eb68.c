// 功能：功能未能确认；可见对 strcmp、builtin_help 的调用。
// rea decompile_all
// name: shift_builtin
// address: 0x46eb68
// body: available
// range: 0x46eb68-0x46ecdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 shift_builtin(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t sVar7;
  long lVar8;
  long local_8;
  
  if ((((param_1 != 0) && (*(undefined8 **)(param_1 + 8) != (undefined8 *)0x0)) &&
      (pcVar3 = (char *)**(undefined8 **)(param_1 + 8), *pcVar3 == '-')) &&
     (iVar2 = strcmp(pcVar3,"--help"), iVar2 == 0)) {
    builtin_help();
    return 0x102;
  }
  iVar2 = get_numeric_arg(param_1,0,&local_8);
  if (iVar2 != 0) {
    if (local_8 == 0) {
      return 0;
    }
    if (-1 < local_8) {
      iVar2 = number_of_args();
      if (local_8 <= iVar2) {
        while (lVar8 = local_8 + -1, 0 < local_8) {
          local_8 = lVar8;
          if (DAT_004b3190 != (void *)0x0) {
            free(DAT_004b3190);
          }
          puVar5 = &DAT_004b3190;
          do {
            puVar6 = puVar5 + 1;
            *puVar5 = puVar5[1];
            puVar1 = rest_of_args;
            puVar5 = puVar6;
          } while ((char **)puVar6 != &DAT_004b31d0);
          if (rest_of_args == (undefined8 *)0x0) {
            DAT_004b31d0 = (char *)0x0;
          }
          else {
            sVar7 = strlen(*(char **)rest_of_args[1]);
            pcVar3 = (char *)xmalloc(sVar7 + 1);
            DAT_004b31d0 = strcpy(pcVar3,*(char **)puVar1[1]);
            rest_of_args = (undefined8 *)*rest_of_args;
            *puVar1 = 0;
            dispose_words(puVar1);
          }
        }
        local_8 = lVar8;
        invalidate_cached_quoted_dollar_at();
        return 0;
      }
      if (print_shift_error == 0) {
        return 1;
      }
    }
    if (param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = **(undefined8 **)(param_1 + 8);
    }
    sh_erange(uVar4,"shift count");
  }
  return 1;
}

