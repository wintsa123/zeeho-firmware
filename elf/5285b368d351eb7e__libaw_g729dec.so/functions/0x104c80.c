// 功能：功能未能确认。
// rea decompile_all
// name: bits2prm_ld8k
// address: 0x104c80
// body: available
// range: 0x104c80-0x104ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bits2prm_ld8k(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  
  lVar4 = 0;
  uVar5 = 0;
  do {
    iVar3 = (int)uVar5 >> 3;
    uVar2 = uVar5 & 7;
    lVar1 = param_1 + iVar3;
    uVar5 = uVar5 + (int)*(short *)((long)&bitsno + lVar4);
    *(short *)(param_2 + lVar4) =
         (short)((((uint)*(byte *)(lVar1 + 2) << 8 | (uint)*(byte *)(lVar1 + 1) << 0x10 |
                  (uint)*(byte *)(lVar1 + 3) | (uint)*(byte *)(param_1 + iVar3) << 0x18) <<
                 (ulong)uVar2) >> (ulong)(0x20U - (int)*(short *)((long)&bitsno + lVar4) & 0x1f));
    lVar4 = lVar4 + 2;
  } while (lVar4 != 0x16);
  return;
}

