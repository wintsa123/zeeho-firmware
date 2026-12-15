// 功能：功能未能确认；可见对 QQuickItem::implicitWidth、QQuickItem::implicitHeight 的调用。
// rea decompile_all
// name: FUN_0011c964
// address: 0x11c964
// body: available
// range: 0x11c964-0x11cdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c964(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5)

{
  int iVar1;
  undefined1 uVar2;
  long lVar3;
  QPointF *pQVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double dStack_28;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  if (-1 < *(char *)(param_5 + 0xa0)) {
    return;
  }
  iVar1 = *(int *)(param_5 + 0x14c);
  dVar8 = (*(double *)(param_5 + 0x100) - *(double *)(param_5 + 0x168)) -
          *(double *)(param_5 + 0x170);
  dVar7 = (*(double *)(param_5 + 0x108) - *(double *)(param_5 + 0x160)) -
          *(double *)(param_5 + 0x178);
  if (iVar1 == 1) {
    if (*(long *)(param_5 + 0x1b8) == 0) goto LAB_0011cb98;
    uVar2 = *(undefined1 *)(param_5 + 0x148);
    local_50 = (double)QQuickItem::implicitWidth();
    if (dVar8 <= local_50) {
      local_50 = dVar8;
    }
    local_48 = (double)QQuickItem::implicitHeight();
    local_38 = *(double *)(param_5 + 0x168);
    if (dVar7 <= local_48) {
      local_48 = dVar7;
    }
    local_18 = *(double *)(param_5 + 0x160);
    local_20 = local_38;
    local_10 = dVar8;
    dStack_8 = dVar7;
    local_40 = (double)FUN_0011c5c8(uVar2,*(undefined4 *)(param_5 + 0x150),&local_50,&local_20);
    local_30 = param_3;
    dStack_28 = param_4;
    local_20 = param_3;
    local_18 = param_4;
    QQuickItem::setSize(*(QSizeF **)(param_5 + 0x1b8));
    local_20 = local_40;
    local_18 = local_38;
LAB_0011cc54:
    pQVar4 = *(QPointF **)(param_5 + 0x1b8);
  }
  else {
    lVar3 = *(long *)(param_5 + 0x1b0);
    if (iVar1 != 0) {
      if (iVar1 == 3) {
        local_70 = -1.0;
        local_68 = -1.0;
        local_60 = -1.0;
        local_58 = -1.0;
        if (lVar3 != 0) {
          local_70 = (double)QQuickItem::implicitWidth();
          if (dVar8 <= local_70) {
            local_70 = dVar8;
          }
          local_68 = (double)QQuickItem::implicitHeight();
          if (dVar7 <= local_68) {
            local_68 = dVar7;
          }
        }
        if (*(long *)(param_5 + 0x1b8) == 0) {
          dVar9 = 0.0;
        }
        else {
          if ((local_70 <= 0.0) || (local_68 <= 0.0)) {
            dVar9 = 0.0;
          }
          else {
            dVar9 = *(double *)(param_5 + 0x158);
          }
          local_60 = (double)QQuickItem::implicitWidth();
          if (dVar8 <= local_60) {
            local_60 = dVar8;
          }
          local_58 = (double)QQuickItem::implicitHeight();
          dVar6 = (dVar7 - local_68) - dVar9;
          if (dVar6 <= local_58) {
            local_58 = dVar6;
          }
        }
        local_50 = local_60;
        if (local_60 <= local_70) {
          local_50 = local_70;
        }
        local_48 = dVar9 + local_68 + local_58;
        dVar9 = *(double *)(param_5 + 0x168);
        local_18 = *(double *)(param_5 + 0x160);
        local_20 = dVar9;
        local_10 = dVar8;
        dStack_8 = dVar7;
        local_40 = (double)FUN_0011c5c8(*(undefined1 *)(param_5 + 0x148),
                                        *(undefined4 *)(param_5 + 0x150),&local_50,&local_20);
        local_38 = dVar9;
        local_30 = param_3;
        dStack_28 = param_4;
        if (*(long *)(param_5 + 0x1b0) != 0) {
          local_20 = (double)FUN_0011c5c8(*(undefined1 *)(param_5 + 0x148),0x24,&local_70,&local_40)
          ;
          local_50 = param_3;
          local_48 = param_4;
          local_18 = dVar9;
          local_10 = param_3;
          dStack_8 = param_4;
          QQuickItem::setSize(*(QSizeF **)(param_5 + 0x1b0));
          local_50 = local_20;
          local_48 = local_18;
          QQuickItem::setPosition(*(QPointF **)(param_5 + 0x1b0));
        }
        if (*(long *)(param_5 + 0x1b8) == 0) goto LAB_0011cb98;
        uVar5 = 0x44;
      }
      else {
        local_70 = 0.0;
        local_68 = 0.0;
        local_60 = 0.0;
        local_58 = 0.0;
        if (lVar3 != 0) {
          local_70 = (double)QQuickItem::implicitWidth();
          if (dVar8 <= local_70) {
            local_70 = dVar8;
          }
          local_68 = (double)QQuickItem::implicitHeight();
          if (dVar7 <= local_68) {
            local_68 = dVar7;
          }
        }
        if (*(long *)(param_5 + 0x1b8) == 0) {
          dVar9 = 0.0;
        }
        else {
          if ((local_70 <= 0.0) || (local_68 <= 0.0)) {
            dVar9 = 0.0;
          }
          else {
            dVar9 = *(double *)(param_5 + 0x158);
          }
          local_60 = (double)QQuickItem::implicitWidth();
          dVar6 = (dVar8 - local_70) - dVar9;
          if (dVar6 <= local_60) {
            local_60 = dVar6;
          }
          local_58 = (double)QQuickItem::implicitHeight();
          if (dVar7 <= local_58) {
            local_58 = dVar7;
          }
        }
        local_50 = dVar9 + local_70 + local_60;
        local_48 = local_58;
        if (local_58 <= local_68) {
          local_48 = local_68;
        }
        dVar9 = *(double *)(param_5 + 0x168);
        local_18 = *(double *)(param_5 + 0x160);
        local_20 = dVar9;
        local_10 = dVar8;
        dStack_8 = dVar7;
        local_40 = (double)FUN_0011c5c8(*(undefined1 *)(param_5 + 0x148),
                                        *(undefined4 *)(param_5 + 0x150),&local_50,&local_20);
        local_38 = dVar9;
        local_30 = param_3;
        dStack_28 = param_4;
        if (*(long *)(param_5 + 0x1b0) != 0) {
          local_20 = (double)FUN_0011c5c8(*(undefined1 *)(param_5 + 0x148),0x81,&local_70,&local_40)
          ;
          local_50 = param_3;
          local_48 = param_4;
          local_18 = dVar9;
          local_10 = param_3;
          dStack_8 = param_4;
          QQuickItem::setSize(*(QSizeF **)(param_5 + 0x1b0));
          local_50 = local_20;
          local_48 = local_18;
          QQuickItem::setPosition(*(QPointF **)(param_5 + 0x1b0));
        }
        if (*(long *)(param_5 + 0x1b8) == 0) goto LAB_0011cb98;
        uVar5 = 0x82;
      }
      local_20 = (double)FUN_0011c5c8(*(undefined1 *)(param_5 + 0x148),uVar5,&local_60,&local_40);
      local_50 = param_3;
      local_48 = param_4;
      local_18 = dVar9;
      local_10 = param_3;
      dStack_8 = param_4;
      QQuickItem::setSize(*(QSizeF **)(param_5 + 0x1b8));
      local_50 = local_20;
      local_48 = local_18;
      goto LAB_0011cc54;
    }
    if (lVar3 == 0) goto LAB_0011cb98;
    uVar2 = *(undefined1 *)(param_5 + 0x148);
    local_50 = (double)QQuickItem::implicitWidth();
    if (dVar8 <= local_50) {
      local_50 = dVar8;
    }
    local_48 = (double)QQuickItem::implicitHeight();
    local_38 = *(double *)(param_5 + 0x168);
    if (dVar7 <= local_48) {
      local_48 = dVar7;
    }
    local_18 = *(double *)(param_5 + 0x160);
    local_20 = local_38;
    local_10 = dVar8;
    dStack_8 = dVar7;
    local_40 = (double)FUN_0011c5c8(uVar2,*(undefined4 *)(param_5 + 0x150),&local_50,&local_20);
    local_30 = param_3;
    dStack_28 = param_4;
    local_20 = param_3;
    local_18 = param_4;
    QQuickItem::setSize(*(QSizeF **)(param_5 + 0x1b0));
    pQVar4 = *(QPointF **)(param_5 + 0x1b0);
    local_20 = local_40;
    local_18 = local_38;
  }
  QQuickItem::setPosition(pQVar4);
LAB_0011cb98:
  if (*(long *)(param_5 + 0x1b8) == 0) {
    dVar7 = 0.0;
  }
  else {
    dVar7 = (double)QQuickItem::y();
    dVar8 = (double)QQuickItem::baselineOffset();
    dVar7 = dVar7 + dVar8;
  }
  QQuickItem::setBaselineOffset(dVar7);
  return;
}

