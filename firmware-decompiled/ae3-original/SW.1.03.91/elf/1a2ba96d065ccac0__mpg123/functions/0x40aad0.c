// 功能：功能未能确认；可见对 mpg123_param、mpg123_strerror 的调用。
// rea decompile_all
// name: FUN_0040aad0
// address: 0x40aad0
// body: available
// range: 0x40aad0-0x40adc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040aad0(char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  DAT_00425c80 = -1;
  FUN_0040863c(&DAT_00427228);
  iVar2 = mpg123_param(0,DAT_004270b0,10,0);
  pFVar1 = stderr;
  if (iVar2 != 0) {
    pcVar5 = (char *)mpg123_strerror(DAT_004270b0);
    fprintf(pFVar1,"main: [src/mpg123.c:%i] error: Cannot (re)set ICY interval: %s\n",0x28a,pcVar5);
  }
  iVar2 = strcmp(param_1,"-");
  if (iVar2 == 0) {
    DAT_00425c80 = 0;
  }
  else {
    iVar2 = strncmp(param_1,"http://",7);
    if (iVar2 == 0) {
      DAT_00425c80 = FUN_00408fbc(param_1,&DAT_00427228);
      if (((-1 < DAT_00425c80) && (DAT_00427228 != (char *)0x0)) && ((DAT_00425c20 & 1) == 0)) {
        uVar4 = FUN_00408684();
        if ((uVar4 & 1) == 0) {
          pcVar5 = DAT_00427228;
          if (DAT_00427228 == (char *)0x0) {
            pcVar5 = "<nil>";
          }
          fprintf(stderr,
                  "main: [src/mpg123.c:%i] error: Unknown mpeg MIME type %s - is it perhaps a playlist (use -@)?\n"
                  ,0x2a7,pcVar5);
          fprintf(stderr,
                  "main: [src/mpg123.c:%i] error: If you know the stream is mpeg1/2 audio, then please report this as mpg123 bug\n"
                  ,0x2a8);
          return uVar4 & 1;
        }
      }
      if (DAT_00425c80 < 0) {
        fprintf(stderr,"main: [src/mpg123.c:%i] error: Access to http resource %s failed.\n",0x2ad,
                param_1);
        return 0;
      }
      iVar2 = mpg123_param(0,DAT_004270b0,10,DAT_00427270);
      pFVar1 = stderr;
      if (iVar2 != 0) {
        pcVar5 = (char *)mpg123_strerror(DAT_004270b0);
        fprintf(pFVar1,"main: [src/mpg123.c:%i] error: Cannot set ICY interval: %s\n",0x2b1,pcVar5);
      }
      if (1 < DAT_00425b28) {
        fprintf(stderr,"Info: ICY interval %li\n",DAT_00427270);
      }
    }
  }
  if (0 < DAT_00425c68) {
    iVar2 = mpg123_param(0,DAT_004270b0,10);
    pFVar1 = stderr;
    if (iVar2 != 0) {
      pcVar5 = (char *)mpg123_strerror(DAT_004270b0);
      fprintf(pFVar1,"main: [src/mpg123.c:%i] error: Cannot set ICY interval: %s\n",0x2b8,pcVar5);
    }
    if (1 < DAT_00425b28) {
      fprintf(stderr,"Info: Forced ICY interval %li\n",DAT_00425c68);
    }
  }
  if (DAT_00425c80 < 0) {
    iVar2 = mpg123_open_64(DAT_004270b0,param_1);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      DAT_00425c84 = 1;
      return 1;
    }
    pcVar5 = (char *)mpg123_strerror(DAT_004270b0);
    fprintf(pFVar1,"main: [src/mpg123.c:%i] error: Cannot open %s: %s\n",0x2c4,param_1,pcVar5);
  }
  else {
    iVar3 = mpg123_open_fd_64();
    pFVar1 = stderr;
    iVar2 = DAT_00425c80;
    if (iVar3 == 0) {
      DAT_00425c84 = 1;
      return 1;
    }
    pcVar5 = (char *)mpg123_strerror(DAT_004270b0);
    fprintf(pFVar1,"main: [src/mpg123.c:%i] error: Cannot open fd %i: %s\n",0x27b,iVar2,pcVar5);
  }
  return 0;
}

