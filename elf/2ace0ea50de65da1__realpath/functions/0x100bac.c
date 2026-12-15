// 功能：功能未能确认；可见对 internal_getopt、builtin_usage 的调用。
// rea decompile_all
// name: FUN_00100bac
// address: 0x100bac
// body: available
// range: 0x100bac-0x100d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9d61cb335768d15a0b1fc04b9acbeeeebb5d017046741abb59280873d2ca8d0f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00100bac(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  long *plVar8;
  char *param1;
  int iVar9;
  undefined1 auStack_1080 [128];
  char acStack_1000 [4096];
  
  bVar1 = false;
  iVar9 = 0;
  bVar2 = false;
  while (iVar3 = internal_getopt(param_1,&DAT_00100d98), iVar3 != -1) {
    if (iVar3 == 0x73) {
      bVar1 = true;
    }
    else if (iVar3 == 0x76) {
      bVar2 = true;
    }
    else if (iVar3 == 99) {
      iVar9 = 1;
    }
    else {
      builtin_usage();
    }
  }
  if (_loptend == (long *)0x0) {
    iVar3 = 0;
    builtin_usage();
  }
  else {
    iVar3 = 0;
    plVar8 = _loptend;
    do {
      param1 = *(char **)plVar8[1];
      lVar5 = sh_realpath(param1,acStack_1000);
      if (lVar5 == 0) {
        if (!bVar1) {
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          builtin_error("%s: cannot resolve: %s",param1,pcVar7);
        }
LAB_00100ca8:
        iVar3 = 1;
      }
      else if ((iVar9 == 0) || (iVar4 = FUN_00100d78(acStack_1000,auStack_1080), -1 < iVar4)) {
        if (!bVar1) {
          if (bVar2) {
            printf("%s -> ",param1);
          }
          puts(acStack_1000);
        }
      }
      else {
        if (bVar1) goto LAB_00100ca8;
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        builtin_error("%s: %s",param1,pcVar7);
        iVar3 = iVar9;
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  return iVar3;
}

