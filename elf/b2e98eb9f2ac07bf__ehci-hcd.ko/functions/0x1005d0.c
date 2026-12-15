// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: ehci_reset
// address: 0x1005d0
// body: available
// range: 0x1005d0-0x100663 inclusive
// range: 0x100668-0x10069b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ehci_reset(long param_1)

{
  int iVar1;
  uint *puVar2;
  
  _mcount();
  DataSynchronizationBarrier(3,1,0);
  puVar2 = *(uint **)(param_1 + 0xc0);
  if ((*(byte *)(param_1 + 0x2b5) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *puVar2 = **(uint **)(param_1 + 0xc0) | 2;
    puVar2 = *(uint **)(param_1 + 0xc0);
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = _jiffies;
  iVar1 = ehci_handshake(param_1,puVar2,2,0,250000);
  if (((*(byte *)(param_1 + 0x2c0) & 1) != 0) && ((*(byte *)(param_1 + 0x2b5) >> 5 & 1) == 0)) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 0xc0) + 200) = 0x23;
    if ((*(byte *)(param_1 + 0x2b5) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0xc0) + 0x24) = 0x80000;
    }
  }
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x260) = 0;
    *(undefined8 *)(param_1 + 0x268) = 0;
    *(undefined8 *)(param_1 + 0x270) = 0;
  }
  return;
}

