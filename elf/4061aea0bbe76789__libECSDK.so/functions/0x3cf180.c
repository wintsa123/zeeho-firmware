// 功能：wstring：预留存储容量。
// rea decompile_all
// name: std::__cxx11::wstring::reserve
// address: 0x3cf180
// body: available
// range: 0x3cf180-0x3cf27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::reserve(unsigned long) */

void __thiscall std::__cxx11::wstring::reserve(wstring *this,ulong param_1)

{
  size_t __n;
  wstring *pwVar1;
  wchar_t *__s1;
  ulong uVar2;
  ulong uVar3;
  wstring *__s1_00;
  ulong local_8;
  
  uVar3 = *(ulong *)(this + 8);
  local_8 = param_1;
  if (param_1 < uVar3) {
    local_8 = uVar3;
  }
  uVar2 = 3;
  __s1_00 = this + 0x10;
  pwVar1 = *(wstring **)this;
  if (__s1_00 != pwVar1) {
    uVar2 = *(ulong *)(this + 0x10);
  }
  if (uVar2 != local_8) {
    if (uVar2 < local_8 || 3 < local_8) {
      __s1 = (wchar_t *)_M_create(this,&local_8,uVar2);
      pwVar1 = *(wstring **)this;
      __n = *(long *)(this + 8) + 1;
      if (*(long *)(this + 8) == 0) {
        *__s1 = *(wchar_t *)pwVar1;
      }
      else if (__n != 0) {
        wmemcpy(__s1,(wchar_t *)pwVar1,__n);
        pwVar1 = *(wstring **)this;
      }
      if (__s1_00 != pwVar1) {
        operator_delete(pwVar1);
      }
      *(wchar_t **)this = __s1;
      *(ulong *)(this + 0x10) = local_8;
    }
    else if (__s1_00 != pwVar1) {
      if (uVar3 == 0) {
        *(undefined4 *)(this + 0x10) = *(undefined4 *)pwVar1;
      }
      else if (uVar3 + 1 != 0) {
        wmemcpy((wchar_t *)__s1_00,(wchar_t *)pwVar1,uVar3 + 1);
        pwVar1 = *(wstring **)this;
      }
      operator_delete(pwVar1);
      *(wstring **)this = __s1_00;
      return;
    }
  }
  return;
}

