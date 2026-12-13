// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001a8170
// address: 0x1a8170
// body: available
// range: 0x1a8170-0x1a8303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a81d8 to 0x1a80e8 FUN_001a80e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a81e8 to 0x1a80e8 FUN_001a80e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a82b8 to 0x1a80e8 FUN_001a80e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a8170(uint *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  
  if (param_2 == 0) {
    if ((param_3 == 0) || (*(int *)(param_3 + 4) < 1)) {
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 0;
    }
    uVar6 = FUN_001a80e8(param_1,param_3);
    return uVar6;
  }
  iVar1 = *(int *)(param_2 + 4);
  if ((param_3 != 0 && iVar1 != 0) && (param_3 == 0 || -1 < iVar1)) {
    iVar2 = *(int *)(param_3 + 4);
    if (iVar2 < 1) goto LAB_001a81d0;
    uVar13 = iVar1 + iVar2;
    *param_1 = uVar13;
    piVar7 = malloc(-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2);
    *(int **)(param_1 + 2) = piVar7;
    if (piVar7 != (int *)0x0) {
      lVar12 = *(long *)(param_3 + 8);
      iVar10 = 0;
      iVar11 = 0;
      uVar13 = 0;
      lVar8 = *(long *)(param_2 + 8);
      piVar9 = piVar7;
      while( true ) {
        iVar3 = *(int *)(lVar12 + (long)iVar10 * 4);
        uVar13 = uVar13 + 1;
        iVar4 = *(int *)(lVar8 + (long)iVar11 * 4);
        if (iVar3 < iVar4) {
          iVar10 = iVar10 + 1;
          *piVar9 = iVar3;
        }
        else {
          if (iVar4 == iVar3) {
            iVar10 = iVar10 + 1;
          }
          iVar11 = iVar11 + 1;
          *piVar9 = iVar4;
        }
        piVar9 = piVar9 + 1;
        if (iVar1 <= iVar11) break;
        if (iVar2 <= iVar10) {
          uVar5 = iVar1 - iVar11;
          lVar12 = (long)(int)uVar13;
          uVar13 = uVar13 + uVar5;
          memcpy(piVar7 + lVar12,(void *)(lVar8 + (long)iVar11 * 4),
                 -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
LAB_001a8298:
          param_1[1] = uVar13;
          return 0;
        }
      }
      if (iVar10 < iVar2) {
        uVar5 = iVar2 - iVar10;
        lVar8 = (long)(int)uVar13;
        uVar13 = uVar13 + uVar5;
        memcpy(piVar7 + lVar8,(void *)(lVar12 + (long)iVar10 * 4),
               -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
      }
      goto LAB_001a8298;
    }
    uVar6 = 0xc;
  }
  else {
    if (0 < iVar1) {
LAB_001a81d0:
      uVar6 = FUN_001a80e8();
      return uVar6;
    }
    if ((param_3 != 0) && (0 < *(int *)(param_3 + 4))) {
      uVar6 = FUN_001a80e8(param_1,param_3);
      return uVar6;
    }
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar6 = 0;
  }
  return uVar6;
}

