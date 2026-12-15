// 功能：功能未能确认；可见对 qBadAlloc、QJsonDocument::QJsonDocument 的调用。
// rea decompile_all
// name: FUN_00319930
// address: 0x319930
// body: available
// range: 0x319930-0x319aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonDocument * FUN_00319930(QJsonDocument *param_1,undefined8 *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  char *pcVar5;
  Data *pDVar6;
  undefined8 uVar7;
  
  lVar3 = param_2[2] - param_2[1];
  if (lVar3 < 0x100) {
    lVar3 = 0x100;
  }
  *(int *)(param_2 + 4) = (int)lVar3;
  pvVar4 = malloc((long)(int)lVar3);
  param_2[3] = pvVar4;
  if (pvVar4 == (void *)0x0) {
    qBadAlloc();
  }
  *(undefined8 *)param_2[3] = 0x1736a6271;
  *(undefined4 *)((long)param_2 + 0x24) = 8;
  pcVar5 = (char *)param_2[1];
  if ((((3 < param_2[2] - (long)pcVar5) && (*pcVar5 == -0x11)) && (pcVar5[1] == -0x45)) &&
     (pcVar5[2] == -0x41)) {
    param_2[1] = pcVar5 + 3;
  }
  cVar1 = FUN_00319b80(param_2);
  if (cVar1 == '[') {
    cVar1 = FUN_003196f0(param_2);
LAB_003199f4:
    if (cVar1 == '\0') goto LAB_003199fc;
    FUN_00319b3c(param_2);
    if ((ulong)param_2[2] <= (ulong)param_2[1]) {
      if (param_3 != (int *)0x0) {
        *param_3 = 0;
        param_3[1] = 0;
      }
      pDVar6 = operator_new(0x18);
      uVar7 = param_2[3];
      uVar2 = *(undefined4 *)((long)param_2 + 0x24);
      *(undefined4 *)pDVar6 = 0;
      *(undefined4 *)(pDVar6 + 4) = uVar2;
      *(undefined8 *)(pDVar6 + 8) = uVar7;
      *(undefined4 *)(pDVar6 + 0x10) = 0x80000000;
      QJsonDocument::QJsonDocument(param_1,pDVar6);
      return param_1;
    }
    uVar2 = 0xe;
  }
  else {
    if (cVar1 == '{') {
      cVar1 = FUN_00319184(param_2);
      goto LAB_003199f4;
    }
    uVar2 = 5;
  }
  *(undefined4 *)((long)param_2 + 0x2c) = uVar2;
LAB_003199fc:
  if (param_3 != (int *)0x0) {
    *param_3 = (int)param_2[1] - (int)*param_2;
    param_3[1] = *(int *)((long)param_2 + 0x2c);
  }
  free((void *)param_2[3]);
  QJsonDocument::QJsonDocument(param_1);
  return param_1;
}

