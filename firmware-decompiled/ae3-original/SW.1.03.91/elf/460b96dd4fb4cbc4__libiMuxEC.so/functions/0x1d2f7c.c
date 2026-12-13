// 功能：功能未能确认；可见对 vasprintf、time 的调用。
// rea decompile_all
// name: FUN_001d2f7c
// address: 0x1d2f7c
// body: available
// range: 0x1d2f7c-0x1d2f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d2f7c(undefined8 param_1,undefined8 param_2,uint param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *__s;
  char *__s_00;
  tm *__tp;
  undefined1 *puStack_100;
  undefined1 *puStack_f8;
  undefined8 *puStack_f0;
  undefined8 uStack_e8;
  char *pcStack_d8;
  char *pcStack_d0;
  time_t tStack_c8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  pcStack_d8 = (char *)0x0;
  if (DAT_0035e7a0 == 0) {
    return;
  }
  puStack_f0 = &uStack_20;
  uStack_e8 = 0xffffff80ffffffe0;
  puStack_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  uStack_20 = param_5;
  uStack_18 = param_6;
  uStack_10 = param_7;
  uStack_8 = param_8;
  vasprintf(&pcStack_d8,param_4,&puStack_100);
  __s = pcStack_d8;
  pcStack_d0 = (char *)0x0;
  time(&tStack_c8);
  __s_00 = malloc(0xff);
  __tp = localtime(&tStack_c8);
  strftime(__s_00,0xfe,"%H:%M:%S",__tp);
  asprintf(&pcStack_d0,"%s %s:%d %s()",__s_00,param_2,(ulong)param_3,param_1);
  free(__s_00);
  printf("%s: ",pcStack_d0);
  puts(__s);
  fflush(_stdout);
  free(pcStack_d0);
  free(pcStack_d8);
  return;
}

