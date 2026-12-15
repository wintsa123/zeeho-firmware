// 功能：功能未能确认；可见对 builtin_usage、no_options 的调用。
// rea decompile_all
// name: strftime_builtin
// address: 0x100bdc
// body: available
// range: 0x100bdc-0x100cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c82192dd98da6a184f41aa6a758748a9d7c0af10a8653ec02a5c147f8fb7f5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 strftime_builtin(long *param_1)

{
  int iVar1;
  tm *__tp;
  size_t sVar2;
  size_t sVar3;
  long lVar4;
  char *__s;
  size_t __maxsize;
  char *__s_00;
  time_t local_10;
  long local_8;
  
  if (param_1 == (long *)0x0) {
    builtin_usage();
  }
  else {
    iVar1 = no_options();
    if (iVar1 == 0) {
      __s_00 = *(char **)param_1[1];
      if ((__s_00 == (char *)0x0) || (*__s_00 == '\0')) {
        putchar(10);
        return 0;
      }
      lVar4 = *param_1;
      if ((lVar4 == 0) || (**(long **)(lVar4 + 8) == 0)) {
        local_8 = time((time_t *)0x0);
      }
      else {
        iVar1 = legal_number(**(long **)(lVar4 + 8),&local_8);
        if ((iVar1 == 0) || (local_8 < 0)) {
          sh_invalidnum(**(undefined8 **)(lVar4 + 8));
          return 1;
        }
      }
      local_10 = local_8;
      __tp = localtime(&local_10);
      sVar2 = strlen(__s_00);
      iVar1 = 3;
      __s = (char *)0x0;
      __maxsize = sVar2 * 4;
      do {
        __s = (char *)xrealloc(__s,__maxsize);
        sVar3 = strftime(__s,__maxsize,__s_00,__tp);
        if (sVar3 != 0) break;
        __maxsize = __maxsize + sVar2 * 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      puts(__s);
      free(__s);
      return 0;
    }
  }
  return 0x102;
}

