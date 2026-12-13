// 功能：QQuickOpenGLShaderEffect：处理 UpdatePaintNode。
// rea decompile_all
// name: QQuickOpenGLShaderEffect::handleUpdatePaintNode
// address: 0x381424
// body: available
// range: 0x381424-0x381a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffect::handleUpdatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QSGBasicGeometryNode *
QQuickOpenGLShaderEffect::handleUpdatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  QSGBasicGeometryNode *this;
  QSGNode QVar1;
  char cVar2;
  QQuickOpenGLShaderEffectMaterial *pQVar3;
  undefined4 *puVar4;
  long lVar5;
  QSGGeometry *pQVar6;
  undefined1 **ppuVar7;
  UpdatePaintNodeData *this_00;
  QSGNode *pQVar8;
  QQuickOpenGLShaderEffectMaterial QVar9;
  undefined8 uVar10;
  long *plVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 **in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 *local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined1 *puStack_78;
  undefined1 **local_70;
  undefined8 **ppuStack_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  undefined1 **local_40;
  undefined1 **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined **local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_00 = param_2 + -0x10;
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    this_00 = (UpdatePaintNodeData *)0x0;
  }
  if (((*(int *)(*(long *)(param_1 + 0xa0) + 4) == 0) ||
      (dVar12 = (double)QQuickItem::width(*(QQuickItem **)(param_1 + 0x10)), dVar12 <= 0.0)) ||
     (dVar12 = (double)QQuickItem::height(*(QQuickItem **)(param_1 + 0x10)), dVar12 <= 0.0)) {
    if (this_00 != (UpdatePaintNodeData *)0x0) {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
  }
  else {
    if (this_00 == (UpdatePaintNodeData *)0x0) {
      this_00 = operator_new(0xa0);
      QQuickOpenGLShaderEffectNode::QQuickOpenGLShaderEffectNode
                ((QQuickOpenGLShaderEffectNode *)this_00);
      pQVar3 = operator_new(0x68);
      QQuickOpenGLShaderEffectMaterial::QQuickOpenGLShaderEffectMaterial
                (pQVar3,(QQuickOpenGLShaderEffectNode *)this_00);
      QSGGeometryNode::setMaterial((QSGGeometryNode *)(this_00 + 0x10),(QSGMaterial *)pQVar3);
      QSGNode::setFlag((QSGNode *)(this_00 + 0x10),0x20000,1);
      param_1[0xd8] = (QSGNode)((byte)param_1[0xd8] | 0x92);
      QObject::connect(&local_20,this_00,"2logAndStatusChanged(QString,int)",param_1,
                       "1updateLogAndStatus(QString,int)",0);
      QMetaObject::Connection::~Connection(&local_20);
      local_48 = 0;
      local_60 = QQuickOpenGLShaderEffectNode::dirtyTexture;
      uStack_58 = 0;
      local_50 = updateGeometryIfAtlased;
      puVar4 = operator_new(0x20);
      *puVar4 = 1;
      *(undefined1 **)(puVar4 + 2) = &LAB_00381b0c;
      *(code **)(puVar4 + 4) = local_50;
      *(undefined8 *)(puVar4 + 6) = local_48;
      QObject::connectImpl
                (&local_20,this_00,&local_60,param_1,&local_50,puVar4,0,0,
                 &QQuickOpenGLShaderEffectNode::staticMetaObject);
      QMetaObject::Connection::~Connection(&local_20);
    }
    pQVar3 = *(QQuickOpenGLShaderEffectMaterial **)(this_00 + 0x88);
    this = (QSGBasicGeometryNode *)(this_00 + 0x10);
    if (((byte)param_1[0xd8] & 1) != (*(uint *)(pQVar3 + 8) & 1)) {
      QSGMaterial::setFlag((QSGMaterial *)pQVar3,1,(byte)param_1[0xd8] & 1);
      QSGNode::markDirty((QSGNode *)this,0x2000);
    }
    if (*(int *)(pQVar3 + 0x38) != *(int *)(param_1 + 0x50)) {
      *(int *)(pQVar3 + 0x38) = *(int *)(param_1 + 0x50);
      QSGNode::markDirty((QSGNode *)this,0x2000);
    }
    if (((byte)param_1[0xd8] >> 4 & 1) != 0) {
      local_40 = *(undefined1 ***)(param_1 + 0x90);
      FUN_0021a4f0();
      local_38 = *(undefined1 ***)(param_1 + 0x98);
      FUN_0021a4f0();
      QSGShaderSourceBuilder::QSGShaderSourceBuilder((QSGShaderSourceBuilder *)&local_20);
      if (*(int *)((long)local_38 + 4) == 0) {
        local_70 = (undefined1 **)&DAT_003fc348;
        QSGShaderSourceBuilder::appendSourceFile((QString *)&local_20);
        FUN_0021a56c(&local_70);
        QSGShaderSourceBuilder::source();
        ppuVar7 = local_70;
        local_70 = local_38;
        local_38 = ppuVar7;
        FUN_0021778c(&local_70);
        QSGShaderSourceBuilder::clear();
      }
      if (*(int *)((long)local_40 + 4) == 0) {
        local_70 = (undefined1 **)&DAT_003fc3c8;
        QSGShaderSourceBuilder::appendSourceFile((QString *)&local_20);
        FUN_0021a56c(&local_70);
        QSGShaderSourceBuilder::source();
        ppuVar7 = local_70;
        local_70 = local_40;
        local_40 = ppuVar7;
        FUN_0021778c(&local_70);
      }
      QQuickOpenGLShaderEffectMaterial::setProgramSource
                (pQVar3,(QQuickOpenGLShaderEffectMaterialKey *)&local_40);
      if (*(long *)(param_1 + 0xa0) != *(long *)(pQVar3 + 0x18)) {
        FUN_0038266c(&local_70,param_1 + 0xa0);
        ppuVar7 = *(undefined1 ***)(pQVar3 + 0x18);
        *(undefined1 ***)(pQVar3 + 0x18) = local_70;
        local_70 = ppuVar7;
        FUN_00381dec(&local_70);
      }
      QSGNode::markDirty((QSGNode *)this,0x2000);
      param_1[0xd8] = (QSGNode)((byte)param_1[0xd8] & 0xef | 2);
      local_20 = &PTR_resolveShaderPath_0042bd30;
      FUN_0021778c(&uStack_18);
      FUN_0021778c(&local_38);
      FUN_0021778c((QQuickOpenGLShaderEffectMaterialKey *)&local_40);
    }
    QVar1 = param_1[0xd8];
    if (((byte)QVar1 & 0xe) != 0) {
      QQuickOpenGLShaderEffectCommon::updateMaterial
                ((QQuickOpenGLShaderEffectCommon *)(param_1 + 0x68),
                 (QQuickOpenGLShaderEffectNode *)this_00,pQVar3,(bool)((byte)QVar1 >> 1 & 1),
                 (bool)((byte)QVar1 >> 2 & 1),(bool)((byte)QVar1 >> 3 & 1));
      QSGNode::markDirty((QSGNode *)this,0x2000);
      param_1[0xd8] = (QSGNode)((byte)param_1[0xd8] & 0xf1);
    }
    local_40 = (undefined1 **)0x0;
    local_38 = (undefined1 **)0x0;
    local_30 = 0x3ff0000000000000;
    uStack_28 = 0x3ff0000000000000;
    if (((((byte)param_1[0xd9] >> 1 & 1) == 0) ||
        (lVar5 = *(long *)(pQVar3 + 0x30), *(int *)(lVar5 + 4) != 1)) ||
       ((plVar11 = *(long **)(lVar5 + *(long *)(lVar5 + 0x10)), plVar11 == (long *)0x0 ||
        (lVar5 = (**(code **)(*plVar11 + 0x60))(plVar11), lVar5 == 0)))) {
      QVar9 = (QQuickOpenGLShaderEffectMaterial)0x0;
    }
    else {
      plVar11 = (long *)(**(code **)(*plVar11 + 0x60))(plVar11);
      local_40 = (undefined1 **)(**(code **)(*plVar11 + 0x80))();
      QVar9 = (QQuickOpenGLShaderEffectMaterial)0x1;
      local_38 = in_d1;
      local_30 = in_d2;
      uStack_28 = in_d3;
    }
    if (((*(uint *)(pQVar3 + 8) & 0xe) != 0) != (bool)((byte)param_1[0xd9] & 1)) {
      QSGMaterial::setFlag((QSGMaterial *)pQVar3,0xe,(byte)param_1[0xd9] & 1);
      QSGNode::markDirty((QSGNode *)this,0x2000);
    }
    if (pQVar3[0x3c] != QVar9) {
      pQVar3[0x3c] = QVar9;
      QSGNode::markDirty((QSGNode *)this,0x2000);
    }
    if (((byte)param_1[0xd8] >> 6 & 1) != 0) {
      QSGBasicGeometryNode::setGeometry(this,(QSGGeometry *)0x0);
      param_1[0xd8] = (QSGNode)((byte)param_1[0xd8] & 0xbf | 0x80);
    }
    if (-1 < (char)param_1[0xd8]) {
      return this;
    }
    QSGNode::setFlag((QSGNode *)this,0x10000,0);
    uVar10 = *(undefined8 *)(this_00 + 0x60);
    uVar13 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x10));
    uStack_8 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x10));
    pQVar8 = *(QSGNode **)(param_1 + 0x28);
    local_20 = (undefined **)0x0;
    uStack_18 = 0;
    if (pQVar8 == (QSGNode *)0x0) {
      pQVar8 = param_1 + 0x30;
    }
    local_10 = uVar13;
    cVar2 = (**(code **)(*(long *)pQVar8 + 0x60))(pQVar8,param_1 + 0xa0);
    if (cVar2 != '\0') {
      pQVar6 = (QSGGeometry *)
               (**(code **)(*(long *)pQVar8 + 0x68))
                         (pQVar8,uVar10,*(undefined4 *)(*(long *)(param_1 + 0xa0) + 4),0,&local_40,
                          &local_20);
      QSGBasicGeometryNode::setGeometry(this,pQVar6);
      QSGNode::setFlag((QSGNode *)this,0x10000,1);
      param_1[0xd8] = (QSGNode)((byte)param_1[0xd8] & 0x7f);
      return this;
    }
    (**(code **)(*(long *)pQVar8 + 0x70))(&local_a8,pQVar8);
    if (local_a8 != &QArrayData::shared_null) {
      parseLog();
      FUN_0024686c(auStack_90,"*** Mesh ***\n");
      local_70 = &local_80;
      local_80 = auStack_a0;
      puStack_78 = auStack_90;
      ppuStack_68 = &local_a8;
      FUN_00382764(&local_98,&local_70);
      uVar10 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x58) = local_98;
      local_98 = uVar10;
      FUN_0021a56c(&local_98);
      FUN_0021a56c(auStack_a0);
      *(undefined4 *)(param_1 + 0x60) = 2;
      QQuickShaderEffect::logChanged(*(QQuickShaderEffect **)(param_1 + 0x10));
      QQuickShaderEffect::statusChanged(*(QQuickShaderEffect **)(param_1 + 0x10));
    }
    (**(code **)(*(long *)this_00 + 0x20))(this_00);
    FUN_0021a56c(&local_a8);
  }
  return (QSGBasicGeometryNode *)0x0;
}

