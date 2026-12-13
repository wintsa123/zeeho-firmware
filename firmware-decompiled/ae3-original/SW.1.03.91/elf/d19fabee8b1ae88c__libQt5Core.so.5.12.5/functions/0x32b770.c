// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0032b770
// address: 0x32b770
// body: available
// range: 0x32b770-0x32b88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032b770(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                  undefined8 param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  if ((0 < (int)param_5) && ((*(uint *)(param_7 + 0xd0) >> 0x15 & 1) == 0)) {
    uVar1 = *(uint *)(*(long *)(param_7 + 0xf0) + (long)(int)param_5 * 4);
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0xffffffff;
    }
    if ((int)uVar1 < 0) {
      if (param_2 != 0) {
        lVar2 = FUN_0032ad10(*param_1,2);
        *param_1 = lVar2;
      }
      return (ulong)(uVar1 & 0xffff);
    }
  }
  uVar4 = 0xffffffff;
  while( true ) {
    uVar3 = FUN_0032af54(param_1,param_3,param_4,param_6,param_7);
    uVar1 = (uint)uVar3;
    if (((int)uVar1 < 0) || (((uint)uVar4 != 0xffffffff && ((uint)uVar4 != uVar1)))) break;
    if (*(int *)*param_1 == -0x7fe70000) {
      if ((int)param_5 < 1) {
        return uVar3;
      }
      uVar4 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
      *(uint *)(*(long *)(param_7 + 0xf0) + uVar4) =
           *(uint *)(*(long *)(param_7 + 0xf0) + uVar4) | 0x80000000 | uVar1;
      return uVar3;
    }
    uVar4 = uVar3 & 0xffffffff;
    *param_1 = (long)((int *)*param_1 + 1);
  }
  if (0 < (int)param_5) {
    uVar4 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
    *(uint *)(*(long *)(param_7 + 0xf0) + uVar4) =
         *(uint *)(*(long *)(param_7 + 0xf0) + uVar4) | 0x40000000;
  }
  return 0xffffffff;
}

