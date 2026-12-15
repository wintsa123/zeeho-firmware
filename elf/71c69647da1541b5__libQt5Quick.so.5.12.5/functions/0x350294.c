// 功能：功能未能确认；可见对 QQuickItem::polish 的调用。
// rea decompile_all
// name: QQuickItemView::trackedPositionChanged
// address: 0x350294
// body: available
// range: 0x350294-0x350613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3502e4 to 0x20f350 QQuickItem::polish (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::trackedPositionChanged() */

void __thiscall QQuickItemView::trackedPositionChanged(QQuickItemView *this)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  plVar4 = *(long **)(this + 8);
  plVar3 = (long *)plVar4[0xb5];
  if (plVar3 == (long *)0x0) {
    return;
  }
  if (plVar4[0xb4] == 0) {
    return;
  }
  if ((*(byte *)(plVar4 + 0xe3) >> 4 & 1) != 0) {
    QQuickItem::polish((QQuickItem *)this);
    return;
  }
  if (*(int *)((long)plVar4 + 0x58c) != 1) {
    return;
  }
  dVar5 = (double)(**(code **)(*plVar3 + 0x10))(plVar3);
  dVar6 = (double)(**(code **)(*(long *)plVar4[0xb5] + 0x20))();
  cVar1 = (**(code **)(*plVar4 + 0xd0))(plVar4);
  if (cVar1 == '\0') {
    dVar8 = (double)FUN_0034ff8c(plVar4);
  }
  else {
    dVar7 = (double)FUN_0034ff8c(plVar4);
    dVar8 = (double)FUN_0034ffcc(plVar4);
    dVar8 = -dVar7 - dVar8;
  }
  dVar7 = dVar8;
  if ((*(byte *)((long)plVar4 + 0x719) & 1) != 0) {
    if (((double)plVar4[0xd9] + dVar8) - dVar6 < dVar5) {
      dVar7 = (dVar5 - (double)plVar4[0xd9]) + dVar6;
    }
    if (dVar5 < (double)plVar4[0xd8] + dVar7) {
      dVar7 = dVar5 - (double)plVar4[0xd8];
    }
    if ((int)plVar4[0xd7] != 2) {
      dVar5 = (double)FUN_003500b0(plVar4);
      if (dVar5 < dVar7) {
        dVar7 = dVar5;
      }
      dVar5 = (double)FUN_0035000c(plVar4);
      if (dVar7 < dVar5) {
        dVar7 = dVar5;
      }
    }
    goto LAB_003503b4;
  }
  if ((long *)plVar4[0xb5] != (long *)plVar4[0xb4]) {
    dVar9 = (double)(**(code **)(*(long *)plVar4[0xb4] + 0x28))();
    dVar5 = dVar5 - dVar9;
    dVar9 = (double)(**(code **)(*(long *)plVar4[0xb4] + 0x28))();
    dVar6 = dVar6 + dVar9;
  }
  dVar9 = (double)(**(code **)(*(long *)plVar4[0xb5] + 0x18))();
  dVar10 = (double)(**(code **)(*(long *)plVar4[0xb4] + 0x10))();
  dVar11 = (double)(**(code **)(*(long *)plVar4[0xb4] + 0x18))();
  cVar1 = (**(code **)(*plVar4 + 0x108))(plVar4,*(undefined4 *)((long)plVar4 + 0x59c));
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*plVar4 + 0x110))(plVar4,*(undefined4 *)((long)plVar4 + 0x59c));
    if (cVar1 != '\0') {
      dVar12 = (double)(**(code **)(*plVar4 + 0x100))(plVar4);
      iVar2 = (**(code **)(*plVar4 + 200))(plVar4);
      if (iVar2 == 2) {
        cVar1 = (**(code **)(*plVar4 + 0xd0))();
        if (cVar1 == '\0') {
          dVar13 = (double)plVar4[0x5f];
        }
        else {
          dVar13 = (double)plVar4[0x5e];
        }
      }
      else {
        cVar1 = (**(code **)(*plVar4 + 0xd0))(plVar4);
        if (cVar1 == '\0') {
          dVar13 = (double)plVar4[0x3d];
        }
        else {
          dVar13 = (double)plVar4[0x3c];
        }
      }
      dVar12 = dVar12 + dVar13;
      goto LAB_003504ac;
    }
  }
  else {
    dVar12 = (double)FUN_00350204(plVar4);
LAB_003504ac:
    dVar5 = dVar5 + dVar12;
    dVar9 = dVar9 + dVar12;
    dVar10 = dVar10 + dVar12;
    dVar11 = dVar11 + dVar12;
  }
  dVar12 = (double)FUN_0034ffcc(plVar4);
  if ((dVar12 + dVar8 <= dVar9) && (dVar12 = (double)FUN_0034ffcc(plVar4), dVar12 + dVar8 <= dVar11)
     ) {
    if (dVar11 < dVar9) {
      dVar6 = (double)FUN_0034ffcc(plVar4);
      dVar7 = (double)(**(code **)(*(long *)plVar4[0xb4] + 0x20))();
      dVar9 = (double)FUN_0034ffcc(plVar4);
      if (dVar9 < dVar7) {
        dVar7 = (double)(**(code **)(*(long *)plVar4[0xb4] + 0x10))();
      }
      else {
        dVar7 = dVar11 - dVar6;
      }
    }
    else {
      dVar7 = (double)FUN_0034ffcc(plVar4);
      dVar11 = (double)FUN_0034ffcc(plVar4);
      if (dVar11 < dVar6) {
        dVar7 = dVar5;
        goto LAB_003503b4;
      }
      dVar7 = dVar9 - dVar7;
    }
  }
  if (((dVar5 < dVar7) && (dVar10 < dVar7)) && (dVar7 = dVar10, dVar10 <= dVar5)) {
    dVar7 = dVar5;
  }
LAB_003503b4:
  if (dVar7 != dVar8) {
    *(byte *)(plVar4 + 0x80) = *(byte *)(plVar4 + 0x80) | 0x40;
    (**(code **)(*plVar4 + 0x158))(dVar7,plVar4);
    *(byte *)(plVar4 + 0x80) = *(byte *)(plVar4 + 0x80) & 0xbf;
  }
  return;
}

