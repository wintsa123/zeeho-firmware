// 功能：功能未能确认；可见对 std::__throw_length_error、UndefinedInstructionException 的调用。
// rea decompile_all
// name: std::__cxx11::string::_M_mutate
// address: 0x1a3538
// body: available
// range: 0x1a3538-0x1a36cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::_M_mutate(unsigned long, unsigned long, char const*, unsigned long) */

void __thiscall
std::__cxx11::string::_M_mutate
          (string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  code *pcVar1;
  ulong uVar2;
  string *__dest;
  ulong uVar3;
  ulong uVar4;
  size_t __n;
  string *__src;
  
  uVar2 = 0xf;
  uVar4 = (param_4 - param_2) + *(long *)(this + 8);
  __n = (*(long *)(this + 8) - param_1) - param_2;
  if (this + 0x10 != *(string **)this) {
    uVar2 = *(ulong *)(this + 0x10);
  }
  if ((long)uVar4 < 0) {
    std::__throw_length_error("basic_string::_M_create");
                    /* WARNING: Does not return */
    pcVar1 = (code *)UndefinedInstructionException(0,0x1a36cc);
    (*pcVar1)();
  }
  if ((uVar2 < uVar4) && (uVar3 = uVar2 * 2, uVar4 < uVar3)) {
    if ((uVar2 & 0x7fffffffffffffff) >> 0x3e != 0) {
      uVar2 = 0x8000000000000000;
      uVar4 = 0x7fffffffffffffff;
      goto LAB_001a3640;
    }
    __dest = operator_new(uVar3 + 1);
    __src = *(string **)this;
    uVar4 = uVar3;
    if (param_1 != 0) {
      if (param_1 != 1) goto LAB_001a3658;
LAB_001a35d0:
      *__dest = *__src;
    }
LAB_001a35d8:
    if (param_3 == (char *)0x0 || param_4 == 0) goto joined_r0x001a3600;
  }
  else {
    uVar2 = uVar4 + 1;
LAB_001a3640:
    __dest = operator_new(uVar2);
    __src = *(string **)this;
    if (param_1 == 0) goto LAB_001a35d8;
    if (param_1 == 1) goto LAB_001a35d0;
LAB_001a3658:
    memcpy(__dest,__src,param_1);
    if (param_3 == (char *)0x0 || param_4 == 0) goto joined_r0x001a3600;
  }
  if (param_4 == 1) {
    __dest[param_1] = (string)*param_3;
  }
  else {
    memcpy(__dest + param_1,param_3,param_4);
  }
joined_r0x001a3600:
  if (__n != 0) {
    if (__n == 1) {
      __dest[param_1 + param_4] = __src[param_1 + param_2];
    }
    else {
      memcpy(__dest + param_1 + param_4,__src + param_1 + param_2,__n);
    }
  }
  if (this + 0x10 != __src) {
    operator_delete(__src);
  }
  *(string **)this = __dest;
  *(ulong *)(this + 0x10) = uVar4;
  return;
}

