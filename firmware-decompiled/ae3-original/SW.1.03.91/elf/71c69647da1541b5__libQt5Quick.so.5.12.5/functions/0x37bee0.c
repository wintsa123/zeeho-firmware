// 功能：QQuickGenericShaderEffect：处理 UpdatePaintNode。
// rea decompile_all
// name: QQuickGenericShaderEffect::handleUpdatePaintNode
// address: 0x37bee0
// body: available
// range: 0x37bee0-0x37c0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::handleUpdatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QSGBasicGeometryNode *
QQuickGenericShaderEffect::handleUpdatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  QSGGeometry *pQVar4;
  QSGNode *pQVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60 [4];
  undefined4 local_40;
  undefined4 local_3c;
  QSGNode local_38;
  QSGNode *local_30;
  QSGNode *local_28;
  QSGNode *pQStack_20;
  QSGNode *local_18;
  QSGNode *local_10;
  QSGNode *pQStack_8;
  
  dVar7 = (double)QQuickItem::width(*(QQuickItem **)(param_1 + 0x10));
  if ((0.0 < dVar7) &&
     (dVar7 = (double)QQuickItem::height(*(QQuickItem **)(param_1 + 0x10)), 0.0 < dVar7)) {
    if (*(long *)(param_1 + 0x110) != 0) {
      return (QSGBasicGeometryNode *)param_2;
    }
    if (*(long *)(param_1 + 0x118) != 0) {
      return (QSGBasicGeometryNode *)param_2;
    }
    lVar1 = shaderEffectManager((QQuickGenericShaderEffect *)param_1);
    if (lVar1 != 0) {
      if (param_2 == (UpdatePaintNodeData *)0x0) {
        lVar2 = QQuickItem::window(*(QQuickItem **)(param_1 + 0x10));
        lVar2 = *(long *)(*(long *)(lVar2 + 8) + 0x200);
        plVar3 = (long *)FUN_002375c8(lVar2 + 0x10);
        param_2 = (UpdatePaintNodeData *)(**(code **)(*plVar3 + 0xa8))(plVar3,lVar2,lVar1);
        *(undefined4 *)(param_1 + 0xe8) = 0xff;
      }
      local_40 = *(undefined4 *)(param_1 + 0xe8);
      local_3c = *(undefined4 *)(param_1 + 0x48);
      local_38 = param_1[0x4c];
      local_30 = param_1 + 0x78;
      local_18 = param_1 + 0xb0;
      local_28 = param_1 + 0xf0;
      pQStack_20 = param_1 + 0x100;
      local_10 = param_1 + 0xf8;
      pQStack_8 = param_1 + 0x108;
      (**(code **)(*(long *)param_2 + 0x30))(param_2,&local_40);
      if ((*(uint *)(param_1 + 0xe8) >> 4 & 1) != 0) {
        QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)param_2,(QSGGeometry *)0x0);
        *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xffffffef | 8;
      }
      if ((*(uint *)(param_1 + 0xe8) >> 3 & 1) != 0) {
        uVar8 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x10));
        uStack_68 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x10));
        pQVar5 = *(QSGNode **)(param_1 + 0x20);
        local_80 = 0;
        uStack_78 = 0;
        if (pQVar5 == (QSGNode *)0x0) {
          pQVar5 = param_1 + 0x28;
        }
        uVar6 = *(undefined8 *)(param_2 + 0x50);
        local_70 = uVar8;
        local_60[0] = (**(code **)(*(long *)param_2 + 0x28))(param_2,param_1[0x4d]);
        pQVar4 = (QSGGeometry *)
                 (**(code **)(*(long *)pQVar5 + 0x68))(pQVar5,uVar6,2,0,local_60,&local_80);
        QSGNode::setFlag((QSGNode *)param_2,0x10000,0);
        QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)param_2,pQVar4);
        QSGNode::setFlag((QSGNode *)param_2,0x10000,1);
      }
      *(undefined4 *)(param_1 + 0xe8) = 0;
      FUN_0037ddbc(param_1 + 0xf0);
      FUN_0037ddbc(param_1 + 0x100);
      FUN_0037ddbc(param_1 + 0xf8);
      FUN_0037ddbc(param_1 + 0x108);
      return (QSGBasicGeometryNode *)param_2;
    }
  }
  if (param_2 != (UpdatePaintNodeData *)0x0) {
    (**(code **)(*(long *)param_2 + 8))(param_2);
  }
  return (QSGBasicGeometryNode *)0x0;
}

