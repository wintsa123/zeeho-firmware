// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00309304
// address: 0x309304
// body: available
// range: 0x309304-0x3093fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00309304(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(long *)(param_1 + 0x10) + 4);
    if (param_2 == 0) {
      iVar6 = 0;
      if (iVar5 == 0) {
        return 0;
      }
      goto LAB_003093ec;
    }
  }
  iVar6 = *(int *)(*(long *)(param_2 + 0x10) + 4);
  if (iVar6 == iVar5) {
    uVar7 = 0;
    while( true ) {
      if ((long)iVar5 <= (long)uVar7) {
        return 0;
      }
      puVar2 = (undefined8 *)FUN_0030c750(param_1 + 0x10,uVar7 & 0xffffffff);
      puVar3 = (undefined8 *)FUN_0030c750(param_2 + 0x10,uVar7 & 0xffffffff);
      local_20 = *puVar2;
      uStack_18 = puVar2[1];
      local_10 = *puVar3;
      uStack_8 = puVar3[1];
      uVar4 = FUN_00308fac(param_1,&local_20,param_2,&local_10);
      if ((int)uVar4 != 0) break;
      uVar7 = uVar7 + 1;
    }
    return uVar4;
  }
LAB_003093ec:
  uVar1 = 0xffffffff;
  if (iVar6 <= iVar5) {
    uVar1 = 1;
  }
  return (ulong)uVar1;
}

