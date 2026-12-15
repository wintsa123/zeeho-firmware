// 功能：功能未能确认；可见对 mpg123_info、fputs 的调用。
// rea decompile_all
// name: FUN_00405ebc
// address: 0x405ebc
// body: available
// range: 0x405ebc-0x406087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00405ebc(undefined8 param_1)

{
  char *param4;
  char *param5;
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  uint local_30;
  uint local_2c;
  long local_28;
  uint local_20;
  int iStack_1c;
  int local_18;
  uint local_14;
  int iStack_10;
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
  fprintf(stderr,"MPEG %s, Layer: %s, Freq: %ld, mode: %s, modext: %d, BPF : %d\n",
          (&PTR_DAT_0040e5c8)[local_30],(&PTR_s_Unknown_0040e610)[(int)local_2c],local_28,
          (&PTR_s_Stereo_0040e99b_6_0040e5e8)[local_20],iStack_1c,local_18);
  pcVar2 = "No";
  if ((local_14 & 2) != 0) {
    pcVar2 = "Yes";
  }
  param4 = "No";
  if ((local_14 & 8) != 0) {
    param4 = "Yes";
  }
  param5 = "No";
  if ((local_14 & 1) != 0) {
    param5 = "Yes";
  }
  fprintf(stderr,"Channels: %d, copyright: %s, original: %s, CRC: %s, emphasis: %d.\n",
          (local_20 != 3) + 1,pcVar2,param4,param5,iStack_10);
  fputs("Bitrate: ",stderr);
  if (local_4 == 1) {
    pcVar2 = "VBR";
LAB_0040606c:
    fputs(pcVar2,stderr);
  }
  else {
    if (local_4 == 0) {
      uVar3 = (ulong)local_c;
      if (local_c == 0) {
        pcVar2 = "%d kbit/s (free format)";
        uVar3 = (ulong)(uint)(int)(((double)(local_18 + 4) * (double)local_28 * 0.008) /
                                   (double)*(int *)(&DAT_0040e630 +
                                                   ((long)(int)local_2c + (ulong)local_30 * 4) * 4)
                                  + 0.5);
      }
      else {
        pcVar2 = "%d kbit/s";
      }
    }
    else {
      if (local_4 != 2) {
        pcVar2 = "???";
        goto LAB_0040606c;
      }
      pcVar2 = "%d kbit/s ABR";
      uVar3 = (ulong)local_8;
    }
    fprintf(stderr,pcVar2,uVar3);
  }
  iVar1 = fprintf(stderr," Extension value: %d\n",local_14 >> 2 & 1);
  return iVar1;
}

