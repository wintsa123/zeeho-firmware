// 功能：功能未能确认；可见对 SUB42 的调用。
// rea decompile_all
// name: FUN_001100f0
// address: 0x1100f0
// body: available
// range: 0x1100f0-0x11056b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001100f0(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  undefined2 uVar11;
  uint uVar12;
  float *pfVar13;
  long lVar14;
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
  
  lVar14 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar6 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar14 = lVar14 + 2;
    plVar6 = (long *)(param_3 + 0x2440);
    *(int *)(param_3 + 0x2460) = *(int *)(param_3 + 0x2460) + -0x20;
  }
  if (0x10000 - *(int *)(param_3 + 0x2460) < 0x20) {
    *(undefined4 *)(param_3 + 0x2460) = 0;
  }
  uVar2 = *(uint *)(param_3 + 0x245c);
  pfVar4 = (float *)*plVar6;
  pfVar13 = (float *)plVar6[1];
  uVar12 = uVar2 + 1;
  uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  lVar7 = (long)pfVar4 + uVar10;
  if ((uVar2 & 1) == 0) {
    FUN_00108da8(lVar7,(long)pfVar13 + uVar10 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar13 + ((ulong)uVar12 & 0xf),lVar7,param_1);
    pfVar13 = pfVar4;
    uVar12 = uVar2;
  }
  uVar2 = *(uint *)(param_3 + 0x2460);
  lVar8 = *(long *)(param_3 + 0x2468);
  uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  pfVar9 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar12 * -4 + 0x40);
  lVar1 = lVar8 + uVar10;
  lVar7 = 0;
  iVar3 = 0;
  pfVar5 = pfVar13;
  pfVar4 = pfVar9;
  do {
    fVar28 = (((*(float *)(lVar1 + lVar7) - pfVar5[0xd] * pfVar4[0xd]) - pfVar5[0xf] * pfVar4[0xf])
             - (pfVar4[0xb] * pfVar5[0xb] + pfVar5[9] * pfVar4[9])) +
             ((pfVar4[0xe] * pfVar5[0xe] + pfVar5[0xc] * pfVar4[0xc] +
               pfVar4[10] * pfVar5[10] + pfVar5[8] * pfVar4[8] +
              pfVar4[6] * pfVar5[6] + pfVar5[4] * pfVar4[4] +
              pfVar4[2] * pfVar5[2] + *pfVar5 * *pfVar4) -
             (pfVar4[3] * pfVar5[3] + pfVar5[1] * pfVar4[1] +
             pfVar4[7] * pfVar5[7] + pfVar5[5] * pfVar4[5]));
    if (fVar28 <= 32767.0) {
      if (fVar28 < -32768.0) {
        *(undefined2 *)(lVar14 + lVar7) = 0x8000;
        goto LAB_001102d4;
      }
      *(short *)(lVar14 + lVar7) = SUB42(fVar28 + 12582912.0,0);
    }
    else {
      *(undefined2 *)(lVar14 + lVar7) = 0x7fff;
LAB_001102d4:
      iVar3 = iVar3 + 1;
    }
    lVar7 = lVar7 + 4;
    pfVar4 = pfVar4 + 0x20;
    pfVar5 = pfVar5 + 0x10;
  } while (lVar7 != 0x40);
  fVar30 = pfVar13[0x106];
  fVar28 = pfVar9[0x202];
  pfVar4 = pfVar13 + 0xf0;
  fVar19 = pfVar9[0x206];
  fVar16 = pfVar13[0x102];
  fVar23 = pfVar9[0x20a];
  fVar25 = pfVar13[0x10a];
  fVar17 = pfVar13[0x100];
  fVar21 = pfVar13[0x104];
  fVar22 = pfVar9[0x200];
  fVar15 = pfVar9[0x204];
  fVar24 = pfVar13[0x108];
  fVar26 = pfVar9[0x208];
  fVar29 = pfVar9[0x20e];
  fVar18 = pfVar13[0x10e];
  fVar27 = *(float *)(lVar1 + 0x40);
  fVar20 = pfVar13[0x10c];
  fVar31 = pfVar9[0x20c];
  *(uint *)(param_3 + 0x2460) = uVar2 + 0x11;
  fVar28 = fVar19 * fVar30 + fVar21 * fVar15 + fVar28 * fVar16 + fVar17 * fVar22 +
           fVar23 * fVar25 + fVar24 * fVar26 + fVar27 + fVar29 * fVar18 + fVar20 * fVar31;
  if (fVar28 <= 32767.0) {
    if (-32768.0 <= fVar28) {
      *(short *)(lVar14 + 0x40) = SUB42(fVar28 + 12582912.0,0);
      goto LAB_0011037c;
    }
    uVar11 = 0x8000;
  }
  else {
    uVar11 = 0x7fff;
  }
  iVar3 = iVar3 + 1;
  *(undefined2 *)(lVar14 + 0x40) = uVar11;
LAB_0011037c:
  pfVar9 = pfVar9 + (long)(int)(uVar12 << 1) + 0x1e0;
  lVar7 = 0;
  do {
    lVar1 = lVar14 + lVar7;
    fVar28 = (((*(float *)(lVar8 + uVar10 + 0x44 + lVar7) - pfVar4[0xf] * pfVar9[-0x10]) -
              pfVar4[0xe] * pfVar9[-0xf]) -
             (pfVar9[-0xe] * pfVar4[0xd] + pfVar4[0xc] * pfVar9[-0xd])) -
             (pfVar9[-2] * pfVar4[1] + *pfVar4 * pfVar9[-1] +
              pfVar9[-4] * pfVar4[3] + pfVar4[2] * pfVar9[-3] +
              pfVar9[-6] * pfVar4[5] + pfVar4[4] * pfVar9[-5] +
              pfVar9[-8] * pfVar4[7] + pfVar4[6] * pfVar9[-7] +
             pfVar9[-10] * pfVar4[9] + pfVar4[8] * pfVar9[-9] +
             pfVar9[-0xc] * pfVar4[0xb] + pfVar4[10] * pfVar9[-0xb]);
    if (fVar28 <= 32767.0) {
      if (fVar28 < -32768.0) {
        *(undefined2 *)(lVar1 + 0x44) = 0x8000;
        goto LAB_0011048c;
      }
      *(short *)(lVar1 + 0x44) = SUB42(fVar28 + 12582912.0,0);
    }
    else {
      *(undefined2 *)(lVar1 + 0x44) = 0x7fff;
LAB_0011048c:
      iVar3 = iVar3 + 1;
    }
    pfVar4 = pfVar4 + -0x10;
    pfVar9 = pfVar9 + -0x20;
    lVar7 = lVar7 + 4;
    if (pfVar13 == pfVar4) {
      *(uint *)(param_3 + 0x2460) = uVar2 + 0x20;
      if (param_4 != 0) {
        *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x80;
      }
      return iVar3;
    }
  } while( true );
}

