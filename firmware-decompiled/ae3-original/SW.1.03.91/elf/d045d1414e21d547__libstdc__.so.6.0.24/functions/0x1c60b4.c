// 功能：功能未能确认；可见对 __uselocale、memchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_length
// address: 0x1c60b4
// body: available
// range: 0x1c60b4-0x1c62ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_length
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          ulong param_4)

{
  wchar_t awStack_280 [128];
  size_t local_68;
  char *local_58;
  __mbstate_t *local_50;
  codecvt<wchar_t,char,__mbstate_t> *local_48;
  __mbstate_t local_38;
  size_t local_30;
  char *local_28;
  wchar_t *local_20;
  undefined8 local_18;
  char *local_10;
  int local_4;
  
  local_4 = 0;
  local_38 = *param_1;
  local_58 = param_2;
  local_50 = param_1;
  local_48 = this;
  local_18 = __uselocale(*(undefined8 *)(this + 0x10));
  local_20 = (wchar_t *)((long)awStack_280 + (0x200 - (param_4 * 4 + 0x1e & 0xfffffffffffffff0)));
  local_68 = param_4;
  while( true ) {
    if ((param_3 <= local_58) || (local_68 == 0)) goto LAB_001c62d8;
    local_10 = memchr(local_58,0,(long)param_3 - (long)local_58);
    if (local_10 == (char *)0x0) {
      local_10 = param_3;
    }
    local_28 = local_58;
    local_30 = mbsnrtowcs(local_20,&local_58,(long)local_10 - (long)local_58,local_68,local_50);
    if (local_30 == 0xffffffffffffffff) break;
    if (local_58 == (char *)0x0) {
      local_58 = local_10;
    }
    local_4 = ((int)local_58 - (int)local_28) + local_4;
    local_68 = local_68 - local_30;
    if ((local_58 < param_3) && (local_68 != 0)) {
      local_38 = *local_50;
      local_58 = local_58 + 1;
      local_4 = local_4 + 1;
      local_68 = local_68 - 1;
    }
  }
  local_58 = local_28;
  local_30 = 0xffffffffffffffff;
  while( true ) {
    local_30 = mbrtowc((wchar_t *)0x0,local_58,(long)param_3 - (long)local_58,&local_38);
    if ((local_30 == 0xffffffffffffffff) || (local_30 == 0xfffffffffffffffe)) break;
    local_58 = local_58 + local_30;
  }
  *local_50 = local_38;
  local_4 = ((int)local_58 - (int)local_28) + local_4;
LAB_001c62d8:
  __uselocale(local_18);
  return local_4;
}

