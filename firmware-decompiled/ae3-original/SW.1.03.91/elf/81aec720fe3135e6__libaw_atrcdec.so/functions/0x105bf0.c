// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCget_xbits
// address: 0x105bf0
// body: available
// range: 0x105bf0-0x105c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioATRCget_xbits(long *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar1 = *param_1 + (long)((int)uVar2 >> 3);
  bVar6 = *(byte *)(*param_1 + (long)((int)uVar2 >> 3));
  bVar3 = *(byte *)(lVar1 + 2);
  bVar4 = *(byte *)(lVar1 + 1);
  bVar5 = *(byte *)(lVar1 + 3);
  *(uint *)(param_1 + 2) = uVar2 + param_2;
  uVar7 = ((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5 | (uint)bVar6 << 0x18) <<
          (ulong)(uVar2 & 7);
  uVar2 = (int)~uVar7 >> 0x1f;
  return ((uVar7 ^ uVar2) >> (ulong)(0x20U - param_2 & 0x1f) ^ uVar2) - uVar2;
}

