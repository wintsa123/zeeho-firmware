// 功能：功能未能确认。
// rea decompile_all
// name: silk_NLSF_unpack
// address: 0x11e6e0
// body: available
// range: 0x11e6e0-0x11e77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NLSF_unpack(short *param_1,undefined1 *param_2,long param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  
  if (0 < *(short *)(param_3 + 2)) {
    iVar3 = 0;
    pbVar4 = (byte *)(*(long *)(param_3 + 0x20) + (long)((*(short *)(param_3 + 2) * param_4) / 2));
    do {
      bVar1 = *pbVar4;
      lVar5 = *(long *)(param_3 + 0x18);
      *param_1 = (bVar1 >> 1 & 7) * 9;
      *param_2 = *(undefined1 *)
                  (lVar5 + (int)(iVar3 + (*(short *)(param_3 + 2) + -1) * (bVar1 & 1)));
      param_1[1] = (ushort)(bVar1 >> 5) * 9;
      iVar2 = iVar3 + (bVar1 >> 4 & 1) * (*(short *)(param_3 + 2) + -1);
      iVar3 = iVar3 + 2;
      param_2[1] = *(undefined1 *)(*(long *)(param_3 + 0x18) + (long)iVar2 + 1);
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      pbVar4 = pbVar4 + 1;
    } while (iVar3 < *(short *)(param_3 + 2));
  }
  return;
}

