// 功能：功能未能确认；可见对 wmemcmp 的调用。
// rea decompile_all
// name: std::wstring::rfind
// address: 0x381288
// body: available
// range: 0x381288-0x38131b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::rfind(wchar_t const*, unsigned long, unsigned long) const */

ulong __thiscall std::wstring::rfind(wstring *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  wchar_t *__s1;
  
  uVar4 = 0xffffffffffffffff;
  uVar3 = *(ulong *)(*(long *)this + -0x18);
  if (param_3 <= uVar3) {
    uVar4 = uVar3 - param_3;
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    __s1 = (wchar_t *)(*(long *)this + uVar4 * 4);
    while ((param_3 != 0 && (iVar2 = wmemcmp(__s1,param_1,param_3), iVar2 != 0))) {
      __s1 = __s1 + -1;
      bVar1 = uVar4 == 0;
      uVar4 = uVar4 - 1;
      if (bVar1) {
        return 0xffffffffffffffff;
      }
    }
  }
  return uVar4;
}

