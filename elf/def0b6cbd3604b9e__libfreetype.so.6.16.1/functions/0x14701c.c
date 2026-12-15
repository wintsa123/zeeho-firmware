// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_0014701c
// address: 0x14701c
// body: available
// range: 0x14701c-0x1471a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014701c(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,int param_6
                 ,long param_7,int param_8)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  short *psVar9;
  long lVar10;
  int local_108 [66];
  
  lVar7 = 0;
  do {
    local_108[lVar7] = 0;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x41);
  lVar7 = *(long *)(param_1 + 0x20);
  lVar10 = *(long *)(param_1 + 0x28);
  param_5 = param_5 - param_4;
  if (lVar7 + param_5 < *(long *)(param_1 + 0x30)) {
    lVar7 = *(long *)(param_1 + 0x30) - param_5;
  }
  if (*(long *)(param_1 + 0x38) < lVar10 + param_5) {
    lVar10 = *(long *)(param_1 + 0x38) - param_5;
  }
  iVar8 = (int)*(undefined8 *)(param_1 + 0x10);
  iVar3 = (int)lVar10 - iVar8;
  iVar4 = (int)lVar7 - iVar8;
  if ((-1 < iVar4 && iVar4 <= iVar3) && (iVar3 < 0x41)) {
    iVar8 = (int)param_4 - iVar8;
    psVar9 = (short *)(param_7 + 2);
    lVar7 = (long)iVar4;
    for (iVar6 = 0; iVar6 < param_8; iVar6 = iVar6 + 1) {
      sVar1 = psVar9[2];
      sVar2 = psVar9[3];
      lVar5 = FT_MulFix((long)*psVar9,param_2);
      lVar10 = lVar7;
      do {
        local_108[lVar10] =
             local_108[lVar10] +
             ((int)sVar2 - (int)sVar1) *
             *(int *)(&DAT_00162da0 +
                     (((lVar5 + param_3 + (long)(iVar4 - iVar8)) - lVar7) + lVar10 & 0x3fU) * 4);
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 <= iVar3);
      psVar9 = psVar9 + 0x28;
    }
    do {
      iVar6 = local_108[lVar7];
      iVar4 = (param_6 - iVar8) + (int)lVar7;
      if ((*(int *)(param_1 + 0x68) < iVar6) ||
         ((*(int *)(param_1 + 0x68) == iVar6 && (iVar4 < *(int *)(param_1 + 0x6c))))) {
        *(undefined8 *)(param_1 + 0x58) = param_2;
        *(int *)(param_1 + 0x68) = iVar6;
        *(int *)(param_1 + 0x6c) = iVar4;
        *(long *)(param_1 + 0x60) = (param_3 - iVar8) + lVar7;
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 <= iVar3);
  }
  return;
}

