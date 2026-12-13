// 功能：功能未能确认；函数体调用了 FUN_0019a450、FUN_002e1340。
// rea decompile_all
// name: FUN_002e1638
// address: 0x2e1638
// body: available
// range: 0x2e1638-0x2e174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e1638(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  undefined4 *local_18;
  undefined1 auStack_10 [16];
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_0019a450();
  uVar1 = iVar2 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if ((cVar3 == '\0') && (uVar1 <= uVar8)) {
    lVar4 = *param_1;
    lVar4 = lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x18;
    if (lVar4 != 0) {
      FUN_002e1340(lVar4,param_2);
    }
  }
  else {
    FUN_002e1340(&local_18,param_2);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar8 > uVar1 || uVar1 == uVar8) {
      uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar6 = iVar2 + 1;
    }
                    /* try { // try from 002e16e8 to 002e16eb has its CatchHandler @ 002e1750 */
    FUN_002e139c(param_1,iVar2,uVar6,(ulong)(uVar8 <= uVar1 && uVar1 != uVar8) << 3);
    lVar7 = *param_1;
    lVar5 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 0x18;
    lVar4 = lVar7 + lVar5;
    if (lVar4 != 0) {
      *(undefined4 **)(lVar7 + lVar5) = local_18;
      local_18 = &QArrayData::shared_null;
      FUN_002e124c(lVar4 + 8,auStack_10);
    }
    FUN_002e1298(&local_18);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

