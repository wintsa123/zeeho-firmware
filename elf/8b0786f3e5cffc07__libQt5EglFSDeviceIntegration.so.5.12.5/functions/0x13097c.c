// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_0013097c
// address: 0x13097c
// body: available
// range: 0x13097c-0x130c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013097c(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  QOpenGLContext *pQVar4;
  QOpenGLVertexArrayObjectHelper *pQVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  int *piVar9;
  long local_8;
  
  QOpenGLContext::currentContext();
  uVar3 = QOpenGLContext::functions();
  *param_1 = uVar3;
  pQVar4 = (QOpenGLContext *)QOpenGLContext::currentContext();
  pQVar5 = operator_new(0x20);
  *(undefined8 *)pQVar5 = 0;
  *(undefined8 *)(pQVar5 + 8) = 0;
  *(undefined8 *)(pQVar5 + 0x10) = 0;
  *(undefined8 *)(pQVar5 + 0x18) = 0;
  qtInitializeVertexArrayObjectHelper(pQVar5,pQVar4);
  param_1[1] = pQVar5;
  if (DAT_001ebe10 == '\0') {
    DAT_001ebe10 = '\x01';
    QGuiApplication::allWindows();
    if (*(int *)(local_8 + 0xc) != *(int *)(local_8 + 8)) {
      FUN_00130938(&local_8);
      plVar6 = *(long **)(local_8 + (long)*(int *)(local_8 + 8) * 8 + 0x10);
      lVar7 = (**(code **)(*plVar6 + 8))(plVar6,"QQuickWindow");
      if (lVar7 != 0) {
        DAT_001ebc7c = '\0';
      }
    }
    FUN_0012ea10(&local_8);
  }
  cVar2 = DAT_001ebc7c;
  *(char *)(param_1 + 2) = DAT_001ebc7c;
  if (cVar2 != '\0') {
    QOpenGLFunctions::glGetIntegerv
              ((QOpenGLFunctions *)*param_1,0x8b8d,(int *)((long)param_1 + 0x14));
    QOpenGLFunctions::glGetIntegerv((QOpenGLFunctions *)*param_1,0x8069,(int *)(param_1 + 3));
    QOpenGLFunctions::glGetIntegerv
              ((QOpenGLFunctions *)*param_1,0x84e0,(int *)((long)param_1 + 0x1c));
    QOpenGLFunctions::glGetIntegerv((QOpenGLFunctions *)*param_1,0xb46,(int *)(param_1 + 4));
    cVar2 = QOpenGLFunctions::glIsEnabled((QOpenGLFunctions *)*param_1,0xb44);
    *(bool *)((long)param_1 + 0x24) = cVar2 != '\0';
    cVar2 = QOpenGLFunctions::glIsEnabled((QOpenGLFunctions *)*param_1,0xb71);
    *(bool *)((long)param_1 + 0x25) = cVar2 != '\0';
    cVar2 = QOpenGLFunctions::glIsEnabled((QOpenGLFunctions *)*param_1,0xbe2);
    *(bool *)((long)param_1 + 0x26) = cVar2 != '\0';
    QOpenGLFunctions::glGetIntegerv((QOpenGLFunctions *)*param_1,0x80c9,(int *)(param_1 + 5));
    QOpenGLFunctions::glGetIntegerv
              ((QOpenGLFunctions *)*param_1,0x80cb,(int *)((long)param_1 + 0x2c));
    QOpenGLFunctions::glGetIntegerv((QOpenGLFunctions *)*param_1,0x80c8,(int *)(param_1 + 6));
    QOpenGLFunctions::glGetIntegerv
              ((QOpenGLFunctions *)*param_1,0x80ca,(int *)((long)param_1 + 0x34));
    QOpenGLFunctions::glGetIntegerv
              ((QOpenGLFunctions *)*param_1,0x8894,(int *)((long)param_1 + 0x3c));
    cVar2 = FUN_001305e4(param_1[1]);
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 7) = 0;
    }
    else {
      QOpenGLFunctions::glGetIntegerv((QOpenGLFunctions *)*param_1,0x85b5,(int *)(param_1 + 7));
    }
    piVar9 = (int *)(param_1 + 8);
    uVar8 = 0;
    while( true ) {
      QOpenGLFunctions::glGetVertexAttribiv((QOpenGLFunctions *)*param_1,uVar8,0x8622,piVar9);
      QOpenGLFunctions::glGetVertexAttribiv((QOpenGLFunctions *)*param_1,uVar8,0x8623,piVar9 + 2);
      QOpenGLFunctions::glGetVertexAttribiv((QOpenGLFunctions *)*param_1,uVar8,0x8625,piVar9 + 1);
      QOpenGLFunctions::glGetVertexAttribiv((QOpenGLFunctions *)*param_1,uVar8,0x886a,piVar9 + 3);
      QOpenGLFunctions::glGetVertexAttribiv((QOpenGLFunctions *)*param_1,uVar8,0x8624,piVar9 + 4);
      QOpenGLFunctions::glGetVertexAttribiv((QOpenGLFunctions *)*param_1,uVar8,0x889f,piVar9 + 5);
      piVar1 = piVar9 + 6;
      piVar9 = piVar9 + 8;
      (**(code **)(*(long *)*param_1 + 0x308))(uVar8,0x8645,piVar1);
      if (uVar8 != 0) break;
      uVar8 = 1;
    }
  }
  return;
}

