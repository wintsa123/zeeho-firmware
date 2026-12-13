// 功能：功能未能确认；可见对 _M_pbump、__cxx11::wstring::reserve 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::overflow
// address: 0x219410
// body: available
// range: 0x219410-0x219627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::overflow(unsigned int) */

uint __thiscall std::__cxx11::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint *puVar5;
  wchar_t *pwVar6;
  wstringbuf *pwVar7;
  undefined4 *local_20;
  ulong local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if ((*(uint *)(this + 0x40) >> 4 & 1) == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    return 0;
  }
  uVar4 = 3;
  pwVar7 = *(wstringbuf **)(this + 0x48);
  if (pwVar7 != this + 0x58) {
    uVar4 = *(ulong *)(this + 0x58);
  }
  puVar5 = *(uint **)(this + 0x28);
  if ((ulong)((long)*(uint **)(this + 0x30) - *(long *)(this + 0x20) >> 2) < uVar4) {
    _M_pbump(this,(wchar_t *)pwVar7,(wchar_t *)(pwVar7 + uVar4 * 4),
             (long)puVar5 - *(long *)(this + 0x20) >> 2);
    if ((*(uint *)(this + 0x40) >> 3 & 1) != 0) {
      lVar2 = *(long *)(this + 8);
      *(wstringbuf **)(this + 8) = pwVar7;
      *(wstringbuf **)(this + 0x10) = pwVar7 + (*(long *)(this + 0x10) - lVar2);
      *(wstringbuf **)(this + 0x18) =
           pwVar7 + (*(long *)(this + 0x18) - lVar2 & 0xfffffffffffffffcU) + 4;
    }
    puVar5 = *(uint **)(this + 0x28);
    *puVar5 = param_1;
    *(uint **)(this + 0x28) = puVar5 + 1;
    return param_1;
  }
  if (puVar5 < *(uint **)(this + 0x30)) {
    *puVar5 = param_1;
  }
  else {
    if (uVar4 == 0x1fffffffffffffff) {
      return 0xffffffff;
    }
    uVar4 = uVar4 * 2;
    if (0x1fffffffffffffff < uVar4) {
      uVar4 = 0x1fffffffffffffff;
    }
    local_20 = &local_10;
    if (uVar4 < 0x200) {
      uVar4 = 0x200;
    }
    local_18 = 0;
    local_10 = 0;
                    /* try { // try from 00219534 to 0021960b has its CatchHandler @ 00219628 */
    __cxx11::wstring::reserve((wstring *)&local_20,uVar4);
    pwVar6 = *(wchar_t **)(this + 0x20);
    if (pwVar6 != (wchar_t *)0x0) {
      __cxx11::wstring::_M_replace
                ((wstring *)&local_20,0,local_18,pwVar6,*(long *)(this + 0x30) - (long)pwVar6 >> 2);
    }
    uVar3 = local_18;
    uVar1 = CONCAT44(uStack_c,local_10);
    uVar4 = local_18 + 1;
    if (local_20 == &local_10) {
      uVar1 = 3;
    }
    if (uVar1 < uVar4) {
      __cxx11::wstring::_M_mutate((wstring *)&local_20,local_18,0,(wchar_t *)0x0,1);
    }
    local_20[uVar3] = param_1;
    local_20[uVar3 + 1] = 0;
    local_18 = uVar4;
    __cxx11::wstring::swap((wstring *)(this + 0x48),(wstring *)&local_20);
    _M_sync(this,*(wchar_t **)(this + 0x48),*(long *)(this + 0x10) - *(long *)(this + 8) >> 2,
            *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    puVar5 = *(uint **)(this + 0x28);
  }
  *(uint **)(this + 0x28) = puVar5 + 1;
  return param_1;
}

