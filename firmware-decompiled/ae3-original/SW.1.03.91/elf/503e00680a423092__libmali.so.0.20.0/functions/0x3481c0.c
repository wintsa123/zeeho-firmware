// 功能：功能未能确认；可见将 100 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_003481c0
// address: 0x3481c0
// body: available
// range: 0x3481c0-0x34827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003481c0(long param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar5 = FUN_00347bc0();
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    sVar1 = *(short *)(param_1 + 0x24);
    sVar2 = *(short *)(param_1 + 0x20);
    sVar3 = *(short *)(param_1 + 0x26);
    sVar4 = *(short *)(param_1 + 0x22);
    for (lVar6 = *(long *)(param_1 + 0x18); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x18)) {
      *(short *)(lVar6 + 0x24) = *(short *)(lVar6 + 0x24) - (sVar1 + sVar2);
      *(short *)(lVar6 + 0x26) = *(short *)(lVar6 + 0x26) - (sVar3 + sVar4);
    }
  }
  *(undefined2 *)(param_1 + 0x28) = 100;
  local_4 = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  FUN_00347960(param_1,param_1 + 0x70,&local_4);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  local_4 = 0;
  FUN_00347960(param_1,param_1 + 0x288,&local_4);
  FUN_00347da0(param_1);
  return 0;
}

