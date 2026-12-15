// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011bc40
// address: 0x11bc40
// body: available
// range: 0x11bc40-0x11c09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011bc40(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  long *plVar9;
  float *pfVar11;
  float *pfVar10;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  
  iVar5 = (int)param_2;
  pfVar16 = (float *)(*(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8));
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if (iVar5 == 0) {
    plVar9 = (long *)(param_3 + 0x2430);
    *(ulong *)(param_3 + 0x4c00) = *(ulong *)(param_3 + 0x4bf8);
    uVar14 = *(ulong *)(param_3 + 0x4bf8) & 0xffffffff;
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    pfVar16 = pfVar16 + 1;
    plVar9 = (long *)(param_3 + 0x2440);
    uVar14 = (ulong)*(uint *)(param_3 + 0x4c00);
  }
  uVar2 = *(uint *)(param_3 + 0x245c);
  pfVar7 = (float *)*plVar9;
  pfVar17 = (float *)plVar9[1];
  uVar15 = uVar2 + 1;
  uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  lVar13 = (long)pfVar7 + uVar12;
  if ((uVar2 & 1) == 0) {
    FUN_00108da8(lVar13,(long)pfVar17 + uVar12 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar17 + ((ulong)uVar15 & 0xf),lVar13,param_1);
    pfVar17 = pfVar7;
    uVar15 = uVar2;
  }
  iVar4 = (int)*(undefined8 *)(param_3 + 0x4c08);
  lVar1 = *(long *)(param_3 + 0x2480) + (long)(int)uVar15 * -4 + 0x40;
  lVar13 = lVar1 + 0x40;
  pfVar7 = pfVar17;
  do {
    uVar2 = (int)uVar14 + iVar4;
    if (0x7fff < (int)uVar2) {
      fVar18 = *(float *)(lVar13 + -0x38);
      fVar21 = pfVar7[2];
      fVar33 = *(float *)(lVar13 + -0x28);
      uVar3 = uVar2 - 0x8000 >> 0xf;
      fVar34 = pfVar7[6];
      fVar39 = *(float *)(lVar13 + -0x18);
      fVar42 = pfVar7[10];
      fVar46 = *(float *)(lVar13 + -8);
      fVar48 = pfVar7[0xe];
      fVar22 = *pfVar7;
      fVar24 = pfVar7[4];
      fVar26 = pfVar7[0xc];
      fVar30 = *(float *)(lVar13 + -0x40);
      fVar36 = *(float *)(lVar13 + -0x30);
      fVar41 = pfVar7[8];
      fVar43 = *(float *)(lVar13 + -0x20);
      fVar19 = *(float *)(lVar13 + -0x10);
      fVar37 = *(float *)(lVar13 + -0x34);
      fVar31 = *(float *)(lVar13 + -0x24);
      fVar25 = pfVar7[5];
      fVar27 = pfVar7[1];
      fVar40 = *(float *)(lVar13 + -0x3c);
      fVar35 = *(float *)(lVar13 + -0x2c);
      fVar44 = *(float *)(lVar13 + -4);
      fVar38 = pfVar7[3];
      fVar32 = pfVar7[7];
      fVar49 = pfVar7[0xf];
      fVar23 = *(float *)(lVar13 + -0x14);
      fVar45 = pfVar7[9];
      fVar47 = pfVar7[0xd];
      fVar20 = *(float *)(lVar13 + -0xc);
      fVar28 = *(float *)(lVar13 + -0x1c);
      fVar29 = pfVar7[0xb];
      pfVar6 = pfVar16;
      do {
        pfVar10 = pfVar6 + 2;
        *pfVar6 = (((fVar18 * fVar21 + fVar22 * fVar30 + fVar33 * fVar34 + fVar24 * fVar36 +
                    fVar39 * fVar42 + fVar41 * fVar43 + fVar46 * fVar48 + fVar26 * fVar19) -
                   (fVar31 * fVar32 + fVar25 * fVar35 + fVar37 * fVar38 + fVar27 * fVar40)) -
                  (fVar44 * fVar49 + fVar47 * fVar20 + fVar23 * fVar29 + fVar45 * fVar28)) *
                  3.0517578e-05;
        pfVar6 = pfVar10;
      } while (pfVar10 != pfVar16 + (ulong)uVar3 * 2 + 2);
      uVar2 = (uVar2 - 0x8000) + uVar3 * -0x8000;
      pfVar16 = pfVar16 + ((ulong)uVar3 + 1) * 2;
    }
    uVar14 = (ulong)uVar2;
    lVar13 = lVar13 + 0x80;
    pfVar7 = pfVar7 + 0x10;
  } while (lVar13 != lVar1 + 0x840);
  iVar8 = uVar2 + iVar4;
  if (0x7fff < iVar8) {
    fVar26 = *(float *)(lVar1 + 0x808);
    fVar28 = pfVar17[0x102];
    fVar31 = *(float *)(lVar1 + 0x818);
    uVar2 = iVar8 - 0x8000U >> 0xf;
    fVar32 = pfVar17[0x106];
    fVar18 = *(float *)(lVar1 + 0x828);
    fVar19 = pfVar17[0x10a];
    fVar24 = *(float *)(lVar1 + 0x838);
    fVar20 = pfVar17[0x10e];
    fVar27 = pfVar17[0x100];
    fVar29 = pfVar17[0x104];
    fVar21 = pfVar17[0x10c];
    fVar30 = *(float *)(lVar1 + 0x800);
    fVar33 = *(float *)(lVar1 + 0x810);
    fVar22 = pfVar17[0x108];
    fVar23 = *(float *)(lVar1 + 0x820);
    fVar25 = *(float *)(lVar1 + 0x830);
    pfVar7 = pfVar16;
    do {
      pfVar6 = pfVar7 + 2;
      *pfVar7 = (fVar26 * fVar28 + fVar27 * fVar30 + fVar31 * fVar32 + fVar29 * fVar33 +
                fVar18 * fVar19 + fVar22 * fVar23 + fVar24 * fVar20 + fVar21 * fVar25) *
                3.0517578e-05;
      pfVar7 = pfVar6;
    } while (pfVar6 != pfVar16 + (ulong)uVar2 * 2 + 2);
    iVar8 = (iVar8 - 0x8000U) + uVar2 * -0x8000;
    pfVar16 = pfVar16 + ((ulong)uVar2 + 1) * 2;
  }
  pfVar7 = pfVar17 + 0xf0;
  pfVar6 = (float *)(lVar1 + (long)(int)(uVar15 << 1) * 4 + 0x740);
  do {
    iVar8 = iVar8 + iVar4;
    if (0x7fff < iVar8) {
      fVar40 = *pfVar7;
      fVar42 = pfVar7[1];
      fVar38 = pfVar6[0xe];
      fVar44 = pfVar6[0xf];
      uVar15 = iVar8 - 0x8000U >> 0xf;
      fVar47 = pfVar6[0xd];
      fVar48 = pfVar7[2];
      fVar18 = pfVar6[0xc];
      fVar20 = pfVar7[3];
      fVar29 = pfVar6[0xb];
      fVar26 = pfVar7[4];
      fVar31 = pfVar6[10];
      fVar22 = pfVar7[5];
      fVar33 = pfVar6[9];
      fVar34 = pfVar7[6];
      fVar37 = pfVar6[8];
      fVar24 = pfVar7[7];
      fVar41 = pfVar6[7];
      fVar43 = pfVar7[8];
      fVar45 = pfVar6[6];
      fVar46 = pfVar7[9];
      fVar49 = pfVar6[5];
      fVar28 = pfVar7[10];
      fVar19 = pfVar6[4];
      fVar21 = pfVar7[0xb];
      fVar27 = pfVar6[3];
      fVar30 = pfVar7[0xc];
      fVar23 = pfVar7[0xd];
      fVar32 = pfVar6[2];
      fVar35 = pfVar6[1];
      fVar25 = *pfVar6;
      fVar36 = pfVar7[0xe];
      fVar39 = pfVar7[0xf];
      pfVar10 = pfVar16;
      do {
        pfVar11 = pfVar10 + 2;
        *pfVar10 = (-(fVar25 * fVar39) -
                   (fVar38 * fVar42 + fVar40 * fVar44 + fVar48 * fVar47 + fVar20 * fVar18 +
                    fVar26 * fVar29 + fVar22 * fVar31 + fVar34 * fVar33 + fVar24 * fVar37 +
                    fVar43 * fVar41 + fVar46 * fVar45 + fVar28 * fVar49 + fVar21 * fVar19 +
                    fVar30 * fVar27 + fVar23 * fVar32 + fVar36 * fVar35)) * 3.0517578e-05;
        pfVar10 = pfVar11;
      } while (pfVar11 != pfVar16 + (ulong)uVar15 * 2 + 2);
      iVar8 = (iVar8 - 0x8000U) + uVar15 * -0x8000;
      pfVar16 = pfVar16 + ((ulong)uVar15 + 1) * 2;
    }
    pfVar7 = pfVar7 + -0x10;
    pfVar6 = pfVar6 + -0x20;
  } while (pfVar17 != pfVar7);
  *(long *)(param_3 + (long)iVar5 * 8 + 0x4bf8) = (long)iVar8;
  if (param_4 != 0) {
    *(ulong *)(param_3 + 0x6ee8) =
         (long)pfVar16 + ((ulong)(iVar5 != 0) * -4 - *(long *)(param_3 + 0x6ed8));
  }
  return 0;
}

