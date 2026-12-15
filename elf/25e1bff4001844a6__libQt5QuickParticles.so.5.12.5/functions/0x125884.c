// 功能：功能未能确认；可见对 QQuickStochasticEngine::setCount、QQuickStochasticEngine::start 的调用。
// rea decompile_all
// name: FUN_00125884
// address: 0x125884
// body: available
// range: 0x125884-0x125d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125884(long param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  int local_14;
  double local_10;
  double dStack_8;
  
  local_14 = param_2;
  puVar9 = (undefined8 *)
           FUN_0012a2f0(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)param_2 * 8) +
                        0x38,param_3);
  piVar15 = (int *)*puVar9;
  dVar22 = *(double *)(param_1 + 0xb0);
  dVar24 = *(double *)(param_1 + 0xf0);
  dVar23 = *(double *)(param_1 + 0xf8);
  dVar25 = *(double *)(param_1 + 0x100);
  if (*(long *)(param_1 + 0x148) == 0) {
    iVar5 = 0;
  }
  else {
    piVar10 = (int *)FUN_0012aa0c(param_1 + 0xc0,&local_14);
    iVar5 = *piVar10 + *piVar15;
    if (*(int *)(*(long *)(*(long *)(param_1 + 0x148) + 0x18) + 4) <= iVar5) {
      QQuickStochasticEngine::setCount((int)*(long *)(param_1 + 0x148));
    }
  }
  switch(*(undefined4 *)(param_1 + 0x164)) {
  case 2:
    goto switchD_0012593c_caseD_2;
  case 3:
  case 4:
    break;
  case 5:
    if ((*(char *)(param_1 + 0x154) == '\0') || (*(long *)(param_1 + 0x148) == 0)) {
      lVar11 = FUN_00124c34(param_1,piVar15);
      *(undefined8 *)(lVar11 + 0x60) = 0;
      *(undefined4 *)(lVar11 + 0x68) = 0;
      *(undefined8 *)(lVar11 + 0x50) = 0x4c64e1c000000000;
      *(undefined8 *)(lVar11 + 0x58) = 0x3f800000bf800000;
      lVar14 = *(long *)(param_1 + 0xd8);
      *(float *)(lVar11 + 0x6c) = (float)*(double *)(lVar14 + 0x238);
      *(float *)(lVar11 + 0x70) = (float)*(double *)(lVar14 + 0x240);
    }
    else {
      if (*(long *)(piVar15 + 0x24) == 0) {
        *(long *)(piVar15 + 0x24) = param_1;
      }
      if (*(long *)(piVar15 + 0x24) == param_1) {
        piVar10 = piVar15;
      }
      else {
        piVar10 = (int *)FUN_00124c34(param_1,piVar15);
      }
      lVar11 = *(long *)(param_1 + 0x148);
      piVar10[0x18] = piVar10[4];
      if (lVar11 != 0) {
        QQuickStochasticEngine::start((int)lVar11,iVar5);
        iVar5 = QQuickSpriteEngine::spriteFrames((int)*(undefined8 *)(param_1 + 0x148));
        uVar12 = *(undefined8 *)(param_1 + 0x148);
        piVar10[0x17] = (int)(float)iVar5;
        iVar5 = QQuickSpriteEngine::spriteDuration((int)uVar12);
        uVar12 = *(undefined8 *)(param_1 + 0x148);
        piVar10[0x14] = 0;
        piVar10[0x15] = (int)((float)iVar5 / (float)piVar10[0x17]);
        piVar10[0x16] = -0x40800000;
        iVar5 = QQuickSpriteEngine::spriteX((int)uVar12);
        uVar12 = *(undefined8 *)(param_1 + 0x148);
        piVar10[0x19] = (int)(float)iVar5;
        iVar5 = QQuickSpriteEngine::spriteY((int)uVar12);
        uVar12 = *(undefined8 *)(param_1 + 0x148);
        piVar10[0x1a] = (int)(float)iVar5;
        iVar5 = QQuickSpriteEngine::spriteWidth((int)uVar12);
        uVar12 = *(undefined8 *)(param_1 + 0x148);
        piVar10[0x1b] = (int)(float)iVar5;
        iVar5 = QQuickSpriteEngine::spriteHeight((int)uVar12);
        piVar10[0x1c] = (int)(float)iVar5;
      }
    }
    break;
  default:
    return;
  }
  if (*(char *)(param_1 + 0x153) != '\0') {
    if (*(long *)(piVar15 + 0x22) == 0) {
      *(long *)(piVar15 + 0x22) = param_1;
    }
    plVar13 = *(long **)(param_1 + 0x130);
    if (plVar13 != (long *)0x0) {
      dVar17 = (double)(float)piVar15[2];
      dStack_8 = (double)(float)piVar15[3];
      local_10 = dVar17;
      dVar16 = (double)(**(code **)(*plVar13 + 0x60))(plVar13,&local_10);
      if (*(long *)(piVar15 + 0x22) == param_1) {
        piVar15[0xd] = (int)(float)dVar16;
        piVar15[0xe] = (int)(float)dVar17;
      }
      else {
        lVar11 = FUN_00124c34(param_1,piVar15);
        *(float *)(lVar11 + 0x34) = (float)dVar16;
        lVar11 = FUN_00124c34(param_1,piVar15);
        *(float *)(lVar11 + 0x38) = (float)dVar17;
      }
    }
    plVar13 = *(long **)(param_1 + 0x138);
    if (plVar13 != (long *)0x0) {
      dVar17 = (double)(float)piVar15[2];
      dStack_8 = (double)(float)piVar15[3];
      local_10 = dVar17;
      dVar16 = (double)(**(code **)(*plVar13 + 0x60))(plVar13,&local_10);
      if (*(long *)(piVar15 + 0x22) == param_1) {
        piVar15[0xf] = (int)(float)dVar16;
        piVar15[0x10] = (int)(float)dVar17;
      }
      else {
        lVar11 = FUN_00124c34(param_1,piVar15);
        *(float *)(lVar11 + 0x3c) = (float)dVar16;
        lVar11 = FUN_00124c34(param_1,piVar15);
        *(float *)(lVar11 + 0x40) = (float)dVar17;
      }
    }
  }
  if (*(char *)(param_1 + 0x152) != '\0') {
    if (*(long *)(piVar15 + 0x20) == 0) {
      *(long *)(piVar15 + 0x20) = param_1;
    }
    dVar26 = *(double *)(param_1 + 0x108);
    dVar19 = *(double *)(param_1 + 0x110);
    uVar12 = QRandomGenerator64::global();
    dVar16 = (double)FUN_0011f10c();
    dVar17 = *(double *)(param_1 + 0x118);
    dVar20 = *(double *)(param_1 + 0x120);
    fVar21 = (float)(((dVar19 - dVar19 * dVar16 * 2.0) + dVar26) * 0.017453292519943295);
    dVar16 = (double)FUN_0011f10c(uVar12);
    iVar5 = 0x3f800000;
    if (*(char *)(param_1 + 0x128) == '\0') {
      iVar5 = 0;
    }
    fVar18 = (float)(((dVar20 - dVar20 * dVar16 * 2.0) + dVar17) * 0.017453292519943295);
    if (*(long *)(piVar15 + 0x20) == param_1) {
      piVar15[0x11] = (int)fVar21;
      piVar15[0x12] = (int)fVar18;
      piVar15[0x13] = iVar5;
    }
    else {
      lVar11 = FUN_00124c34(param_1,piVar15);
      *(float *)(lVar11 + 0x44) = fVar21;
      lVar11 = FUN_00124c34(param_1,piVar15);
      *(float *)(lVar11 + 0x48) = fVar18;
      lVar11 = FUN_00124c34(param_1,piVar15);
      *(int *)(lVar11 + 0x4c) = iVar5;
    }
  }
