// 功能：功能未能确认；可见对 QOpenGLFramebufferObjectFormat::setAttachment、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_003a73e0
// address: 0x3a73e0
// body: available
// range: 0x3a73e0-0x3a77b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a73e0(long param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  QOpenGLFramebufferObject *pQVar6;
  QOpenGLFramebufferObjectFormat *this;
  QOpenGLPaintDevice *this_00;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long local_38;
  int local_30 [2];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) | 0x20;
  lVar3 = FUN_003a61f8(param_1 + 0x138);
  plVar4 = *(long **)(param_1 + 0x168);
  if (((int)lVar3 < 1) || ((int)((ulong)lVar3 >> 0x20) == 0 || lVar3 < 0)) {
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
    }
    if (*(long **)(param_1 + 0x170) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x170) + 8))();
    }
    if (*(long **)(param_1 + 0x180) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x180) + 8))();
    }
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    return 0;
  }
  if (plVar4 != (long *)0x0) {
    if ((*(byte *)(param_1 + 0x160) & 1) == 0) goto LAB_003a7584;
    (**(code **)(*plVar4 + 8))();
  }
  if (*(long **)(param_1 + 0x170) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x170) + 8))();
  }
  if (*(long **)(param_1 + 0x180) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x180) + 8))();
  }
  *(undefined8 *)(param_1 + 0x180) = 0;
  local_28 = FUN_003a61f8(param_1 + 0x138);
  this = (QOpenGLFramebufferObjectFormat *)&local_28;
  local_20 = FUN_002f4988(*(undefined8 *)(param_1 + 0x148),this);
  uVar5 = FUN_003a6648((QOpenGLFramebufferObjectFormat *)&local_20);
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) & 0xfe;
  cVar2 = FUN_003a735c(param_1);
  if (cVar2 == '\0') {
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat(this);
    QOpenGLFramebufferObjectFormat::setAttachment(this,1);
    local_20 = *(undefined8 *)(param_1 + 0x178);
    if ((*(byte *)(param_1 + 0x160) >> 3 & 1) != 0) {
      QOpenGLContext::currentContext();
      plVar4 = (long *)QOpenGLContext::functions();
      (**(code **)(*plVar4 + 200))(0xd33,local_30);
      if (((int)local_20 * 2 <= local_30[0]) && (local_20._4_4_ * 2 <= local_30[0])) {
        local_20 = FUN_002f4988(0x4000000000000000,(QOpenGLFramebufferObjectFormat *)&local_20);
      }
    }
    pQVar6 = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject(pQVar6,(QSize *)&local_20,this);
    *(QOpenGLFramebufferObject **)(param_1 + 0x168) = pQVar6;
  }
  else {
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)&local_20);
    QOpenGLFramebufferObjectFormat::setAttachment((QOpenGLFramebufferObjectFormat *)&local_20,1);
    QOpenGLFramebufferObjectFormat::setSamples((int)(QOpenGLFramebufferObjectFormat *)&local_20);
    pQVar6 = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject
              (pQVar6,(QSize *)(param_1 + 0x178),(QOpenGLFramebufferObjectFormat *)&local_20);
    *(QOpenGLFramebufferObject **)(param_1 + 0x170) = pQVar6;
    QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)&local_20);
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)&local_20);
    QOpenGLFramebufferObjectFormat::setAttachment((QOpenGLFramebufferObjectFormat *)&local_20,0);
    pQVar6 = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject
              (pQVar6,(QSize *)(param_1 + 0x178),(QOpenGLFramebufferObjectFormat *)&local_20);
    *(QOpenGLFramebufferObject **)(param_1 + 0x168) = pQVar6;
    this = (QOpenGLFramebufferObjectFormat *)&local_20;
  }
  QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat(this);
LAB_003a7584:
  FUN_003a735c(param_1);
  QOpenGLFramebufferObject::bind();
  if (*(long *)(param_1 + 0x180) == 0) {
    local_20 = QOpenGLFramebufferObject::size();
    this_00 = operator_new(0x20);
    QOpenGLPaintDevice::QOpenGLPaintDevice(this_00,(QSize *)&local_20);
    QOpenGLPaintDevice::setPaintFlipped(SUB81(this_00,0));
    local_20 = QOpenGLFramebufferObject::size();
    QOpenGLPaintDevice::setSize((QSize *)this_00);
    QOpenGLPaintDevice::setDevicePixelRatio(*(double *)(param_1 + 0x148));
    lVar3 = FUN_003a6a64();
    if (*(char *)(lVar3 + 0x10) != '\0') {
      lVar3 = FUN_003a6a64();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_10 = 0;
      local_20 = 2;
      uStack_18 = 0;
      QObject::objectName();
      bVar1 = *(int *)(local_38 + 4) == 0;
      if (bVar1) {
        pcVar9 = "Canvas";
      }
      else {
        QObject::objectName();
        FUN_00285264(&local_28,local_30);
        pcVar9 = (char *)(local_28 + *(long *)(local_28 + 0x10));
      }
      uVar5 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x120));
      uVar10 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x120));
      uVar7 = QOpenGLFramebufferObject::size();
      uVar8 = QOpenGLFramebufferObject::size();
      QMessageLogger::debug
                ((char *)&local_20,uVar5,uVar10,*(undefined8 *)(param_1 + 0x148),
                 "%s size %.1lf x %.1lf painting with size %d x %d DPR %.1lf",pcVar9,
                 uVar7 & 0xffffffff,uVar8 >> 0x20);
      if (!bVar1) {
        FUN_0021778c(&local_28);
        FUN_0021a56c(local_30);
      }
      FUN_0021a56c(&local_38);
    }
    *(QOpenGLPaintDevice **)(param_1 + 0x180) = this_00;
  }
  return *(undefined8 *)(param_1 + 0x180);
}

