// 功能：功能未能确认；可见对 strvec_create、strmatch 的调用。
// rea decompile_all
// name: ignore_glob_matches
// address: 0x44e5c8
// body: available
// range: 0x44e5c8-0x44e73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44e660 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ignore_glob_matches(undefined8 *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  char *pcVar7;
  uint uVar8;
  
  if (DAT_004a8000 == 0) {
    return;
  }
  lVar4 = 0;
  do {
    plVar5 = param_1 + lVar4;
    iVar2 = (int)lVar4;
    lVar4 = lVar4 + 1;
  } while (*plVar5 != 0);
  __ptr = (void *)strvec_create(iVar2 + 1);
  iVar2 = 0;
  puVar6 = param_1;
  do {
    pcVar7 = (char *)*puVar6;
    if (pcVar7 == (char *)0x0) {
      *(undefined8 *)((long)__ptr + (long)iVar2 * 8) = 0;
      if (iVar2 == 0) {
        *param_1 = 0;
      }
      else {
        lVar4 = 0;
        while( true ) {
          if (*(long *)((long)__ptr + lVar4) == 0) break;
          *(long *)((long)param_1 + lVar4) = *(long *)((long)__ptr + lVar4);
          lVar4 = lVar4 + 8;
        }
        *(undefined8 *)((long)param_1 + lVar4) = 0;
      }
      free(__ptr);
      return;
    }
    if ((*pcVar7 == '.') && ((pcVar7[1] == '\0' || ((pcVar7[1] == '.' && (pcVar7[2] == '\0')))))) {
LAB_0044e6f0:
      free((void *)*puVar6);
    }
    else {
      uVar8 = 1;
      if (extended_glob != 0) {
        uVar8 = 0x21;
      }
      uVar3 = 0;
      if (glob_ignore_case != 0) {
        uVar3 = 0x10;
      }
      for (plVar5 = DAT_004a7ff8; *plVar5 != 0; plVar5 = plVar5 + 2) {
        iVar1 = strmatch(*plVar5,pcVar7,uVar8 | uVar3);
        if (iVar1 != 1) goto LAB_0044e6f0;
      }
      *(undefined8 *)((long)__ptr + (long)iVar2 * 8) = *puVar6;
      iVar2 = iVar2 + 1;
    }
    puVar6 = puVar6 + 1;
  } while( true );
}

