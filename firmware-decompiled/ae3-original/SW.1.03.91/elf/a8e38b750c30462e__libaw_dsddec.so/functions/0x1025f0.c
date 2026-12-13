// 功能：功能未能确认；可见对 PreAMP、clip 的调用。
// rea decompile_all
// name: AudioMixFuc
// address: 0x1025f0
// body: available
// range: 0x1025f0-0x10281b inclusive
// range: 0x102820-0x102917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AudioMixFuc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  short *psVar8;
  short *psVar10;
  short *psVar9;
  undefined2 *puVar11;
  long lVar12;
  short *psVar13;
  short *psVar14;
  
  iVar4 = *(int *)(param_1 + 0x18);
  uVar1 = *(uint *)(param_2 + 0x10);
  if (*(uint *)(param_1 + 0x10) < *(uint *)(param_2 + 0x10)) {
    uVar1 = *(uint *)(param_1 + 0x10);
  }
  puVar11 = *(undefined2 **)(param_3 + 8);
  psVar8 = *(short **)(param_1 + 8);
  psVar14 = *(short **)(param_2 + 8);
  if (iVar4 != 0) {
    if (iVar4 < 0x15) {
      iVar5 = iVar4 + 0x14;
      if (iVar4 < -0x14) {
        iVar5 = 0;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffec;
      }
    }
    else {
      iVar5 = 0x28;
      *(undefined4 *)(param_1 + 0x18) = 0x14;
    }
    PreAMP(psVar8,puVar11,uVar1 * *(int *)(param_1 + 0x14),(&preampvalue)[iVar5]);
    psVar8 = *(short **)(param_3 + 8);
  }
  iVar4 = *(int *)(param_2 + 0x18);
  if (iVar4 != 0) {
    if (iVar4 < 0x15) {
      if (iVar4 < -0x14) {
        iVar4 = 0;
        *(undefined4 *)(param_2 + 0x18) = 0xffffffec;
      }
      else {
        iVar4 = iVar4 + 0x14;
      }
    }
    else {
      iVar4 = 0x28;
      *(undefined4 *)(param_2 + 0x18) = 0x14;
    }
    PreAMP(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 8),
           uVar1 * *(int *)(param_2 + 0x14),(&preampvalue)[iVar4]);
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 1) {
    if (*(int *)(param_2 + 0x14) == 1) {
      if (0 < (int)uVar1) {
        lVar7 = 0;
        do {
          uVar3 = clip((int)psVar8[lVar7] + (int)psVar14[lVar7]);
          puVar11[lVar7] = uVar3;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar1);
        iVar4 = *(int *)(param_1 + 0x14);
        psVar14 = psVar14 + (ulong)(uVar1 - 1) + 1;
      }
    }
    else if ((*(int *)(param_2 + 0x14) == 2) && (0 < (int)uVar1)) {
      lVar7 = (ulong)(uVar1 - 1) + 1;
      lVar12 = 0;
      psVar9 = psVar14;
      do {
        uVar3 = clip((int)*(short *)((long)psVar8 + lVar12) + ((int)psVar9[1] + (int)*psVar9 >> 1));
        *(undefined2 *)((long)puVar11 + lVar12) = uVar3;
        lVar12 = lVar12 + 2;
        psVar9 = psVar9 + 2;
      } while (lVar7 * 2 != lVar12);
      psVar14 = psVar14 + lVar7 * 2;
      iVar4 = *(int *)(param_1 + 0x14);
    }
  }
  else if (iVar4 == 2) {
    if (*(int *)(param_2 + 0x14) == 1) {
      if (0 < (int)uVar1) {
        lVar7 = (ulong)(uVar1 - 1) + 1;
        psVar9 = psVar8;
        psVar13 = psVar14;
        do {
          psVar10 = psVar9 + 2;
          sVar2 = *psVar13;
          uVar3 = clip((int)*psVar9 + (int)sVar2);
          *puVar11 = uVar3;
          uVar3 = clip((int)psVar9[1] + (int)sVar2);
          puVar11[1] = uVar3;
          psVar9 = psVar10;
          puVar11 = puVar11 + 2;
          psVar13 = psVar13 + 1;
        } while (psVar10 != psVar8 + lVar7 * 2);
        psVar14 = psVar14 + lVar7;
        iVar4 = *(int *)(param_1 + 0x14);
      }
    }
    else if ((*(int *)(param_2 + 0x14) == 2) && (0 < (int)uVar1)) {
      lVar7 = (ulong)(uVar1 - 1) + 1;
      psVar9 = psVar8;
      psVar13 = psVar14;
      do {
        psVar10 = psVar9 + 2;
        uVar3 = clip((int)*psVar9 + (int)*psVar13);
        *puVar11 = uVar3;
        uVar3 = clip((int)psVar9[1] + (int)psVar13[1]);
        puVar11[1] = uVar3;
        psVar9 = psVar10;
        puVar11 = puVar11 + 2;
        psVar13 = psVar13 + 2;
      } while (psVar10 != psVar8 + lVar7 * 2);
      psVar14 = psVar14 + lVar7 * 2;
      iVar4 = *(int *)(param_1 + 0x14);
    }
  }
  iVar5 = *(int *)(param_3 + 0x18);
  lVar7 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar1;
  *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uVar1;
  *(ulong *)(param_1 + 8) = lVar7 + (ulong)(uVar1 * iVar4) * 2;
  *(short **)(param_2 + 8) = psVar14;
  if (iVar5 != 0) {
    if (iVar5 < 0x15) {
      iVar6 = iVar5 + 0x14;
      if (iVar5 < -0x14) {
        iVar6 = 0;
        *(undefined4 *)(param_3 + 0x18) = 0xffffffec;
      }
    }
    else {
      iVar6 = 0x28;
      *(undefined4 *)(param_3 + 0x18) = 0x14;
    }
    PreAMP(*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 8),(ulong)(uVar1 * iVar4),
           (&preampvalue)[iVar6]);
    iVar4 = *(int *)(param_1 + 0x14);
  }
  *(uint *)(param_3 + 0x10) = uVar1;
  *(int *)(param_3 + 0x14) = iVar4;
  return uVar1;
}

