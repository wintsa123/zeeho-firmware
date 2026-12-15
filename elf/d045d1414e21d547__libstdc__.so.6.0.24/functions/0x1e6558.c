// 功能：功能未能确认；可见对 __wctype_l 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::_M_convert_to_wmask
// address: 0x1e6558
// body: available
// range: 0x1e6558-0x1e6753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::_M_convert_to_wmask(unsigned short) const */

undefined8 __thiscall std::ctype<wchar_t>::_M_convert_to_wmask(ctype<wchar_t> *this,ushort param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0x400) {
    uVar1 = __wctype_l("alpha",*(undefined8 *)(this + 0x10));
    return uVar1;
  }
  if (param_1 < 0x401) {
    if (param_1 == 4) {
      uVar1 = __wctype_l("punct",*(undefined8 *)(this + 0x10));
      return uVar1;
    }
    if (param_1 < 5) {
      if (param_1 == 1) {
        uVar1 = __wctype_l("blank",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 2) {
        uVar1 = __wctype_l("cntrl",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
    else {
      if (param_1 == 0x100) {
        uVar1 = __wctype_l("upper",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0x200) {
        uVar1 = __wctype_l("lower",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
  }
  else {
    if (param_1 == 0xc04) {
      uVar1 = __wctype_l("graph",*(undefined8 *)(this + 0x10));
      return uVar1;
    }
    if (param_1 < 0xc05) {
      if (param_1 == 0x800) {
        uVar1 = __wctype_l("digit",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0xc00) {
        uVar1 = __wctype_l("alnum",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
    else {
      if (param_1 == 0x2000) {
        uVar1 = __wctype_l("space",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0x4000) {
        uVar1 = __wctype_l("print",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0x1000) {
        uVar1 = __wctype_l("xdigit",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
  }
  return 0;
}

