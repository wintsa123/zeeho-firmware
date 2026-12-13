// 功能：功能未能确认；可见对 QString::endsWith、QString::reallocData 的调用。
// rea decompile_all
// name: FUN_0010d618
// address: 0x10d618
// body: available
// range: 0x10d618-0x10d6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010d618(long *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  
  cVar2 = QString::endsWith(param_2,0x2f,1);
  *param_1 = *param_2;
  if (cVar2 == '\0') {
    FUN_0010c068();
    puVar3 = (uint *)*param_1;
    if ((1 < *puVar3) || ((puVar3[2] & 0x7fffffff) < puVar3[1] + 2)) {
      QString::reallocData((uint)param_1,(bool)((char)puVar3[1] + '\x02'));
    }
    lVar4 = *param_1;
    uVar1 = *(uint *)(lVar4 + 4);
    *(uint *)(lVar4 + 4) = uVar1 + 1;
    uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
    lVar4 = lVar4 + *(long *)(lVar4 + 0x10);
    *(undefined2 *)(lVar4 + uVar5) = 0x2f;
    *(undefined2 *)(lVar4 + uVar5 + 2) = 0;
  }
  else {
    FUN_0010c068();
  }
  return param_1;
}

