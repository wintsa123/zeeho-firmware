// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x2460 处的操作。
// rea decompile_all
// name: FUN_00111500
// address: 0x111500
// body: available
// range: 0x111500-0x11196b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00111500(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  long *plVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  ulong uVar10;
  uint uVar11;
  float *pfVar12;
  long lVar13;
  undefined2 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  lVar13 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar6 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar13 = lVar13 + 2;
    plVar6 = (long *)(param_3 + 0x2440);
    *(int *)(param_3 + 0x2460) = *(int *)(param_3 + 0x2460) + -0x20;
  }
  if (0x10000 - *(int *)(param_3 + 0x2460) < 0x20) {
    *(undefined4 *)(param_3 + 0x2460) = 0;
  }
  uVar2 = *(uint *)(param_3 + 0x245c);
  pfVar5 = (float *)*plVar6;
  pfVar12 = (float *)plVar6[1];
  uVar11 = uVar2 + 1;
  uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  lVar4 = (long)pfVar5 + uVar10;
  if ((uVar2 & 1) == 0) {
    FUN_00108da8(lVar4,(long)pfVar12 + uVar10 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar12 + ((ulong)uVar11 & 0xf),lVar4,param_1);
    pfVar12 = pfVar5;
    uVar11 = uVar2;
  }
  uVar2 = *(uint *)(param_3 + 0x2460);
  lVar7 = *(long *)(param_3 + 0x2468);
  uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  pfVar8 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar11 * -4 + 0x40);
  lVar1 = lVar7 + uVar10;
  iVar3 = 0;
  lVar4 = 0;
  pfVar5 = pfVar12;
  pfVar9 = pfVar8;
  do {
    fVar24 = ((pfVar9[0xe] * pfVar5[0xe] + pfVar5[0xc] * pfVar9[0xc] +
               pfVar9[10] * pfVar5[10] + pfVar5[8] * pfVar9[8] +
              pfVar9[6] * pfVar5[6] + pfVar5[4] * pfVar9[4] +
              pfVar9[2] * pfVar5[2] + *pfVar5 * *pfVar9) -
             (pfVar9[3] * pfVar5[3] + pfVar5[1] * pfVar9[1] +
             pfVar9[7] * pfVar5[7] + pfVar5[5] * pfVar9[5])) +
             (((*(float *)(lVar1 + lVar4 * 4) - pfVar5[0xd] * pfVar9[0xd]) -
              pfVar5[0xf] * pfVar9[0xf]) - (pfVar9[0xb] * pfVar5[0xb] + pfVar5[9] * pfVar9[9]));
    if (fVar24 <= 32767.0) {
      if (fVar24 < -32768.0) {
        *(undefined2 *)(lVar13 + lVar4) = 0x8000;
        goto LAB_001116e0;
      }
      *(short *)(lVar13 + lVar4) = (short)(int)fVar24;
    }
    else {
      *(undefined2 *)(lVar13 + lVar4) = 0x7fff;
LAB_001116e0:
      iVar3 = iVar3 + 1;
    }
    lVar4 = lVar4 + 4;
    pfVar5 = pfVar5 + 0x40;
    pfVar9 = pfVar9 + 0x80;
  } while (lVar4 != 0x10);
  fVar27 = pfVar12[0x106];
  fVar30 = pfVar8[0x202];
  pfVar5 = pfVar12 + 0xc0;
  fVar16 = pfVar8[0x206];
  fVar31 = pfVar12[0x102];
  fVar24 = pfVar8[0x20a];
  fVar21 = pfVar12[0x10a];
  fVar18 = pfVar12[0x100];
  fVar26 = pfVar12[0x104];
  fVar15 = pfVar8[0x200];
  fVar29 = pfVar8[0x204];
  fVar20 = pfVar12[0x108];
  fVar22 = pfVar8[0x208];
  fVar25 = pfVar8[0x20e];
  fVar19 = pfVar12[0x10e];
  fVar23 = *(float *)(lVar1 + 0x40);
  fVar17 = pfVar12[0x10c];
  fVar28 = pfVar8[0x20c];
  *(uint *)(param_3 + 0x2460) = uVar2 + 0x14;
  fVar24 = fVar16 * fVar27 + fVar26 * fVar29 + fVar30 * fVar31 + fVar18 * fVar15 +
           fVar24 * fVar21 + fVar20 * fVar22 + fVar23 + fVar25 * fVar19 + fVar17 * fVar28;
  if (fVar24 <= 32767.0) {
    if (-32768.0 <= fVar24) {
      *(short *)(lVar13 + 0x10) = (short)(int)fVar24;
      goto LAB_0011178c;
    }
    uVar14 = 0x8000;
  }
  else {
    uVar14 = 0x7fff;
  }
  iVar3 = iVar3 + 1;
  *(undefined2 *)(lVar13 + 0x10) = uVar14;
LAB_0011178c:
  lVar4 = 0;
  pfVar8 = pfVar8 + (long)(int)(uVar11 << 1) + 0x180;
  do {
    lVar1 = lVar13 + lVar4;
    fVar24 = (((*(float *)(lVar7 + uVar10 + 0x50 + lVar4 * 4) - pfVar5[0xf] * pfVar8[-0x10]) -
              pfVar5[0xe] * pfVar8[-0xf]) -
             (pfVar8[-0xe] * pfVar5[0xd] + pfVar5[0xc] * pfVar8[-0xd])) -
             (pfVar8[-2] * pfVar5[1] + *pfVar5 * pfVar8[-1] +
              pfVar8[-4] * pfVar5[3] + pfVar5[2] * pfVar8[-3] +
              pfVar8[-6] * pfVar5[5] + pfVar5[4] * pfVar8[-5] +
              pfVar8[-8] * pfVar5[7] + pfVar5[6] * pfVar8[-7] +
             pfVar8[-10] * pfVar5[9] + pfVar5[8] * pfVar8[-9] +
             pfVar8[-0xc] * pfVar5[0xb] + pfVar5[10] * pfVar8[-0xb]);
    if (fVar24 <= 32767.0) {
      if (fVar24 < -32768.0) {
        *(undefined2 *)(lVar1 + 0x14) = 0x8000;
        goto LAB_00111894;
      }
      *(short *)(lVar1 + 0x14) = (short)(int)fVar24;
    }
    else {
      *(undefined2 *)(lVar1 + 0x14) = 0x7fff;
LAB_00111894:
      iVar3 = iVar3 + 1;
    }
    pfVar5 = pfVar5 + -0x40;
    pfVar8 = pfVar8 + -0x80;
    lVar4 = lVar4 + 4;
    if (pfVar12 == pfVar5) {
      *(uint *)(param_3 + 0x2460) = uVar2 + 0x20;
      if (param_4 != 0) {
        *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x20;
      }
      return iVar3;
    }
  } while( true );
}

