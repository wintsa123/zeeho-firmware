// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00febbac
// address: 0xfebbac
// body: available
// range: 0xfebbac-0xfebc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00febbac(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x11) {
    FUN_0101f278(param_2,"Multiple errors:\n",0x11);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"Multiple errors:\n",0x11);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x11;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  puVar1 = *(undefined8 **)(param_1 + 8);
  do {
    if (puVar1 == puVar2) {
      return;
    }
    while( true ) {
      (**(code **)(*(long *)*puVar1 + 0x10))((long *)*puVar1,param_2);
      if (*(char **)(param_2 + 0x10) != *(char **)(param_2 + 0x18)) break;
      puVar1 = puVar1 + 1;
      FUN_0101f278(param_2,"\n",1);
      if (puVar2 == puVar1) {
        return;
      }
    }
    puVar1 = puVar1 + 1;
    **(char **)(param_2 + 0x18) = '\n';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  } while( true );
}

