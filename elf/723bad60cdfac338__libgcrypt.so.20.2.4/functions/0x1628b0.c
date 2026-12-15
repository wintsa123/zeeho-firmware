// 功能：功能未能确认；函数体调用了 FUN_00167f3c、FUN_00167e24。
// rea decompile_all
// name: FUN_001628b0
// address: 0x1628b0
// body: available
// range: 0x1628b0-0x162977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1628b8 to 0x167f3c FUN_00167f3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001628b0(uint *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  
  if ((param_1[3] >> 4 & 1) != 0) {
    FUN_00167f3c();
    return;
  }
  uVar7 = param_2 >> 6 & 0x3ffffff;
  uVar3 = (ulong)param_1[1];
  uVar1 = (uint)param_2 & 0x3f;
  uVar6 = (uint)uVar7;
  if (param_1[1] <= uVar6) {
    uVar2 = *param_1;
    lVar4 = uVar3 << 3;
    for (; (uint)uVar3 < uVar2; uVar3 = (ulong)((uint)uVar3 + 1)) {
      *(undefined8 *)(*(long *)(param_1 + 4) + lVar4) = 0;
      lVar4 = lVar4 + 8;
    }
    FUN_00167e24(param_1,uVar6 + 1);
    param_1[1] = uVar6 + 1;
  }
  lVar4 = uVar7 * 8;
  lVar5 = *(long *)(param_1 + 4);
  *(ulong *)(lVar5 + lVar4) = *(ulong *)(lVar5 + lVar4) | 1L << uVar1;
  while( true ) {
    uVar1 = uVar1 + 1;
    if (uVar1 == 0x40) break;
    *(ulong *)(lVar5 + lVar4) =
         *(ulong *)(lVar5 + lVar4) & (1L << ((ulong)uVar1 & 0x3f) ^ 0xffffffffffffffffU);
  }
  param_1[1] = uVar6 + 1;
  return;
}

