// 功能：功能未能确认；可见对 wmempcpy、__woverflow 的调用。
// rea decompile_all
// name: _IO_wdefault_xsputn
// address: 0x164600
// body: available
// range: 0x164600-0x16470f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wdefault_xsputn(long param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  long lVar4;
  size_t __n;
  ulong uVar5;
  long lVar6;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = param_3;
  while( true ) {
    lVar6 = *(long *)(param_1 + 0xa0);
    pwVar3 = *(wchar_t **)(lVar6 + 0x20);
    lVar4 = *(long *)(lVar6 + 0x28) - (long)pwVar3;
    if (0 < lVar4) {
      __n = lVar4 >> 2;
      if (uVar5 < __n) {
        __n = uVar5;
      }
      if ((long)__n < 0x15) {
        if (__n != 0) {
          lVar4 = 0;
          do {
            *(undefined4 *)((long)pwVar3 + lVar4) = *(undefined4 *)((long)param_2 + lVar4);
            lVar4 = lVar4 + 4;
          } while (__n * 4 != lVar4);
          param_2 = param_2 + __n;
          uVar5 = uVar5 - __n;
          *(wchar_t **)(lVar6 + 0x20) = pwVar3 + __n;
        }
      }
      else {
        pwVar3 = wmempcpy(pwVar3,param_2,__n);
        *(wchar_t **)(lVar6 + 0x20) = pwVar3;
        param_2 = param_2 + __n;
        uVar5 = uVar5 - __n;
      }
    }
    if (uVar5 == 0) break;
    wVar1 = *param_2;
    param_2 = param_2 + 1;
    iVar2 = __woverflow(param_1,wVar1);
    if (iVar2 == -1) {
      return param_3 - uVar5;
    }
    uVar5 = uVar5 - 1;
  }
  return param_3;
}

