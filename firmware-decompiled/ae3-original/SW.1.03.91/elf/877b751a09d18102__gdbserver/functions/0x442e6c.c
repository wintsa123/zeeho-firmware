// 功能：功能未能确认；可见将 0 写入 psVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00442e6c
// address: 0x442e6c
// body: available
// range: 0x442e6c-0x4434db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

short * FUN_00442e6c(ulong param_1)

{
  short *psVar1;
  short *psVar2;
  long lVar3;
  
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("Want to allocate %ld+%ld bytes in trace buffer",param_1,6);
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("Trace buffer [%d] start=%d free=%d endfree=%d wrap=%d hi=%d",0,
                 (long)DAT_004d0f38 - (long)DAT_004d0f28 & 0xffffffff,
                 (long)DAT_004d0f40 - (long)DAT_004d0f28 & 0xffffffff,
                 (long)DAT_004d0f48 - (long)DAT_004d0f28 & 0xffffffff,
                 (long)DAT_004d0f50 - (long)DAT_004d0f28 & 0xffffffff,
                 (long)DAT_004d0f30 - (long)DAT_004d0f28 & 0xffffffff);
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  while( true ) {
    if (DAT_004d0f48 < DAT_004d0f40) {
      if ((short *)((long)DAT_004d0f40 + param_1 + 6) <= DAT_004d0f30) break;
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Upper part too small, setting wraparound");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      DAT_004d0f50 = DAT_004d0f40;
      DAT_004d0f40 = DAT_004d0f28;
    }
    if ((short *)((long)DAT_004d0f40 + param_1 + 6) <= DAT_004d0f48) break;
    if (DAT_004d1090 == 0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Not enough space in the trace buffer");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      return (short *)0x0;
    }
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Need more space in the trace buffer");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    if (*DAT_004d0f38 == 0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("No traceframes to discard");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      return (short *)0x0;
    }
    DAT_004d0f58 = DAT_004d0f58 + -1;
    if ((short *)((long)DAT_004d0f38 + (ulong)*(uint *)(DAT_004d0f38 + 1) + 6) < DAT_004d0f50) {
      lVar3 = 0;
    }
    else {
      lVar3 = -((long)DAT_004d0f50 - (long)DAT_004d0f28);
    }
    psVar1 = (short *)((long)DAT_004d0f38 + lVar3 + (ulong)*(uint *)(DAT_004d0f38 + 1) + 6);
    if (psVar1 < DAT_004d0f38) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Discarding past the wraparound");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      DAT_004d0f50 = DAT_004d0f30;
    }
    DAT_004d0f38 = psVar1;
    DAT_004d0f48 = psVar1;
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Discarded a traceframe\nTrace buffer [%d], start=%d free=%d endfree=%d wrap=%d hi=%d"
                   ,0,(long)psVar1 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f40 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)psVar1 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f50 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f30 - (long)DAT_004d0f28 & 0xffffffff);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
  }
  psVar2 = DAT_004d0f40;
  psVar1 = (short *)((long)DAT_004d0f40 + param_1);
  DAT_004d0f40 = psVar1;
  *(undefined1 *)psVar1 = 0;
  *(undefined1 *)((long)psVar1 + 1) = 0;
  psVar1 = DAT_004d0f40;
  *(undefined1 *)(DAT_004d0f40 + 1) = 0;
  *(undefined1 *)((long)psVar1 + 3) = 0;
  *(undefined1 *)(psVar1 + 2) = 0;
  *(undefined1 *)((long)psVar1 + 5) = 0;
  if (DAT_004ce358 != 0) {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Allocated %d bytes",param_1 & 0xffffffff);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Trace buffer [%d] start=%d free=%d endfree=%d wrap=%d hi=%d",0,
                   (long)DAT_004d0f38 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f40 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f48 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f50 - (long)DAT_004d0f28 & 0xffffffff,
                   (long)DAT_004d0f30 - (long)DAT_004d0f28 & 0xffffffff);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
  }
  return psVar2;
}

