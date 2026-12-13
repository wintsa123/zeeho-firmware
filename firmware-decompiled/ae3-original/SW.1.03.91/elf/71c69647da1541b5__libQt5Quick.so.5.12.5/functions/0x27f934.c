// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0027f934
// address: 0x27f934
// body: available
// range: 0x27f934-0x27fb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f934(long *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  QOffscreenSurface *this;
  long *plVar7;
  long lVar8;
  void *pvVar9;
  QQuickWindowPrivate *this_00;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar7 = param_1 + 3;
  local_28 = param_2;
  if (*(int *)(param_1[3] + 0x14) != 0) {
    FUN_0027fde8(plVar7);
    plVar5 = (long *)FUN_0027feb8(plVar7,&local_28,0);
    if (*plVar5 != param_1[3]) {
      do {
        pvVar9 = *(void **)*plVar5;
        if (pvVar9 == (void *)*plVar7) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar9 + 0x10) == ((undefined8 *)*plVar5)[2];
        }
        QHashData::freeNode((void *)*plVar7);
        *plVar5 = (long)pvVar9;
        lVar6 = *plVar7;
        iVar1 = *(int *)(lVar6 + 0x14) + -1;
        *(int *)(lVar6 + 0x14) = iVar1;
      } while (bVar2);
      if ((iVar1 <= *(int *)(lVar6 + 0x20) >> 3) &&
         (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
        QHashData::rehash((int)lVar6);
      }
    }
  }
  (**(code **)(*param_1 + 0x68))(param_1,local_28);
  this_00 = *(QQuickWindowPrivate **)(local_28 + 8);
  if (param_1[4] == 0) {
    this = (QOffscreenSurface *)0x0;
  }
  else {
    lVar6 = QWindow::handle();
    if (lVar6 == 0) {
      this = operator_new(0x28);
      QOffscreenSurface::QOffscreenSurface(this,(QScreen *)0x0);
      FUN_0027fff4(0);
      QOpenGLContext::format();
      QOffscreenSurface::setFormat((QSurfaceFormat *)this);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      QOffscreenSurface::create();
    }
    else {
      this = (QOffscreenSurface *)0x0;
    }
    cVar3 = QOpenGLContext::makeCurrent((QSurface *)param_1[4]);
    if (cVar3 != '\0') {
      QQuickOpenGLShaderEffectMaterial::cleanupMaterialCache();
      goto LAB_0027fac4;
    }
  }
  lVar6 = FUN_00278914();
  cVar4 = FUN_0026c2a4(lVar6 + 0x10);
  cVar3 = '\0';
  if (cVar4 != '\0') {
    lVar6 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar6 + 8);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    cVar3 = '\0';
    QMessageLogger::debug((char *)&local_20,"cleanup without an OpenGL context");
  }
LAB_0027fac4:
  QQuickWindowPrivate::cleanupNodesOnShutdown(this_00);
  if (*(int *)(param_1[3] + 0x14) == 0) {
    (**(code **)(*(long *)param_1[6] + 0x70))();
    if ((long *)param_1[4] != (long *)0x0) {
      (**(code **)(*(long *)param_1[4] + 0x20))();
    }
    param_1[4] = 0;
  }
  else if (param_1[4] != 0) {
    lVar6 = local_28 + 0x10;
    if (local_28 == 0) {
      lVar6 = 0;
    }
    lVar8 = QOpenGLContext::surface();
    if ((lVar6 == lVar8) && (cVar3 != '\0')) {
      QOpenGLContext::doneCurrent();
    }
  }
  plVar7 = *(long **)(this_00 + 0x228);
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0x20))();
  }
  FUN_0027fff4(this);
  return;
}

