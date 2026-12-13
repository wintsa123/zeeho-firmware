// 功能：功能未能确认；可见对 QQuickItem::implicitWidth、QQuickItem::implicitHeight 的调用。
// rea decompile_all
// name: FUN_0010f588
// address: 0x10f588
// body: available
// range: 0x10f588-0x10f91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f588(undefined8 param_1,double *param_2,long *param_3,char param_4)

{
  double *pdVar1;
  double *pdVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pdVar1 = param_2 + 2;
  pdVar2 = param_2 + 4;
  *param_2 = -1.0;
  param_2[1] = -1.0;
  param_2[2] = -1.0;
  param_2[3] = -1.0;
  param_2[4] = -1.0;
  param_2[5] = -1.0;
  param_2[6] = -1.0;
  param_2[7] = -1.0;
  lVar5 = FUN_0010ffc8(param_1,0);
  if (lVar5 != 0) {
    lVar9 = 0;
    iVar8 = 0;
    do {
      cVar4 = FUN_0010ff0c(lVar5,1,iVar8);
      if (cVar4 != '\0') {
        pcVar6 = *(code **)((long)&PTR_FUN_001294f0 + lVar9);
        lVar7 = (long)*(ulong *)((long)&DAT_001294f8 + lVar9) >> 1;
        if ((*(ulong *)((long)&DAT_001294f8 + lVar9) & 1) != 0) {
          pcVar6 = *(code **)(pcVar6 + *(long *)(lVar5 + lVar7));
        }
        uVar10 = (*pcVar6)(lVar5 + lVar7);
        *(undefined8 *)((long)param_2 + lVar9) = uVar10;
      }
      cVar4 = FUN_0010ff0c(lVar5,2,iVar8);
      if (cVar4 != '\0') {
        pcVar6 = *(code **)((long)&PTR_FUN_00129520 + lVar9);
        lVar7 = (long)*(ulong *)((long)&DAT_00129528 + lVar9) >> 1;
        if ((*(ulong *)((long)&DAT_00129528 + lVar9) & 1) != 0) {
          pcVar6 = *(code **)(pcVar6 + *(long *)(lVar5 + lVar7));
        }
        uVar10 = (*pcVar6)(lVar5 + lVar7);
        *(undefined8 *)((long)param_2 + lVar9 + 8) = uVar10;
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x10;
    } while (iVar8 != 3);
  }
  FUN_0010e550(param_2,pdVar1,pdVar2,param_2 + 6);
  FUN_0010e550(param_2 + 1,param_2 + 3,param_2 + 5,param_2 + 7);
  FUN_0010e744(lVar5,2,pdVar2);
  if (param_2[4] < 0.0) {
    param_2[4] = INFINITY;
  }
  if (param_2[5] < 0.0) {
    param_2[5] = INFINITY;
  }
  uVar10 = FUN_0010e60c(pdVar2,pdVar1);
  FUN_0010e60c(uVar10,param_2);
  FUN_0010e744(lVar5,0,param_2);
  local_10 = 0;
  uStack_8 = 0;
  uVar10 = FUN_0010e60c(param_2,&local_10);
  uVar10 = FUN_0010e5d0(uVar10,pdVar1);
  FUN_0010e5d0(uVar10,pdVar2);
  if ((param_2[2] < 0.0) && (dVar11 = (double)QQuickItem::implicitWidth(), 0.0 < dVar11)) {
    dVar11 = (double)QQuickItem::implicitWidth();
    param_2[2] = (double)(int)dVar11;
  }
  if ((param_2[3] < 0.0) && (dVar11 = (double)QQuickItem::implicitHeight(), 0.0 < dVar11)) {
    dVar11 = (double)QQuickItem::implicitHeight();
    param_2[3] = (double)(int)dVar11;
  }
  if ((param_4 != '\0') && ((param_2[2] < 0.0 || (param_2[3] < 0.0)))) {
    if (lVar5 == 0) {
      lVar5 = FUN_0010ffc8(param_1,1);
    }
    uVar10 = QQuickItem::width();
    if (param_2[2] < 0.0) {
      if (*(double *)(lVar5 + 0x68) < 0.0) {
        *(undefined8 *)(lVar5 + 0x68) = uVar10;
      }
      param_2[2] = *(double *)(lVar5 + 0x68);
    }
    uVar10 = QQuickItem::height();
    if (param_2[3] < 0.0) {
      if (*(double *)(lVar5 + 0x70) < 0.0) {
        *(undefined8 *)(lVar5 + 0x70) = uVar10;
      }
      param_2[3] = *(double *)(lVar5 + 0x70);
    }
  }
  uVar10 = FUN_0010e60c(pdVar1,param_2);
  FUN_0010e5d0(uVar10,pdVar2);
  dVar16 = param_2[1];
  dVar11 = (double)QQuickItem::baselineOffset();
  param_2[7] = dVar16 - dVar11;
  if (lVar5 != 0) {
    bVar3 = *(byte *)(lVar5 + 0x89);
    if ((bVar3 >> 1 & 1) == 0) {
      dVar15 = *(double *)(lVar5 + 0x40);
    }
    else {
      dVar15 = *(double *)(lVar5 + 0x48);
    }
    if ((bVar3 >> 2 & 1) == 0) {
      dVar14 = *(double *)(lVar5 + 0x40);
    }
    else {
      dVar14 = *(double *)(lVar5 + 0x50);
    }
    if ((bVar3 >> 3 & 1) == 0) {
      dVar13 = *(double *)(lVar5 + 0x40);
    }
    else {
      dVar13 = *(double *)(lVar5 + 0x58);
    }
    if ((bVar3 >> 4 & 1) == 0) {
      dVar12 = *(double *)(lVar5 + 0x40);
    }
    else {
      dVar12 = *(double *)(lVar5 + 0x60);
    }
    dVar13 = dVar13 + dVar15;
    dVar12 = dVar12 + dVar14;
    *param_2 = *param_2 + dVar13;
    param_2[1] = param_2[1] + dVar12;
    param_2[2] = param_2[2] + dVar13;
    param_2[3] = param_2[3] + dVar12;
    param_2[4] = param_2[4] + dVar13;
    param_2[5] = param_2[5] + dVar12;
    param_2[7] = dVar12 + (dVar16 - dVar11);
    param_2[6] = param_2[6] + dVar13;
  }
  if (param_3 != (long *)0x0) {
    *param_3 = lVar5;
  }
  return;
}

