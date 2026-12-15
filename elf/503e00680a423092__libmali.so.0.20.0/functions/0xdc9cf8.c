// 功能：功能未能确认；函数体调用了 FUN_00dc9c4c、FUN_0101f278。
// rea decompile_all
// name: FUN_00dc9cf8
// address: 0xdc9cf8
// body: available
// range: 0xdc9cf8-0xdc9da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc9cf8(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  long lVar2;
  undefined8 local_10;
  long local_8;
  
  local_10 = param_2;
  cVar1 = FUN_00dc9c4c(*(long *)(param_1 + 8) + 0x18,&local_10,&local_8);
  if ((cVar1 != '\0') && (lVar2 = *(long *)(local_8 + 8), lVar2 != 0)) {
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      param_3 = FUN_0101f278(param_3,&DAT_01293c98,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x203b;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_00dc8efc(lVar2,param_3);
    FUN_005debd0(param_3,"\n");
  }
  return;
}

