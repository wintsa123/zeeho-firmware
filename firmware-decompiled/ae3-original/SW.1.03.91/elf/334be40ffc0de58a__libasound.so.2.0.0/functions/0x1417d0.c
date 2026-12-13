// 功能：功能未能确认；可见对 getenv、vfprintf 的调用。
// rea decompile_all
// name: FUN_001417d0
// address: 0x1417d0
// body: available
// range: 0x1417d0-0x1418eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001417d0(char *param_1,int param_2,char *param_3,int param_4,char *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *param0;
  uint uVar1;
  byte *pbVar2;
  char *param2;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  pbVar2 = (byte *)getenv("LIBASOUND_DEBUG");
  uVar1 = 0;
  if ((pbVar2 != (byte *)0x0) && (uVar1 = (uint)*pbVar2, *pbVar2 != 0)) {
    fprintf(_stderr,"ALSA lib %s:%i:(%s) ",param_1,param_2,param_3);
    uStack_c8 = 0xffffff80ffffffe8;
    local_e0 = (undefined1 *)register0x00000008;
    puStack_d8 = (undefined1 *)register0x00000008;
    local_d0 = auStack_20;
    vfprintf(_stderr,param_5,&local_e0);
    param0 = _stderr;
    if (param_4 != 0) {
      param2 = (char *)snd_strerror(param_4);
      fprintf(param0,": %s",param2);
    }
    uVar1 = _IO_putc(10,_stderr);
  }
  return uVar1;
}

