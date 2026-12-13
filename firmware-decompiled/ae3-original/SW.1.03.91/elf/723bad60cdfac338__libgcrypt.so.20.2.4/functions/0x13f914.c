// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0013f914
// address: 0x13f914
// body: available
// range: 0x13f914-0x13f993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013f914(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  uVar4 = (ulong)(param_1 & 0xffff);
  if (1 < (param_1 & 0xffff)) {
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = 0x10001 / uVar4;
    }
    uVar8 = (uint)uVar5 & 0xffff;
    lVar7 = 0x10001 - uVar5 * uVar4;
    if (lVar7 != 1) {
      uVar6 = (uint)lVar7 & 0xffff;
      uVar5 = 1;
      do {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = (uint)uVar4 / uVar6;
        }
        uVar1 = (uint)uVar4 - uVar2 * uVar6 & 0xffff;
        uVar4 = (ulong)uVar1;
        uVar2 = (int)uVar5 + uVar2 * uVar8 & 0xffff;
        uVar5 = (ulong)uVar2;
        if (uVar1 == 1) {
          return uVar5;
        }
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = uVar6 / uVar1;
        }
        uVar6 = uVar6 - uVar3 * uVar1 & 0xffff;
        uVar8 = uVar8 + uVar2 * uVar3 & 0xffff;
      } while (uVar6 != 1);
    }
    uVar4 = (ulong)(1 - uVar8 & 0xffff);
  }
  return uVar4;
}

