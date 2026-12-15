// 功能：功能未能确认；可见对 opus_ifft 的调用。
// rea decompile_all
// name: clt_mdct_backward
// address: 0x110b80
// body: available
// range: 0x110b80-0x110f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void clt_mdct_backward(int *param_1,uint *param_2,uint *param_3,short *param_4,int param_5,
                      uint param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint *puVar23;
  int iVar24;
  uint *puVar25;
  long lVar26;
  short *psVar27;
  ulong uVar28;
  uint *puVar29;
  int aiStack_260 [128];
  
  iVar4 = *param_1 >> (param_6 & 0x1f);
  iVar5 = iVar4 >> 1;
  iVar6 = iVar4 >> 2;
  lVar26 = *(long *)(param_1 + 10);
  sVar10 = 0;
  if (iVar4 != 0) {
    sVar10 = (short)((iVar5 + 0x6488) / iVar4);
  }
  puVar23 = param_2 + (int)((iVar5 + -1) * param_7);
  lVar19 = -((long)iVar5 * 4 + 0x12U & 0xfffffffffffffff0);
  iVar4 = (int)sVar10;
  if (0 < iVar6) {
    iVar20 = 0;
    uVar28 = -(ulong)((param_7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
             (ulong)(param_7 << 1) << 2;
    piVar22 = (int *)((long)aiStack_260 + lVar19 + 0x200);
    do {
      iVar17 = iVar6 - iVar20;
      uVar9 = *param_2;
      iVar24 = iVar20 << (ulong)(param_6 & 0x1f);
      iVar20 = iVar20 + 1;
      param_2 = (uint *)((long)param_2 + uVar28);
      uVar1 = *puVar23 & 0xffff;
      sVar10 = *(short *)(lVar26 + (long)iVar24 * 2);
      iVar24 = (int)uVar9 >> 0x10;
      uVar9 = uVar9 & 0xffff;
      iVar21 = (int)*puVar23 >> 0x10;
      sVar11 = *(short *)(lVar26 + (long)(iVar17 << (ulong)(param_6 & 0x1f)) * 2);
      puVar23 = (uint *)((long)puVar23 - uVar28);
      uVar18 = -(((int)(uVar9 * (int)sVar10) >> 0xf) + iVar24 * sVar10 * 2) -
               (((int)((int)sVar11 * uVar1) >> 0xf) + sVar11 * iVar21 * 2);
      uVar1 = (((int)((int)sVar11 * uVar9) >> 0xf) + sVar11 * iVar24 * 2) -
              (((int)((int)sVar10 * uVar1) >> 0xf) + sVar10 * iVar21 * 2);
      *piVar22 = uVar1 - (((int)((uVar18 & 0xffff) * iVar4) >> 0xf) +
                         ((int)uVar18 >> 0x10) * iVar4 * 2);
      piVar22[1] = ((int)((uVar1 & 0xffff) * iVar4) >> 0xf) + ((int)uVar1 >> 0x10) * iVar4 * 2 +
                   uVar18;
      piVar22 = piVar22 + 2;
    } while (iVar6 != iVar20);
  }
  opus_ifft(*(undefined8 *)(param_1 + (long)(int)param_6 * 2 + 2),(long)aiStack_260 + lVar19 + 0x200
            ,param_3 + (param_5 >> 1));
  psVar27 = *(short **)(param_1 + 10);
  iVar20 = iVar6 + 1 >> 1;
  if (0 < iVar20) {
    iVar21 = (int)*psVar27;
    iVar24 = 0;
    puVar23 = param_3 + (long)(param_5 >> 1) + (long)iVar5 + -2;
    puVar29 = param_3 + (param_5 >> 1);
    do {
      iVar5 = iVar6 - iVar24;
      iVar17 = (iVar6 + -1) - iVar24;
      iVar24 = iVar24 + 1;
      uVar18 = puVar29[1] & 0xffff;
      sVar10 = psVar27[iVar5 << (ulong)(param_6 & 0x1f)];
      uVar9 = *puVar29 & 0xffff;
      sVar11 = psVar27[iVar17 << (ulong)(param_6 & 0x1f)];
      uVar2 = *puVar23 & 0xffff;
      sVar12 = psVar27[iVar24 << (ulong)(param_6 & 0x1f)];
      uVar3 = puVar23[1] & 0xffff;
      iVar13 = iVar21 * uVar18;
      iVar5 = (int)puVar29[1] >> 0x10;
      iVar17 = (int)*puVar23 >> 0x10;
      iVar7 = (int)puVar23[1] >> 0x10;
      iVar8 = (int)*puVar29 >> 0x10;
      iVar14 = iVar21 * iVar5;
      iVar15 = iVar21 * uVar9;
      iVar16 = iVar21 * iVar8;
      iVar21 = (int)sVar12;
      uVar1 = ((int)((int)sVar11 * uVar3) >> 0xf) + sVar11 * iVar7 * 2 +
              ((int)(uVar2 * (int)sVar12) >> 0xf) + iVar17 * iVar21 * 2;
      uVar9 = (iVar13 >> 0xf) + iVar14 * 2 +
              ((int)(uVar9 * (int)sVar10) >> 0xf) + iVar8 * sVar10 * 2;
      uVar2 = (((int)((int)sVar11 * uVar2) >> 0xf) + sVar11 * iVar17 * 2) -
              (((int)((int)sVar12 * uVar3) >> 0xf) + iVar21 * iVar7 * 2);
      uVar18 = ((iVar15 >> 0xf) + iVar16 * 2) -
               (((int)((int)sVar10 * uVar18) >> 0xf) + sVar10 * iVar5 * 2);
      *puVar29 = (((int)((uVar9 & 0xffff) * iVar4) >> 0xf) + ((int)uVar9 >> 0x10) * iVar4 * 2) -
                 uVar18;
      puVar23[1] = ((int)((uVar18 & 0xffff) * iVar4) >> 0xf) + ((int)uVar18 >> 0x10) * iVar4 * 2 +
                   uVar9;
      *puVar23 = (((int)((uVar1 & 0xffff) * iVar4) >> 0xf) + ((int)uVar1 >> 0x10) * iVar4 * 2) -
                 uVar2;
      puVar29[1] = ((int)((uVar2 & 0xffff) * iVar4) >> 0xf) + ((int)uVar2 >> 0x10) * iVar4 * 2 +
                   uVar1;
      puVar23 = puVar23 + -2;
      puVar29 = puVar29 + 2;
    } while (iVar24 != iVar20);
  }
  if (0 < param_5 / 2) {
    puVar23 = param_3 + (long)param_5 + -1;
    puVar29 = param_3;
    psVar27 = param_4 + (long)param_5 + -1;
    do {
      sVar10 = *psVar27;
      uVar1 = *puVar23 & 0xffff;
      sVar11 = *param_4;
      uVar9 = *puVar29 & 0xffff;
      iVar4 = (int)*puVar23 >> 0x10;
      iVar5 = (int)*puVar29 >> 0x10;
      *puVar29 = (((int)((int)sVar10 * uVar9) >> 0xf) + sVar10 * iVar5 * 2) -
                 (((int)((int)sVar11 * uVar1) >> 0xf) + sVar11 * iVar4 * 2);
      puVar25 = puVar23 + -1;
      *puVar23 = ((int)(uVar9 * (int)sVar11) >> 0xf) + iVar5 * sVar11 * 2 +
                 ((int)((int)sVar10 * uVar1) >> 0xf) + sVar10 * iVar4 * 2;
      puVar23 = puVar25;
      puVar29 = puVar29 + 1;
      param_4 = param_4 + 1;
      psVar27 = psVar27 + -1;
    } while (puVar25 != param_3 + (long)param_5 + -1 + (-1 - (ulong)(param_5 / 2 - 1)));
  }
  return;
}

