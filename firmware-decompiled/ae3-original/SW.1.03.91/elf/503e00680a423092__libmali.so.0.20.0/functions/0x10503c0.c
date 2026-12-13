// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::wostream::sentry::sentry
// address: 0x10503c0
// body: available
// range: 0x10503c0-0x105043b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1050438 to 0x103892c std::wios::clear (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostream::sentry::sentry(std::wostream&) */

void __thiscall std::wostream::sentry::sentry(sentry *this,wostream *param_1)

{
  uint uVar1;
  long lVar2;
  wostream *pwVar3;
  
  lVar2 = *(long *)param_1;
  *(wostream **)(this + 8) = param_1;
  lVar2 = *(long *)(lVar2 + -0x18);
  *this = (sentry)0x0;
  pwVar3 = param_1 + lVar2;
  if (*(wostream **)(pwVar3 + 0xd8) != (wostream *)0x0) {
    uVar1 = *(uint *)(pwVar3 + 0x20);
    if (uVar1 != 0) goto LAB_01050428;
    flush(*(wostream **)(pwVar3 + 0xd8));
    pwVar3 = param_1 + *(long *)(*(long *)param_1 + -0x18);
  }
  uVar1 = *(uint *)(pwVar3 + 0x20);
  if (uVar1 == 0) {
    *this = (sentry)0x1;
    return;
  }
LAB_01050428:
  wios::clear((wios *)pwVar3,uVar1 | 4);
  return;
}

