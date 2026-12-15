// 功能：功能未能确认；可见对 mpg123_grow_string、read 的调用。
// rea decompile_all
// name: FUN_00408500
// address: 0x408500
// body: available
// range: 0x408500-0x408603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00408500(long *param_1,int param_2)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *__format;
  undefined8 uVar4;
  long lVar5;
  
  param_1[2] = 0;
LAB_00408518:
  do {
    if (0xffffffffffffffe < (ulong)param_1[2]) goto LAB_004085a8;
    if ((param_1[1] == param_1[2]) &&
       (iVar1 = mpg123_grow_string(param_1,param_1[1] + 0x1000), iVar1 == 0)) {
      __format = "[src/httpget.c:%i] error: Cannot allocate memory for reading.\n";
      uVar4 = 0xad;
LAB_0040854c:
      fprintf(stderr,__format,uVar4);
      param_1[2] = 0;
      return 0;
    }
    sVar2 = read(param_2,(void *)(*param_1 + param_1[2]),1);
    if ((int)sVar2 != 1) {
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        __format = "[src/httpget.c:%i] error: Error reading from socket or unexpected EOF.\n";
        uVar4 = 0xba;
        goto LAB_0040854c;
      }
      goto LAB_00408518;
    }
    lVar5 = param_1[2];
    param_1[2] = lVar5 + 1;
    if (*(char *)(*param_1 + lVar5) == '\n') {
LAB_004085a8:
      iVar1 = mpg123_grow_string(param_1,param_1[2] + 1);
      if (iVar1 == 0) {
        param_1[2] = 0;
      }
      else {
        *(undefined1 *)(*param_1 + param_1[2]) = 0;
        param_1[2] = param_1[2] + 1;
      }
      return param_1[2];
    }
  } while( true );
}

