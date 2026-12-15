// 功能：QQuickOpenGLShaderEffectCommon：更新 ParseLog。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::updateParseLog
// address: 0x380964
// body: available
// range: 0x380964-0x380bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::updateParseLog(bool) */

void __thiscall
QQuickOpenGLShaderEffectCommon::updateParseLog(QQuickOpenGLShaderEffectCommon *this,bool param_1)

{
  QQuickOpenGLShaderEffectCommon *pQVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 **ppuVar9;
  int iVar10;
  QQuickOpenGLShaderEffectCommon *pQVar11;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  undefined1 *puStack_28;
  undefined1 auStack_20 [16];
  undefined1 **local_10;
  undefined1 *puStack_8;
  
  ppuVar9 = *(undefined1 ***)(this + 0x60);
  pQVar1 = this + 0x60;
  if (ppuVar9 != (undefined1 **)&QArrayData::shared_null) {
    *(undefined8 **)(this + 0x60) = &QArrayData::shared_null;
    local_10 = ppuVar9;
    FUN_0021a56c();
  }
  if (!param_1) {
    pcVar6 = (char *)qtPositionAttributeName();
    QByteArray::QByteArray((QByteArray *)&local_10,pcVar6,-1);
    cVar5 = FUN_00382f70(this + 0x38,(QByteArray *)&local_10);
    FUN_0021778c((QByteArray *)&local_10);
    if (cVar5 == '\0') {
      FUN_0024686c(auStack_50,"Warning: Missing reference to \'");
      uVar7 = qtPositionAttributeName();
      FUN_0024686c(auStack_40,uVar7);
      local_30 = auStack_50;
      puStack_28 = auStack_40;
      FUN_0024686c(auStack_20,"\'.\n");
      local_10 = &local_30;
      puStack_8 = auStack_20;
      FUN_0037ada8(pQVar1,(QByteArray *)&local_10);
    }
    pcVar6 = (char *)qtTexCoordAttributeName();
    QByteArray::QByteArray((QByteArray *)&local_10,pcVar6,-1);
    cVar5 = FUN_00382f70(this + 0x38,(QByteArray *)&local_10);
    FUN_0021778c((QByteArray *)&local_10);
    if (cVar5 == '\0') {
      FUN_0024686c(auStack_50,"Warning: Missing reference to \'");
      uVar7 = qtTexCoordAttributeName();
      FUN_0024686c(auStack_40,uVar7);
      local_30 = auStack_50;
      puStack_28 = auStack_40;
      FUN_0024686c(auStack_20,"\'.\n");
      local_10 = &local_30;
      puStack_8 = auStack_20;
      FUN_0037ada8(pQVar1,(QByteArray *)&local_10);
    }
  }
  bVar3 = false;
  pQVar11 = this + 0x40;
  iVar2 = *(int *)(*(long *)pQVar11 + 4);
  for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
    lVar8 = FUN_00381e64(pQVar11,iVar10);
    bVar3 = (bool)(bVar3 | *(int *)(lVar8 + 0x1c) == 5);
  }
  bVar4 = false;
  iVar2 = *(int *)(*(long *)(this + 0x40) + 4);
  for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
    lVar8 = FUN_00381e64(pQVar11,iVar10);
    bVar4 = (bool)(bVar4 | *(int *)(lVar8 + 0x1c) == 4);
  }
  iVar2 = *(int *)(*(long *)(this + 0x48) + 4);
  for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
    lVar8 = FUN_00381e64(this + 0x48,iVar10);
    bVar4 = (bool)(bVar4 | *(int *)(lVar8 + 0x1c) == 4);
  }
  if (!bVar3) {
    FUN_0024686c(&local_10,"Warning: Vertex shader is missing reference to \'qt_Matrix\'.\n");
    QString::append(pQVar1,local_10,puStack_8);
  }
  if (!bVar4) {
    FUN_0024686c(&local_10,"Warning: Shaders are missing reference to \'qt_Opacity\'.\n");
    QString::append(pQVar1,local_10,puStack_8);
  }
  return;
}

