// 功能：功能未能确认。
// rea decompile_all
// name: AudioALACBitBufferWrite
// address: 0x102de8
// body: available
// range: 0x102de8-0x102e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioALACBitBufferWrite(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  if (param_3 != 0 && param_1 != (long *)0x0) {
    uVar3 = 8 - (int)param_1[2];
    do {
      uVar1 = uVar3;
      if (param_3 < uVar3) {
        uVar1 = param_3;
      }
      param_3 = param_3 - uVar1;
      uVar3 = uVar3 - uVar1;
      bVar2 = *(byte *)*param_1;
      *(byte *)*param_1 =
           bVar2 ^ (byte)((0xffU >> (ulong)(8 - uVar1 & 0x1f) & 0xff) << (ulong)(uVar3 & 0x1f)) &
                   (bVar2 ^ (byte)((param_2 >> (ulong)(param_3 & 0x1f) & 0xff) <<
                                  (ulong)(uVar3 & 0x1f)));
      if (uVar3 == 0) {
        uVar3 = 8;
        *param_1 = *param_1 + 1;
      }
    } while (param_3 != 0);
    *(uint *)(param_1 + 2) = 8 - uVar3;
  }
  return;
}

