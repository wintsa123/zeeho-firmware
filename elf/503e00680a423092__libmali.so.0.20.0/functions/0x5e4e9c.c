// 功能：功能未能确认；可见对 _M_fill_insert 的调用。
// rea decompile_all
// name: FUN_005e4e9c
// address: 0x5e4e9c
// body: available
// range: 0x5e4e9c-0x5e4f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e4e9c(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong local_18 [3];
  
  plVar5 = *(long **)(param_1 + 0x18);
  lVar1 = plVar5[1];
  uVar2 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 2;
  local_18[0] = local_18[0] & 0xffffffff00000000;
  lVar3 = lVar1 - *plVar5 >> 3;
  uVar4 = lVar3 * 0x14c1bacf914c1bad;
  if (uVar2 < uVar4) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x60),
               *(long *)(param_1 + 0x68),uVar4 - uVar2,local_18);
    plVar5 = *(long **)(param_1 + 0x18);
    lVar1 = plVar5[1];
  }
  else if (uVar4 < uVar2) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60) + lVar3 * 0x5306eb3e45306eb4;
    lVar1 = plVar5[1];
  }
  lVar1 = lVar1 - *plVar5 >> 3;
  lVar3 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78) >> 3;
  uVar2 = lVar1 * 0x14c1bacf914c1bad;
  uVar4 = lVar3 * -0x5555555555555555;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  if (uVar4 < uVar2) {
    std::vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>::
    _M_fill_insert((vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>
                    *)(param_1 + 0x78),*(long *)(param_1 + 0x80),uVar2 + lVar3 * 0x5555555555555555,
                   local_18);
    return;
  }
  if (uVar2 < uVar4) {
    *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x78) + lVar1 * -0xdd67c8a60dd67c8;
  }
  return;
}

