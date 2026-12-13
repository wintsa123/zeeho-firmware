// 功能：QQuickRectangle：更新 PaintNode。
// rea decompile_all
// name: QQuickRectangle::updatePaintNode
// address: 0x2c2818
// body: available
// range: 0x2c2818-0x2c2cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickRectangle::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

UpdatePaintNodeData *
QQuickRectangle::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  code *pcVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double in_d1;
  double dVar16;
  double dVar17;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined2 local_84;
  undefined8 *local_80;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar9 = *(long *)(param_1 + 8);
  dVar12 = (double)QQuickItem::width((QQuickItem *)param_1);
  if ((0.0 < dVar12) && (dVar12 = (double)QQuickItem::height((QQuickItem *)param_1), 0.0 < dVar12))
  {
    iVar5 = QColor::alpha();
    if (iVar5 != 0) {
LAB_002c28d8:
      if (param_2 == (UpdatePaintNodeData *)0x0) {
        lVar7 = *(long *)(*(long *)(*(long *)(lVar9 + 0xc0) + 8) + 0x200);
        lVar8 = *(long *)(lVar7 + 0x10);
        if ((lVar8 == 0) || (*(int *)(lVar8 + 4) == 0)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1000,0x2c2cf4);
          (*pcVar11)();
        }
        param_2 = (UpdatePaintNodeData *)(**(code **)(**(long **)(lVar7 + 0x18) + 0x78))();
      }
      pcVar11 = *(code **)(*(long *)param_2 + 0x28);
      uVar13 = QQuickItem::width((QQuickItem *)param_1);
      uStack_28 = QQuickItem::height((QQuickItem *)param_1);
      local_40 = (undefined8 *)0x0;
      uStack_38 = 0;
      local_30 = uVar13;
      (*pcVar11)(param_2,(QVariant *)&local_40);
      (**(code **)(*(long *)param_2 + 0x30))(param_2,lVar9 + 0x140);
      if ((*(QQuickPen **)(lVar9 + 0x158) == (QQuickPen *)0x0) ||
         (cVar4 = QQuickPen::isValid(*(QQuickPen **)(lVar9 + 0x158)), cVar4 == '\0')) {
        (**(code **)(*(long *)param_2 + 0x40))(0,param_2);
      }
      else {
        pcVar11 = *(code **)(*(long *)param_2 + 0x38);
        QQuickPen::color();
        (*pcVar11)(param_2,(QVariant *)&local_40);
        pcVar11 = *(code **)(*(long *)param_2 + 0x40);
        QQuickPen::width(*(QQuickPen **)(lVar9 + 0x158));
        (*pcVar11)(param_2);
        pcVar11 = *(code **)(*(long *)param_2 + 0x68);
        uVar6 = QQuickPen::pixelAligned(*(QQuickPen **)(lVar9 + 0x158));
        (*pcVar11)(param_2,uVar6);
      }
      (**(code **)(*(long *)param_2 + 0x58))(*(undefined8 *)(lVar9 + 0x160),param_2);
      pcVar11 = *(code **)(*(long *)param_2 + 0x60);
      uVar6 = QQuickItem::antialiasing((QQuickItem *)param_1);
      (*pcVar11)(param_2,uVar6);
      local_a8 = &QArrayData::shared_null;
      cVar4 = QJSValue::isQObject();
      if (cVar4 == '\0') {
        cVar4 = QJSValue::isNumber();
        if ((cVar4 == '\0') && (cVar4 = QJSValue::isString(), cVar4 == '\0')) {
          bVar3 = true;
        }
        else {
          QJSValue::toVariant();
          uVar6 = FUN_002c3658((QVariant *)&local_40);
          QGradient::QGradient((QGradient *)&local_80,uVar6);
          QVariant::~QVariant((QVariant *)&local_40);
          if ((int)local_80 == 0) {
            local_40 = (undefined8 *)((ulong)local_80 & 0xffffffff00000000);
            FUN_0027cf70(&uStack_38,auStack_78);
            local_30 = local_70;
            uStack_28 = uStack_68;
            local_20 = local_60;
            uStack_18 = uStack_58;
            local_10 = local_50;
            local_8 = local_48;
            dVar14 = (double)QLinearGradient::start();
            dVar12 = in_d1;
            dVar15 = (double)QLinearGradient::finalStop();
            dVar17 = in_d1 - dVar12;
            if (dVar17 < 0.0) {
              dVar17 = -dVar17;
            }
            dVar16 = dVar14 - dVar15;
            if (dVar16 < 0.0) {
              dVar16 = -dVar16;
            }
            bVar3 = dVar16 <= dVar17;
            QGradient::stops();
            puVar1 = local_a0;
            local_a0 = &QArrayData::shared_null;
            local_98 = local_a8;
            local_a8 = puVar1;
            FUN_0029b79c(&local_98);
            FUN_0029b79c(&local_a0);
            if (dVar17 < dVar16) {
              bVar2 = dVar15 < dVar14;
            }
            else {
              bVar2 = false;
              if (!NAN(dVar12) && !NAN(in_d1)) {
                bVar2 = dVar12 < in_d1;
              }
            }
            if (bVar2) {
              local_a0 = &QArrayData::shared_null;
              FUN_002c3398(&local_a8);
              pdVar10 = (double *)
                        ((long)local_a8 + local_a8[2] + (long)*(int *)((long)local_a8 + 4) * 0x18);
              while( true ) {
                FUN_002c3398(&local_a8);
                if (pdVar10 == (double *)((long)local_a8 + local_a8[2])) break;
                local_90 = *(undefined4 *)(pdVar10 + -2);
                local_98 = (undefined8 *)(1.0 - pdVar10[-3]);
                local_8c = *(undefined8 *)((long)pdVar10 + -0xc);
                local_84 = *(undefined2 *)((long)pdVar10 + -4);
                FUN_0029bc4c(&local_a0,&local_98);
                pdVar10 = pdVar10 + -3;
              }
              if (local_a8 != local_a0) {
                FUN_0027cf70(&local_98,&local_a0);
                puVar1 = local_a8;
                local_a8 = local_98;
                local_98 = puVar1;
                FUN_0029b79c(&local_98);
              }
              FUN_0029b79c(&local_a0);
            }
            FUN_0029b79c(&uStack_38);
          }
          else {
            bVar3 = true;
          }
          FUN_0029b79c(auStack_78);
        }
      }
      else {
        QJSValue::toQObject();
        lVar9 = QMetaObject::cast((QObject *)&QQuickGradient::staticMetaObject);
        QQuickGradient::gradientStops();
        local_40 = local_a8;
        local_a8 = local_80;
        local_80 = &QArrayData::shared_null;
        FUN_0029b79c((QVariant *)&local_40);
        FUN_0029b79c(&local_80);
        bVar3 = *(int *)(lVar9 + 0x18) == 2;
      }
      (**(code **)(*(long *)param_2 + 0x48))(param_2,&local_a8);
      (**(code **)(*(long *)param_2 + 0x50))(param_2,bVar3);
      (**(code **)(*(long *)param_2 + 0x70))(param_2);
      FUN_0029b79c(&local_a8);
      return param_2;
    }
    if ((*(QQuickPen **)(lVar9 + 0x158) != (QQuickPen *)0x0) &&
       (dVar12 = (double)QQuickPen::width(*(QQuickPen **)(lVar9 + 0x158)), dVar12 != 0.0)) {
      QQuickPen::color();
      iVar5 = QColor::alpha();
      if (iVar5 != 0) goto LAB_002c28d8;
    }
  }
  if (param_2 != (UpdatePaintNodeData *)0x0) {
    (**(code **)(*(long *)param_2 + 8))(param_2);
  }
  return (UpdatePaintNodeData *)0x0;
}

