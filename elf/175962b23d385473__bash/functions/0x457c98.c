// 功能：功能未能确认；可见对 strvec_create 的调用。
// rea decompile_all
// name: FUN_00457c98
// address: 0x457c98
// body: available
// range: 0x457c98-0x457e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x457da8 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00457c98(long *param_1,code *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  void *__ptr;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  void *unaff_x24;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_1[1] == 0) {
    if ((force_fignore != 0) && (iVar1 = (*param_2)(*param_1), iVar1 == 0)) {
      free((void *)*param_1);
      *param_1 = 0;
    }
    return;
  }
  lVar3 = 1;
  do {
    plVar2 = param_1 + lVar3;
    iVar1 = (int)lVar3;
    lVar3 = lVar3 + 1;
  } while (*plVar2 != 0);
  plVar2 = (long *)strvec_create(iVar1 + 1);
  if (force_fignore == 0) {
    unaff_x24 = (void *)strvec_create(iVar1 + -1);
  }
  uVar9 = 0;
  uVar7 = 1;
  *plVar2 = *param_1;
  plVar5 = param_1;
  while( true ) {
    iVar1 = force_fignore;
    plVar5 = plVar5 + 1;
    uVar10 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    iVar6 = (int)uVar7;
    iVar8 = (int)uVar9;
    if (*plVar5 == 0) break;
    iVar1 = (*param_2)();
    __ptr = (void *)*plVar5;
    if (iVar1 == 0) {
      if (force_fignore == 0) {
        *(void **)((long)unaff_x24 + (long)iVar8 * 8) = __ptr;
        uVar9 = (ulong)(iVar8 + 1);
      }
      else {
        free(__ptr);
      }
    }
    else {
      uVar7 = (ulong)(iVar6 + 1);
      *(void **)((long)plVar2 + uVar10) = __ptr;
    }
  }
  *(undefined8 *)((long)plVar2 + uVar10) = 0;
  if (iVar6 == 1) {
    if (iVar1 == 0) {
      free(unaff_x24);
    }
    else {
      free((void *)*param_1);
      *param_1 = 0;
    }
  }
  else {
    if (iVar1 == 0) {
      uVar7 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
      for (puVar4 = (undefined8 *)((long)unaff_x24 + (uVar7 - 8));
          (undefined8 *)((long)unaff_x24 + uVar7 + (long)iVar8 * -8 + -8) != puVar4;
          puVar4 = puVar4 + -1) {
        free((void *)*puVar4);
      }
      free(unaff_x24);
    }
    if (iVar6 == 2) {
      free((void *)*param_1);
      *param_1 = plVar2[1];
      param_1[1] = 0;
    }
    else {
      lVar3 = 8;
      while( true ) {
        if (*(long *)((long)plVar2 + lVar3) == 0) break;
        *(long *)((long)param_1 + lVar3) = *(long *)((long)plVar2 + lVar3);
        lVar3 = lVar3 + 8;
      }
      *(undefined8 *)((long)param_1 + lVar3) = 0;
    }
  }
  free(plVar2);
  return;
}

