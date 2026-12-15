// 功能：功能未能确认；可见对 strcmp、builtin_help 的调用。
// rea decompile_all
// name: popd_builtin
// address: 0x46b800
// body: available
// range: 0x46b800-0x46ba0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 popd_builtin(long *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  char cVar9;
  long lVar10;
  ulong local_8;
  
  if ((((param_1 != (long *)0x0) && (*(undefined8 **)((long)param_1 + 8) != (undefined8 *)0x0)) &&
      (pcVar5 = (char *)**(undefined8 **)((long)param_1 + 8), *pcVar5 == '-')) &&
     (iVar4 = strcmp(pcVar5,"--help"), iVar4 == 0)) {
    builtin_help();
    return 0x102;
  }
  puVar8 = (undefined1 *)0x0;
  cVar9 = '+';
  bVar2 = false;
  local_8 = 0;
  for (; lVar3 = DAT_004b2968, param_1 != (long *)0x0; param_1 = (long *)*param_1) {
    pcVar5 = *(char **)param_1[1];
    cVar1 = *pcVar5;
    if (cVar1 == '-') {
      if (pcVar5[2] != '\0') goto LAB_0046b8e8;
      if (pcVar5[1] != 'n') {
        if (pcVar5[1] != '-') goto LAB_0046b8e8;
        break;
      }
      bVar2 = true;
    }
    else {
      if (cVar1 != '+') {
        if (cVar1 != '\0') {
          builtin_error("%s: invalid argument",pcVar5);
          goto LAB_0046b904;
        }
        cVar9 = '\0';
        break;
      }
LAB_0046b8e8:
      iVar4 = legal_number(pcVar5 + 1,&local_8);
      if (iVar4 == 0) {
        sh_invalidnum(*(undefined8 *)param_1[1]);
LAB_0046b904:
        builtin_usage();
        return 0x102;
      }
      puVar8 = *(undefined1 **)param_1[1];
      cVar9 = cVar1;
    }
  }
  if (((long)DAT_004b2960 < (long)local_8) || ((long)local_8 < (long)-DAT_004b2960))
  goto LAB_0046b89c;
  uVar6 = local_8;
  if (DAT_004b2960 == 0) {
    if (local_8 == 0) goto LAB_0046b89c;
    if (cVar9 == '+') {
LAB_0046b938:
      uVar6 = (ulong)(uint)(DAT_004b2960 - (int)local_8);
    }
LAB_0046b93c:
    iVar4 = (int)uVar6;
    if ((iVar4 < 0) || (DAT_004b2960 < iVar4)) {
LAB_0046b89c:
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = &DAT_00492f93;
      }
      FUN_0046b008(DAT_004b2960,puVar8);
      return 1;
    }
    lVar10 = (long)iVar4;
    iVar4 = DAT_004b2960 + -1;
    free(*(void **)(DAT_004b2968 + lVar10 * 8));
    DAT_004b2960 = iVar4;
    for (; (int)lVar10 < iVar4; lVar10 = lVar10 + 1) {
      *(undefined8 *)(lVar3 + lVar10 * 8) = *(undefined8 *)(lVar3 + lVar10 * 8 + 8);
    }
  }
  else {
    if (cVar9 == '+') {
      if (local_8 != 0) goto LAB_0046b938;
    }
    else if ((cVar9 != '-') || ((long)DAT_004b2960 != local_8)) goto LAB_0046b93c;
    if ((!bVar2) &&
       (uVar7 = FUN_0046b02c(*(undefined8 *)(DAT_004b2968 + (long)DAT_004b2960 * 8 + -8)),
       (int)uVar7 != 0)) {
      return uVar7;
    }
    DAT_004b2960 = DAT_004b2960 + -1;
    free(*(void **)(DAT_004b2968 + (long)DAT_004b2960 * 8));
  }
  dirs_builtin(0);
  return 0;
}

