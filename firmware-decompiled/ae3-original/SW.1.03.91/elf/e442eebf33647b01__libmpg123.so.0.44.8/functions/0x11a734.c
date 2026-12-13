// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011a734
// address: 0x11a734
// body: available
// range: 0x11a734-0x11ac6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a734(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  float *pfVar9;
  long *plVar10;
  float *pfVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  int *piVar16;
  float *pfVar17;
  float fVar18;
  
  iVar5 = (int)param_2;
  piVar16 = (int *)(*(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8));
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if (iVar5 == 0) {
    plVar10 = (long *)(param_3 + 0x2430);
    *(ulong *)(param_3 + 0x4c00) = *(ulong *)(param_3 + 0x4bf8);
    uVar14 = *(ulong *)(param_3 + 0x4bf8) & 0xffffffff;
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    piVar16 = piVar16 + 1;
    plVar10 = (long *)(param_3 + 0x2440);
    uVar14 = (ulong)*(uint *)(param_3 + 0x4c00);
  }
  uVar2 = *(uint *)(param_3 + 0x245c);
  pfVar9 = (float *)*plVar10;
  pfVar17 = (float *)plVar10[1];
  uVar15 = uVar2 + 1;
  uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  lVar8 = (long)pfVar9 + uVar13;
  if ((uVar2 & 1) == 0) {
    FUN_00108da8(lVar8,(long)pfVar17 + uVar13 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar17 + ((ulong)uVar15 & 0xf),lVar8,param_1);
    pfVar17 = pfVar9;
    uVar15 = uVar2;
  }
  lVar1 = *(long *)(param_3 + 0x2480) + (long)(int)uVar15 * -4 + 0x40;
  iVar4 = (int)*(undefined8 *)(param_3 + 0x4c08);
  lVar8 = lVar1 + 0x40;
  iVar6 = 0;
  pfVar9 = pfVar17;
  do {
    uVar2 = (int)uVar14 + iVar4;
    if (0x7fff < (int)uVar2) {
      uVar3 = uVar2 - 0x8000 >> 0xf;
      fVar18 = (((*(float *)(lVar8 + -0x38) * pfVar9[2] + *pfVar9 * *(float *)(lVar8 + -0x40) +
                  *(float *)(lVar8 + -0x28) * pfVar9[6] + pfVar9[4] * *(float *)(lVar8 + -0x30) +
                 *(float *)(lVar8 + -0x18) * pfVar9[10] + pfVar9[8] * *(float *)(lVar8 + -0x20) +
                 *(float *)(lVar8 + -8) * pfVar9[0xe] + pfVar9[0xc] * *(float *)(lVar8 + -0x10)) -
                (*(float *)(lVar8 + -0x24) * pfVar9[7] + pfVar9[5] * *(float *)(lVar8 + -0x2c) +
                *(float *)(lVar8 + -0x34) * pfVar9[3] + pfVar9[1] * *(float *)(lVar8 + -0x3c))) -
               (*(float *)(lVar8 + -4) * pfVar9[0xf] + pfVar9[0xd] * *(float *)(lVar8 + -0xc) +
               *(float *)(lVar8 + -0x14) * pfVar9[0xb] + pfVar9[9] * *(float *)(lVar8 + -0x1c))) *
               65536.0;
      piVar7 = piVar16;
      do {
        if (fVar18 <= 2.1474836e+09) {
          if (fVar18 < -2.1474836e+09) {
            *piVar7 = -0x80000000;
            goto LAB_0011a93c;
          }
          *piVar7 = (int)fVar18;
        }
        else {
          *piVar7 = 0x7fffffff;
LAB_0011a93c:
          iVar6 = iVar6 + 1;
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar16 + (ulong)uVar3 * 2 + 2);
      uVar2 = (uVar2 - 0x8000) + uVar3 * -0x8000;
      piVar16 = piVar16 + ((ulong)uVar3 + 1) * 2;
    }
    uVar14 = (ulong)uVar2;
    lVar8 = lVar8 + 0x80;
    pfVar9 = pfVar9 + 0x10;
  } while (lVar8 != lVar1 + 0x840);
  iVar12 = uVar2 + iVar4;
  if (0x7fff < iVar12) {
    uVar2 = iVar12 - 0x8000U >> 0xf;
    fVar18 = (*(float *)(lVar1 + 0x808) * pfVar17[0x102] +
              pfVar17[0x100] * *(float *)(lVar1 + 0x800) +
              *(float *)(lVar1 + 0x818) * pfVar17[0x106] +
              pfVar17[0x104] * *(float *)(lVar1 + 0x810) +
             *(float *)(lVar1 + 0x828) * pfVar17[0x10a] + pfVar17[0x108] * *(float *)(lVar1 + 0x820)
             + *(float *)(lVar1 + 0x838) * pfVar17[0x10e] +
               pfVar17[0x10c] * *(float *)(lVar1 + 0x830)) * 65536.0;
    piVar7 = piVar16;
    do {
      if (fVar18 <= 2.1474836e+09) {
        if (fVar18 < -2.1474836e+09) {
          *piVar7 = -0x80000000;
          goto LAB_0011aa30;
        }
        *piVar7 = (int)fVar18;
      }
      else {
        *piVar7 = 0x7fffffff;
LAB_0011aa30:
        iVar6 = iVar6 + 1;
      }
      piVar7 = piVar7 + 2;
    } while (piVar16 + (ulong)uVar2 * 2 + 2 != piVar7);
    iVar12 = (iVar12 - 0x8000U) + uVar2 * -0x8000;
    piVar16 = piVar16 + ((ulong)uVar2 + 1) * 2;
  }
  pfVar9 = pfVar17 + 0xf0;
  pfVar11 = (float *)(lVar1 + (long)(int)(uVar15 << 1) * 4 + 0x740);
  do {
    iVar12 = iVar12 + iVar4;
    if (0x7fff < iVar12) {
      uVar15 = iVar12 - 0x8000U >> 0xf;
      fVar18 = (-(*pfVar11 * pfVar9[0xf]) -
               (pfVar11[0xe] * pfVar9[1] + *pfVar9 * pfVar11[0xf] + pfVar9[2] * pfVar11[0xd] +
                pfVar9[3] * pfVar11[0xc] + pfVar9[4] * pfVar11[0xb] + pfVar9[5] * pfVar11[10] +
                pfVar9[6] * pfVar11[9] + pfVar9[7] * pfVar11[8] + pfVar9[8] * pfVar11[7] +
                pfVar9[9] * pfVar11[6] + pfVar9[10] * pfVar11[5] + pfVar9[0xb] * pfVar11[4] +
                pfVar9[0xc] * pfVar11[3] + pfVar9[0xd] * pfVar11[2] + pfVar9[0xe] * pfVar11[1])) *
               65536.0;
      piVar7 = piVar16;
      do {
        if (fVar18 <= 2.1474836e+09) {
          if (fVar18 < -2.1474836e+09) {
            *piVar7 = -0x80000000;
            goto LAB_0011ab7c;
          }
          *piVar7 = (int)fVar18;
        }
        else {
          *piVar7 = 0x7fffffff;
LAB_0011ab7c:
          iVar6 = iVar6 + 1;
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar16 + (ulong)uVar15 * 2 + 2);
      iVar12 = (iVar12 - 0x8000U) + uVar15 * -0x8000;
      piVar16 = piVar16 + ((ulong)uVar15 + 1) * 2;
    }
    pfVar9 = pfVar9 + -0x10;
    pfVar11 = pfVar11 + -0x20;
    if (pfVar17 == pfVar9) {
      *(long *)(param_3 + (long)iVar5 * 8 + 0x4bf8) = (long)iVar12;
      if (param_4 != 0) {
        *(ulong *)(param_3 + 0x6ee8) =
             (long)piVar16 + ((ulong)(iVar5 != 0) * -4 - *(long *)(param_3 + 0x6ed8));
      }
      return iVar6;
    }
  } while( true );
}

