// 功能：功能未能确认；可见对 fopen64、fscanf 的调用。
// rea decompile_all
// name: FUN_0040b328
// address: 0x40b328
// body: available
// range: 0x40b328-0x40b4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040b328(char *param_1)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  void *local_810;
  void *local_808;
  char acStack_800 [2048];
  
  local_810 = (void *)0x0;
  local_808 = (void *)0x0;
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return 0xfffffff7;
  }
  iVar1 = fscanf(__stream,"%ms %ms",&local_810,&local_808);
  if (iVar1 == 2) {
    if (3 < DAT_004374f8) {
      snprintf(acStack_800,0x800,
               "[%s] : Read decryption key and initialization vector from file %s.",
               "load_decryption_key",param_1);
      FUN_0040a164(2,0,4,acStack_800);
    }
    fclose(__stream);
    if (DAT_00438fd0 != (void *)0x0) {
      free(DAT_00438fd0);
    }
    DAT_00438fd0 = calloc(1,0x30);
    if (DAT_00438fd0 == (void *)0x0) {
      return 0xfffffff4;
    }
    iVar1 = FUN_0040b1f8(DAT_00438fd0,local_810,0x40);
    iVar2 = FUN_0040b1f8((long)DAT_00438fd0 + 0x20,local_808);
    if (local_810 != (void *)0x0) {
      free(local_810);
    }
    if (local_808 != (void *)0x0) {
      free(local_808);
    }
    if (iVar1 == 0 && iVar2 == 0) {
      return 0;
    }
    fputs("Keys are invalid\n",stderr);
  }
  else {
    if (local_810 != (void *)0x0) {
      free(local_810);
    }
    fputs("File with decryption key is not in the format <key> <ivt>\n",stderr);
    fclose(__stream);
  }
  return 0xffffffea;
}

