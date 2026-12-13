// 功能：功能未能确认；可见对 mpg123_reset_eq、fopen64 的调用。
// rea decompile_all
// name: FUN_0040812c
// address: 0x40812c
// body: available
// range: 0x40812c-0x40822f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040812c(undefined8 param_1)

{
  int iVar1;
  FILE *__stream;
  int iVar2;
  float local_108;
  float local_104;
  char local_100 [256];
  
  if (DAT_00427110 == (char *)0x0) {
    mpg123_reset_eq();
  }
  else {
    __stream = fopen64(DAT_00427110,"r");
    if (__stream == (FILE *)0x0) {
      fprintf(stderr,"Can\'t open equalizer file \'%s\'\n",DAT_00427110);
      return 0xffffffff;
    }
    iVar2 = 0;
    do {
      local_108 = 1.0;
      local_104 = 1.0;
      do {
        local_100[0] = '\0';
        fgets(local_100,0xff,__stream);
      } while (local_100[0] == '#');
      __isoc99_sscanf(local_100,"%f %f",&local_108,&local_104);
      mpg123_eq((double)local_108,param_1,1,iVar2);
      iVar1 = iVar2 + 1;
      mpg123_eq((double)local_104,param_1,2,iVar2);
      iVar2 = iVar1;
    } while (iVar1 != 0x20);
    fclose(__stream);
  }
  return 0;
}

