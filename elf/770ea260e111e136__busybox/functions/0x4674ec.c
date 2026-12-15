// 功能：功能未能确认；可见对 waitpid 的调用。
// rea decompile_all
// name: FUN_004674ec
// address: 0x4674ec
// body: available
// range: 0x4674ec-0x467667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004674ec(int param_1)

{
  long *plVar1;
  __pid_t _Var2;
  long *__ptr;
  uint param2;
  long *plVar3;
  uint local_4;
  
  if (_DAT_004be0c8 != (long *)0x0) {
    while( true ) {
      _Var2 = waitpid(-1,(int *)&local_4,param_1);
      FUN_0046724c();
      if (_Var2 == 0) break;
      if (_Var2 < 0) {
        if (*DAT_004be030 != 4) {
          if (*DAT_004be030 == 10) {
            FUN_00408420("wait: no more children");
            return 0xffffffff;
          }
          FUN_0040801c(&DAT_004a3803);
        }
      }
      else {
        plVar1 = _DAT_004be0c8;
        plVar3 = (long *)0x0;
        while( true ) {
          __ptr = plVar1;
          if ((int)__ptr[1] == _Var2) {
            param2 = local_4 >> 8 & 0xff;
            local_4 = local_4 & 0x7f;
            if (0 < (int)((long)((ulong)(local_4 + 1) << 0x38) >> 0x39)) {
              if (local_4 == 2) {
                param2 = 4;
              }
              else {
                param2 = 8;
                printf("Warning: %s %s terminated by signal %u\n",(char *)__ptr[2],(char *)__ptr[3],
                       local_4);
              }
            }
            if (plVar3 == (long *)0x0) {
              _DAT_004be0c8 = (long *)*__ptr;
            }
            else {
              *plVar3 = *__ptr;
            }
            if (1 < DAT_004be070._4_4_) {
              printf("Finished with %s (exit status %u)\n",(char *)__ptr[3],param2);
            }
            _DAT_004be0a4 = _DAT_004be0a4 + -1;
            free((void *)__ptr[2]);
            free((void *)__ptr[3]);
            free((void *)__ptr[4]);
            free(__ptr);
            return param2;
          }
          if ((long *)*__ptr == (long *)0x0) break;
          plVar1 = (long *)*__ptr;
          plVar3 = __ptr;
        }
      }
    }
  }
  return 0xffffffff;
}

