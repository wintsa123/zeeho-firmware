// 功能：功能未能确认；可见对 QListData::remove 的调用。
// rea decompile_all
// name: QOpenGLEngineSharedShaders::cleanupCustomStage
// address: 0x3a914c
// body: available
// range: 0x3a914c-0x3a938b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLEngineSharedShaders::cleanupCustomStage(QOpenGLCustomShaderStage*) */

void __thiscall
QOpenGLEngineSharedShaders::cleanupCustomStage
          (QOpenGLEngineSharedShaders *this,QOpenGLCustomShaderStage *param_1)

{
  QOpenGLEngineSharedShaders *pQVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  QOpenGLCustomShaderStage *local_18;
  QOpenGLCustomShaderStage *pQStack_10;
  undefined8 *local_8;
  
  pQVar1 = this + 0x10;
  FUN_003aa2a4(&local_30,pQVar1);
  FUN_003aa268(&puStack_28,pQVar1);
  puVar5 = local_30;
  local_18 = param_1;
  pQStack_10 = param_1;
  for (lVar6 = (long)((int)((long)puStack_28 - (long)local_30 >> 3) >> 2); puVar4 = puVar5,
      0 < lVar6; lVar6 = lVar6 + -1) {
    local_8 = puVar5;
    cVar2 = FUN_003a8484(&pQStack_10,&local_8);
    if (cVar2 != '\0') goto LAB_003a934c;
    local_8 = puVar5 + 1;
    cVar2 = FUN_003a8484(&pQStack_10,&local_8);
    puVar4 = puVar5 + 1;
    if (cVar2 != '\0') goto LAB_003a934c;
    local_8 = puVar5 + 2;
    cVar2 = FUN_003a8484(&pQStack_10,&local_8);
    puVar4 = puVar5 + 2;
    if (cVar2 != '\0') goto LAB_003a934c;
    puVar4 = puVar5 + 3;
    puVar5 = puVar5 + 4;
    local_8 = puVar4;
    cVar2 = FUN_003a8484(&pQStack_10,&local_8);
    if (cVar2 != '\0') goto LAB_003a934c;
  }
  iVar3 = (int)((long)puStack_28 - (long)puVar5 >> 3);
  if (iVar3 == 2) {
LAB_003a932c:
    local_8 = puVar5;
    cVar2 = FUN_003a8484(&pQStack_10,&local_8);
    puVar4 = puVar5;
    if (cVar2 == '\0') {
      puVar5 = puVar5 + 1;
LAB_003a924c:
      local_8 = puVar5;
      cVar2 = FUN_003a8484(&pQStack_10,&local_8);
      puVar4 = puVar5;
      if (cVar2 == '\0') goto LAB_003a9264;
    }
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 == 1) goto LAB_003a924c;
LAB_003a9264:
      puVar5 = puStack_28;
      goto LAB_003a9268;
    }
    local_8 = puVar5;
    cVar2 = FUN_003a8484(&pQStack_10,&local_8);
    if (cVar2 == '\0') {
      puVar5 = puVar5 + 1;
      goto LAB_003a932c;
    }
  }
LAB_003a934c:
  puVar5 = puVar4;
  if (puStack_28 != puVar4) {
    while (puVar4 = puVar4 + 1, puStack_28 != puVar4) {
      local_8 = puVar4;
      cVar2 = FUN_003a8484(&local_18,&local_8);
      if (cVar2 == '\0') {
        *puVar5 = *puVar4;
        puVar5 = puVar5 + 1;
      }
    }
  }
LAB_003a9268:
  FUN_003aa268(&local_20,pQVar1);
  cVar2 = FUN_001f4c20(*(undefined8 *)(this + 0x10));
  if (cVar2 != '\0') {
    lVar6 = FUN_001f3330(pQVar1);
    FUN_003aa2a4(&local_8,pQVar1);
    puVar5 = local_8 + (((long)puVar5 - lVar6) * 0x20000000 >> 0x20);
    local_20 = local_8 + (int)((long)local_20 - lVar6 >> 3);
  }
  FUN_003aa2a4(&local_8,pQVar1);
  QListData::remove((int)pQVar1,(int)((ulong)((long)puVar5 - (long)local_8) >> 3));
  FUN_003aa2a4(&local_8,pQVar1);
  return;
}

