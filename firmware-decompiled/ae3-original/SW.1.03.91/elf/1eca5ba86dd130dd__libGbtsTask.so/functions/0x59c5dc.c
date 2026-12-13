// 功能：功能未能确认；可见对 CsrSbcMemMove 的调用。
// rea decompile_all
// name: polyPhaseSynthesisSB4
// address: 0x59c5dc
// body: available
// range: 0x59c5dc-0x59c8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void polyPhaseSynthesisSB4(long *param_1,byte param_2,long param_3,long param_4)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  undefined2 uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  short *psVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  
  if ((param_1 != (long *)0x0) && (*(char *)param_1[4] != '\0')) {
    lVar15 = 0;
    iVar16 = 0;
    param_3 = param_3 + (ulong)param_2 * 0x20;
    do {
      CsrSbcMemMove((void *)((long)*(void **)(param_4 + lVar15) + 0x20),*(void **)(param_4 + lVar15)
                    ,0x120);
      puVar10 = *(uint **)(param_4 + lVar15);
      lVar14 = 0;
      piVar9 = *(int **)(*(long *)(*param_1 + (ulong)param_2 * 8) + lVar15);
      uVar7 = ((*piVar9 + piVar9[3]) - piVar9[1]) - piVar9[2];
      *puVar10 = ((int)((uVar7 & 0xffff) * 0x5a82) >> 0x10) + ((int)uVar7 >> 0x10) * 0x5a82;
      iVar13 = piVar9[3];
      iVar3 = piVar9[1];
      iVar4 = *piVar9;
      iVar5 = piVar9[2];
      puVar10[2] = 0;
      puVar10[1] = ((int)((iVar4 - iVar13 & 0xffffU) * 0x30fc) >> 0x10) +
                   (iVar4 - iVar13 >> 0x10) * 0x30fc +
                   ((int)((iVar3 - iVar5 & 0xffffU) * -0x7642) >> 0x10) +
                   (iVar3 - iVar5 >> 0x10) * -0x7642;
      puVar10[3] = ((int)((*piVar9 - piVar9[3] & 0xffffU) * -0x30fc) >> 0x10) +
                   (*piVar9 - piVar9[3] >> 0x10) * -0x30fc +
                   ((int)((piVar9[1] - piVar9[2] & 0xffffU) * 0x7642) >> 0x10) +
                   (piVar9[1] - piVar9[2] >> 0x10) * 0x7642;
      uVar7 = ((*piVar9 + piVar9[3]) - piVar9[1]) - piVar9[2];
      puVar10[4] = ((int)((uVar7 & 0xffff) * -0x5a82) >> 0x10) + ((int)uVar7 >> 0x10) * -0x5a82;
      uVar7 = ((int)((*piVar9 - piVar9[3] & 0xffffU) * -0x7642) >> 0x10) +
              (*piVar9 - piVar9[3] >> 0x10) * -0x7642 +
              ((int)((piVar9[1] - piVar9[2] & 0xffffU) * -0x30fc) >> 0x10) +
              (piVar9[1] - piVar9[2] >> 0x10) * -0x30fc;
      puVar10[5] = uVar7;
      iVar13 = *piVar9;
      iVar3 = piVar9[1];
      iVar4 = piVar9[2];
      iVar5 = piVar9[3];
      puVar10[7] = uVar7;
      puVar10[6] = ((-iVar3 - iVar13) - iVar4) - iVar5 >> 1;
      do {
        iVar13 = 0;
        psVar12 = (short *)((long)&C_SB4 + lVar14);
        puVar11 = puVar10;
        do {
          puVar2 = puVar11 + 0x10;
          sVar6 = *psVar12;
          psVar1 = psVar12 + 4;
          psVar12 = psVar12 + 8;
          iVar13 = iVar13 - (((int)((int)sVar6 * (*puVar11 & 0xffff)) >> 0x10) +
                             ((int)*puVar11 >> 0x10) * (int)sVar6 +
                            ((int)((int)*psVar1 * (puVar11[0xc] & 0xffff)) >> 0x10) +
                            ((int)puVar11[0xc] >> 0x10) * (int)*psVar1);
          puVar11 = puVar2;
        } while (puVar2 != puVar10 + 0x50);
        uVar8 = 0x8001;
        if ((-0xffff00 < iVar13) && (uVar8 = 0x7fff, iVar13 < 0xffff00)) {
          uVar8 = (undefined2)(((ulong)(iVar13 + 0x100) << 0x27) >> 0x30);
        }
        *(undefined2 *)(param_3 + lVar14) = uVar8;
        lVar14 = lVar14 + 2;
        puVar10 = puVar10 + 1;
      } while (lVar14 != 8);
      iVar16 = iVar16 + 1;
      lVar15 = lVar15 + 8;
      param_3 = param_3 + 0x10;
    } while (iVar16 < (int)(uint)*(byte *)param_1[4]);
  }
  return;
}

