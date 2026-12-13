// 功能：功能未能确认；可见对 strvec_dispose、history_list 的调用。
// rea decompile_all
// name: FUN_00458528
// address: 0x458528
// body: available
// range: 0x458528-0x45870b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x458708 to 0x418280 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00458528(char *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  long *__ptr;
  ulong uVar7;
  char *pcVar8;
  char *__s2;
  long *plVar9;
  
  if (param_2 == 0) {
    if (DAT_004b269c != 0) {
      rl_completion_suppress_append = 1;
    }
    DAT_004b26a0 = 0;
    if (DAT_004b26a4 != 0) {
      strvec_dispose(DAT_004b26a8);
      DAT_004b26a4 = 0;
      DAT_004b26a8 = (void *)0x0;
      DAT_004b26b0 = 0;
    }
    lVar4 = history_list();
    if (lVar4 != 0) {
      lVar5 = 0;
      do {
        iVar1 = (int)lVar5;
        lVar5 = lVar5 + 1;
      } while (*(long *)(lVar4 + lVar5 * 8 + -8) != 0);
      for (lVar5 = (long)(iVar1 + -1); (int)lVar5 != -1; lVar5 = lVar5 + -1) {
        __ptr = (long *)history_tokenize(**(undefined8 **)(lVar4 + lVar5 * 8));
        for (plVar9 = __ptr; (__ptr != (long *)0x0 && (*plVar9 != 0)); plVar9 = plVar9 + 1) {
          if (DAT_004b26a4 <= (int)(DAT_004b26b0 + 1)) {
            DAT_004b26a4 = DAT_004b26a4 + 10;
            DAT_004b26a8 = (void *)strvec_resize(DAT_004b26a8);
          }
          pvVar2 = DAT_004b26a8;
          uVar7 = -(ulong)(DAT_004b26b0 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_004b26b0 << 3;
          DAT_004b26b0 = DAT_004b26b0 + 1;
          *(long *)((long)DAT_004b26a8 + uVar7) = *plVar9;
          *(undefined8 *)((long)pvVar2 + uVar7 + 8) = 0;
        }
        free(__ptr);
      }
      if (DAT_004b269c == 0) {
        qsort(DAT_004b26a8,(long)(int)DAT_004b26b0,8,strvec_strcmp);
      }
    }
    DAT_004b26b8 = param_1;
    sVar6 = strlen(param_1);
    DAT_004b26c0 = (int)sVar6;
  }
  pcVar8 = DAT_004b26b8;
  pvVar2 = DAT_004b26a8;
  sVar6 = (size_t)DAT_004b26c0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      return (char *)0x0;
    }
    __s2 = *(char **)((long)pvVar2 + (long)DAT_004b26a0 * 8);
    if (__s2 == (char *)0x0) break;
    iVar1 = DAT_004b26a0 + 1;
    DAT_004b26a0 = iVar1;
    iVar3 = strncmp(pcVar8,__s2,sVar6);
    if (iVar3 == 0) {
      sVar6 = strlen(*(char **)((long)pvVar2 + (long)iVar1 * 8 + -8));
      pcVar8 = (char *)xmalloc(sVar6 + 1);
      pcVar8 = strcpy(pcVar8,*(char **)((long)DAT_004b26a8 + (long)DAT_004b26a0 * 8 + -8));
      return pcVar8;
    }
  }
  return (char *)0x0;
}

