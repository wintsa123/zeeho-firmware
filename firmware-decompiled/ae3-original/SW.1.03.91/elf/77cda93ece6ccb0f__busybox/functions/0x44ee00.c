// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0044ee00
// address: 0x44ee00
// body: available
// range: 0x44ee00-0x44ee73 inclusive
// range: 0x44ee78-0x44ef33 inclusive
// range: 0x44ef38-0x44ef53 inclusive
// range: 0x44ef58-0x44ef7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44ef14 to 0x44ed70 FUN_0044ed70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044ee00(uint *param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  uint uVar13;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 4);
    if (0 < iVar2 && param_3 != 0) {
      iVar3 = *(int *)(param_3 + 4);
      if (0 < iVar3) {
        uVar1 = iVar2 + iVar3;
        *param_1 = uVar1;
        piVar6 = (int *)FUN_00437870(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 |
                                     (ulong)uVar1 << 2);
        *(int **)(param_1 + 2) = piVar6;
        if (piVar6 == (int *)0x0) {
          return 0xc;
        }
        iVar10 = 0;
        iVar9 = 0;
        lVar12 = *(long *)(param_3 + 8);
        lVar8 = *(long *)(param_2 + 8);
        piVar11 = piVar6;
        uVar1 = 1;
        while( true ) {
          uVar13 = uVar1;
          iVar4 = *(int *)(lVar12 + (long)iVar9 * 4);
          iVar5 = *(int *)(lVar8 + (long)iVar10 * 4);
          if (iVar4 < iVar5) {
            *piVar11 = iVar4;
            iVar9 = iVar9 + 1;
          }
          else {
            iVar10 = iVar10 + 1;
            if (iVar5 == iVar4) {
              iVar9 = iVar9 + 1;
            }
            *piVar11 = iVar5;
          }
          if (iVar2 <= iVar10) break;
          piVar11 = piVar11 + 1;
          uVar1 = uVar13 + 1;
          if (iVar3 <= iVar9) {
            uVar1 = iVar2 - iVar10;
            lVar12 = (long)(int)uVar13;
            uVar13 = uVar13 + uVar1;
            FUN_00401d00(piVar6 + lVar12,lVar8 + (long)iVar10 * 4,
                         -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
LAB_0044eecc:
            param_1[1] = uVar13;
            return 0;
          }
        }
        if (iVar9 < iVar3) {
          uVar1 = iVar3 - iVar9;
          lVar8 = (long)(int)uVar13;
          uVar13 = uVar13 + uVar1;
          FUN_00401d00(piVar6 + lVar8,lVar12 + (long)iVar9 * 4,
                       -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
        }
        goto LAB_0044eecc;
      }
      goto LAB_0044ef04;
    }
    if (0 < iVar2) goto LAB_0044ef04;
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 4) < 1)) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return 0;
  }
  param_2 = param_3;
LAB_0044ef04:
  uVar7 = FUN_0044ed70(param_1,param_2);
  return uVar7;
}

