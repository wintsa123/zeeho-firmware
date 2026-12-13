// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_get_rx_rate_average
// address: 0x142138
// body: available
// range: 0x142138-0x1421fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_get_rx_rate_average(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  _mcount();
  lVar4 = 0;
  iVar5 = 0;
  iVar3 = DAT_002d0e48 + 1;
  if (4 < iVar3) {
    iVar3 = 0;
  }
  lVar1 = (long)DAT_002d0e48;
  DAT_002d0e48 = iVar3;
  (&DAT_002d0e50)[lVar1] =
       (uint)*(ushort *)
              (*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x518) + 0x20) +
                                   (ulong)*(byte *)(param_1 + 8) * 8 + 0xf8) + 8) +
               (ulong)*(byte *)(param_1 + 10) * 0xc + 4);
  do {
    piVar2 = (int *)((long)&DAT_002d0e50 + lVar4);
    lVar4 = lVar4 + 4;
    iVar5 = iVar5 + *piVar2;
  } while (lVar4 != 0x14);
  lVar4 = (ulong)*(byte *)(param_1 + 0x2b) * 0x10;
  *(short *)(&DAT_002d0e68 + lVar4) = (short)(iVar5 / 5);
  *(int *)(&DAT_002d0e6c + lVar4) = *(int *)(&DAT_002d0e6c + lVar4) + 1;
  return;
}

