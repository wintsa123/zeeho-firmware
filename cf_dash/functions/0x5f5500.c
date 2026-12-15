// 功能：功能未能确认；可见对 std::__throw_length_error、memcpy 的调用。
// rea decompile_all
// name: std::__cxx11::string::_M_mutate
// address: 0x5f5500
// body: available
// range: 0x5f5500-0x5f5693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f5690 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::_M_mutate(unsigned long, unsigned long, char const*, unsigned long) */

void __thiscall
std::__cxx11::string::_M_mutate
          (string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  string *__dest;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  string *__src;
  
  uVar1 = 0xf;
  uVar3 = (param_4 - param_2) + *(long *)(this + 8);
  __n = (*(long *)(this + 8) - param_1) - param_2;
  if (this + 0x10 != *(string **)this) {
    uVar1 = *(ulong *)(this + 0x10);
  }
  if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::_M_create");
  }
  if ((uVar1 < uVar3) && (uVar2 = uVar1 * 2, uVar3 < uVar2)) {
    if ((uVar1 & 0x7fffffffffffffff) >> 0x3e != 0) {
      uVar1 = 0x8000000000000000;
      uVar3 = 0x7fffffffffffffff;
      goto LAB_005f5608;
    }
    __dest = operator_new(uVar2 + 1);
    __src = *(string **)this;
    uVar3 = uVar2;
    if (param_1 != 0) {
      if (param_1 != 1) goto LAB_005f5620;
LAB_005f5598:
      *__dest = *__src;
    }
LAB_005f55a0:
    if (param_3 == (char *)0x0 || param_4 == 0) goto joined_r0x005f55c8;
  }
  else {
    uVar1 = uVar3 + 1;
LAB_005f5608:
    __dest = operator_new(uVar1);
    __src = *(string **)this;
    if (param_1 == 0) goto LAB_005f55a0;
    if (param_1 == 1) goto LAB_005f5598;
LAB_005f5620:
    memcpy(__dest,__src,param_1);
    if (param_3 == (char *)0x0 || param_4 == 0) goto joined_r0x005f55c8;
  }
  if (param_4 == 1) {
    __dest[param_1] = (string)*param_3;
  }
  else {
    memcpy(__dest + param_1,param_3,param_4);
  }
joined_r0x005f55c8:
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
  *(ulong *)(this + 0x10) = uVar3;
  return;
}

