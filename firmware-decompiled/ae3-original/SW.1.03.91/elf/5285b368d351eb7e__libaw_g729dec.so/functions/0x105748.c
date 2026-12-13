// 功能：功能未能确认。
// rea decompile_all
// name: Residu
// address: 0x105748
// body: available
// range: 0x105748-0x1057ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Residu(short *param_1,long param_2,undefined2 *param_3,short param_4)

{
  short *psVar2;
  short *psVar1;
  int iVar3;
  short *psVar4;
  short *psVar5;
  
  if (0 < param_4) {
    psVar5 = (short *)(param_2 + -2);
    do {
      iVar3 = (int)psVar5[1] * (int)*param_1;
      psVar1 = param_1 + 1;
      psVar4 = psVar5;
      do {
        psVar2 = psVar1 + 1;
        iVar3 = iVar3 + (int)*psVar1 * (int)*psVar4;
        psVar1 = psVar2;
        psVar4 = psVar4 + -1;
      } while (param_1 + 0xb != psVar2);
      psVar5 = psVar5 + 1;
      *param_3 = (short)(iVar3 + 0x800 >> 0xc);
      param_3 = param_3 + 1;
    } while (psVar5 != (short *)(param_2 + (ulong)(ushort)(param_4 - 1) * 2));
  }
  return;
}

