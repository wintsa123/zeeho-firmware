// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00162de0
// address: 0x162de0
// body: available
// range: 0x162de0-0x162f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162e7c to 0x10bd50 <EXTERNAL>::memcmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00162de0(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0xc) >> 2 & 1) == 0)) {
    if ((param_2 == 0) || ((*(uint *)(param_2 + 0xc) >> 2 & 1) == 0)) {
      FUN_00162744();
      FUN_00162744(param_2);
      if (param_3 == 0) {
        iVar3 = *(int *)(param_2 + 8);
        iVar4 = *(int *)(param_1 + 8);
      }
      else {
        iVar4 = 0;
        iVar3 = 0;
      }
      if (iVar3 != 0 && iVar4 == 0) {
LAB_00162e2c:
        iVar3 = 1;
      }
      else {
        uVar6 = (uint)(iVar4 != 0);
        if (iVar3 != 0 || uVar6 == 0) {
          iVar1 = *(int *)(param_2 + 4);
          iVar2 = *(int *)(param_1 + 4);
          if ((iVar4 == 0 && iVar2 != iVar1) && (iVar3 == 0)) {
            return iVar2 - iVar1;
          }
          if ((uVar6 != 0 && iVar2 != iVar1) && (iVar3 != 0)) {
            return iVar2 + iVar1;
          }
          if (iVar2 == 0) {
            return 0;
          }
          lVar5 = (long)(iVar2 + -1);
          do {
            if ((int)lVar5 < 0) {
              return 0;
            }
            uVar8 = *(ulong *)(*(long *)(param_1 + 0x10) + lVar5 * 8);
            lVar5 = lVar5 + -1;
            uVar7 = *(ulong *)(*(long *)(param_2 + 0x10) + lVar5 * 8 + 8);
          } while (uVar8 == uVar7);
          iVar3 = -1;
          if (uVar7 < uVar8) {
            iVar3 = 0;
          }
          if (uVar6 == -(iVar3 >> 0x1f)) goto LAB_00162e2c;
        }
        iVar3 = -1;
      }
      return iVar3;
    }
    if (param_1 != 0) goto LAB_00162dfc;
  }
  else {
LAB_00162dfc:
    if ((*(uint *)(param_1 + 0xc) >> 2 & 1) != 0) {
      if (param_2 == 0) {
        return -1;
      }
      if ((*(uint *)(param_2 + 0xc) >> 2 & 1) == 0) {
        return -1;
      }
      goto LAB_00162e40;
    }
    if (param_2 == 0) goto LAB_00162e40;
  }
  if ((*(uint *)(param_2 + 0xc) >> 2 & 1) != 0) {
    return 1;
  }
LAB_00162e40:
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_2 + 8);
  if ((iVar3 == 0) && (iVar4 == 0)) {
    return 0;
  }
  if (iVar3 < iVar4) {
    return -1;
  }
  if (iVar4 < iVar3) {
    return 1;
  }
  iVar3 = memcmp(*(void **)(param_1 + 0x10),*(void **)(param_2 + 0x10),(long)((iVar3 + 7) / 8));
  return iVar3;
}

