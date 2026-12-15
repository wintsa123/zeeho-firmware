// 功能：功能未能确认；检查 param_4 与掩码 0xfffffffc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0019d5e4
// address: 0x19d5e4
// body: available
// range: 0x19d5e4-0x19d6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0019d5e4(long *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if ((int)param_4 < 1) {
    lVar1 = 0;
  }
  else {
    uVar2 = 0;
    while( true ) {
      if ((param_4 & 0xfffffffc) == 0) break;
      uVar4 = *param_2;
      uVar3 = *param_3;
      *param_1 = (uVar4 - uVar3) - (long)(int)uVar2;
      if (uVar4 != uVar3) {
        uVar2 = (uint)(uVar4 < uVar3);
      }
      uVar4 = param_2[1];
      uVar3 = param_3[1];
      param_1[1] = (uVar4 - uVar3) - (long)(int)uVar2;
      if (uVar4 != uVar3) {
        uVar2 = (uint)(uVar4 < uVar3);
      }
      uVar4 = param_2[2];
      uVar3 = param_3[2];
      param_1[2] = (uVar4 - uVar3) - (long)(int)uVar2;
      if (uVar4 != uVar3) {
        uVar2 = (uint)(uVar4 < uVar3);
      }
      uVar4 = param_2[3];
      uVar3 = param_3[3];
      param_1[3] = (uVar4 - uVar3) - (long)(int)uVar2;
      if (uVar4 != uVar3) {
        uVar2 = (uint)(uVar4 < uVar3);
      }
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      param_1 = param_1 + 4;
      param_4 = (ulong)((int)param_4 - 4);
    }
    for (uVar3 = 0; lVar1 = (long)(int)uVar2,
        uVar3 != (-(param_4 >> 0x1f & 1) & 0xfffffff800000000 | (param_4 & 0xffffffff) << 3);
        uVar3 = uVar3 + 8) {
      uVar5 = *(ulong *)((long)param_2 + uVar3);
      uVar4 = *(ulong *)((long)param_3 + uVar3);
      *(ulong *)((long)param_1 + uVar3) = (uVar5 - uVar4) - lVar1;
      if (uVar5 != uVar4) {
        uVar2 = (uint)(uVar5 < uVar4);
      }
    }
  }
  return lVar1;
}

