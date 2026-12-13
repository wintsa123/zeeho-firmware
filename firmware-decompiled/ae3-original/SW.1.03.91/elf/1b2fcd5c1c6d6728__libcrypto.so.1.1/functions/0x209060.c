// 功能：功能未能确认；可见返回表达式 lVar4 != 0。
// rea decompile_all
// name: FUN_00209060
// address: 0x209060
// body: available
// range: 0x209060-0x2091ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00209060(long param_1)

{
  int iVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  
  iVar1 = FUN_001a46c4(*(undefined8 *)(param_1 + 0x10));
  if ((((iVar1 == 4) && (iVar1 = FUN_001a46c4(*(undefined8 *)(param_1 + 0x18)), iVar1 == 4)) &&
      (puVar2 = (ulong *)FUN_001a4758(*(undefined8 *)(param_1 + 0x10)),
      uVar3 = puVar2[2] ^ 0x79fb732b77622510 | puVar2[3] ^ 0x18905f76a53755c6 |
              *puVar2 ^ 0x79e730d418a9143c | puVar2[1] ^ 0x75ba95fc5fedb601,
      (long)(uVar3 - 1 & (uVar3 ^ 0xffffffffffffffff)) < 0)) &&
     (puVar2 = (ulong *)FUN_001a4758(*(undefined8 *)(param_1 + 0x18)),
     uVar3 = puVar2[2] ^ 0xd2e88688dd21f325 | puVar2[3] ^ 0x8571ff1825885d85 |
             *puVar2 ^ 0xddf25357ce95560a | puVar2[1] ^ 0x8b4ab8e4ba19e45c,
     (long)(uVar3 - 1 & (uVar3 ^ 0xffffffffffffffff)) < 0)) {
    lVar4 = FUN_00208ff4(*(undefined8 *)(param_1 + 0x20));
    return lVar4 != 0;
  }
  return false;
}

