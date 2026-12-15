// 功能：功能未能确认；可见对 wmempcpy、__wunderflow 的调用。
// rea decompile_all
// name: _IO_wdefault_xsgetn
// address: 0x164b70
// body: available
// range: 0x164b70-0x164c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wdefault_xsgetn(long param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t *__s2;
  int iVar1;
  long lVar2;
  long *plVar3;
  size_t __n;
  ulong uVar4;
  
  uVar4 = param_3;
  while( true ) {
    plVar3 = *(long **)(param_1 + 0xa0);
    __s2 = (wchar_t *)*plVar3;
    if (0 < plVar3[1] - (long)__s2) {
      __n = plVar3[1] - (long)__s2 >> 2;
      if (uVar4 < __n) {
        __n = uVar4;
      }
      if ((long)__n < 0x15) {
        if (__n != 0) {
          lVar2 = 0;
          do {
            *(undefined4 *)((long)param_2 + lVar2) = *(undefined4 *)((long)__s2 + lVar2);
            lVar2 = lVar2 + 4;
          } while (lVar2 != ((ulong)((int)__n - 1) + 1) * 4);
          param_2 = (wchar_t *)((long)param_2 + lVar2);
          uVar4 = uVar4 - __n;
          *plVar3 = (long)__s2 + lVar2;
        }
      }
      else {
        param_2 = wmempcpy(param_2,__s2,__n);
        uVar4 = uVar4 - __n;
        **(long **)(param_1 + 0xa0) = **(long **)(param_1 + 0xa0) + __n * 4;
      }
    }
    if (uVar4 == 0) break;
    iVar1 = __wunderflow(param_1);
    if (iVar1 == -1) {
      return param_3 - uVar4;
    }
  }
  return param_3;
}

