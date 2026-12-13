// 功能：QQuickWindow：重置 OpenGLState。
// rea decompile_all
// name: QQuickWindow::resetOpenGLState
// address: 0x2c7a94
// body: available
// range: 0x2c7a94-0x2c7cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::resetOpenGLState() */

void __thiscall QQuickWindow::resetOpenGLState(QQuickWindow *this)

{
  char cVar1;
  long lVar2;
  QOpenGLContext *pQVar3;
  QOpenGLFunctions *this_00;
  QOpenGLVertexArrayObjectHelper *pQVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  int local_4;
  
  lVar2 = openglContext(this);
  if (lVar2 != 0) {
    lVar2 = *(long *)(this + 8);
    pQVar3 = (QOpenGLContext *)openglContext(this);
    this_00 = (QOpenGLFunctions *)QOpenGLContext::functions();
    (**(code **)(*(long *)this_00 + 400))(0x8892,0);
    (**(code **)(*(long *)this_00 + 400))(0x8893,0);
    if (*(long *)(lVar2 + 0x278) == 0) {
      pQVar4 = operator_new(0x20);
      *(undefined8 *)pQVar4 = 0;
      *(undefined8 *)(pQVar4 + 8) = 0;
      *(undefined8 *)(pQVar4 + 0x10) = 0;
      *(undefined8 *)(pQVar4 + 0x18) = 0;
      qtInitializeVertexArrayObjectHelper(pQVar4,pQVar3);
      *(QOpenGLVertexArrayObjectHelper **)(lVar2 + 0x278) = pQVar4;
    }
    plVar5 = *(long **)(lVar2 + 0x278);
    if ((((*plVar5 != 0) && (plVar5[1] != 0)) && ((code *)plVar5[2] != (code *)0x0)) &&
       (plVar5[3] != 0)) {
      (*(code *)plVar5[2])(0);
    }
    cVar1 = QOpenGLContext::isOpenGLES();
    if ((cVar1 != '\0') || (uVar6 = QOpenGLFunctions::openGLFeatures(), (uVar6 & 0x4000) != 0)) {
      (**(code **)(*(long *)this_00 + 200))(0x8869,&local_4);
      for (iVar7 = 0; iVar7 < local_4; iVar7 = iVar7 + 1) {
        (**(code **)(*(long *)this_00 + 0x468))(iVar7,4,0x1406,0,0,0);
        (**(code **)(*(long *)this_00 + 0x238))(iVar7);
      }
    }
    (**(code **)(*(long *)this_00 + 0x178))(0x84c0);
    (*(code *)**(undefined8 **)this_00)(0xde1,0);
    QOpenGLFunctions::glDisable(this_00,0xb71);
    QOpenGLFunctions::glDisable(this_00,0xb90);
    QOpenGLFunctions::glDisable(this_00,0xc11);
    (**(code **)(*(long *)this_00 + 0x30))(1,1,1);
    (**(code **)(*(long *)this_00 + 0x18))(0,0,0);
    (**(code **)(*(long *)this_00 + 0x60))(1);
    (**(code **)(*(long *)this_00 + 0x58))(0x201);
    (**(code **)(*(long *)this_00 + 0x20))(0x3f800000);
    (**(code **)(*(long *)this_00 + 0x130))(0xff);
    (**(code **)(*(long *)this_00 + 0x138))(0x1e00,0x1e00);
    (**(code **)(*(long *)this_00 + 0x128))(0x207,0,0xff);
    QOpenGLFunctions::glDisable(this_00,0xbe2);
    (**(code **)(*(long *)this_00 + 8))(1,0);
    (**(code **)(*(long *)this_00 + 0x418))(0);
    QOpenGLFramebufferObject::bindDefault();
  }
  return;
}

