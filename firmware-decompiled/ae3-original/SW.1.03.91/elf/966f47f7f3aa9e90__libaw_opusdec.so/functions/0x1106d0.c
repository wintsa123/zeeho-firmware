// 功能：功能未能确认；可见对 opus_fft 的调用。
// rea decompile_all
// name: clt_mdct_forward
// address: 0x1106d0
// body: available
// range: 0x1106d0-0x110b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void clt_mdct_forward(int *param_1,long param_2,int *param_3,short *param_4,int param_5,uint param_6
                     ,uint param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar14;
  uint *puVar13;
  int iVar15;
  uint *puVar16;
  short *psVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  short *psVar23;
  short *psVar24;
  int *piVar25;
  long lVar26;
  ulong uVar27;
  uint auStack_260 [128];
  
  lVar26 = (long)(param_5 >> 1);
  iVar20 = param_5 + 3 >> 2;
  iVar1 = *param_1 >> (param_6 & 0x1f);
  iVar2 = iVar1 >> 1;
  puVar21 = (uint *)(param_2 + lVar26 * 4);
  lVar11 = (long)iVar2;
  sVar6 = 0;
  if (iVar1 != 0) {
    sVar6 = (short)((iVar2 + 0x6488) / iVar1);
  }
  uVar12 = lVar11 * 4 + 0x12U & 0xfffffffffffffff0;
  lVar10 = -uVar12;
  puVar22 = (uint *)((long)auStack_260 + lVar10 + 0x200);
  puVar19 = (uint *)(param_2 + (lVar11 + lVar26) * 4 + -4);
  iVar1 = iVar1 >> 2;
  iVar9 = (int)sVar6;
  if (iVar20 < 1) {
    iVar15 = 0;
  }
  else {
    puVar22 = puVar19;
    psVar17 = param_4 + lVar26 + -1;
    puVar13 = puVar21;
    piVar25 = (int *)((long)auStack_260 + lVar10 + 0x200);
    psVar24 = param_4 + lVar26;
    do {
      psVar23 = psVar17 + -2;
      sVar6 = *psVar17;
      sVar7 = *psVar24;
      uVar4 = *(uint *)((long)puVar22 +
                       (-(ulong)((uint)-iVar2 >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)-iVar2 << 2));
      uVar3 = *puVar13;
      *piVar25 = ((int)((puVar13[lVar11] & 0xffff) * (int)sVar6) >> 0xf) +
                 ((int)puVar13[lVar11] >> 0x10) * (int)sVar6 * 2 +
                 ((int)((*puVar22 & 0xffff) * (int)sVar7) >> 0xf) +
                 ((int)*puVar22 >> 0x10) * (int)sVar7 * 2;
      puVar22 = puVar22 + -2;
      piVar25[1] = (((int)((uVar3 & 0xffff) * (int)sVar7) >> 0xf) +
                   ((int)uVar3 >> 0x10) * (int)sVar7 * 2) -
                   (((int)((uVar4 & 0xffff) * (int)sVar6) >> 0xf) +
                   ((int)uVar4 >> 0x10) * (int)sVar6 * 2);
      psVar17 = psVar23;
      puVar13 = puVar13 + 2;
      piVar25 = piVar25 + 2;
      psVar24 = psVar24 + 2;
    } while (psVar23 != param_4 + lVar26 + -1 + (ulong)(iVar20 - 1) * -2 + -2);
    lVar26 = (ulong)(iVar20 - 1) + 1;
    puVar19 = puVar19 + lVar26 * -2;
    puVar21 = puVar21 + lVar26 * 2;
    puVar22 = (uint *)((long)auStack_260 + lVar26 * 8 + lVar10 + 0x200);
    iVar15 = iVar20;
  }
  iVar20 = iVar1 - iVar20;
  if (iVar15 < iVar20) {
    uVar27 = (ulong)(uint)((iVar20 + -1) - iVar15);
    puVar13 = puVar19;
    puVar16 = puVar22;
    puVar18 = puVar21;
    do {
      puVar14 = puVar13 + -2;
      uVar3 = *puVar18;
      *puVar16 = *puVar13;
      puVar16[1] = uVar3;
      puVar13 = puVar14;
      puVar16 = puVar16 + 2;
      puVar18 = puVar18 + 2;
    } while (puVar14 != puVar19 + uVar27 * -2 + -2);
    lVar26 = uVar27 + 1;
    puVar19 = puVar19 + lVar26 * -2;
    puVar22 = puVar22 + lVar26 * 2;
    puVar21 = puVar21 + lVar26 * 2;
    iVar15 = iVar20;
  }
  if (iVar15 < iVar1) {
    psVar17 = param_4;
    psVar24 = param_4 + (long)param_5 + -1;
    do {
      uVar4 = *(uint *)((long)puVar21 +
                       (-(ulong)((uint)-iVar2 >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)-iVar2 << 2));
      psVar23 = psVar24 + -2;
      sVar6 = *psVar24;
      sVar7 = *psVar17;
      uVar5 = puVar19[lVar11];
      uVar3 = *puVar21;
      *puVar22 = (((int)((*puVar19 & 0xffff) * (int)sVar6) >> 0xf) +
                 ((int)*puVar19 >> 0x10) * (int)sVar6 * 2) -
                 (((int)((uVar4 & 0xffff) * (int)sVar7) >> 0xf) +
                 ((int)uVar4 >> 0x10) * (int)sVar7 * 2);
      puVar22[1] = ((int)((uVar3 & 0xffff) * (int)sVar6) >> 0xf) +
                   ((int)uVar3 >> 0x10) * (int)sVar6 * 2 +
                   ((int)((uVar5 & 0xffff) * (int)sVar7) >> 0xf) +
                   ((int)uVar5 >> 0x10) * (int)sVar7 * 2;
      puVar19 = puVar19 + -2;
      psVar17 = psVar17 + 2;
      puVar21 = puVar21 + 2;
      puVar22 = puVar22 + 2;
      psVar24 = psVar23;
    } while (psVar23 !=
             param_4 + (long)param_5 + -1 + (ulong)(uint)((iVar1 + -1) - iVar15) * -2 + -2);
    lVar11 = *(long *)(param_1 + 10);
  }
  else {
    lVar11 = *(long *)(param_1 + 10);
    if (iVar1 < 1) {
      opus_fft(*(undefined8 *)(param_1 + (long)(int)param_6 * 2 + 2),
               (long)auStack_260 + lVar10 + 0x200,(long)auStack_260 + uVar12 * -2 + 0x200);
      return;
    }
  }
  iVar20 = 0;
  puVar21 = (uint *)((long)auStack_260 + lVar10 + 0x200);
  do {
    iVar8 = iVar1 - iVar20;
    iVar15 = iVar20 << (ulong)(param_6 & 0x1f);
    iVar20 = iVar20 + 1;
    sVar6 = *(short *)(lVar11 + (long)iVar15 * 2);
    uVar3 = puVar21[1] & 0xffff;
    iVar15 = (int)puVar21[1] >> 0x10;
    sVar7 = *(short *)(lVar11 + (long)(iVar8 << (ulong)(param_6 & 0x1f)) * 2);
    uVar4 = *puVar21 & 0xffff;
    iVar8 = (int)*puVar21 >> 0x10;
    uVar5 = (((int)(uVar4 * (int)sVar7) >> 0xf) + iVar8 * sVar7 * 2) -
            (((int)((int)sVar6 * uVar3) >> 0xf) + sVar6 * iVar15 * 2);
    uVar3 = -(((int)((int)sVar7 * uVar3) >> 0xf) + sVar7 * iVar15 * 2) -
            (((int)((int)sVar6 * uVar4) >> 0xf) + sVar6 * iVar8 * 2);
    *puVar21 = ((int)((uVar5 & 0xffff) * iVar9) >> 0xf) + ((int)uVar5 >> 0x10) * iVar9 * 2 + uVar3;
    puVar21[1] = uVar5 - (((int)((uVar3 & 0xffff) * iVar9) >> 0xf) +
                         ((int)uVar3 >> 0x10) * iVar9 * 2);
    puVar21 = puVar21 + 2;
  } while (iVar1 != iVar20);
  opus_fft(*(undefined8 *)(param_1 + (long)(int)param_6 * 2 + 2),(long)auStack_260 + lVar10 + 0x200,
           (long)auStack_260 + uVar12 * -2 + 0x200);
  uVar27 = -(ulong)((param_7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
           (ulong)(param_7 << 1) << 2;
  lVar11 = *(long *)(param_1 + 10);
  piVar25 = param_3 + (int)((iVar2 + -1) * param_7);
  iVar20 = 0;
  puVar21 = (uint *)((long)auStack_260 + uVar12 * -2 + 0x200);
  do {
    iVar8 = iVar1 - iVar20;
    iVar2 = iVar20 << (ulong)(param_6 & 0x1f);
    uVar3 = puVar21[1] & 0xffff;
    iVar20 = iVar20 + 1;
    uVar4 = *puVar21 & 0xffff;
    sVar6 = *(short *)(lVar11 + (long)iVar2 * 2);
    iVar2 = (int)puVar21[1] >> 0x10;
    iVar15 = (int)*puVar21 >> 0x10;
    sVar7 = *(short *)(lVar11 + (long)(iVar8 << (ulong)(param_6 & 0x1f)) * 2);
    uVar5 = (((int)((int)sVar7 * uVar4) >> 0xf) + sVar7 * iVar15 * 2) -
            (((int)(uVar3 * (int)sVar6) >> 0xf) + iVar2 * sVar6 * 2);
    uVar3 = ((int)((int)sVar7 * uVar3) >> 0xf) + sVar7 * iVar2 * 2 +
            ((int)((int)sVar6 * uVar4) >> 0xf) + sVar6 * iVar15 * 2;
    *param_3 = uVar3 - (((int)((uVar5 & 0xffff) * iVar9) >> 0xf) + ((int)uVar5 >> 0x10) * iVar9 * 2)
    ;
    param_3 = (int *)((long)param_3 + uVar27);
    *piVar25 = ((int)((uVar3 & 0xffff) * iVar9) >> 0xf) + ((int)uVar3 >> 0x10) * iVar9 * 2 + uVar5;
    piVar25 = (int *)((long)piVar25 - uVar27);
    puVar21 = puVar21 + 2;
  } while (iVar1 != iVar20);
  return;
}

