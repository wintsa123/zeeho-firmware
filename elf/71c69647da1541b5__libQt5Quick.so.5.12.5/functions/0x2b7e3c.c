// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、mapFromItem 的调用。
// rea decompile_all
// name: QQuickItem::mapFromItem
// address: 0x2b7e3c
// body: available
// range: 0x2b7e3c-0x2b81cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::mapFromItem(QQmlV4Function*) const */

void QQuickItem::mapFromItem(QQmlV4Function *param_1)

{
  char cVar1;
  int iVar2;
  QObjectWrapper *pQVar3;
  long *plVar4;
  QPointF *pQVar5;
  QVariant *this;
  Object *pOVar6;
  long *in_x1;
  QVariant *pQVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 in_d1;
  Value *local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  QVariant *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20 [4];
  
  pQVar7 = (QVariant *)in_x1[2];
  iVar2 = (int)*(undefined8 *)(*in_x1 + 0x28);
  if ((iVar2 != 3) && (iVar2 != 5)) {
    QV4::ExecutionEngine::throwTypeError();
    return;
  }
  uStack_68 = *(undefined8 *)(pQVar7 + 8);
  if (iVar2 < 1) {
    local_20[0] = 0;
  }
  else {
    local_20[0] = *(undefined8 *)(*in_x1 + 0x30);
  }
  local_70 = pQVar7;
  FUN_0024cd58(&local_98,&local_70,(QVariant *)local_20);
  if (*(int *)(local_98 + 4) == 0x28000) {
LAB_002b7f3c:
    pQVar5 = (QPointF *)0x0;
LAB_002b7f40:
    if ((int)*(undefined8 *)(*in_x1 + 0x28) < 2) {
      local_20[0] = 0;
    }
    else {
      local_20[0] = *(undefined8 *)(*in_x1 + 0x38);
    }
    FUN_0024cd58(&local_90,&local_70,(QVariant *)local_20);
    if ((int)*(undefined8 *)(*in_x1 + 0x28) < 3) {
      local_20[0] = 0;
    }
    else {
      local_20[0] = *(undefined8 *)(*in_x1 + 0x40);
    }
    FUN_0024cd58(&local_88,&local_70,(QVariant *)local_20);
    if ((6 < *local_90 >> 0x2f) && (6 < *local_88 >> 0x2f)) {
      uVar10 = FUN_0024cd04();
      uVar11 = FUN_0024cd04(local_88);
      local_60 = 0;
      local_58 = 0x80000000;
      if ((int)*(undefined8 *)(*in_x1 + 0x28) < 4) {
        local_50 = uVar10;
        uStack_48 = uVar11;
        local_40 = mapFromItem((QQuickItem *)param_1,pQVar5);
        uStack_38 = in_d1;
        QVariant::QVariant((QVariant *)local_20,(QPointF *)&local_40);
        std::swap<QVariant::Private>((Private *)&local_60,(Private *)local_20);
        this = (QVariant *)local_20;
LAB_002b8164:
        QVariant::~QVariant(this);
        local_20[0] = QV4::ExecutionEngine::fromVariant(pQVar7);
        puVar8 = *(undefined8 **)(local_70 + 8);
        *(undefined8 **)(local_70 + 8) = puVar8 + 1;
        pOVar6 = QV4::Value::as<QV4::Object>((Value *)local_20);
        if (pOVar6 == (Object *)0x0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined8 *)pOVar6;
        }
        *puVar8 = uVar10;
        *(undefined8 *)in_x1[1] = uVar10;
      }
      else {
        local_20[0] = *(undefined8 *)(*in_x1 + 0x48);
        FUN_0024cd58(&local_80,&local_70,(QVariant *)local_20);
        if ((int)*(undefined8 *)(*in_x1 + 0x28) < 5) {
          local_20[0] = 0;
        }
        else {
          local_20[0] = *(undefined8 *)(*in_x1 + 0x50);
        }
        FUN_0024cd58(&local_78,&local_70,(QVariant *)local_20);
        if ((6 < *local_80 >> 0x2f) && (6 < *local_78 >> 0x2f)) {
          uVar12 = FUN_0024cd04();
          uStack_28 = FUN_0024cd04(local_78);
          this = (QVariant *)&local_50;
          local_40 = uVar10;
          uStack_38 = uVar11;
          local_30 = uVar12;
          local_20[0] = mapRectFromItem((QQuickItem *)param_1,(QRectF *)pQVar5);
          QVariant::QVariant(this,(QRectF *)local_20);
          std::swap<QVariant::Private>((Private *)&local_60,(Private *)this);
          goto LAB_002b8164;
        }
        QV4::ExecutionEngine::throwTypeError();
      }
      QVariant::~QVariant((QVariant *)&local_60);
      goto LAB_002b8090;
    }
  }
  else {
    pQVar3 = QV4::Value::as<QV4::QObjectWrapper>(local_98);
    plVar4 = *(long **)(local_70 + 8);
    *(long **)(local_70 + 8) = plVar4 + 1;
    if (pQVar3 == (QObjectWrapper *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = *(long *)pQVar3;
    }
    *plVar4 = lVar9;
    cVar1 = FUN_0024cc90();
    if (cVar1 != '\0') {
      FUN_002be31c(lVar9 + 0x18);
      pQVar5 = (QPointF *)FUN_002be45c();
      if (pQVar5 == (QPointF *)0x0) goto LAB_002b7f2c;
      goto LAB_002b7f40;
    }
LAB_002b7f2c:
    if (*(int *)(local_98 + 4) == 0x28000) goto LAB_002b7f3c;
    QtQml::qmlWarning((QObject *)param_1);
    FUN_00229d88((QVariant *)local_20,"mapFromItem() given argument \"");
    QV4::Value::toQStringNoThrow();
    uVar10 = FUN_00229ea8((QVariant *)local_20,&local_40);
    FUN_00229d88(uVar10,"\" which is neither null nor an Item");
    FUN_0021a56c(&local_40);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_20);
  }
  QV4::ExecutionEngine::throwTypeError();
LAB_002b8090:
  *(undefined8 *)(local_70 + 8) = uStack_68;
  return;
}

