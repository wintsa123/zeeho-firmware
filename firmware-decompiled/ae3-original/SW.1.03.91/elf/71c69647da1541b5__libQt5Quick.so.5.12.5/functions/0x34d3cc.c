// 功能：功能未能确认；可见对 QQuickFlickable::viewportMoved、QQuickFlickable::yflick 的调用。
// rea decompile_all
// name: FUN_0034d3cc
// address: 0x34d3cc
// body: available
// range: 0x34d3cc-0x34d7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034d3cc(QQuickFlickable *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  QQuickItemPrivate *pQVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  
  plVar7 = *(long **)(param_1 + 8);
  QQuickFlickable::viewportMoved();
  if (((int)plVar7[0xae] != 0) && ((*(byte *)(plVar7 + 0xe3) >> 5 & 1) == 0)) {
    *(byte *)(plVar7 + 0xe3) = *(byte *)(plVar7 + 0xe3) | 0x20;
    cVar2 = QQuickFlickable::yflick(param_1);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*plVar7 + 0xd0))(plVar7);
      dVar10 = (double)plVar7[0x47];
    }
    else {
      cVar2 = (**(code **)(*plVar7 + 0xd0))();
      dVar10 = (double)plVar7[0x69];
    }
    if (cVar2 == '\0') {
      bVar1 = 0.0 <= dVar10;
    }
    else {
      bVar1 = dVar10 < 0.0;
    }
    *(uint *)(plVar7 + 0xaf) = bVar1 + 1;
    cVar2 = FUN_0034f610(plVar7 + 0xb8);
    if (((cVar2 == '\0') && (cVar2 = FUN_0034f610(plVar7 + 0xbf), cVar2 == '\0')) &&
       ((*(byte *)((long)plVar7 + 0x719) >> 6 & 1) == 0)) {
      FUN_00353368(plVar7);
    }
    else {
      FUN_00353858(plVar7);
    }
    cVar2 = (**(code **)(*plVar7 + 0xd0))(plVar7);
    if (cVar2 == '\0') {
      dVar10 = (double)FUN_0034ff8c(plVar7);
      dVar10 = dVar10 - (double)*(int *)((long)plVar7 + 0x57c);
    }
    else {
      dVar11 = (double)FUN_0034ff8c(plVar7);
      iVar3 = *(int *)((long)plVar7 + 0x57c);
      dVar10 = (double)FUN_0034ffcc(plVar7);
      dVar10 = (-dVar11 - (double)iVar3) - dVar10;
    }
    cVar2 = (**(code **)(*plVar7 + 0xd0))(plVar7);
    if (cVar2 == '\0') {
      dVar11 = (double)FUN_0034ff8c(plVar7);
      dVar12 = (double)FUN_0034ffcc(plVar7);
      dVar11 = (double)(int)plVar7[0xb0] + dVar11 + dVar12;
    }
    else {
      lVar6 = plVar7[0xb0];
      dVar11 = (double)FUN_0034ff8c(plVar7);
      dVar11 = (double)(int)lVar6 - dVar11;
    }
    plVar4 = (long *)FUN_00229d14(plVar7 + 0xb2);
    plVar5 = (long *)FUN_00229d28(plVar7 + 0xb2);
    for (; plVar5 != plVar4; plVar4 = plVar4 + 1) {
      lVar8 = *plVar4;
      lVar6 = FUN_002375c8(lVar8 + 0x18);
      pQVar9 = *(QQuickItemPrivate **)(lVar6 + 8);
      dVar12 = (double)FUN_0034dd94(lVar8);
      dVar13 = (double)FUN_003492fc(plVar7);
      if (dVar12 + dVar13 < dVar10) {
        bVar1 = true;
      }
      else {
        dVar12 = (double)FUN_0034dd94(lVar8);
        bVar1 = dVar11 < dVar12;
      }
      QQuickItemPrivate::setCulled(pQVar9,bVar1);
    }
    lVar6 = plVar7[0xb4];
    if (lVar6 != 0) {
      lVar8 = FUN_002375c8(lVar6 + 0x18);
      pQVar9 = *(QQuickItemPrivate **)(lVar8 + 8);
      dVar12 = (double)FUN_0034dd94(lVar6);
      dVar13 = (double)FUN_003492fc(plVar7);
      if (dVar12 + dVar13 < dVar10) {
        bVar1 = true;
      }
      else {
        dVar10 = (double)FUN_0034dd94(lVar6);
        bVar1 = dVar11 < dVar10;
      }
      QQuickItemPrivate::setCulled(pQVar9,bVar1);
    }
    if ((((char)*(byte *)(plVar7 + 0x4b) < '\0') || ((char)*(byte *)(plVar7 + 0x6d) < '\0')) ||
       (((*(byte *)(plVar7 + 0x4b) >> 6 & 1) != 0 || ((*(byte *)(plVar7 + 0x6d) >> 6 & 1) != 0)))) {
      *(undefined4 *)((long)plVar7 + 0x58c) = 2;
    }
    if (((*(int *)((long)plVar7 + 0x58c) != 1) && ((*(byte *)((long)plVar7 + 0x719) & 1) != 0)) &&
       (((int)plVar7[0xd7] == 2 && ((long *)plVar7[0xd6] != (long *)0x0)))) {
      dVar10 = (double)(**(code **)(*(long *)plVar7[0xd6] + 0x10))();
      cVar2 = (**(code **)(*plVar7 + 0xd0))(plVar7);
      if (cVar2 == '\0') {
        dVar11 = (double)FUN_0034ff8c(plVar7);
      }
      else {
        dVar12 = (double)FUN_0034ff8c(plVar7);
        dVar11 = (double)FUN_0034ffcc(plVar7);
        dVar11 = -dVar12 - dVar11;
      }
      dVar13 = (double)plVar7[0xd9];
      dVar12 = (double)(**(code **)(*(long *)plVar7[0xd6] + 0x20))();
      if ((dVar11 + dVar13) - dVar12 < dVar10) {
        dVar12 = (double)plVar7[0xd9];
        dVar10 = (double)(**(code **)(*(long *)plVar7[0xd6] + 0x20))();
        dVar10 = (dVar11 + dVar12) - dVar10;
      }
      dVar12 = dVar11 + (double)plVar7[0xd8];
      if (dVar11 + (double)plVar7[0xd8] <= dVar10) {
        dVar12 = dVar10;
      }
      dVar10 = (double)(**(code **)(*(long *)plVar7[0xd6] + 0x10))();
      if (dVar10 == dVar12) {
        (**(code **)(*plVar7 + 0x140))(plVar7);
      }
      else {
        QAbstractAnimationJob::stop();
        QAbstractAnimationJob::stop();
        lVar6 = plVar7[0xd6];
        uVar14 = FUN_0034de44(lVar6);
        FUN_0034df94(uVar14,dVar12,lVar6,0);
      }
      iVar3 = FUN_003495d0(plVar7);
      if (((-1 < iVar3) && (*(int *)((long)plVar7 + 0x59c) != iVar3)) &&
         (FUN_003545d4(plVar7,iVar3), plVar7[0xb4] != 0)) {
        dVar10 = (double)FUN_0034de44();
        dVar11 = (double)FUN_0034de44(plVar7[0xd6]);
        if ((dVar10 != dVar11) && ((*(byte *)((long)plVar7 + 0x719) >> 1 & 1) != 0)) {
          if (*(int *)((long)plVar7 + 0x71c) == 0) {
            lVar6 = plVar7[0xe7];
            uVar14 = FUN_0034eec0();
          }
          else {
            lVar6 = plVar7[0xe8];
            uVar14 = FUN_0034ef18(plVar7[0xb4]);
          }
          *(undefined8 *)(lVar6 + 0x78) = uVar14;
        }
      }
    }
    *(byte *)(plVar7 + 0xe3) = *(byte *)(plVar7 + 0xe3) & 0xdf;
  }
  return;
}

