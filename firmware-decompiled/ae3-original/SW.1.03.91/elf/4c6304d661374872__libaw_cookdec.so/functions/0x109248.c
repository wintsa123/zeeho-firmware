// 功能：功能未能确认；可见对 cook_R4FFT 的调用。
// rea decompile_all
// name: cook_IMLTNoWindow
// address: 0x109248
// body: available
// range: 0x109248-0x10963f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10963c to 0x102cd0 cook_R4FFT (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cook_IMLTNoWindow(undefined8 param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  long lVar18;
  
  if (param_3 < 4) {
    lVar18 = (long)(int)param_1;
    uVar3 = 4 - param_3;
    iVar2 = *(int *)(cook_nmltTab + lVar18 * 4) >> 2;
    puVar1 = param_2 + (long)*(int *)(cook_nmltTab + lVar18 * 4) + -1;
    if (iVar2 != 0) {
      piVar14 = (int *)(cook_cos4sin4tab + (long)*(int *)(cook_cos4sin4tabOffset + lVar18 * 4) * 4);
      puVar16 = puVar1;
      puVar17 = param_2;
      do {
        iVar12 = *piVar14;
        iVar11 = (int)*puVar17 >> (uVar3 & 0x1f);
        iVar9 = piVar14[2];
        iVar10 = (int)*puVar16 >> (uVar3 & 0x1f);
        iVar7 = (int)puVar17[1] >> (uVar3 & 0x1f);
        iVar8 = piVar14[3];
        iVar13 = (int)((ulong)((long)piVar14[1] * (long)(iVar11 + iVar10)) >> 0x20);
        *puVar17 = iVar13 + (int)((ulong)((long)(iVar12 + piVar14[1] * -2) * (long)iVar11) >> 0x20);
        puVar17[1] = (int)((ulong)((long)iVar12 * (long)iVar10) >> 0x20) - iVar13;
        iVar11 = (int)puVar16[-1] >> (uVar3 & 0x1f);
        iVar10 = (int)((ulong)((long)iVar8 * (long)(iVar7 + iVar11)) >> 0x20);
        puVar15 = puVar16 + -2;
        *puVar16 = (int)((ulong)((long)iVar9 * (long)iVar7) >> 0x20) - iVar10;
        puVar16[-1] = iVar10 + (int)((ulong)((long)(iVar9 + iVar8 * -2) * (long)iVar11) >> 0x20);
        piVar14 = piVar14 + 4;
        puVar16 = puVar15;
        puVar17 = puVar17 + 2;
      } while (puVar15 != puVar1 + (ulong)(iVar2 - 1) * -2 + -2);
      cook_R4FFT(param_1,param_2);
      uVar4 = 0x1e - uVar3;
      iVar7 = *(int *)(&DAT_00111660 + lVar18 * 4);
      iVar11 = 0x40000000;
      iVar10 = 0;
      piVar14 = &DAT_0010f014 + iVar7;
      iVar12 = 0;
      puVar16 = puVar1;
      do {
        uVar6 = *puVar16;
        puVar17 = puVar16 + -2;
        iVar10 = (int)((ulong)((long)iVar10 * (long)(int)(*param_2 + param_2[1])) >> 0x20);
        iVar9 = iVar10 - (int)((ulong)((long)iVar11 * (long)(int)param_2[1]) >> 0x20);
        iVar10 = iVar10 + (int)((ulong)((long)(iVar11 - iVar12) * (long)(int)*param_2) >> 0x20);
        uVar5 = iVar9 >> 0x1f ^ 0x3fffffff;
        if (iVar9 >> 0x1f == iVar9 >> (uVar4 & 0x1f)) {
          uVar5 = iVar9 << (ulong)(uVar3 & 0x1f);
        }
        *puVar16 = uVar5;
        uVar5 = iVar10 >> 0x1f ^ 0x3fffffff;
        if (iVar10 >> 0x1f == iVar10 >> (uVar4 & 0x1f)) {
          uVar5 = iVar10 << (ulong)(uVar3 & 0x1f);
        }
        *param_2 = uVar5;
        iVar11 = *piVar14;
        iVar10 = piVar14[1];
        piVar14 = piVar14 + (long)iVar7 + 1;
        iVar12 = iVar10 * 2;
        iVar9 = (int)((ulong)((long)iVar10 * (long)(int)(puVar16[-1] - uVar6)) >> 0x20);
        iVar8 = iVar9 - (int)((ulong)((long)iVar11 * (long)(int)-uVar6) >> 0x20);
        iVar9 = iVar9 + (int)((ulong)((long)(iVar11 + iVar10 * -2) * (long)(int)puVar16[-1]) >> 0x20
                             );
        uVar5 = iVar8 >> 0x1f ^ 0x3fffffff;
        if (iVar8 >> 0x1f == iVar8 >> (uVar4 & 0x1f)) {
          uVar5 = iVar8 << (ulong)(uVar3 & 0x1f);
        }
        puVar16[-1] = uVar5;
        uVar5 = iVar9 >> 0x1f ^ 0x3fffffff;
        if (iVar9 >> 0x1f == iVar9 >> (uVar4 & 0x1f)) {
          uVar5 = iVar9 << (ulong)(uVar3 & 0x1f);
        }
        param_2[1] = uVar5;
        param_2 = param_2 + 2;
        puVar16 = puVar17;
      } while (puVar1 + (ulong)(iVar2 - 1) * -2 + -2 != puVar17);
      return;
    }
  }
  else {
    lVar18 = (long)(int)param_1;
    iVar2 = *(int *)(cook_nmltTab + lVar18 * 4) >> 2;
    puVar1 = param_2 + (long)*(int *)(cook_nmltTab + lVar18 * 4) + -1;
    if (iVar2 != 0) {
      piVar14 = (int *)(cook_cos4sin4tab + (long)*(int *)(cook_cos4sin4tabOffset + lVar18 * 4) * 4);
      puVar16 = puVar1;
      puVar17 = param_2;
      do {
        iVar11 = *piVar14;
        uVar3 = puVar16[-1];
        uVar4 = *puVar16;
        uVar5 = puVar17[1];
        iVar10 = piVar14[2];
        iVar7 = piVar14[3];
        iVar12 = (int)((ulong)((long)piVar14[1] * (long)(int)(*puVar17 + uVar4)) >> 0x20);
        *puVar17 = iVar12 + (int)((ulong)((long)(iVar11 + piVar14[1] * -2) * (long)(int)*puVar17) >>
                                 0x20);
        puVar17[1] = (int)((ulong)((long)iVar11 * (long)(int)uVar4) >> 0x20) - iVar12;
        iVar11 = (int)((ulong)((long)iVar7 * (long)(int)(uVar5 + uVar3)) >> 0x20);
        puVar15 = puVar16 + -2;
        *puVar16 = (int)((ulong)((long)iVar10 * (long)(int)uVar5) >> 0x20) - iVar11;
        puVar16[-1] = iVar11 + (int)((ulong)((long)(iVar10 + iVar7 * -2) * (long)(int)uVar3) >> 0x20
                                    );
        piVar14 = piVar14 + 4;
        puVar16 = puVar15;
        puVar17 = puVar17 + 2;
      } while (puVar15 != puVar1 + (ulong)(iVar2 - 1) * -2 + -2);
      cook_R4FFT(param_1,param_2);
      iVar7 = *(int *)(&DAT_00111660 + lVar18 * 4);
      iVar11 = 0x40000000;
      iVar10 = 0;
      piVar14 = &DAT_0010f014 + iVar7;
      iVar12 = 0x40000000;
      puVar16 = puVar1;
      do {
        uVar3 = *param_2;
        uVar4 = puVar16[-1];
        uVar5 = *puVar16;
        iVar10 = (int)((ulong)((long)iVar10 * (long)(int)(uVar3 + param_2[1])) >> 0x20);
        puVar17 = puVar16 + -2;
        *puVar16 = iVar10 - (int)((ulong)((long)iVar11 * (long)(int)param_2[1]) >> 0x20);
        *param_2 = iVar10 + (int)((ulong)((long)iVar12 * (long)(int)uVar3) >> 0x20);
        iVar11 = *piVar14;
        iVar10 = piVar14[1];
        piVar14 = piVar14 + (long)iVar7 + 1;
        iVar12 = iVar11 + iVar10 * -2;
        iVar9 = (int)((ulong)((long)iVar10 * (long)(int)(uVar4 - uVar5)) >> 0x20);
        puVar16[-1] = iVar9 - (int)((ulong)((long)iVar11 * (long)(int)-uVar5) >> 0x20);
        param_2[1] = iVar9 + (int)((ulong)((long)iVar12 * (long)(int)uVar4) >> 0x20);
        param_2 = param_2 + 2;
        puVar16 = puVar17;
      } while (puVar1 + (ulong)(iVar2 - 1) * -2 + -2 != puVar17);
      return;
    }
  }
  cook_R4FFT(param_1,param_2);
  return;
}

