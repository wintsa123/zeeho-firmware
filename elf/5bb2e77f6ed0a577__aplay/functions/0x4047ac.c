// 功能：功能未能确认；可见对 snd_pcm_avail_delay、time 的调用。
// rea decompile_all
// name: FUN_004047ac
// address: 0x4047ac
// body: available
// range: 0x4047ac-0x4049a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004047ac(void)

{
  long lVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *local_18;
  long local_10;
  long local_8;
  
  puVar3 = (undefined4 *)snd_pcm_avail_delay(DAT_0041f5c0,&local_10,&local_8);
  if (-1 < (int)puVar3) {
    lVar1 = (DAT_0041f538 * DAT_0041f5c8) / 2;
    if ((((lVar1 < local_10) || (local_10 < -lVar1)) || (lVar1 < local_8)) ||
       (-local_8 != lVar1 && local_8 <= -lVar1)) {
      DAT_0041f600 = DAT_0041f5c8 << 4;
      DAT_0041f5d0 = local_10;
      DAT_0041f5d8 = local_8;
      DAT_0041f5e0 = 0.0;
      DAT_0041f5e4 = 0.0;
      DAT_0041f610 = DAT_0041f610 + 1;
      DAT_0041f5e8 = 0.0;
      DAT_0041f5f0 = 0;
      DAT_0041f5f8 = 0;
      DAT_0041f608 = DAT_0041f600;
      uVar2 = fprintf(stderr,
                      "Suspicious buffer position (%li total): avail = %li, delay = %li, buffer = %li\n"
                      ,DAT_0041f610,local_10,local_8,DAT_0041f5c8);
      puVar3 = (undefined4 *)(ulong)uVar2;
    }
    else {
      puVar3 = (undefined4 *)(ulong)DAT_0041f618;
      if (DAT_0041f618 != 0) {
        time((time_t *)&local_18);
        if (DAT_0041f540 == (undefined4 *)0xffffffffffffffff) {
          DAT_0041f540 = local_18;
          DAT_0041f5e0 = 0.0;
          DAT_0041f5e4 = 0.0;
          DAT_0041f5e8 = 0.0;
          DAT_0041f600 = DAT_0041f5c8 << 4;
          DAT_0041f5f0 = 0;
          DAT_0041f5f8 = 0;
          DAT_0041f608 = DAT_0041f600;
        }
        if (DAT_0041f5f8 < local_10) {
          DAT_0041f5f8 = local_10;
        }
        if (DAT_0041f5f0 < local_8) {
          DAT_0041f5f0 = local_8;
        }
        if (local_10 < DAT_0041f608) {
          DAT_0041f608 = local_10;
        }
        if (local_8 < DAT_0041f600) {
          DAT_0041f600 = local_8;
        }
        DAT_0041f5e8 = (float)local_10 + DAT_0041f5e8;
        DAT_0041f5e4 = (float)local_8 + DAT_0041f5e4;
        DAT_0041f5e0 = DAT_0041f5e0 + 1.0;
        puVar3 = &DAT_0041f588;
        if ((local_10 != 0) && (local_18 != DAT_0041f540)) {
          fprintf(stderr,"BUFPOS: avg%li/%li min%li/%li max%li/%li (%li) (%li:%li/%li)\n",
                  (long)(DAT_0041f5e8 / DAT_0041f5e0),(long)(DAT_0041f5e4 / DAT_0041f5e0),
                  DAT_0041f608,DAT_0041f600,DAT_0041f5f8,DAT_0041f5f0,DAT_0041f5c8,DAT_0041f610,
                  DAT_0041f5d0,DAT_0041f5d8);
          DAT_0041f540 = local_18;
          puVar3 = local_18;
        }
      }
    }
  }
  return puVar3;
}

