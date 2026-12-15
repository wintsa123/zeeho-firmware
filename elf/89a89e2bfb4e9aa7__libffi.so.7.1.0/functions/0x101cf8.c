// 功能：功能未能确认；可见将 param_7 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00101cf8
// address: 0x101cf8
// body: available
// range: 0x101cf8-0x101dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101d58 to 0x104f28 FUN_00104f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00101cf8(undefined4 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
            undefined4 param_5,long *param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long extraout_x8;
  
  if (param_2 != 1) {
    return 2;
  }
  *param_1 = 1;
  param_1[1] = param_5;
  lVar5 = *param_6;
  *(undefined8 *)(param_1 + 2) = param_7;
  *(long **)(param_1 + 4) = param_6;
  param_1[7] = 0;
  if ((lVar5 != 0) || (iVar3 = FUN_00101c0c(param_6,0), iVar3 == 0)) {
    lVar8 = *(long *)(param_1 + 2);
    lVar5 = 0;
    lVar7 = (ulong)(uint)param_1[1] << 3;
    uVar6 = (uint)(*(short *)(*(long *)(param_1 + 4) + 10) == 0xd) << 3;
    while( true ) {
      if (lVar5 == lVar7) {
        param_1[6] = uVar6;
        uVar4 = FUN_00104f28(param_1);
        return uVar4;
      }
      if ((**(long **)(lVar8 + lVar5) == 0) &&
         (iVar3 = FUN_00101c0c(*(long **)(lVar8 + lVar5),0), lVar8 = extraout_x8, iVar3 != 0))
      break;
      puVar1 = (undefined8 *)(lVar8 + lVar5);
      uVar2 = *(ushort *)((undefined8 *)*puVar1 + 1) - 1;
      if ((uVar2 & uVar6) != 0) {
        uVar6 = (uVar6 - 1 | uVar2) + 1;
      }
      lVar5 = lVar5 + 8;
      uVar6 = uVar6 + ((int)*(undefined8 *)*puVar1 - 1U | 7) + 1;
    }
  }
  return 1;
}

