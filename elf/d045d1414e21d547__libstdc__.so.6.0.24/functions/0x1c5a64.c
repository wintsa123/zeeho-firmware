// 功能：功能未能确认；可见对 __uselocale、wmemchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_out
// address: 0x1c5a64
// body: available
// range: 0x1c5a64-0x1c5d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_out
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  size_t sVar1;
  wchar_t *local_58;
  char acStack_40 [16];
  __mbstate_t local_30;
  size_t local_28;
  size_t local_20;
  undefined8 local_18;
  wchar_t *local_10;
  int local_4;
  
  local_4 = 0;
  local_30 = *param_1;
  local_18 = __uselocale(*(undefined8 *)(this + 0x10));
  *param_4 = param_2;
  *param_7 = param_5;
  while (((*param_4 < param_3 && (*param_7 < param_6)) && (local_4 == 0))) {
    local_10 = wmemchr(*param_4,L'\0',(long)param_3 - (long)*param_4 >> 2);
    if (local_10 == (wchar_t *)0x0) {
      local_10 = param_3;
    }
    local_58 = *param_4;
    local_20 = wcsnrtombs(*param_7,param_4,(long)local_10 - (long)*param_4 >> 2,
                          (long)param_6 - (long)*param_7,param_1);
    if (local_20 == 0xffffffffffffffff) {
      for (; local_58 < *param_4; local_58 = local_58 + 1) {
        sVar1 = wcrtomb(*param_7,*local_58,&local_30);
        *param_7 = *param_7 + sVar1;
      }
      *param_1 = local_30;
      local_4 = 2;
    }
    else if ((*param_4 == (wchar_t *)0x0) || (local_10 <= *param_4)) {
      *param_4 = local_10;
      *param_7 = *param_7 + local_20;
    }
    else {
      *param_7 = *param_7 + local_20;
      local_4 = 1;
    }
    if ((*param_4 < param_3) && (local_4 == 0)) {
      local_30 = *param_1;
      local_28 = wcrtomb(acStack_40,**param_4,&local_30);
      if ((ulong)((long)param_6 - (long)*param_7) < local_28) {
        local_4 = 1;
      }
      else {
        memcpy(*param_7,acStack_40,local_28);
        *param_1 = local_30;
        *param_7 = *param_7 + local_28;
        *param_4 = *param_4 + 1;
      }
    }
  }
  __uselocale(local_18);
  return local_4;
}

