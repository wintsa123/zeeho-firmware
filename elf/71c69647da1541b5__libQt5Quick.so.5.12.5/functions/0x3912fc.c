// 功能：功能未能确认；可见对 QQuickItem::updatePolish、QQuickItem::antialiasing 的调用。
// rea decompile_all
// name: FUN_003912fc
// address: 0x3912fc
// body: available
// range: 0x3912fc-0x39166f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003912fc(undefined1 param_1 [16],undefined8 param_2,ulong *param_3,undefined8 *param_4,
                 QQuickItem *param_5)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  FunctionObject *pFVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  long lVar13;
  long *plVar14;
  ExecutionEngine *pEVar15;
  code *pcVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 local_90 [16];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  ExecutionEngine *local_60;
  undefined8 uStack_58;
  ulong *local_50;
  undefined8 *puStack_48;
  undefined1 local_40 [16];
  ulong *local_30;
  undefined8 *puStack_28;
  undefined1 local_20 [16];
  ulong *local_10;
  undefined8 *local_8;
  
  QQuickItem::updatePolish();
  auVar2._8_8_ = local_20._8_8_;
  auVar2._0_8_ = local_20._0_8_;
  auVar18._8_8_ = local_40._8_8_;
  auVar18._0_8_ = local_40._0_8_;
  lVar13 = *(long *)(param_5 + 8);
  plVar14 = *(long **)(lVar13 + 0x140);
  if ((plVar14 != (long *)0x0) &&
     (local_40 = auVar18, local_20 = auVar2, *(int *)(lVar13 + 0x1a8) != 2)) {
    pcVar16 = *(code **)(*plVar14 + 0x70);
    local_60 = (ExecutionEngine *)FUN_003922ec(lVar13 + 0x148);
    local_40 = FUN_00296c98(lVar13 + 0x160);
    local_20 = FUN_00296c98(lVar13 + 0x180);
    bVar1 = *(byte *)(lVar13 + 0xa1);
    uVar6 = QQuickItem::antialiasing(param_5);
    (*pcVar16)(plVar14,&local_60,lVar13 + 0x158,local_40,local_20,bVar1 >> 3 & 1,uVar6);
  }
  if (0 < *(int *)(*(long *)(lVar13 + 0x1c8) + 4)) {
    cVar5 = QQuickItem::isVisible(param_5);
    if (cVar5 != '\0') {
      FUN_00392828(&local_80,lVar13 + 0x1c8);
      local_40._0_8_ = &QMapDataBase::shared_null;
      local_20._0_8_ = *(undefined8 *)(lVar13 + 0x1c8);
      *(undefined8 **)(lVar13 + 0x1c8) = &QMapDataBase::shared_null;
      FUN_00392688(local_20);
      FUN_00392688(local_40);
      lVar7 = QtQml::qmlEngine((QObject *)param_5);
      pEVar15 = *(ExecutionEngine **)(lVar7 + 0x10);
      local_40._8_8_ = *(undefined8 *)(pEVar15 + 8);
      plVar14 = *(long **)(pEVar15 + 8);
      *(long **)(pEVar15 + 8) = plVar14 + 1;
      *plVar14 = 0;
      local_40._0_8_ = pEVar15;
      FUN_00392320(local_20,local_40,1,0,0);
      puVar4 = local_8;
      uVar8 = QV4::QObjectWrapper::wrap(pEVar15,(QObject *)param_5);
      *puVar4 = uVar8;
      lVar7 = (long)local_80 + 8;
      if (*(long *)((long)local_80 + 0x10) == 0) {
        lVar10 = lVar7;
      }
      else {
        lVar10 = *(long *)((long)local_80 + 0x20);
      }
      while (lVar7 != lVar10) {
        if (*(undefined8 **)(lVar10 + 0x20) == (undefined8 *)0x0) {
          local_60 = (ExecutionEngine *)0x0;
        }
        else {
          local_60 = (ExecutionEngine *)**(undefined8 **)(lVar10 + 0x20);
        }
        pFVar9 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_60);
        if (pFVar9 == (FunctionObject *)0x0) {
          lVar10 = 0;
        }
        else {
          lVar10 = *(long *)pFVar9;
        }
        *plVar14 = lVar10;
        lVar10 = QDateTime::currentMSecsSinceEpoch();
        uVar11 = lVar10 / 1000;
        if ((uint)uVar11 < 0x7fffffff) {
          uVar11 = uVar11 & 0xffffffff | 0x3800000000000;
        }
        else {
          dVar17 = (double)(uVar11 & 0xffffffff);
          if (NAN(dVar17)) {
            dVar17 = NAN;
          }
          uVar11 = (ulong)dVar17 ^ 0xfffc000000000000;
        }
        *local_10 = uVar11;
        pcVar16 = (code *)((long *)*plVar14)[5];
        if (pcVar16 == (code *)0x0) {
          local_60 = (ExecutionEngine *)const::{lambda()#1}::operator()()::qstring_literal;
          QV4::ExecutionEngine::throwTypeError(*(QString **)(*(long *)*plVar14 + 8));
          FUN_0021a56c((Value *)&local_60);
        }
        else {
          (*pcVar16)(plVar14,local_8,local_10,local_20._8_8_ & 0xffffffff);
        }
        lVar10 = QMapNodeBase::nextNode();
      }
      *(undefined8 *)(local_40._0_8_ + 8) = local_40._8_8_;
      FUN_00392688(&local_80);
      goto LAB_00391618;
    }
  }
  auVar3._8_8_ = local_90._8_8_;
  auVar3._0_8_ = local_90._0_8_;
  if ((0.0 < *(double *)(lVar13 + 400)) && (local_90 = auVar3, 0.0 < *(double *)(lVar13 + 0x198))) {
    if ((*(byte *)(lVar13 + 0x1a0) & 6) == 6) {
      auVar18 = QRectF::toAlignedRect();
      local_80 = (double)auVar18._0_4_;
      local_78 = (double)auVar18._4_4_;
      local_70 = (double)((auVar18._8_4_ - auVar18._0_4_) + 1);
      local_68 = (double)((auVar18._12_4_ - auVar18._4_4_) + 1);
      local_60 = (ExecutionEngine *)
                 QRectF::operator&((QRectF *)(lVar13 + 0x160),(QRectF *)&local_80);
      uStack_58 = param_2;
      local_50 = param_3;
      puStack_48 = param_4;
      local_40._0_8_ = local_60;
      local_40._8_8_ = param_2;
      local_30 = param_3;
      puStack_28 = param_4;
      local_20._0_8_ = local_60;
      local_20._8_8_ = param_2;
      local_10 = param_3;
      local_8 = param_4;
      local_90 = FUN_00390230(&local_60,lVar13 + 0x158);
      auVar19._8_8_ = local_20._8_8_;
      auVar19._0_8_ = local_20._0_8_;
      puVar12 = local_90;
    }
    else {
      auVar19 = FUN_00296c98();
      puVar12 = local_20;
    }
    local_20 = auVar19;
    FUN_0038f17c(param_5,puVar12);
    *(undefined8 *)(lVar13 + 0x180) = 0;
    *(undefined8 *)(lVar13 + 0x188) = 0;
    *(undefined8 *)(lVar13 + 400) = 0;
    *(undefined8 *)(lVar13 + 0x198) = 0;
  }
LAB_00391618:
  if (*(long **)(lVar13 + 0x140) != (long *)0x0) {
    if (*(int *)(lVar13 + 0x1a8) == 2) {
      QQuickItem::update(param_5);
    }
    else {
      (**(code **)(**(long **)(lVar13 + 0x140) + 0x78))();
    }
  }
  return;
}

