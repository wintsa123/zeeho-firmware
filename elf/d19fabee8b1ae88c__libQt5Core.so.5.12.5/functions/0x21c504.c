// 功能：功能未能确认；函数体调用了 FUN_0019a450、FUN_001945ac。
// rea decompile_all
// name: FUN_0021c504
// address: 0x21c504
// body: available
// range: 0x21c504-0x21c637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c504(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_0019a450();
  uVar1 = iVar3 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if ((cVar4 == '\0') && (uVar1 <= uVar8)) {
    lVar7 = *param_1;
    lVar5 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 0x20;
    lVar2 = lVar7 + lVar5;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar7 + lVar5) = *param_2;
      FUN_001945ac();
      *(undefined8 *)(lVar2 + 8) = param_2[1];
      *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(lVar2 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
      *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(param_2 + 3);
    }
  }
  else {
    local_20 = *param_2;
    FUN_001945ac();
    local_18 = param_2[1];
    local_10 = *(undefined4 *)(param_2 + 2);
    local_c = *(undefined4 *)((long)param_2 + 0x14);
    local_8 = *(undefined4 *)(param_2 + 3);
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar8 > uVar1 || uVar1 == uVar8) {
      uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar6 = iVar3 + 1;
    }
                    /* try { // try from 0021c5c8 to 0021c5cb has its CatchHandler @ 0021c638 */
    FUN_0021c238(param_1,iVar3,uVar6,(ulong)(uVar8 <= uVar1 && uVar1 != uVar8) << 3);
    lVar5 = *param_1;
    lVar5 = lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x20;
    if (lVar5 != 0) {
      FUN_0021c208(lVar5,&local_20);
    }
    FUN_00198570(&local_20);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

