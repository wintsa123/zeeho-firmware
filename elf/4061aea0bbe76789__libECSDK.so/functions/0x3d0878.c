// 功能：wstring：查找指定内容。
// rea decompile_all
// name: std::__cxx11::wstring::find
// address: 0x3d0878
// body: available
// range: 0x3d0878-0x3d097f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::find(wchar_t const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__cxx11::wstring::find(wstring *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  wchar_t __c;
  int iVar1;
  wchar_t *__s1;
  size_t __n;
  wchar_t *__s;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = *(ulong *)(this + 8);
  if (param_3 == 0) {
    if (uVar2 < param_2) {
      param_2 = 0xffffffffffffffff;
    }
    uVar4 = param_2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
    if (param_2 < uVar2) {
      lVar3 = *(long *)this;
      __c = *param_1;
      __s = (wchar_t *)(lVar3 + param_2 * 4);
      if (param_3 <= uVar2 - param_2) {
        __n = (1 - param_3) + (uVar2 - param_2);
        if (__n != 0) {
          while (__s1 = wmemchr(__s,__c,__n), __s1 != (wchar_t *)0x0) {
            iVar1 = wmemcmp(__s1,param_1,param_3);
            __s = __s1 + 1;
            if (iVar1 == 0) {
              return (long)__s1 - lVar3 >> 2;
            }
            uVar4 = (long)((lVar3 + uVar2 * 4) - (long)__s) >> 2;
            if (uVar4 < param_3) {
              return 0xffffffffffffffff;
            }
            __n = (1 - param_3) + uVar4;
            if (__n == 0) {
              return 0xffffffffffffffff;
            }
          }
        }
        return 0xffffffffffffffff;
      }
    }
  }
  return uVar4;
}

