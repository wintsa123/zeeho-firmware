// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: alias_builtin
// address: 0x4624fc
// body: available
// range: 0x4624fc-0x4626a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x462600 to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong alias_builtin(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long *__ptr;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  
  bVar3 = posixly_correct == 0;
  bVar2 = false;
  reset_internal_getopt();
  while (iVar4 = internal_getopt(param_1,"p"), plVar10 = (long *)loptend, iVar4 != -1) {
    bVar2 = true;
    bVar3 = true;
    if (iVar4 == -99) {
      builtin_help();
      return 0x102;
    }
    if (iVar4 != 0x70) {
      builtin_usage();
      return 0x102;
    }
  }
  if (loptend == 0) {
    bVar2 = true;
  }
  if (bVar2) {
    if ((aliases == 0) || (__ptr = (long *)all_aliases(), __ptr == (long *)0x0)) {
      return 0;
    }
    plVar9 = __ptr;
    while( true ) {
      if (*plVar9 == 0) break;
      FUN_00462464(*plVar9,bVar3);
      plVar9 = plVar9 + 1;
    }
    free(__ptr);
    if (plVar10 == (long *)0x0) {
      uVar6 = sh_chkwrite(0);
      return uVar6;
    }
  }
  iVar4 = 0;
  do {
    if (plVar10 == (long *)0x0) {
      return (ulong)(iVar4 != 0);
    }
    lVar8 = *(long *)plVar10[1];
    lVar7 = 0;
    while( true ) {
      cVar1 = *(char *)(lVar8 + lVar7);
      if (cVar1 == '=' || cVar1 == '\0') break;
      lVar7 = lVar7 + 1;
    }
    if (((int)lVar7 == 0) || (cVar1 != '=')) {
      lVar7 = find_alias(lVar8);
      if (lVar7 == 0) {
        sh_notfound(lVar8);
        goto LAB_00462660;
      }
      FUN_00462464(lVar7,bVar3);
    }
    else {
      *(undefined1 *)(lVar8 + lVar7) = 0;
      iVar5 = legal_alias_name(lVar8,0);
      if (iVar5 == 0) {
        builtin_error("`%s\': invalid alias name",lVar8);
LAB_00462660:
        iVar4 = iVar4 + 1;
      }
      else {
        add_alias(lVar8,lVar8 + lVar7 + 1);
      }
    }
    plVar10 = (long *)*plVar10;
  } while( true );
}

