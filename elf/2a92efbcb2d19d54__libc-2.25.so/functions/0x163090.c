// 功能：功能未能确认；可见对 wmemchr、wmemcpy 的调用。
// rea decompile_all
// name: FUN_00163090
// address: 0x163090
// body: available
// range: 0x163090-0x163297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00163090(long param_1,wchar_t *param_2,ulong param_3,wchar_t param_4,int param_5,
                 undefined4 *param_6)

{
  wchar_t *__s;
  wchar_t wVar1;
  wchar_t *pwVar2;
  long lVar3;
  size_t sVar4;
  wchar_t *__s1;
  
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    FUN_00167430(param_1,1);
  }
  __s1 = param_2;
  if (param_3 == 0) {
    lVar3 = 0;
  }
  else {
    do {
      while( true ) {
        __s = (wchar_t *)**(undefined8 **)(param_1 + 0xa0);
        lVar3 = (*(undefined8 **)(param_1 + 0xa0))[1] - (long)__s;
        sVar4 = lVar3 >> 2;
        if (lVar3 < 1) break;
        if (param_3 <= sVar4) {
          sVar4 = param_3;
        }
        param_3 = param_3 - sVar4;
        pwVar2 = wmemchr(__s,param_4,sVar4);
        if (pwVar2 != (wchar_t *)0x0) {
          sVar4 = (long)pwVar2 - (long)__s >> 2;
          if ((-1 < param_5) && (pwVar2 = pwVar2 + 1, param_5 != 0)) {
            sVar4 = sVar4 + 1;
          }
          wmemcpy(__s1,__s,sVar4);
          **(long **)(param_1 + 0xa0) = (long)pwVar2;
          return sVar4 + ((long)__s1 - (long)param_2 >> 2);
        }
        wmemcpy(__s1,__s,sVar4);
        __s1 = __s1 + sVar4;
        **(long **)(param_1 + 0xa0) = **(long **)(param_1 + 0xa0) + sVar4 * 4;
        if (param_3 == 0) goto LAB_00163150;
      }
      param_3 = param_3 - 1;
      wVar1 = __wuflow(param_1);
      if (wVar1 == L'\xffffffff') {
        lVar3 = (long)__s1 - (long)param_2 >> 2;
        if (param_6 == (undefined4 *)0x0) {
          return lVar3;
        }
        *param_6 = 0xffffffff;
        return lVar3;
      }
      if (param_4 == wVar1) {
        if (param_5 < 1) {
          if (param_5 != 0) {
            _IO_sputbackc(param_1,param_4);
          }
        }
        else {
          *__s1 = param_4;
          __s1 = __s1 + 1;
        }
        return (long)__s1 - (long)param_2 >> 2;
      }
      *__s1 = wVar1;
      __s1 = __s1 + 1;
    } while (param_3 != 0);
LAB_00163150:
    lVar3 = (long)__s1 - (long)param_2 >> 2;
  }
  return lVar3;
}

