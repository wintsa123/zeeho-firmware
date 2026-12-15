// 功能：功能未能确认；通过 *plVar3 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a58790
// address: 0xa58790
// body: available
// range: 0xa58790-0xa588c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a58790(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  FUN_00a4f438(param_2);
  cVar1 = FUN_00ee74c8();
  if (cVar1 == '\0') {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x70);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(undefined2 **)(lVar2 + 0x18)) < 2) {
    lVar2 = FUN_0101f278(lVar2,&DAT_012955f8,2);
  }
  else {
    **(undefined2 **)(lVar2 + 0x18) = 0x2023;
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
  }
  lVar2 = FUN_0101f278(lVar2,*(long *)(param_1 + 0x78),
                       *(undefined8 *)(*(long *)(param_1 + 0x78) + -0x18));
  pcVar5 = *(char **)(lVar2 + 0x18);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar5) < 2) {
    FUN_0101f278(lVar2,":\n",2);
  }
  else {
    pcVar5[0] = ':';
    pcVar5[1] = '\n';
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013edba9,1);
  if (plVar3 == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013edba9);
  }
  FUN_00a5075c(param_2,uVar6,uVar4);
  return 0;
}

