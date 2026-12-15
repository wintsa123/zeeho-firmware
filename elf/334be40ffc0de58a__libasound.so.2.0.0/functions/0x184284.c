// 功能：功能未能确认；可见对 __assert_fail、dlopen 的调用。
// rea decompile_all
// name: FUN_00184284
// address: 0x184284
// body: available
// range: 0x184284-0x1843f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1842c0 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00184284(long param_1,char *param_2,char *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  char *pcVar4;
  long *plVar5;
  lconv *plVar6;
  size_t sVar7;
  char *pcVar8;
  long lVar9;
  
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("filename","pcm_ladspa.c",0x445,"snd_pcm_ladspa_check_file");
  }
  lVar2 = dlopen(param_2,1);
  if (lVar2 != 0) {
    lVar9 = 0;
    pcVar3 = (code *)dlsym(lVar2,"ladspa_descriptor");
    if (pcVar3 != (code *)0x0) {
      while (plVar5 = (long *)(*pcVar3)(lVar9), plVar5 != (long *)0x0) {
        if (param_3 == (char *)0x0) {
LAB_001843c8:
          if ((param_4 == 0) || (*plVar5 == param_4)) {
            pcVar8 = strdup(param_2);
            *(char **)(param_1 + 0x18) = pcVar8;
            if (pcVar8 != (char *)0x0) {
              *(long *)(param_1 + 0x20) = lVar2;
              *(long **)(param_1 + 0x28) = plVar5;
              return 1;
            }
LAB_00184398:
            dlclose(lVar2);
            return 0xfffffff4;
          }
        }
        else {
          plVar6 = localeconv();
          sVar7 = strlen(param_3);
          pcVar8 = malloc(sVar7 + 1);
          if (pcVar8 == (char *)0x0) goto LAB_00184398;
          strcpy(pcVar8,param_3);
          pcVar4 = strrchr(pcVar8,0x2e);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = *plVar6->decimal_point;
          }
          pcVar4 = (char *)plVar5[1];
          iVar1 = strcmp(param_3,pcVar4);
          if ((iVar1 == 0) || (iVar1 = strcmp(pcVar8,pcVar4), iVar1 == 0)) {
            free(pcVar8);
            goto LAB_001843c8;
          }
          free(pcVar8);
        }
        lVar9 = lVar9 + 1;
      }
    }
    dlclose(lVar2);
  }
  return 0xfffffffe;
}

