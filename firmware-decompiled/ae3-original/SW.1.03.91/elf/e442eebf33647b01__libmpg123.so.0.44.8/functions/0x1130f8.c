// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001130f8
// address: 0x1130f8
// body: available
// range: 0x1130f8-0x113637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001130f8(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  long *plVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  short sVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  undefined1 *puVar17;
  float *pfVar18;
  float fVar19;
  
  iVar4 = (int)param_2;
  puVar17 = (undefined1 *)(*(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8));
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if (iVar4 == 0) {
    plVar9 = (long *)(param_3 + 0x2430);
    *(ulong *)(param_3 + 0x4c00) = *(ulong *)(param_3 + 0x4bf8);
    uVar15 = *(ulong *)(param_3 + 0x4bf8) & 0xffffffff;
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    puVar17 = puVar17 + 1;
    plVar9 = (long *)(param_3 + 0x2440);
    uVar15 = (ulong)*(uint *)(param_3 + 0x4c00);
  }
  uVar2 = *(uint *)(param_3 + 0x245c);
  pfVar8 = (float *)*plVar9;
  pfVar18 = (float *)plVar9[1];
  uVar16 = uVar2 + 1;
  uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  lVar7 = (long)pfVar8 + uVar12;
  if ((uVar2 & 1) == 0) {
    FUN_00108da8(lVar7,(long)pfVar18 + uVar12 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar18 + ((ulong)uVar16 & 0xf),lVar7,param_1);
    pfVar18 = pfVar8;
    uVar16 = uVar2;
  }
  iVar5 = 0;
  lVar1 = *(long *)(param_3 + 0x2480) + (long)(int)uVar16 * -4 + 0x40;
  lVar7 = lVar1 + 0x40;
  pfVar8 = pfVar18;
  do {
    uVar2 = (int)uVar15 + (int)*(undefined8 *)(param_3 + 0x4c08);
    if (0x7fff < (int)uVar2) {
      uVar3 = uVar2 - 0x8000 >> 0xf;
      fVar19 = ((*(float *)(lVar7 + -0x38) * pfVar8[2] + *pfVar8 * *(float *)(lVar7 + -0x40) +
                 *(float *)(lVar7 + -0x28) * pfVar8[6] + pfVar8[4] * *(float *)(lVar7 + -0x30) +
                *(float *)(lVar7 + -0x18) * pfVar8[10] + pfVar8[8] * *(float *)(lVar7 + -0x20) +
                *(float *)(lVar7 + -8) * pfVar8[0xe] + pfVar8[0xc] * *(float *)(lVar7 + -0x10)) -
               (*(float *)(lVar7 + -0x24) * pfVar8[7] + pfVar8[5] * *(float *)(lVar7 + -0x2c) +
               *(float *)(lVar7 + -0x34) * pfVar8[3] + pfVar8[1] * *(float *)(lVar7 + -0x3c))) -
               (*(float *)(lVar7 + -4) * pfVar8[0xf] + pfVar8[0xd] * *(float *)(lVar7 + -0xc) +
               *(float *)(lVar7 + -0x14) * pfVar8[0xb] + pfVar8[9] * *(float *)(lVar7 + -0x1c));
      puVar10 = puVar17;
      do {
        if (fVar19 <= 32767.0) {
          if (-32768.0 <= fVar19) {
            sVar13 = (short)(int)fVar19;
          }
          else {
            iVar5 = iVar5 + 1;
            sVar13 = -0x8000;
          }
        }
        else {
          iVar5 = iVar5 + 1;
          sVar13 = 0x7fff;
        }
        puVar11 = puVar10 + 2;
        *puVar10 = *(undefined1 *)(*(long *)(param_3 + 0x25d0) + (long)(sVar13 >> 3));
        puVar10 = puVar11;
      } while (puVar11 != puVar17 + (ulong)uVar3 * 2 + 2);
      uVar2 = (uVar2 - 0x8000) + uVar3 * -0x8000;
      puVar17 = puVar17 + ((ulong)uVar3 + 1) * 2;
    }
    uVar15 = (ulong)uVar2;
    lVar7 = lVar7 + 0x80;
    pfVar8 = pfVar8 + 0x10;
  } while (lVar7 != lVar1 + 0x840);
  iVar14 = uVar2 + (int)*(undefined8 *)(param_3 + 0x4c08);
  if (0x7fff < iVar14) {
    uVar2 = iVar14 - 0x8000U >> 0xf;
    fVar19 = *(float *)(lVar1 + 0x808) * pfVar18[0x102] + pfVar18[0x100] * *(float *)(lVar1 + 0x800)
             + *(float *)(lVar1 + 0x818) * pfVar18[0x106] +
               pfVar18[0x104] * *(float *)(lVar1 + 0x810) +
             *(float *)(lVar1 + 0x828) * pfVar18[0x10a] + pfVar18[0x108] * *(float *)(lVar1 + 0x820)
             + *(float *)(lVar1 + 0x838) * pfVar18[0x10e] +
               pfVar18[0x10c] * *(float *)(lVar1 + 0x830);
    puVar10 = puVar17;
    do {
      if (fVar19 <= 32767.0) {
        if (-32768.0 <= fVar19) {
          sVar13 = (short)(int)fVar19;
        }
        else {
          iVar5 = iVar5 + 1;
          sVar13 = -0x8000;
        }
      }
      else {
        iVar5 = iVar5 + 1;
        sVar13 = 0x7fff;
      }
      puVar11 = puVar10 + 2;
      *puVar10 = *(undefined1 *)(*(long *)(param_3 + 0x25d0) + (long)(sVar13 >> 3));
      puVar10 = puVar11;
    } while (puVar11 != puVar17 + (ulong)uVar2 * 2 + 2);
    puVar17 = puVar17 + ((ulong)uVar2 + 1) * 2;
    iVar14 = (iVar14 - 0x8000U) + uVar2 * -0x8000;
  }
  pfVar8 = pfVar18 + 0xf0;
  pfVar6 = (float *)(lVar1 + (long)(int)(uVar16 << 1) * 4 + 0x740);
  do {
    iVar14 = iVar14 + (int)*(undefined8 *)(param_3 + 0x4c08);
    if (0x7fff < iVar14) {
      uVar16 = iVar14 - 0x8000U >> 0xf;
      fVar19 = pfVar6[0xe] * pfVar8[1] + *pfVar8 * pfVar6[0xf] + pfVar8[2] * pfVar6[0xd] +
               pfVar8[3] * pfVar6[0xc] + pfVar8[4] * pfVar6[0xb] + pfVar8[5] * pfVar6[10] +
               pfVar8[6] * pfVar6[9] + pfVar8[7] * pfVar6[8] + pfVar8[8] * pfVar6[7] +
               pfVar8[9] * pfVar6[6] + pfVar8[10] * pfVar6[5] + pfVar8[0xb] * pfVar6[4] +
               pfVar8[0xc] * pfVar6[3] + pfVar8[0xd] * pfVar6[2] + pfVar8[0xe] * pfVar6[1] +
               pfVar8[0xf] * *pfVar6;
      puVar10 = puVar17;
      do {
        if (-32767.0 <= fVar19) {
          if (fVar19 <= 32768.0) {
            sVar13 = (short)(int)-fVar19;
          }
          else {
            iVar5 = iVar5 + 1;
            sVar13 = -0x8000;
          }
        }
        else {
          iVar5 = iVar5 + 1;
          sVar13 = 0x7fff;
        }
        puVar11 = puVar10 + 2;
        *puVar10 = *(undefined1 *)(*(long *)(param_3 + 0x25d0) + (long)(sVar13 >> 3));
        puVar10 = puVar11;
      } while (puVar17 + (ulong)uVar16 * 2 + 2 != puVar11);
      iVar14 = (iVar14 - 0x8000U) + uVar16 * -0x8000;
      puVar17 = puVar17 + ((ulong)uVar16 + 1) * 2;
    }
    pfVar8 = pfVar8 + -0x10;
    pfVar6 = pfVar6 + -0x20;
  } while (pfVar18 != pfVar8);
  *(long *)(param_3 + (long)iVar4 * 8 + 0x4bf8) = (long)iVar14;
  if (param_4 != 0) {
    *(undefined1 **)(param_3 + 0x6ee8) =
         puVar17 + (-(ulong)(iVar4 != 0) - *(long *)(param_3 + 0x6ed8));
  }
  return iVar5;
}

