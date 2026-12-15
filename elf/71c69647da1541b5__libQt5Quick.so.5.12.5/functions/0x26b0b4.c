// 功能：调用 QSGRenderer::nodeChanged 处理状态变化。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::nodeChanged
// address: 0x26b0b4
// body: available
// range: 0x26b0b4-0x26b527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::nodeChanged(QSGNode*, QFlags<QSGNode::DirtyStateBit>) */

void __thiscall
QSGBatchRenderer::Renderer::nodeChanged(Renderer *this,QSGNode *param_1,uint param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  QSGNode *pQVar8;
  Node *pNVar9;
  QSGNode *pQVar10;
  Node *pNVar11;
  code *pcVar12;
  long lVar13;
  QSGNode *local_38;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  ulong local_20 [3];
  char *local_8;
  
  local_38 = param_1;
  cVar1 = FUN_00262b54();
  if (cVar1 != '\0') {
    local_20[0] = 2;
    local_20[1] = 0;
    local_8 = "default";
    local_20[2] = 0;
    QMessageLogger::debug();
    FUN_00229d88(aQStack_30,"dirty:");
    if ((param_3 >> 0xc & 1) != 0) {
      FUN_00229d88(aQStack_30,"Geometry");
    }
    if ((param_3 >> 0xd & 1) != 0) {
      FUN_00229d88(aQStack_30,"Material");
    }
    if ((param_3 >> 8 & 1) != 0) {
      FUN_00229d88(aQStack_30,"Matrix");
    }
    if ((param_3 >> 10 & 1) != 0) {
      FUN_00229d88(aQStack_30,"Added");
    }
    if ((param_3 >> 0xb & 1) != 0) {
      FUN_00229d88(aQStack_30,"Removed");
    }
    if ((param_3 >> 0xe & 1) != 0) {
      FUN_00229d88(aQStack_30,"Opacity");
    }
    if ((param_3 & 0x80) != 0) {
      FUN_00229d88(aQStack_30,"SubtreeBlocked");
    }
    if ((param_3 >> 0xf & 1) != 0) {
      FUN_00229d88(aQStack_30,"ForceUpdate");
    }
    if ((param_3 & 0x800) == 0) {
      FUN_00229d3c(aQStack_28,aQStack_30);
      ::operator<<((QDebug *)local_20,aQStack_28,local_38);
      QDebug::~QDebug((QDebug *)local_20);
      QDebug::~QDebug(aQStack_28);
    }
    else {
      uVar5 = FUN_002611a4(aQStack_30,local_38);
      FUN_00252eb0(uVar5,*(undefined4 *)(local_38 + 0x10));
    }
    QDebug::~QDebug(aQStack_30);
  }
  if ((param_3 & 0x80) != 0) {
    lVar6 = FUN_0026c7ac(this + 0x158,&local_38);
    bVar2 = (**(code **)(*(long *)local_38 + 0x10))();
    if (lVar6 == 0 || bVar2 == 0) {
      if ((lVar6 == 0 & (bVar2 ^ 1)) == 0) {
        return;
      }
      uVar5 = 0x400;
      pcVar12 = *(code **)(*(long *)this + 0x68);
    }
    else {
      uVar5 = 0x800;
      pcVar12 = *(code **)(*(long *)this + 0x68);
    }
    (*pcVar12)(this,local_38,uVar5);
    return;
  }
  if ((param_3 >> 10 & 1) != 0) {
    plVar7 = (long *)QSGRenderer::nodeUpdater((QSGRenderer *)this);
    pQVar10 = local_38;
    pcVar12 = *(code **)(*plVar7 + 0x18);
    uVar5 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
    cVar1 = (*pcVar12)(plVar7,pQVar10,uVar5);
    if (cVar1 != '\0') goto LAB_0026b2dc;
    pQVar8 = (QSGNode *)QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
    pQVar10 = local_38;
    if (pQVar8 == local_38) {
      pNVar11 = (Node *)0x0;
      pQVar10 = pQVar8;
    }
    else {
      local_20[0] = *(ulong *)(local_38 + 8);
      pNVar11 = (Node *)FUN_0026c7ac(this + 0x158);
    }
    nodeWasAdded(this,pQVar10,pNVar11);
  }
  pNVar11 = (Node *)FUN_0026c7ac(this + 0x158,&local_38);
  if (pNVar11 == (Node *)0x0) goto LAB_0026b2dc;
  *(uint *)(pNVar11 + 0x30) = *(uint *)(pNVar11 + 0x30) | param_3;
  if (((param_3 >> 8 & 1) != 0) && (((byte)pNVar11[0x34] >> 1 & 1) == 0)) {
    if (*(int *)(local_38 + 0x38) <= *(int *)(this + 0x1bc)) {
      local_20[0] = local_20[0] & 0xffffffff00000000;
      nodeWasTransformed(this,pNVar11,(int *)local_20);
      if ((int)local_20[0] <= *(int *)(this + 0x1c0)) goto LAB_0026b3a8;
    }
    turnNodeIntoBatchRoot(this,pNVar11);
  }
LAB_0026b3a8:
  if ((((param_3 >> 0xc & 1) != 0) && (*(int *)(local_38 + 0x10) == 1)) &&
     (lVar6 = *(long *)(pNVar11 + 8), lVar6 != 0)) {
    lVar13 = *(long *)(lVar6 + 8);
    *(byte *)(lVar6 + 0x34) = *(byte *)(lVar6 + 0x34) & 0xfe;
    if (lVar13 != 0) {
      cVar1 = FUN_00263044(lVar13);
      if ((cVar1 == '\0') || ((*(byte *)(*(long *)(lVar6 + 8) + 0x20) & 1) == 0)) {
        invalidateBatchAndOverlappingRenderOrders(this,*(Batch **)(lVar6 + 8));
      }
      else {
        *(byte *)(lVar13 + 0x20) = *(byte *)(lVar13 + 0x20) | 2;
      }
    }
  }
  if ((((param_3 >> 0xd & 1) != 0) && (*(int *)(local_38 + 0x10) == 1)) &&
     (lVar6 = *(long *)(pNVar11 + 8), lVar6 != 0)) {
    if (*(long *)(local_38 + 0x80) == 0) {
      uVar3 = *(uint *)(*(long *)(local_38 + 0x78) + 8);
    }
    else {
      uVar3 = *(uint *)(*(long *)(local_38 + 0x80) + 8);
    }
    if ((*(byte *)(lVar6 + 0x34) >> 6 & 1) == (uVar3 & 1)) {
      if (*(long *)(lVar6 + 8) == 0) {
        *(uint *)(this + 0x1a0) = *(uint *)(this + 0x1a0) | 4;
      }
      else {
        iVar4 = FUN_00262f98(*(long *)(lVar6 + 8),lVar6);
        if (iVar4 == 0) {
          invalidateBatchAndOverlappingRenderOrders(this,*(Batch **)(lVar6 + 8));
        }
      }
    }
    else {
      *(uint *)(this + 0x1a0) = *(uint *)(this + 0x1a0) | 0xffff;
      *(byte *)(lVar6 + 0x34) =
           *(byte *)(lVar6 + 0x34) & 0x80 |
           *(byte *)(lVar6 + 0x34) & 0x3f | (byte)((uVar3 & 1) << 6);
    }
  }
  if ((param_3 & 0xc580) != 0) {
    for (lVar6 = *(long *)(pNVar11 + 0x10); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x10)) {
      *(uint *)(lVar6 + 0x30) = *(uint *)(lVar6 + 0x30) | (param_3 & 0xc580) << 0x10;
    }
  }
  if ((param_3 >> 0xb & 1) != 0) {
    lVar6 = *(long *)(pNVar11 + 0x10);
    if (lVar6 != 0) {
      pNVar9 = *(Node **)(pNVar11 + 0x20);
      if (pNVar11 == pNVar9) {
        *(undefined8 *)(lVar6 + 0x18) = 0;
      }
      else {
        if (pNVar11 == *(Node **)(lVar6 + 0x18)) {
          *(Node **)(lVar6 + 0x18) = pNVar9;
        }
        *(undefined8 *)(pNVar9 + 0x28) = *(undefined8 *)(pNVar11 + 0x28);
        *(Node **)(*(long *)(pNVar11 + 0x28) + 0x20) = pNVar9;
      }
      *(undefined8 *)(pNVar11 + 0x10) = 0;
      *(undefined8 *)(pNVar11 + 0x20) = 0;
      *(undefined8 *)(pNVar11 + 0x28) = 0;
    }
    nodeWasRemoved(this,pNVar11);
  }
LAB_0026b2dc:
  QSGRenderer::nodeChanged((QSGRenderer *)this,local_38,param_3);
  return;
}

