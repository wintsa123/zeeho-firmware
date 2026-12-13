// 功能：功能未能确认；可见对 silk_CNG_Reset、memmove 的调用。
// rea decompile_all
// name: FUN_00119134
// address: 0x119134
// body: available
// range: 0x119134-0x119137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00119134(long param_1,long param_2,short *param_3,int param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  short *psVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  short *psVar21;
  ulong uVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined8 auStack_490 [128];
  int iStack_2c;
  undefined8 uStack_28;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  short sStack_10;
  short sStack_e;
  short sStack_c;
  short sStack_a;
  short sStack_8;
  short sStack_6;
  short sStack_4;
  short sStack_2;
  
  if (*(int *)(param_1 + 0x90c) != *(int *)(param_1 + 0x1054)) {
    silk_CNG_Reset();
    *(undefined4 *)(param_1 + 0x1054) = *(undefined4 *)(param_1 + 0x90c);
  }
  uVar9 = *(uint *)(param_1 + 0x924);
  if (*(long *)(param_1 + 0x1058) == 0) {
    if (0 < (int)uVar9) {
      psVar21 = (short *)(param_1 + 0x928);
      do {
        psVar3 = psVar21 + 1;
        uVar20 = (int)*psVar21 - (int)psVar21[0x362];
        psVar21[0x362] =
             psVar21[0x362] + (short)(uVar20 >> 0x10) * 0x3fdc +
             (short)((uVar20 & 0xffff) * 0x3fdc >> 0x10);
        psVar21 = psVar3;
      } while ((short *)(param_1 + ((ulong)(uVar9 - 1) + 0x495) * 2) != psVar3);
    }
    uVar20 = *(uint *)(param_1 + 0x914);
    if ((int)uVar20 < 1) {
      uVar10 = *(uint *)(param_1 + 0x91c);
      pvVar4 = (void *)(param_1 + 0xaec);
      uVar22 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
      uVar10 = (uVar20 - 1) * uVar10;
      memmove((void *)((long)pvVar4 + uVar22),pvVar4,
              -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2);
      memcpy(pvVar4,(void *)(param_1 + 4),uVar22);
    }
    else {
      iVar23 = 0;
      uVar27 = 0;
      piVar18 = (int *)(param_2 + 0x10);
      uVar10 = 0;
      do {
        uVar15 = uVar10;
        iVar25 = *piVar18;
        piVar18 = piVar18 + 1;
        if (iVar23 < iVar25) {
          iVar23 = iVar25;
          uVar27 = uVar15;
        }
        uVar10 = uVar15 + 1;
      } while (uVar15 + 1 != uVar20);
      uVar20 = *(uint *)(param_1 + 0x91c);
      pvVar4 = (void *)(param_1 + 0xaec);
      uVar22 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2;
      memmove((void *)((long)pvVar4 + uVar22),pvVar4,
              -(ulong)(uVar15 * uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar15 * uVar20) << 2
             );
      memcpy(pvVar4,(void *)(param_1 + (long)(int)(uVar27 * uVar20) * 4 + 4),uVar22);
      iVar23 = *(int *)(param_1 + 0x104c);
      piVar18 = (int *)(param_2 + 0x10);
      do {
        piVar19 = piVar18 + 1;
        iVar23 = iVar23 + (*piVar18 - iVar23 >> 0x10) * 0x121a +
                          ((*piVar18 - iVar23 & 0xffffU) * 0x121a >> 0x10);
        piVar18 = piVar19;
      } while ((int *)(param_2 + (ulong)uVar15 * 4 + 0x14) != piVar19);
      *(int *)(param_1 + 0x104c) = iVar23;
    }
  }
  if (*(int *)(param_1 + 0x1058) == 0) {
    puVar17 = memset((void *)(param_1 + 0x100c),0,
                     -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2);
    return puVar17;
  }
  iVar23 = *(int *)(param_1 + 0x104c);
  lVar13 = -((-(ulong)(param_4 + 0x10U >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_4 + 0x10U) << 2
             ) + 0x12 & 0xfffffffffffffff0);
  puVar24 = (uint *)((long)auStack_490 + lVar13 + 0x400);
  if (param_4 < 0xff) {
    uVar20 = 0xff;
    do {
      uVar20 = (int)uVar20 >> 1;
    } while (param_4 < (int)uVar20);
    iVar25 = *(int *)(param_1 + 0x1050);
    if (param_4 < 1) {
      silk_NLSF2A(&sStack_20,param_1 + 0xfec,uVar9);
      uVar6 = *(undefined8 *)(param_1 + 0x1024);
      uVar5 = *(undefined8 *)(param_1 + 0x100c);
      uVar7 = *(undefined8 *)(param_1 + 0x1014);
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x410) = *(undefined8 *)(param_1 + 0x101c);
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x418) = uVar6;
      uVar6 = *(undefined8 *)(param_1 + 0x102c);
      uVar8 = *(undefined8 *)(param_1 + 0x1034);
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x400) = uVar5;
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x408) = uVar7;
      uVar5 = *(undefined8 *)(param_1 + 0x103c);
      uVar7 = *(undefined8 *)(param_1 + 0x1044);
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x420) = uVar6;
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x428) = uVar8;
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x430) = uVar5;
      *(undefined8 *)((long)auStack_490 + lVar13 + 0x438) = uVar7;
      goto LAB_0011965c;
    }
  }
  else {
    uVar20 = 0xff;
    iVar25 = *(int *)(param_1 + 0x1050);
  }
  sVar14 = (short)(iVar23 >> 4);
  piVar18 = (int *)((long)auStack_490 + lVar13 + 0x440);
  do {
    iVar25 = iVar25 * 0xbb38435 + 0x3619636b;
    iVar26 = 0x7fff;
    uVar10 = *(uint *)(param_1 + 0xaec + (long)(int)(uVar20 & iVar25 >> 0x18) * 4);
    iVar11 = uVar10 * ((iVar23 >> 0x13) + 1 >> 1);
    iVar12 = (uVar10 & 0xffff) * (int)sVar14;
    iVar16 = (iVar12 >> 0x10) + ((int)uVar10 >> 0x10) * (int)sVar14 + iVar11;
    if (iVar16 < 0x8000) {
      iVar26 = -0x8000;
      if (-0x8001 < iVar16) {
        iVar26 = (int)(short)((short)iVar11 + (short)(uVar10 >> 0x10) * sVar14 +
                             (short)((uint)iVar12 >> 0x10));
      }
    }
    piVar19 = piVar18 + 1;
    *piVar18 = iVar26;
    piVar18 = piVar19;
  } while ((int *)((long)auStack_490 + ((ulong)(param_4 - 1) + 0x11) * 4 + lVar13 + 0x400) !=
           piVar19);
  *(int *)(param_1 + 0x1050) = iVar25;
  silk_NLSF2A(&sStack_20,param_1 + 0xfec,uVar9);
  iVar23 = *(int *)(param_1 + 0x924);
  uVar5 = *(undefined8 *)(param_1 + 0x1014);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x400) = *(undefined8 *)(param_1 + 0x100c);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x408) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x1024);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x410) = *(undefined8 *)(param_1 + 0x101c);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x418) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x1034);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x420) = *(undefined8 *)(param_1 + 0x102c);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x428) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x1044);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x430) = *(undefined8 *)(param_1 + 0x103c);
  *(undefined8 *)((long)auStack_490 + lVar13 + 0x438) = uVar5;
  iVar25 = 1;
  do {
    iVar16 = ((int)puVar24[6] >> 0x10) * (int)sStack_e +
             ((int)((puVar24[6] & 0xffff) * (int)sStack_e) >> 0x10) +
             ((int)puVar24[7] >> 0x10) * (int)sStack_10 +
             ((int)((puVar24[7] & 0xffff) * (int)sStack_10) >> 0x10) +
             ((int)puVar24[8] >> 0x10) * (int)sStack_12 +
             ((int)((puVar24[8] & 0xffff) * (int)sStack_12) >> 0x10) +
             ((int)puVar24[9] >> 0x10) * (int)sStack_14 +
             ((int)((puVar24[9] & 0xffff) * (int)sStack_14) >> 0x10) +
             ((int)puVar24[10] >> 0x10) * (int)sStack_16 +
             ((int)((puVar24[10] & 0xffff) * (int)sStack_16) >> 0x10) +
             ((int)puVar24[0xb] >> 0x10) * (int)sStack_18 +
             ((int)((puVar24[0xb] & 0xffff) * (int)sStack_18) >> 0x10) +
             ((int)puVar24[0xc] >> 0x10) * (int)sStack_1a +
             ((int)((puVar24[0xc] & 0xffff) * (int)sStack_1a) >> 0x10) +
             ((int)puVar24[0xd] >> 0x10) * (int)sStack_1c +
             ((int)((puVar24[0xd] & 0xffff) * (int)sStack_1c) >> 0x10) +
             ((int)puVar24[0xe] >> 0x10) * (int)sStack_1e +
             ((int)((puVar24[0xe] & 0xffff) * (int)sStack_1e) >> 0x10) +
             ((int)puVar24[0xf] >> 0x10) * (int)sStack_20 +
             ((int)((puVar24[0xf] & 0xffff) * (int)sStack_20) >> 0x10) + (iVar23 >> 1);
    if (iVar23 == 0x10) {
      iVar16 = ((int)*puVar24 >> 0x10) * (int)sStack_2 +
               ((int)((*puVar24 & 0xffff) * (int)sStack_2) >> 0x10) +
               ((int)puVar24[1] >> 0x10) * (int)sStack_4 +
               ((int)((puVar24[1] & 0xffff) * (int)sStack_4) >> 0x10) +
               ((int)puVar24[2] >> 0x10) * (int)sStack_6 +
               ((int)((puVar24[2] & 0xffff) * (int)sStack_6) >> 0x10) +
               ((int)puVar24[3] >> 0x10) * (int)sStack_8 +
               ((int)((puVar24[3] & 0xffff) * (int)sStack_8) >> 0x10) +
               ((int)puVar24[4] >> 0x10) * (int)sStack_a +
               ((int)((puVar24[4] & 0xffff) * (int)sStack_a) >> 0x10) +
               ((int)puVar24[5] >> 0x10) * (int)sStack_c +
               ((int)((puVar24[5] & 0xffff) * (int)sStack_c) >> 0x10) + iVar16;
    }
    iVar11 = (int)*param_3 + ((iVar16 >> 5) + 1 >> 1);
    *(int *)((long)auStack_490 + (ulong)(iVar25 + 0xf) * 4 + lVar13 + 0x400) =
         *(int *)((long)auStack_490 + (ulong)(iVar25 + 0xf) * 4 + lVar13 + 0x400) + iVar16 * 0x10;
    sVar14 = 0x7fff;
    if ((iVar11 < 0x8000) && (sVar14 = (short)iVar11, iVar11 < -0x8000)) {
      sVar14 = -0x8000;
    }
    *param_3 = sVar14;
    puVar24 = puVar24 + 1;
    bVar1 = iVar25 < param_4;
    param_3 = param_3 + 1;
    iVar25 = iVar25 + 1;
  } while (bVar1);
LAB_0011965c:
  puVar2 = (undefined8 *)((long)auStack_490 + (long)param_4 * 4 + lVar13 + 0x400);
  uVar6 = puVar2[5];
  uVar5 = *puVar2;
  uVar7 = puVar2[1];
  *(undefined8 *)(param_1 + 0x102c) = puVar2[4];
  *(undefined8 *)(param_1 + 0x1034) = uVar6;
  uVar6 = puVar2[2];
  uVar8 = puVar2[3];
  *(undefined8 *)(param_1 + 0x100c) = uVar5;
  *(undefined8 *)(param_1 + 0x1014) = uVar7;
  uVar5 = puVar2[6];
  uVar7 = puVar2[7];
  *(undefined8 *)(param_1 + 0x101c) = uVar6;
  *(undefined8 *)(param_1 + 0x1024) = uVar8;
  *(undefined8 *)(param_1 + 0x103c) = uVar5;
  *(undefined8 *)(param_1 + 0x1044) = uVar7;
  return (undefined1 *)(auStack_490 + 0x80);
}

