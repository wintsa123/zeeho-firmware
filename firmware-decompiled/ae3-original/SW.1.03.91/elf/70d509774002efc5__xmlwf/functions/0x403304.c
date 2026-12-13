// 功能：功能未能确认；可见对 fputs、qsort 的调用。
// rea decompile_all
// name: FUN_00403304
// address: 0x403304
// body: available
// range: 0x403304-0x403513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4033a8 to 0x4032ac FUN_004032ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403304(undefined8 *param_1)

{
  long *plVar1;
  void *__base;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  
  iVar5 = 0;
  plVar4 = (long *)param_1[1];
  for (plVar1 = plVar4; plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 != 0) {
    __base = malloc((long)iVar5 << 3);
    if (__base == (void *)0x0) {
      fputs("Unable to sort notations",stderr);
      FUN_004032ac(param_1 + 1);
      return;
    }
    lVar2 = 0;
    do {
      *(long **)((long)__base + lVar2 * 8) = plVar4;
      lVar2 = lVar2 + 1;
      plVar4 = (long *)*plVar4;
    } while ((int)lVar2 < iVar5);
    qsort(__base,(long)iVar5,8,(__compar_fn_t)&LAB_0040254c);
    fputs("<!DOCTYPE ",(FILE *)*param_1);
    lVar2 = 0;
    fputs((char *)param_1[2],(FILE *)*param_1);
    fputs(" [\n",(FILE *)*param_1);
    do {
      fputs("<!NOTATION ",(FILE *)*param_1);
      fputs(*(char **)(*(long *)((long)__base + lVar2 * 8) + 8),(FILE *)*param_1);
      lVar3 = *(long *)((long)__base + lVar2 * 8);
      if (*(long *)(lVar3 + 0x18) == 0) {
        if (*(long *)(lVar3 + 0x10) != 0) {
          fputs(" SYSTEM \'",(FILE *)*param_1);
          goto LAB_00403498;
        }
      }
      else {
        fputs(" PUBLIC \'",(FILE *)*param_1);
        fputs(*(char **)(*(long *)((long)__base + lVar2 * 8) + 0x18),(FILE *)*param_1);
        _IO_putc(0x27,(_IO_FILE *)*param_1);
        if (*(long *)(*(long *)((long)__base + lVar2 * 8) + 0x10) != 0) {
          _IO_putc(0x20,(_IO_FILE *)*param_1);
          _IO_putc(0x27,(_IO_FILE *)*param_1);
LAB_00403498:
          fputs(*(char **)(*(long *)((long)__base + lVar2 * 8) + 0x10),(FILE *)*param_1);
          _IO_putc(0x27,(_IO_FILE *)*param_1);
        }
      }
      lVar2 = lVar2 + 1;
      _IO_putc(0x3e,(_IO_FILE *)*param_1);
      _IO_putc(10,(_IO_FILE *)*param_1);
    } while ((int)lVar2 < iVar5);
    fputs("]>\n",(FILE *)*param_1);
    free(__base);
    FUN_004032ac(param_1 + 1);
  }
  free((void *)param_1[2]);
  param_1[2] = 0;
  return;
}

