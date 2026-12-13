// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001d43e0
// address: 0x1d43e0
// body: available
// range: 0x1d43e0-0x1d449f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d43e0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  uVar1 = param_1[0xf];
  param_1[8] = param_1[8] + (uVar1 >> 0x1c);
  puVar2 = param_1 + 0xf;
  do {
    puVar3 = puVar2 + -1;
    *puVar2 = (*puVar2 & 0xfffffff) + (puVar2[-1] >> 0x1c);
    puVar2 = puVar3;
  } while (param_1 != puVar3);
  lVar6 = 0;
  *param_1 = (*param_1 & 0xfffffff) + (uVar1 >> 0x1c);
  lVar4 = 0;
  do {
    lVar6 = ((ulong)*(uint *)((long)param_1 + lVar4) + lVar6) -
            (ulong)*(uint *)((long)&DAT_002b1480 + lVar4);
    *(uint *)((long)param_1 + lVar4) = (uint)lVar6 & 0xfffffff;
    lVar4 = lVar4 + 4;
    lVar6 = lVar6 >> 0x1c;
  } while (lVar4 != 0x40);
  lVar4 = 0;
  uVar5 = 0;
  do {
    uVar5 = (ulong)((uint)lVar6 & *(uint *)((long)&DAT_002b1480 + lVar4)) +
            (ulong)*(uint *)((long)param_1 + lVar4) + uVar5;
    *(uint *)((long)param_1 + lVar4) = (uint)uVar5 & 0xfffffff;
    lVar4 = lVar4 + 4;
    uVar5 = uVar5 >> 0x1c;
  } while (lVar4 != 0x40);
  return;
}

