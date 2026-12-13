// 功能：功能未能确认；可见对 QQuickWindow::rendererInterface、QSurfaceFormat::defaultFormat 的调用。
// rea decompile_all
// name: FUN_003461b4
// address: 0x3461b4
// body: available
// range: 0x3461b4-0x346367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003461b4(long param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  QQuickWindow *pQVar6;
  long *plVar7;
  long lVar8;
  QSurfaceFormat aQStack_10 [8];
  QSurfaceFormat aQStack_8 [8];
  
  lVar8 = param_1 + 0x10;
  lVar5 = FUN_002375c8(lVar8);
  if (lVar5 != 0) {
    pQVar6 = (QQuickWindow *)FUN_002375c8(lVar8);
    plVar7 = (long *)QQuickWindow::rendererInterface(pQVar6);
    if (plVar7 != (long *)0x0) {
      iVar2 = (**(code **)(*plVar7 + 0x10))();
      if (*(int *)(param_1 + 0x20) != iVar2) {
        *(int *)(param_1 + 0x20) = iVar2;
        FUN_00346114(param_1);
        uVar3 = (**(code **)(*plVar7 + 0x28))(plVar7);
        *(undefined4 *)(param_1 + 0x24) = uVar3;
        FUN_00346128(param_1);
        uVar3 = (**(code **)(*plVar7 + 0x30))(plVar7);
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        FUN_0034613c(param_1);
        uVar3 = (**(code **)(*plVar7 + 0x38))(plVar7);
        *(undefined4 *)(param_1 + 0x2c) = uVar3;
        FUN_00346150(param_1);
      }
    }
  }
  QSurfaceFormat::defaultFormat();
  lVar5 = FUN_002375c8(lVar8);
  if (lVar5 != 0) {
    pQVar6 = (QQuickWindow *)FUN_002375c8(lVar8);
    cVar1 = QQuickWindow::isSceneGraphInitialized(pQVar6);
    if (cVar1 != '\0') {
      pQVar6 = (QQuickWindow *)FUN_002375c8(lVar8);
      lVar8 = QQuickWindow::openglContext(pQVar6);
      if (lVar8 != 0) {
        QOpenGLContext::format();
        QSurfaceFormat::operator=(aQStack_10,aQStack_8);
        QSurfaceFormat::~QSurfaceFormat(aQStack_8);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x30);
  iVar4 = QSurfaceFormat::majorVersion();
  if (iVar2 != iVar4) {
    uVar3 = QSurfaceFormat::majorVersion();
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    FUN_00346164(param_1);
  }
  iVar2 = *(int *)(param_1 + 0x34);
  iVar4 = QSurfaceFormat::minorVersion();
  if (iVar2 != iVar4) {
    uVar3 = QSurfaceFormat::minorVersion();
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    FUN_00346178(param_1);
  }
  iVar2 = QSurfaceFormat::profile();
  if (*(int *)(param_1 + 0x38) != iVar2) {
    *(int *)(param_1 + 0x38) = iVar2;
    FUN_0034618c(param_1);
  }
  iVar2 = QSurfaceFormat::renderableType();
  if (*(int *)(param_1 + 0x3c) != iVar2) {
    *(int *)(param_1 + 0x3c) = iVar2;
    FUN_003461a0(param_1);
  }
  QSurfaceFormat::~QSurfaceFormat(aQStack_10);
  return;
}