switchD_0012593c_caseD_2:
  if (*(char *)(param_1 + 0x151) == '\0') {
    return;
  }
  if (*(long *)(piVar15 + 0x1e) == 0) {
    *(long *)(piVar15 + 0x1e) = param_1;
  }
  dVar23 = dVar22 + dVar23;
  dVar24 = dVar22 + dVar24;
  dVar22 = dVar22 + dVar25;
  iVar5 = QColor::red();
  uVar12 = QRandomGenerator64::global();
  iVar6 = FUN_00128a3c(uVar12,0x100);
  iVar7 = QColor::green();
  iVar8 = FUN_00128a3c(uVar12,0x100);
  uVar1 = (undefined1)(int)((double)iVar6 * dVar24 + (1.0 - dVar24) * (double)iVar5);
  iVar5 = QColor::blue();
  iVar6 = FUN_00128a3c(uVar12,0x100);
  dVar24 = *(double *)(param_1 + 0xe8);
  uVar2 = (undefined1)(int)((double)iVar8 * dVar23 + (1.0 - dVar23) * (double)iVar7);
  iVar7 = QColor::alpha();
  dVar23 = *(double *)(param_1 + 0xe0);
  uVar3 = (undefined1)(int)((double)iVar6 * dVar22 + (1.0 - dVar22) * (double)iVar5);
  iVar5 = FUN_00128a3c(uVar12,0x100);
  uVar4 = (undefined1)
          (int)((double)iVar5 * *(double *)(param_1 + 0xe0) +
               (1.0 - dVar23) * (double)iVar7 * dVar24);
  if (*(long *)(piVar15 + 0x1e) == param_1) {
    *(undefined1 *)(piVar15 + 0xc) = uVar1;
    *(undefined1 *)((long)piVar15 + 0x31) = uVar2;
    *(undefined1 *)((long)piVar15 + 0x32) = uVar3;
    *(undefined1 *)((long)piVar15 + 0x33) = uVar4;
    return;
  }
  lVar11 = FUN_00124c34(param_1,piVar15);
  *(undefined1 *)(lVar11 + 0x30) = uVar1;
  *(undefined1 *)(lVar11 + 0x31) = uVar2;
  *(undefined1 *)(lVar11 + 0x32) = uVar3;
  *(undefined1 *)(lVar11 + 0x33) = uVar4;
  return;
}

