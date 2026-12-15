// 功能：wstring：在末尾追加内容。
// rea decompile_all
// name: std::wstring::append
// address: 0x106ff80
// body: available
// range: 0x106ff80-0x107007b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1070078 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::append(std::wstring const&, unsigned long, unsigned long) */

wstring * __thiscall
std::wstring::append(wstring *this,wstring *param_1,ulong param_2,ulong param_3)

{
  size_t __n;
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)param_1;
  uVar3 = *(ulong *)(lVar4 + -0x18);
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
               param_2,uVar3);
  }
  __n = uVar3 - param_2;
  if (param_3 < uVar3 - param_2) {
    __n = param_3;
  }
  if (__n != 0) {
    puVar1 = *(undefined **)this;
    lVar2 = *(long *)(puVar1 + -0x18);
    uVar3 = __n + lVar2;
    if ((*(ulong *)(puVar1 + -0x10) < uVar3) || (0 < *(int *)(puVar1 + -8))) {
      reserve(this,uVar3);
      puVar1 = *(undefined **)this;
      lVar4 = *(long *)param_1;
      lVar2 = *(long *)(puVar1 + -0x18);
    }
    if (__n == 1) {
      *(undefined4 *)(puVar1 + lVar2 * 4) = *(undefined4 *)(lVar4 + param_2 * 4);
    }
    else {
      wmemcpy((wchar_t *)(puVar1 + lVar2 * 4),(wchar_t *)(lVar4 + param_2 * 4),__n);
      puVar1 = *(undefined **)this;
    }
    if (puVar1 != &DAT_0140e810) {
      *(undefined4 *)(puVar1 + -8) = 0;
      *(ulong *)(puVar1 + -0x18) = uVar3;
      *(undefined4 *)(puVar1 + uVar3 * 4) = 0;
    }
  }
  return this;
}

