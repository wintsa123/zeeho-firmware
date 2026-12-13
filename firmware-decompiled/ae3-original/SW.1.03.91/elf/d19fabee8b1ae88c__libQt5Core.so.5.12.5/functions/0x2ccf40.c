// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_002ccf40
// address: 0x2ccf40
// body: available
// range: 0x2ccf40-0x2cd0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ccf9c to 0x2ccddc FUN_002ccddc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ccf40(long *param_1,undefined8 *param_2)

{
  undefined8 *__src;
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar8 = *param_1;
  iVar3 = *(int *)(lVar8 + 4);
  if (iVar3 != 0) {
    if ((*(int *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)iVar3 * 0x18 + -8) < *(int *)(param_2 + 2)
        ) && ((int)param_1[2] < iVar3)) {
      FUN_002cced0();
      lVar8 = *param_1 + *(long *)(*param_1 + 0x10) + (long)(int)param_1[2] * 0x18;
      FUN_002cced0(param_1);
      lVar5 = *param_1;
      lVar6 = ((lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x18) - lVar8 >> 3) *
              -0x5555555555555555;
      while (0 < lVar6) {
        lVar9 = lVar6 >> 1;
        lVar10 = lVar8 + lVar9 * 0x18;
        if (*(int *)(lVar10 + 0x10) < *(int *)(param_2 + 2)) {
          lVar6 = lVar9;
        }
        else {
          lVar8 = lVar10 + 0x18;
          lVar6 = (lVar6 - lVar9) + -1;
        }
      }
      lVar8 = lVar8 - (lVar5 + *(long *)(lVar5 + 0x10));
      uVar7 = param_2[2];
      uVar1 = *param_2;
      uVar2 = param_2[1];
      cVar4 = FUN_0019a450();
      lVar6 = *param_1;
      if ((cVar4 != '\0') || ((int)(*(uint *)(lVar6 + 8) & 0x7fffffff) <= *(int *)(lVar6 + 4))) {
        FUN_002ccba0(param_1,*(int *)(lVar6 + 4),*(int *)(lVar6 + 4) + 1,8);
      }
      lVar6 = *param_1;
      __src = (undefined8 *)(lVar6 + lVar8 + *(long *)(lVar6 + 0x10));
      memmove(__src + 3,__src,((long)*(int *)(lVar6 + 4) + (lVar8 >> 3) * 0x5555555555555555) * 0x18
             );
      *__src = uVar1;
      __src[1] = uVar2;
      lVar8 = *param_1;
      __src[2] = uVar7;
      *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
      return;
    }
  }
  FUN_002ccddc(param_1);
  return;
}

