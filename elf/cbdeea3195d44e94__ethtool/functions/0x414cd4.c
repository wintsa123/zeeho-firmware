// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00414cd4
// address: 0x414cd4
// body: available
// range: 0x414cd4-0x414d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00414cd4(ulong param_1,uint param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)param_1 & 0xff;
  uVar3 = param_2 & 3;
  uVar5 = ((param_2 & 0xff) + 3 & 0xfffffffc) + uVar1;
  if (uVar3 == 0) {
    uVar3 = 4;
  }
  while (uVar1 < uVar5) {
    uVar5 = uVar5 - 4;
    bVar2 = *(byte *)(param_3 + (ulong)(uVar5 >> 3));
    uVar4 = (uint)bVar2;
    if (8 < (uVar5 & 7) + uVar3) {
      uVar4 = (uint)CONCAT11(*(undefined1 *)(param_3 + (ulong)((uVar5 >> 3) + 1)),bVar2);
    }
    uVar3 = printf("%x",(ulong)((1 << (ulong)uVar3) - 1U & uVar4 >> (ulong)(uVar5 & 7)));
    param_1 = (ulong)uVar3;
    uVar3 = 4;
  }
  return param_1;
}

