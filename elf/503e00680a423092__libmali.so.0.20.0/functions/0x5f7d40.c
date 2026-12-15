// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: std::bitset<140ul>::operator>>
// address: 0x5f7d40
// body: available
// range: 0x5f7d40-0x5f7e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::bitset<140ul>::TEMPNAMEPLACEHOLDERVALUE(unsigned long) const */

void __thiscall std::bitset<140ul>::operator>>(bitset<140ul> *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *in_x8;
  undefined1 uStack0000000000000000;
  ulong local_18 [3];
  
  local_18[2] = *(ulong *)(this + 0x10);
  local_18[0] = *(ulong *)this;
  local_18[1] = *(ulong *)(this + 8);
  if (0x8b < param_1) {
    in_x8[2] = 0;
    *in_x8 = 0;
    in_x8[1] = 0;
    return;
  }
  if (param_1 != 0) {
    uVar3 = param_1 >> 6;
    uVar1 = param_1 & 0x3f;
    uVar2 = 2 - uVar3;
    if (uVar1 == 0) {
      uVar1 = 0;
      do {
        local_18[uVar1] = local_18[uVar3 + uVar1];
        uVar1 = uVar1 + 1;
      } while (uVar1 <= uVar2);
    }
    else {
      if (uVar2 != 0) {
        local_18[0] = local_18[uVar3 + 1] << (0x40 - uVar1 & 0x3f) | local_18[uVar3] >> uVar1;
        if (uVar2 == 2) {
          local_18[1] = local_18[uVar3 + 2] << (0x40 - uVar1 & 0x3f) | local_18[uVar3 + 1] >> uVar1;
        }
      }
      local_18[uVar2] = *(ulong *)(this + 0x10) >> uVar1;
    }
    if (local_18 + (3 - uVar3) != (ulong *)&uStack0000000000000000) {
      memset(local_18 + (3 - uVar3),0,(long)local_18 + (0x18 - (long)(local_18 + (3 - uVar3))));
    }
  }
  in_x8[2] = local_18[2] & 0xfff;
  *in_x8 = local_18[0];
  in_x8[1] = local_18[1];
  return;
}

