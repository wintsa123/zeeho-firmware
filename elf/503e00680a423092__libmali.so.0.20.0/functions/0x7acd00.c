// 功能：功能未能确认；可见对 _M_fill_insert 的调用。
// rea decompile_all
// name: FUN_007acd00
// address: 0x7acd00
// body: available
// range: 0x7acd00-0x7acdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007acd00(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong local_8;
  
  *(undefined4 *)(param_1 + 0x358) = 0;
  uVar1 = (ulong)*(uint *)(*(long *)(param_1 + 0x18) + 0x10);
  local_8 = 0;
  uVar2 = *(long *)(param_1 + 0x368) - *(long *)(param_1 + 0x360) >> 3;
  if (uVar2 < uVar1) {
    FUN_007a9d68(param_1 + 0x360,*(long *)(param_1 + 0x368),uVar1 - uVar2,&local_8);
    uVar1 = (ulong)*(uint *)(*(long *)(param_1 + 0x18) + 0x10);
  }
  else if (uVar1 < uVar2) {
    *(ulong *)(param_1 + 0x368) = *(long *)(param_1 + 0x360) + uVar1 * 8;
    uVar1 = (ulong)*(uint *)(*(long *)(param_1 + 0x18) + 0x10);
  }
  local_8 = local_8 & 0xffffffff00000000;
  uVar2 = *(long *)(param_1 + 0x380) - *(long *)(param_1 + 0x378) >> 2;
  if (uVar2 < uVar1) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x378),
               *(long *)(param_1 + 0x380),uVar1 - uVar2,&local_8);
    FUN_007c26dc(param_1,0);
    FUN_007aa66c(param_1);
    return;
  }
  if (uVar1 < uVar2) {
    *(ulong *)(param_1 + 0x380) = *(long *)(param_1 + 0x378) + uVar1 * 4;
  }
  FUN_007c26dc(param_1,0);
  FUN_007aa66c(param_1);
  return;
}

