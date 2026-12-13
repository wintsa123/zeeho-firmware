// 功能：功能未能确认；可见调用方 gcry_mpi_randomize。
// rea decompile_all
// name: FUN_001657c4
// address: 0x1657c4
// body: available
// range: 0x1657c4-0x165973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1657cc to 0x167f3c FUN_00167f3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x165900 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001657c4(int *param_1,byte *param_2,uint param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  uint3 uVar3;
  uint uVar4;
  uint5 uVar5;
  uint6 uVar6;
  uint7 uVar7;
  uint uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  
  if (((uint)param_1[3] >> 4 & 1) != 0) {
    FUN_00167f3c();
    return;
  }
  uVar1 = param_3 + 7 >> 3;
  if (*param_1 < (int)uVar1) {
    FUN_00167e24(param_1,uVar1);
  }
  lVar9 = 0;
  param_1[2] = param_4;
  for (pbVar10 = param_2 + ((ulong)param_3 - 1); uVar8 = (uint)lVar9, param_2 + 8 <= pbVar10;
      pbVar10 = pbVar10 + -8) {
    *(ulong *)(*(long *)(param_1 + 4) + lVar9 * 8) =
         (ulong)pbVar10[-4] << 0x20 | (ulong)pbVar10[-3] << 0x18 |
         (ulong)pbVar10[-2] << 0x10 | (ulong)pbVar10[-1] << 8 |
         (ulong)pbVar10[-6] << 0x30 | (ulong)pbVar10[-5] << 0x28 |
         (ulong)*pbVar10 | (ulong)pbVar10[-7] << 0x38;
    lVar9 = lVar9 + 1;
  }
  if (param_2 <= pbVar10) {
    uVar11 = (ulong)*pbVar10;
    if (param_2 <= pbVar10 + -1) {
      uVar2 = CONCAT11(pbVar10[-1],*pbVar10);
      uVar11 = (ulong)uVar2;
      if (param_2 <= pbVar10 + -2) {
        uVar3 = CONCAT12(pbVar10[-2],uVar2);
        uVar11 = (ulong)uVar3;
        if (param_2 <= pbVar10 + -3) {
          uVar4 = CONCAT13(pbVar10[-3],uVar3);
          uVar11 = (ulong)uVar4;
          if (param_2 <= pbVar10 + -4) {
            uVar5 = CONCAT14(pbVar10[-4],uVar4);
            uVar11 = (ulong)uVar5;
            if (param_2 <= pbVar10 + -5) {
              uVar6 = CONCAT15(pbVar10[-5],uVar5);
              uVar11 = (ulong)uVar6;
              if (param_2 <= pbVar10 + -6) {
                uVar7 = CONCAT16(pbVar10[-6],uVar6);
                uVar11 = (ulong)uVar7;
                if (param_2 <= pbVar10 + -7) {
                  uVar11 = CONCAT17(pbVar10[-7],uVar7);
                }
              }
            }
          }
        }
      }
    }
    *(ulong *)(*(long *)(param_1 + 4) + (long)(int)uVar8 * 8) = uVar11;
    uVar8 = uVar8 + 1;
  }
  param_1[1] = uVar8;
  if (uVar8 != uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34("i == nlimbs","mpicoder.c",0x18c,"_gcry_mpi_set_buffer");
  }
  return;
}

