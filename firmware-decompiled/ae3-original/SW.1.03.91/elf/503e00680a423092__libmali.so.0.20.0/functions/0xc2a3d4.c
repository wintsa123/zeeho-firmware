// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2a3d4
// address: 0xc2a3d4
// body: available
// range: 0xc2a3d4-0xc2a4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c2a3d4(long param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  void *pvVar3;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_18 = *(uint *)(param_1 + 0x20);
  if (local_18 < 0x41) {
    pvVar3 = *(void **)(param_1 + 0x18);
    local_20 = pvVar3;
  }
  else {
    FUN_00fd8bd8(&local_20,param_1 + 0x18);
    if (0x40 < local_18) {
      FUN_00fd925c(&local_20,param_2 + 0x18);
      uVar1 = local_18;
      pvVar3 = local_20;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      if (0x40 < uVar1) {
        uVar2 = FUN_00fd9568(&local_10,param_1 + 0x18);
        if (pvVar3 == (void *)0x0) {
          return (bool)uVar2;
        }
        operator_delete__(pvVar3);
        if (local_18 < 0x41) {
          return (bool)uVar2;
        }
        if (local_20 == (void *)0x0) {
          return (bool)uVar2;
        }
        operator_delete__(local_20);
        return (bool)uVar2;
      }
      pvVar3 = *(void **)(param_1 + 0x18);
      goto LAB_00c2a414;
    }
    pvVar3 = *(void **)(param_1 + 0x18);
  }
  local_10 = (void *)((ulong)local_20 & *(ulong *)(param_2 + 0x18));
LAB_00c2a414:
  return local_10 == pvVar3;
}

