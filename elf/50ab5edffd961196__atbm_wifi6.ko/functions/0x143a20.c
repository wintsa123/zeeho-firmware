// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: upgrade_sample_from_11b
// address: 0x143a20
// body: available
// range: 0x143a20-0x143aab inclusive
// range: 0x143ab0-0x143b03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool upgrade_sample_from_11b(long param_1,char param_2,char param_3)

{
  ushort uVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  
  _mcount();
  if (param_2 == '\0') {
    if (param_3 == '\0') {
      return true;
    }
    lVar3 = 0x15;
    uVar1 = *(ushort *)(param_1 + 0x82);
  }
  else {
    lVar3 = 10;
    uVar1 = *(ushort *)(param_1 + 0x6c);
  }
  if (((uVar1 < 7) || (*(ushort *)(param_1 + 0x9a) < 7)) ||
     (*(byte *)(param_1 + 0x20d) >> 1 <= *(byte *)(param_1 + lVar3 + 0x1ec))) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x3ca);
    bVar2 = true;
  }
  else {
    uVar1 = *(short *)(param_1 + 0x3ca) + 1;
    uVar4 = (uint)uVar1;
    *(ushort *)(param_1 + 0x3ca) = uVar1;
    bVar2 = ((uint)uVar1 + (uVar4 / 3) * -3 & 0xffff) == 0;
  }
  if (60000 < uVar4) {
    *(undefined2 *)(param_1 + 0x3ca) = 0;
  }
  return bVar2;
}

