// 功能：功能未能确认；函数体调用了 FUN_00317930。
// rea decompile_all
// name: FUN_003179cc
// address: 0x3179cc
// body: available
// range: 0x3179cc-0x317bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x317a24 to 0x317930 FUN_00317930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003179cc(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  lVar9 = param_5 >> 8;
  lVar6 = param_5 + lVar9 * -0x100;
  lVar13 = param_3 >> 8;
  lVar5 = param_3 + lVar13 * -0x100;
  if (param_4 == param_6) {
    FUN_00317930(param_1,lVar9,param_2);
    return;
  }
  iVar1 = (int)(param_6 - param_4);
  if (lVar13 == lVar9) {
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + (lVar5 + lVar6) * (param_6 - param_4);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + iVar1;
  }
  else {
    iVar7 = (int)param_5 - (int)param_3;
    iVar3 = (int)lVar5;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
      lVar12 = -1;
      iVar10 = 0;
    }
    else {
      iVar10 = 0x100;
      iVar3 = 0x100 - iVar3;
      lVar12 = 1;
    }
    iVar1 = iVar1 * iVar3;
    iVar3 = 0;
    if (iVar7 != 0) {
      iVar3 = iVar1 / iVar7;
    }
    iVar1 = iVar1 - iVar3 * iVar7;
    lVar4 = (long)iVar3;
    lVar11 = (long)iVar1;
    if (iVar1 < 0) {
      lVar4 = lVar4 + -1;
      lVar11 = lVar11 + iVar7;
    }
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (int)lVar4;
    lVar13 = lVar12 + lVar13;
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + (iVar10 + lVar5) * lVar4;
    FUN_00317930(param_1,lVar13,param_2);
    param_4 = lVar4 + param_4;
    if (lVar9 != lVar13) {
      iVar1 = (((int)param_6 - (int)param_4) + (int)lVar4) * 0x100;
      iVar3 = 0;
      if (iVar7 != 0) {
        iVar3 = iVar1 / iVar7;
      }
      iVar1 = iVar1 - iVar3 * iVar7;
      lVar4 = (long)iVar3;
      lVar8 = (long)iVar7;
      lVar5 = (long)iVar1;
      if (iVar1 < 0) {
        lVar4 = lVar4 + -1;
        lVar5 = lVar5 + lVar8;
      }
      lVar11 = lVar11 - lVar8;
      do {
        lVar11 = lVar11 + lVar5;
        if (lVar11 < 0) {
          lVar2 = lVar4;
        }
        else {
          lVar11 = lVar11 - lVar8;
          lVar2 = lVar4 + 1;
        }
        lVar13 = lVar13 + lVar12;
        param_4 = param_4 + lVar2;
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + lVar2 * 0x100;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (int)lVar2;
        FUN_00317930(param_1,lVar13,param_2);
      } while (lVar9 != lVar13);
    }
    *(long *)(param_1 + 0x40) =
         *(long *)(param_1 + 0x40) + ((lVar6 + 0x100) - (long)iVar10) * (param_6 - param_4);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (int)(param_6 - param_4);
  }
  return;
}

