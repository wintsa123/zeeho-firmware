// 功能：功能未能确认；可见对 mpg123_info、fputs 的调用。
// rea decompile_all
// name: FUN_00406088
// address: 0x406088
// body: available
// range: 0x406088-0x4061e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406088(undefined8 param_1)

{
  int iVar1;
  char *pcVar2;
  uint local_30;
  uint local_2c;
  long local_28;
  uint local_20;
  int local_18;
  uint local_c;
  uint local_8;
  int local_4;
  
  mpg123_info(param_1,&local_30);
  if (4 < local_20) {
    local_20 = 4;
  }
  if (3 < local_30) {
    local_30 = 3;
  }
  if (3 < local_2c) {
    local_2c = 0;
  }
  fprintf(stderr,"MPEG %s L %s ",(&PTR_DAT_0040e5c8)[local_30],
          (&PTR_s_Unknown_0040e610)[(int)local_2c]);
  if (local_4 == 1) {
    pcVar2 = "vbr";
LAB_004061c8:
    fputs(pcVar2,stderr);
  }
  else {
    if (local_4 == 0) {
      if (local_c == 0) {
        local_c = (uint)(((double)local_18 * (double)local_28 * 0.008) /
                         (double)*(int *)(&DAT_0040e630 +
                                         ((long)(int)local_2c + (ulong)local_30 * 4) * 4) + 0.5);
      }
      pcVar2 = "cbr%d";
      local_8 = local_c;
    }
    else {
      if (local_4 != 2) {
        pcVar2 = "???";
        goto LAB_004061c8;
      }
      pcVar2 = "abr%d";
    }
    fprintf(stderr,pcVar2,(ulong)local_8);
  }
  iVar1 = fprintf(stderr," %ld %s\n",local_28,(&PTR_s_stereo_0040e670)[local_20]);
  return iVar1;
}

