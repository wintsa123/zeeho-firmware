// 功能：功能未能确认；可见对 procps_linux_version、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_0040391c
// address: 0x40391c
// body: available
// range: 0x40391c-0x403b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403b38 to 0x402330 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040391c(void)

{
  uint param2;
  ulonglong __dev;
  uint param5;
  uint param6;
  int iVar1;
  ulong uVar2;
  char *param8;
  char *param2_00;
  char *param3;
  char *param4;
  char *param5_00;
  char *param6_00;
  char *param7;
  char *param9;
  char *param10;
  
  uVar2 = procps_linux_version();
  param2_00 = DAT_004222f0;
  if (DAT_004222f0 == (char *)0x0) {
    param2_00 = "(none)";
  }
  param3 = DAT_004222f8;
  if (DAT_004222f8 == (char *)0x0) {
    param3 = "(none)";
  }
  param4 = DAT_00422300;
  if (DAT_00422300 == (char *)0x0) {
    param4 = "(none)";
  }
  param5_00 = DAT_00422308;
  if (DAT_00422308 == (char *)0x0) {
    param5_00 = "(none)";
  }
  param6_00 = DAT_00422310;
  if (DAT_00422310 == (char *)0x0) {
    param6_00 = "(none)";
  }
  param7 = DAT_00422318;
  if (DAT_00422318 == (char *)0x0) {
    param7 = "(none)";
  }
  param8 = DAT_00422320;
  if (DAT_00422320 == (char *)0x0) {
    param8 = "(none)";
  }
  param9 = DAT_00422328;
  if (DAT_00422328 == (char *)0x0) {
    param9 = "(none)";
  }
  param10 = DAT_00422330;
  if (DAT_00422330 == (char *)0x0) {
    param10 = "(none)";
  }
  fprintf(stderr,
          "BSD j    %s\nBSD l    %s\nBSD s    %s\nBSD u    %s\nBSD v    %s\nSysV -f  %s\nSysV -fl %s\nSysV -j  %s\nSysV -l  %s\n\n"
          ,param2_00,param3,param4,param5_00,param6_00,param7,param8,param9,param10);
  fprintf(stderr,"%s version %s\n","procps-ng","3.3.15");
  fprintf(stderr,"Linux version %d.%d.%d\n",(uint)((uVar2 & 0xffffffff) >> 0x10) & 0xff,
          (uint)((uVar2 & 0xffffffff) >> 8) & 0xff,(uint)uVar2 & 0xff);
  fprintf(stderr,"Compiled with: glibc %d.%d, gcc %d.%d\n\n",2,0x19,7,4);
  fprintf(stderr,"header_gap=%d lines_to_next_header=%d\nscreen_cols=%d screen_rows=%d\n\n",
          DAT_0042237c,DAT_00422388,DAT_00422348,DAT_0042234c);
  __dev = DAT_00422360;
  iVar1 = DAT_0042235c;
  param2 = DAT_004222e8;
  param5 = gnu_dev_major(DAT_00422360);
  param6 = gnu_dev_minor(__dev);
  fprintf(stderr,"personality=0x%08x (from \"%s\")\nEUID=%d TTY=%d,%d Hertz=%lld page_size=%d\n",
          param2,PTR_s_You_found_a_bug__00422338,iVar1,param5,param6,Hertz,DAT_00422390);
  fprintf(stderr,"sizeof(proc_t)=%d sizeof(long)=%d sizeof(KLONG)=%d\n",0x410,8,8);
  iVar1 = fprintf(stderr,"archdefs:%s\n","");
  return iVar1;
}

