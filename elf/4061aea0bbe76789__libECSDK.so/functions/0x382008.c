// 功能：功能未能确认；可见对 _Rep::_S_create、wmemcpy 的调用。
// rea decompile_all
// name: std::wstring::_M_mutate
// address: 0x382008
// body: available
// range: 0x382008-0x3821fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003821dc) */
/* std::wstring::_M_mutate(unsigned long, unsigned long, unsigned long) */

void __thiscall std::wstring::_M_mutate(wstring *this,ulong param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  wchar_t wVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  wchar_t *__s2;
  wchar_t *pwVar7;
  wchar_t *__s1;
  size_t __n;
  allocator aaStack_8 [8];
  
  __s1 = *(wchar_t **)this;
  uVar2 = (param_3 - param_2) + *(long *)(__s1 + -6);
  __n = (*(long *)(__s1 + -6) - param_1) - param_2;
  if ((*(ulong *)(__s1 + -4) < uVar2) || (L'\0' < __s1[-2])) {
    lVar6 = _Rep::_S_create(uVar2,*(ulong *)(__s1 + -4),aaStack_8);
    __s2 = *(wchar_t **)this;
    __s1 = (wchar_t *)(lVar6 + 0x18);
    if (param_1 != 0) {
      if (param_1 == 1) {
        *(wchar_t *)(lVar6 + 0x18) = *__s2;
      }
      else {
        wmemcpy(__s1,__s2,param_1);
        __s2 = *(wchar_t **)this;
      }
    }
    if (__n != 0) {
      lVar1 = (param_3 + param_1) * 4 + 0x18;
      if (__n == 1) {
        *(wchar_t *)(lVar6 + lVar1) = __s2[param_2 + param_1];
      }
      else {
        wmemcpy((wchar_t *)(lVar6 + lVar1),__s2 + param_2 + param_1,__n);
        __s2 = *(wchar_t **)this;
      }
    }
    if ((allocator *)(__s2 + -6) != (allocator *)&_Rep::_S_empty_rep_storage) {
      pwVar7 = __s2 + -2;
      do {
        wVar3 = *pwVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pwVar7,0x10);
        if (bVar5) {
          *pwVar7 = wVar3 + L'\xffffffff';
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (wVar3 < L'\x01') {
        _Rep::_M_destroy((allocator *)(__s2 + -6));
      }
    }
    *(wchar_t **)this = __s1;
  }
  else if (__n != 0 && param_3 != param_2) {
    if (__n == 1) {
      __s1[param_3 + param_1] = __s1[param_2 + param_1];
    }
    else {
      wmemmove(__s1 + param_3 + param_1,__s1 + param_2 + param_1,__n);
      __s1 = *(wchar_t **)this;
    }
  }
  if (__s1 == (wchar_t *)&DAT_005560b8) {
    return;
  }
  *(ulong *)(__s1 + -6) = uVar2;
  __s1[-2] = L'\0';
  __s1[uVar2] = L'\0';
  return;
}

