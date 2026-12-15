// 功能：构造 wstringbuf 对象。
// rea decompile_all
// name: std::__cxx11::wstringbuf::wstringbuf
// address: 0x391100
// body: available
// range: 0x391100-0x3911a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::wstringbuf(std::__cxx11::wstringbuf&&,
   std::__cxx11::wstringbuf::__xfer_bufptrs&&) */

void __thiscall
std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,wstringbuf *param_1,__xfer_bufptrs *param_2)

{
  wstringbuf *__s2;
  undefined4 uVar1;
  wstringbuf *pwVar2;
  
  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  __s2 = param_1 + 0x58;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(wstringbuf **)(this + 0x48) = this + 0x58;
  *(undefined ***)this = &PTR__wstringbuf_004b2960;
  *(undefined4 *)(this + 0x40) = uVar1;
  pwVar2 = *(wstringbuf **)(param_1 + 0x48);
  if (pwVar2 == __s2) {
    wmemcpy((wchar_t *)(this + 0x58),(wchar_t *)__s2,4);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(wstringbuf **)(param_1 + 0x48) = __s2;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(wstringbuf **)(this + 0x48) = pwVar2;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(wstringbuf **)(param_1 + 0x48) = __s2;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}

