// 功能：功能未能确认。
// rea decompile_all
// name: std::wstreambuf::sbumpc
// address: 0x1032148
// body: available
// range: 0x1032148-0x10321db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstreambuf::sbumpc() */

ulong __thiscall std::wstreambuf::sbumpc(wstreambuf *this)

{
  int iVar1;
  ulong uVar2;
  uint *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar3 = *(uint **)(this + 0x10);
  if (puVar3 < *(uint **)(this + 0x18)) {
    uVar2 = (ulong)*puVar3;
    *(uint **)(this + 0x10) = puVar3 + 1;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x50);
    if (UNRECOVERED_JUMPTABLE != uflow) {
                    /* WARNING: Could not recover jumptable at 0x010321d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x48);
    if ((UNRECOVERED_JUMPTABLE == underflow) || (iVar1 = (*UNRECOVERED_JUMPTABLE)(), iVar1 == -1)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (ulong)**(uint **)(this + 0x10);
      *(uint **)(this + 0x10) = *(uint **)(this + 0x10) + 1;
    }
  }
  return uVar2;
}

