// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QQuickItem::childItems 的调用。
// rea decompile_all
// name: QQuickBasePositioner::prePositioning
// address: 0x372504
// body: available
// range: 0x372504-0x37290f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickBasePositioner::prePositioning() */

void __thiscall QQuickBasePositioner::prePositioning(QQuickBasePositioner *this)

{
  QQuickBasePositioner *pQVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QQuickBasePositioner *pQVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  QQuickItem *this_00;
  PositionedItem *pPVar10;
  int iVar11;
  double dVar12;
  long local_60;
  undefined4 local_58;
  undefined4 local_54;
  long local_50;
  double local_48;
  double local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  double local_20;
  
  lVar8 = *(long *)(this + 8);
  cVar3 = QQuickItem::isComponentComplete((QQuickItem *)this);
  if ((cVar3 != '\0') && ((*(byte *)(lVar8 + 0x168) >> 1 & 1) == 0)) {
    pQVar1 = this + 0x20;
    *(byte *)(lVar8 + 0x168) = *(byte *)(lVar8 + 0x168) & 0xfe | 2;
    QQuickItem::childItems();
    local_58 = *(undefined4 *)(this + 0x20);
    local_54 = *(undefined4 *)(this + 0x24);
    local_50 = *(long *)(this + 0x28);
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    for (lVar9 = 0; (int)lVar9 < *(int *)(this + 0x30); lVar9 = lVar9 + 1) {
      FUN_00375190(&local_58,*(long *)(this + 0x38) + lVar9 * 0x38);
    }
    iVar11 = -1;
    *(undefined4 *)(this + 0x30) = 0;
    for (lVar9 = 0; (int)lVar9 < *(int *)(local_60 + 0xc) - *(int *)(local_60 + 8);
        lVar9 = lVar9 + 1) {
      this_00 = *(QQuickItem **)(local_60 + (lVar9 + *(int *)(local_60 + 8)) * 8 + 0x10);
      cVar3 = QQuickItemPrivate::isTransparentForPositioner(*(QQuickItemPrivate **)(this_00 + 8));
      if (cVar3 == '\0') {
        lVar5 = *(long *)(this_00 + 8);
        PositionedItem::PositionedItem((PositionedItem *)&local_38,this_00);
        iVar4 = FUN_00374f94(&local_58,(PositionedItem *)&local_38);
        if (iVar4 < 0) {
          FUN_0037143c(lVar8,this_00);
          local_28._0_5_ = CONCAT14(1,(int)local_28);
          if ((((*(byte *)(lVar5 + 0xa2) >> 2 & 1) == 0) ||
              (dVar12 = (double)QQuickItem::width(this_00), dVar12 == 0.0)) ||
             (dVar12 = (double)QQuickItem::height(this_00), dVar12 == 0.0)) {
            uVar7 = local_28;
            local_28 = (double)CONCAT44(local_28._4_4_,0xffffffff);
            uVar2 = local_28;
            local_28._6_2_ = SUB82(uVar7,6);
            local_28._0_5_ = (uint5)uVar2;
            local_28._0_6_ = (uint6)(uint5)local_28;
            pPVar10 = (PositionedItem *)&local_38;
            goto LAB_00372650;
          }
          local_28 = (double)CONCAT44(local_28._4_4_,*(undefined4 *)(this + 0x20));
          FUN_00375190(pQVar1,(PositionedItem *)&local_38);
          if (*(QQuickItemViewTransitioner **)(lVar8 + 0x160) != (QQuickItemViewTransitioner *)0x0)
          {
            if (iVar11 < 0) {
              iVar11 = (int)local_28;
            }
            pPVar10 = (PositionedItem *)
                      (*(long *)(this + 0x28) + (long)(*(int *)(this + 0x20) + -1) * 0x38);
            cVar3 = QQuickItemViewTransitioner::canTransition
                              (*(QQuickItemViewTransitioner **)(lVar8 + 0x160),1,1);
            if (cVar3 == '\0') {
              lVar5 = *(long *)(lVar8 + 0x160);
              if (*(char *)(lVar5 + 0x148) != '\0') goto LAB_003726d8;
              uVar7 = 2;
            }
            else {
              lVar5 = *(long *)(lVar8 + 0x160);
              uVar7 = 1;
            }
LAB_003726d4:
            PositionedItem::transitionNextReposition(pPVar10,lVar5,uVar7,1);
          }
        }
        else {
          pPVar10 = (PositionedItem *)(local_50 + (long)iVar4 * 0x38);
          if ((((*(byte *)(lVar5 + 0xa2) >> 2 & 1) == 0) ||
              (dVar12 = (double)QQuickItem::width(this_00), dVar12 == 0.0)) ||
             (dVar12 = (double)QQuickItem::height(this_00), dVar12 == 0.0)) {
            pPVar10[0x15] = (PositionedItem)0x0;
            *(undefined4 *)(pPVar10 + 0x10) = 0xffffffff;
LAB_00372650:
            pQVar6 = this + 0x30;
          }
          else {
            if (pPVar10[0x15] == (PositionedItem)0x0) {
              *(undefined4 *)(pPVar10 + 0x10) = *(undefined4 *)(this + 0x20);
              pPVar10[0x14] = (PositionedItem)0x1;
              pPVar10[0x15] = (PositionedItem)0x1;
              FUN_00375190(pQVar1,pPVar10);
              lVar5 = *(long *)(lVar8 + 0x160);
              if (lVar5 != 0) {
                if (iVar11 < 0) {
                  iVar11 = *(int *)(pPVar10 + 0x10);
                }
                uVar7 = 2;
                pPVar10 = (PositionedItem *)
                          (*(long *)(this + 0x28) + (long)(*(int *)(this + 0x20) + -1) * 0x38);
                goto LAB_003726d4;
              }
              goto LAB_003726d8;
            }
            *(undefined4 *)(pPVar10 + 0x10) = *(undefined4 *)(this + 0x20);
            pPVar10[0x14] = (PositionedItem)0x0;
            pQVar6 = pQVar1;
          }
          FUN_00375190(pQVar6,pPVar10);
        }
LAB_003726d8:
        PositionedItem::~PositionedItem((PositionedItem *)&local_38);
      }
    }
    if (*(long *)(lVar8 + 0x160) != 0) {
      for (lVar9 = 0; (int)lVar9 < *(int *)(this + 0x20); lVar9 = lVar9 + 1) {
        pPVar10 = (PositionedItem *)(*(long *)(this + 0x28) + lVar9 * 0x38);
        if (pPVar10[0x14] == (PositionedItem)0x0) {
          if (iVar11 < 0) {
            uVar7 = 3;
          }
          else {
            uVar7 = 2;
          }
          PositionedItem::transitionNextReposition(pPVar10,*(undefined8 *)(lVar8 + 0x160),uVar7,0);
        }
      }
    }
    local_48 = 0.0;
    local_40 = 0.0;
    (**(code **)(*(long *)this + 0x170))(this);
    if ((*(byte *)(lVar8 + 0x168) >> 2 & 1) == 0) {
      (**(code **)(*(long *)this + 0x168))(this,&local_48);
      updateAttachedProperties(this,(QQuickPositionerAttached *)0x0,(QQuickItem *)0x0);
    }
    if (*(long *)(lVar8 + 0x160) != 0) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = local_48;
      local_20 = local_40;
      for (lVar9 = 0; (int)lVar9 < *(int *)(this + 0x20); lVar9 = lVar9 + 1) {
        PositionedItem::prepareTransition
                  ((QQuickItemViewTransitioner *)(*(long *)(this + 0x28) + lVar9 * 0x38),
                   *(QRectF **)(lVar8 + 0x160));
      }
      for (lVar9 = 0; (int)lVar9 < *(int *)(this + 0x20); lVar9 = lVar9 + 1) {
        PositionedItem::startTransition
                  ((PositionedItem *)(*(long *)(this + 0x28) + lVar9 * 0x38),
                   *(QQuickItemViewTransitioner **)(lVar8 + 0x160));
      }
      QQuickItemViewTransitioner::resetTargetLists(*(QQuickItemViewTransitioner **)(lVar8 + 0x160));
    }
    *(byte *)(lVar8 + 0x168) = *(byte *)(lVar8 + 0x168) & 0xfd;
    QQuickItem::setImplicitSize((QQuickItem *)this,local_48,local_40);
    positioningComplete(this);
    FUN_00375040(&local_58);
    FUN_002be904(&local_60);
  }
  return;
}

