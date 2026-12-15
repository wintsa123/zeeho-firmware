// 功能：QQuickFramebufferObject：更新 PaintNode。
// rea decompile_all
// name: QQuickFramebufferObject::updatePaintNode
// address: 0x38e7c0
// body: available
// range: 0x38e7c0-0x38eb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFramebufferObject::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QSGSimpleTextureNode *
QQuickFramebufferObject::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  QQuickWindow *pQVar8;
  QOpenGLFramebufferObject *this;
  QSGTexture *pQVar9;
  UpdatePaintNodeData *pUVar10;
  long lVar11;
  QSGSimpleTextureNode *this_00;
  double dVar12;
  int local_28;
  int local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_2 == (UpdatePaintNodeData *)0x0) ||
     (pUVar10 = param_2 + -0x10, pUVar10 == (UpdatePaintNodeData *)0x0)) {
    dVar12 = (double)QQuickItem::width((QQuickItem *)param_1);
    if ((0.0 < dVar12) && (dVar12 = (double)QQuickItem::height((QQuickItem *)param_1), 0.0 < dVar12)
       ) {
      lVar11 = *(long *)(param_1 + 8);
      cVar1 = FUN_0038e76c(*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0xc0) + 8) + 0x200));
      if (cVar1 != '\0') {
        if (*(long *)(lVar11 + 0x148) == 0) {
          pvVar4 = operator_new(0x1c8);
          FUN_0038ef08();
          *(void **)(lVar11 + 0x148) = pvVar4;
        }
        pUVar10 = *(UpdatePaintNodeData **)(lVar11 + 0x148);
        goto LAB_0038e874;
      }
    }
    this_00 = (QSGSimpleTextureNode *)0x0;
  }
  else {
    lVar11 = *(long *)(param_1 + 8);
LAB_0038e874:
    if (*(long *)(pUVar10 + 0x1a8) == 0) {
      lVar5 = QQuickItem::window((QQuickItem *)param_1);
      *(long *)(pUVar10 + 400) = lVar5;
      lVar5 = (**(code **)(*(long *)param_1 + 0x168))(param_1);
      *(long *)(pUVar10 + 0x1a8) = lVar5;
      *(UpdatePaintNodeData **)(lVar5 + 8) = pUVar10;
      *(QSGNode **)(pUVar10 + 0x1b0) = param_1;
      uVar6 = QQuickItem::window((QQuickItem *)param_1);
      QObject::connect((QOpenGLFramebufferObjectFormat *)&local_20,uVar6,"2beforeRendering()",
                       pUVar10,"1render()",0);
      QMetaObject::Connection::~Connection((QOpenGLFramebufferObjectFormat *)&local_20);
      uVar6 = QQuickItem::window((QQuickItem *)param_1);
      QObject::connect((QOpenGLFramebufferObjectFormat *)&local_20,uVar6,"2screenChanged(QScreen*)",
                       pUVar10,"1handleScreenChange()",0);
      QMetaObject::Connection::~Connection((QOpenGLFramebufferObjectFormat *)&local_20);
    }
    (**(code **)(**(long **)(pUVar10 + 0x1a8) + 0x20))(*(long **)(pUVar10 + 0x1a8),param_1);
    plVar7 = (long *)FUN_002375c8(*(long *)(*(long *)(*(long *)(lVar11 + 0xc0) + 8) + 0x200) + 0x10)
    ;
    uVar6 = (**(code **)(*plVar7 + 0xc0))();
    dVar12 = (double)QQuickItem::width((QQuickItem *)param_1);
    local_28 = (int)dVar12;
    if ((int)dVar12 < (int)uVar6) {
      local_28 = (int)uVar6;
    }
    dVar12 = (double)QQuickItem::height((QQuickItem *)param_1);
    iVar3 = (int)((ulong)uVar6 >> 0x20);
    local_24 = (int)dVar12;
    if ((int)dVar12 < iVar3) {
      local_24 = iVar3;
    }
    pQVar8 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
    dVar12 = (double)QQuickWindow::effectiveDevicePixelRatio(pQVar8);
    *(double *)(pUVar10 + 0x1c0) = dVar12;
    local_28 = FUN_00248730((double)local_28 * dVar12);
    local_24 = FUN_00248730((double)local_24 * dVar12);
    if ((*(long *)(pUVar10 + 0x198) != 0) &&
       (((*(char *)(lVar11 + 0x140) != '\0' &&
         ((uVar6 = QOpenGLFramebufferObject::size(), local_28 != (int)uVar6 ||
          (local_24 != (int)((ulong)uVar6 >> 0x20))))) ||
        (pUVar10[0x1b9] != (UpdatePaintNodeData)0x0)))) {
      plVar7 = (long *)(**(code **)(*(long *)pUVar10 + 0x60))(pUVar10);
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 0x20))();
      }
      if (*(long **)(pUVar10 + 0x198) != (long *)0x0) {
        (**(code **)(**(long **)(pUVar10 + 0x198) + 8))();
      }
      *(long *)(pUVar10 + 0x198) = 0;
      if (*(long **)(pUVar10 + 0x1a0) != (long *)0x0) {
        (**(code **)(**(long **)(pUVar10 + 0x1a0) + 8))();
      }
      *(long *)(pUVar10 + 0x1a0) = 0;
      pUVar10[0x1b9] = (UpdatePaintNodeData)0x0;
    }
    this_00 = (QSGSimpleTextureNode *)(pUVar10 + 0x10);
    if (*(long *)(pUVar10 + 0x198) == 0) {
      lVar5 = (**(code **)(**(long **)(pUVar10 + 0x1a8) + 0x18))
                        (*(long **)(pUVar10 + 0x1a8),&local_28);
      *(long *)(pUVar10 + 0x198) = lVar5;
      uVar2 = QOpenGLFramebufferObject::texture();
      QOpenGLFramebufferObject::format();
      iVar3 = QOpenGLFramebufferObjectFormat::samples();
      QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                ((QOpenGLFramebufferObjectFormat *)&local_20);
      if (0 < iVar3) {
        local_20 = QOpenGLFramebufferObject::size();
        this = operator_new(0x10);
        QOpenGLFramebufferObject::QOpenGLFramebufferObject(this,(QSize *)&local_20,0xde1);
        *(QOpenGLFramebufferObject **)(pUVar10 + 0x1a0) = this;
        uVar2 = QOpenGLFramebufferObject::texture();
      }
      pQVar8 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
      local_20 = QOpenGLFramebufferObject::size();
      pQVar9 = (QSGTexture *)
               QQuickWindow::createTextureFromId
                         (pQVar8,uVar2,(QOpenGLFramebufferObjectFormat *)&local_20,1);
      QSGSimpleTextureNode::setTexture(this_00,pQVar9);
    }
    QSGSimpleTextureNode::setTextureCoordinatesTransform
              (this_00,(ulong)(*(char *)(lVar11 + 0x141) != '\0') << 1);
    QSGSimpleTextureNode::setFiltering(this_00,(*(byte *)(lVar11 + 0xa1) >> 3 & 1) + 1);
    uVar6 = QQuickItem::width((QQuickItem *)param_1);
    uStack_8 = QQuickItem::height((QQuickItem *)param_1);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = uVar6;
    QSGSimpleTextureNode::setRect(this_00,(QRectF *)&local_20);
    pUVar10[0x1b8] = (UpdatePaintNodeData)0x1;
    QQuickWindow::update(*(QQuickWindow **)(pUVar10 + 400));
  }
  return this_00;
}

