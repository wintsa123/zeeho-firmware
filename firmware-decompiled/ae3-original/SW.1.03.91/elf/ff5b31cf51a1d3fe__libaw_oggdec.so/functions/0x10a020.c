// 功能：功能未能确认。
// rea decompile_all
// name: AudioOGGaw_v_synthesis_pcmout
// address: 0x10a020
// body: available
// range: 0x10a020-0x10a09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioOGGaw_v_synthesis_pcmout(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((int)uVar1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = 0;
  if ((int)uVar1 < iVar2) {
    if (param_2 != (undefined8 *)0x0) {
      iVar3 = *(int *)(*(long *)(param_1 + 8) + 4);
      if (0 < iVar3) {
        lVar4 = 0;
        do {
          *(ulong *)(*(long *)(param_1 + 0x18) + lVar4) =
               *(long *)(*(long *)(param_1 + 0x10) + lVar4) +
               (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
          lVar4 = lVar4 + 8;
        } while (((ulong)(iVar3 - 1) + 1) * 8 != lVar4);
      }
      *param_2 = *(undefined8 *)(param_1 + 0x18);
    }
    iVar3 = iVar2 - uVar1;
  }
  return iVar3;
}

