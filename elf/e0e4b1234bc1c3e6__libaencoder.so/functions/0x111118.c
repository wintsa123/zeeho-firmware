// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。
// rea decompile_all
// name: FUN_00111118
// address: 0x111118
// body: available
// range: 0x111118-0x1112ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111220 to 0x104cc0 AudioAACENCFreeMemory (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1112e8 to 0x104cc0 AudioAACENCFreeMemory (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111118(int param_1,double *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  double *pdVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  double dVar12;
  
  iVar1 = *param_3;
  pdVar4 = (double *)AudioAACENCAllocMemory(param_1 << 3);
  if (param_3[1] == 0) {
    lVar7 = 1;
    *pdVar4 = *param_2;
    pdVar10 = pdVar4;
    if (1 < iVar1) {
      do {
        pdVar10 = pdVar10 + 1;
        lVar8 = 1;
        *pdVar10 = param_2[lVar7];
        dVar12 = param_2[lVar7];
        pdVar9 = pdVar10;
        do {
          lVar3 = lVar8 * 2;
          lVar8 = lVar8 + 1;
          pdVar9 = pdVar9 + -1;
          dVar12 = dVar12 + *(double *)(param_3 + lVar3 + 4) * *pdVar9;
          param_2[lVar7] = dVar12;
        } while ((int)lVar8 <= (int)lVar7);
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < iVar1);
    }
    lVar7 = (long)iVar1;
    pdVar4 = pdVar4 + lVar7;
    if (iVar1 < param_1) {
      do {
        *pdVar4 = param_2[lVar7];
        if (0 < iVar1) {
          dVar12 = param_2[lVar7];
          lVar8 = 1;
          pdVar10 = pdVar4;
          do {
            lVar3 = lVar8 * 2;
            lVar8 = lVar8 + 1;
            pdVar10 = pdVar10 + -1;
            dVar12 = dVar12 + *(double *)(param_3 + lVar3 + 4) * *pdVar10;
            param_2[lVar7] = dVar12;
          } while ((int)lVar8 <= iVar1);
        }
        lVar7 = lVar7 + 1;
        pdVar4 = pdVar4 + 1;
      } while ((int)lVar7 < param_1);
      AudioAACENCFreeMemory();
      return;
    }
  }
  else {
    iVar5 = (param_1 + -1) - iVar1;
    uVar2 = param_1 - 2;
    iVar11 = 0;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    pdVar4[(long)param_1 + -1] = param_2[(long)param_1 + -1];
    if (iVar5 < (int)uVar2) {
      do {
        iVar11 = iVar11 + 1;
        lVar7 = 1;
        *(undefined8 *)((long)pdVar4 + uVar6) = *(undefined8 *)((long)param_2 + uVar6);
        dVar12 = *(double *)((long)param_2 + uVar6);
        do {
          lVar8 = lVar7 * 8;
          lVar3 = lVar7 * 2;
          lVar7 = lVar7 + 1;
          dVar12 = dVar12 + *(double *)(param_3 + lVar3 + 4) *
                            *(double *)((long)pdVar4 + lVar8 + uVar6);
          *(double *)((long)param_2 + uVar6) = dVar12;
        } while ((int)lVar7 <= iVar11);
        uVar6 = uVar6 - 8;
      } while (iVar11 != uVar2 - iVar5);
    }
    lVar7 = (long)iVar5;
    pdVar10 = pdVar4 + lVar7;
    while (-1 < iVar5) {
      *pdVar10 = param_2[lVar7];
      if (0 < iVar1) {
        dVar12 = param_2[lVar7];
        lVar8 = 1;
        do {
          pdVar9 = pdVar10 + lVar8;
          lVar3 = lVar8 * 2;
          lVar8 = lVar8 + 1;
          dVar12 = dVar12 + *(double *)(param_3 + lVar3 + 4) * *pdVar9;
          param_2[lVar7] = dVar12;
        } while ((int)lVar8 <= iVar1);
      }
      lVar7 = lVar7 + -1;
      pdVar10 = pdVar10 + -1;
      iVar5 = (int)lVar7;
    }
    if (pdVar4 == (double *)0x0) {
      return;
    }
  }
  AudioAACENCFreeMemory();
  return;
}

