// 功能：功能未能确认；函数体调用了 FUN_0043b3c8、FUN_0042c0f8。
// rea decompile_all
// name: FUN_0047b350
// address: 0x47b350
// body: available
// range: 0x47b350-0x47b41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47b3bc to 0x42c0f8 FUN_0042c0f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047b350(long param_1,uint param_2)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0xa0);
  iVar4 = (int)(*(long *)(lVar5 + 0x20) - *(long *)(lVar5 + 0x18) >> 2);
  if (iVar4 != 0) {
    lVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 0x218) + 0xd8) + 0x38))
                      (*(long *)(param_1 + 0x218),*(long *)(lVar5 + 0x18),(long)iVar4);
    if (lVar3 == 0 || lVar3 == 0xffffffff) {
      return 0xffffffff;
    }
    lVar5 = *(long *)(*(long *)(param_1 + 0xa0) + 0x18);
    FUN_0043b3c8(lVar5,lVar5 + lVar3 * 4,iVar4 - lVar3);
    lVar5 = *(long *)(param_1 + 0xa0);
    *(long *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + lVar3 * -4;
  }
  puVar1 = *(uint **)(lVar5 + 0x20);
  if (puVar1 < *(uint **)(lVar5 + 0x28)) {
    *(uint **)(lVar5 + 0x20) = puVar1 + 1;
    *puVar1 = param_2;
    return (ulong)param_2;
  }
  uVar2 = FUN_0042c0f8(param_1,param_2);
  return uVar2;
}

