// 功能：功能未能确认。
// rea decompile_all
// name: CsrBtSdGattDbRemoveSubscriber
// address: 0x3e3470
// body: available
// range: 0x3e3470-0x3e34df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte CsrBtSdGattDbRemoveSubscriber(long param_1,short param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x70);
  if (bVar1 == 0) {
    return bVar1;
  }
  if (*(short *)(param_1 + 0x72) == param_2) {
    uVar5 = 0;
  }
  else {
    psVar4 = (short *)(param_1 + 0x74);
    uVar3 = 1;
    do {
      uVar5 = uVar3;
      if ((uint)bVar1 < (uVar5 & 0xff) || (uint)bVar1 == (uVar5 & 0xff)) {
        return bVar1;
      }
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
      uVar3 = uVar5 + 1;
    } while (sVar2 != param_2);
  }
  uVar3 = bVar1 - 1;
  bVar1 = (byte)uVar3;
  *(byte *)(param_1 + 0x70) = bVar1;
  *(undefined2 *)(param_1 + (long)(int)uVar5 * 2 + 0x72) =
       *(undefined2 *)(param_1 + (long)(int)(uVar3 & 0xff) * 2 + 0x72);
  return bVar1;
}

