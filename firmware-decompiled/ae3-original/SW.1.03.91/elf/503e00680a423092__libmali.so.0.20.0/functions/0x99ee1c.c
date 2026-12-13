// 功能：功能未能确认；通过 *plVar3 + 0x2c0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0099ee1c
// address: 0x99ee1c
// body: available
// range: 0x99ee1c-0x99eea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099ee1c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  if (*(int *)(*(long *)(param_1 + 0x50) + 0x24) != 3) {
    lVar1 = FUN_0095077c(*(undefined8 *)(param_1 + 0xc0));
    if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed5) == '\0') {
      plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
      uVar4 = (**(code **)(*plVar3 + 0x2c0))(plVar3,*(undefined4 *)(param_1 + 0x148));
      uVar2 = *(undefined8 *)(*(long *)(lVar1 + 0x58) + 8);
    }
    else {
      uVar4 = *(undefined8 *)(*(long *)(lVar1 + 0x58) + 8);
      uVar2 = uVar4;
    }
    uVar2 = FUN_009810f4(param_1,param_1 + 8,0x10,uVar4,uVar2);
    *(undefined8 *)(param_1 + 0x150) = uVar2;
  }
  return;
}

