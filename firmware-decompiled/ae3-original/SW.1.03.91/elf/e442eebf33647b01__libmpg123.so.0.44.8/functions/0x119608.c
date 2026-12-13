// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00119608
// address: 0x119608
// body: available
// range: 0x119608-0x119a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00119608(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  long *plVar6;
  undefined4 uVar7;
  ulong uVar8;
  float *pfVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  float *pfVar13;
  float fVar14;
  
  lVar11 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar6 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar11 = lVar11 + 4;
    plVar6 = (long *)(param_3 + 0x2440);
  }
  uVar1 = *(uint *)(param_3 + 0x245c);
  pfVar4 = (float *)*plVar6;
  pfVar13 = (float *)plVar6[1];
  uVar10 = uVar1 + 1;
  uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  lVar3 = (long)pfVar4 + uVar8;
  if ((uVar1 & 1) == 0) {
    FUN_00108da8(lVar3,(long)pfVar13 + uVar8 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar13 + ((ulong)uVar10 & 0xf),lVar3,param_1);
    pfVar13 = pfVar4;
    uVar10 = uVar1;
  }
  pfVar9 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar10 * -4 + 0x40);
  iVar2 = 0;
  lVar3 = 0;
  pfVar4 = pfVar9;
  pfVar5 = pfVar13;
  do {
    fVar14 = (((pfVar4[0xe] * pfVar5[0xe] + pfVar5[0xc] * pfVar4[0xc] +
                pfVar4[10] * pfVar5[10] + pfVar5[8] * pfVar4[8] +
               pfVar4[6] * pfVar5[6] + pfVar5[4] * pfVar4[4] +
               pfVar4[2] * pfVar5[2] + *pfVar5 * *pfVar4) -
              (pfVar4[3] * pfVar5[3] + pfVar5[1] * pfVar4[1] +
              pfVar4[7] * pfVar5[7] + pfVar5[5] * pfVar4[5])) -
             (pfVar4[0xf] * pfVar5[0xf] + pfVar5[0xd] * pfVar4[0xd] +
             pfVar4[0xb] * pfVar5[0xb] + pfVar5[9] * pfVar4[9])) * 65536.0;
    if (fVar14 <= 2.1474836e+09) {
      if (fVar14 < -2.1474836e+09) {
        *(undefined4 *)(lVar11 + lVar3) = 0x80000000;
        goto LAB_001197d0;
      }
      *(int *)(lVar11 + lVar3) = (int)fVar14;
    }
    else {
      *(undefined4 *)(lVar11 + lVar3) = 0x7fffffff;
LAB_001197d0:
      iVar2 = iVar2 + 1;
    }
    lVar3 = lVar3 + 8;
    pfVar4 = pfVar4 + 0x20;
    pfVar5 = pfVar5 + 0x10;
  } while (lVar3 != 0x80);
  pfVar4 = pfVar13 + 0xf0;
  fVar14 = (pfVar9[0x20e] * pfVar13[0x10e] + pfVar13[0x10c] * pfVar9[0x20c] +
            pfVar9[0x20a] * pfVar13[0x10a] + pfVar13[0x108] * pfVar9[0x208] +
           pfVar9[0x206] * pfVar13[0x106] + pfVar13[0x104] * pfVar9[0x204] +
           pfVar9[0x202] * pfVar13[0x102] + pfVar13[0x100] * pfVar9[0x200]) * 65536.0;
  if (fVar14 <= 2.1474836e+09) {
    if (-2.1474836e+09 <= fVar14) {
      *(int *)(lVar11 + 0x80) = (int)fVar14;
      goto LAB_00119870;
    }
    uVar7 = 0x80000000;
  }
  else {
    uVar7 = 0x7fffffff;
  }
  iVar2 = iVar2 + 1;
  *(undefined4 *)(lVar11 + 0x80) = uVar7;
LAB_00119870:
  piVar12 = (int *)(lVar11 + 0x88);
  pfVar9 = pfVar9 + (long)(int)(uVar10 << 1) + 0x1e0;
  do {
    fVar14 = (pfVar9[-8] * pfVar4[7] + pfVar4[6] * pfVar9[-7] +
              pfVar9[-6] * pfVar4[5] + pfVar4[4] * pfVar9[-5] +
              pfVar9[-4] * pfVar4[3] + pfVar4[2] * pfVar9[-3] +
              pfVar9[-2] * pfVar4[1] + *pfVar4 * pfVar9[-1] +
              pfVar9[-0xc] * pfVar4[0xb] + pfVar4[10] * pfVar9[-0xb] +
              pfVar9[-10] * pfVar4[9] + pfVar4[8] * pfVar9[-9] +
             pfVar9[-0x10] * pfVar4[0xf] + pfVar4[0xe] * pfVar9[-0xf] +
             pfVar9[-0xe] * pfVar4[0xd] + pfVar4[0xc] * pfVar9[-0xd]) * -65536.0;
    if (fVar14 <= 2.1474836e+09) {
      if (fVar14 < -2.1474836e+09) {
        *piVar12 = -0x80000000;
        goto LAB_00119974;
      }
      *piVar12 = (int)fVar14;
    }
    else {
      *piVar12 = 0x7fffffff;
LAB_00119974:
      iVar2 = iVar2 + 1;
    }
    pfVar4 = pfVar4 + -0x10;
    pfVar9 = pfVar9 + -0x20;
    piVar12 = piVar12 + 2;
    if (pfVar13 == pfVar4) {
      if (param_4 != 0) {
        *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x100;
      }
      return iVar2;
    }
  } while( true );
}

