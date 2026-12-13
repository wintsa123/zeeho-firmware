// 功能：功能未能确认；可见对 wmempcpy、_IO_wdefault_xsputn 的调用。
// rea decompile_all
// name: _IO_wfile_xsputn
// address: 0x166ed8
// body: available
// range: 0x166ed8-0x167077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wfile_xsputn(uint *param_1,wchar_t *param_2,ulong param_3)

{
  long lVar1;
  wchar_t *pwVar2;
  ulong __n;
  wchar_t wVar3;
  bool bVar4;
  wchar_t *pwVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  wchar_t *pwVar9;
  long lVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x28);
  pwVar5 = *(wchar_t **)(lVar10 + 0x20);
  if ((*param_1 & 0xa00) == 0xa00) {
    bVar4 = false;
    uVar6 = *(long *)(lVar10 + 0x38) - (long)pwVar5 >> 2;
    if ((param_3 <= uVar6) && (pwVar2 = param_2 + param_3, param_2 < pwVar2)) {
      pwVar9 = pwVar2 + -1;
      wVar3 = pwVar2[-1];
      while (wVar3 != L'\n') {
        if (pwVar9 <= param_2) {
          bVar4 = false;
          goto LAB_00166f2c;
        }
        pwVar9 = pwVar9 + -1;
        wVar3 = *pwVar9;
      }
      bVar4 = true;
      uVar6 = ((long)pwVar9 - (long)param_2 >> 2) + 1;
    }
  }
  else {
    bVar4 = false;
    uVar6 = *(long *)(lVar10 + 0x28) - (long)pwVar5 >> 2;
  }
LAB_00166f2c:
  if (uVar6 == 0) {
    uVar6 = param_3;
  }
  else {
    __n = param_3;
    if (uVar6 < param_3) {
      __n = uVar6;
    }
    if (__n < 0x15) {
      lVar7 = 0;
      lVar1 = (ulong)((int)__n - 1) + 1;
      lVar8 = lVar1 * 4;
      do {
        *(undefined4 *)((long)pwVar5 + lVar7) = *(undefined4 *)((long)param_2 + lVar7);
        lVar7 = lVar7 + 4;
      } while (lVar8 != lVar7);
      *(wchar_t **)(lVar10 + 0x20) = pwVar5 + lVar1;
    }
    else {
      lVar8 = __n * 4;
      pwVar5 = wmempcpy(pwVar5,param_2,__n);
      *(wchar_t **)(lVar10 + 0x20) = pwVar5;
    }
    param_2 = (wchar_t *)((long)param_2 + lVar8);
    uVar6 = param_3 - __n;
    if (param_3 - __n == 0) goto joined_r0x00166fd8;
  }
  lVar10 = _IO_wdefault_xsputn(param_1,param_2,uVar6);
  param_3 = param_3 - (uVar6 - lVar10);
joined_r0x00166fd8:
  if (bVar4) {
    lVar10 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
    lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
    if (lVar8 != lVar10) {
      _IO_wdo_write(param_1,lVar10,lVar8 - lVar10 >> 2);
      return param_3;
    }
  }
  return param_3;
}

