// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_003b8180
// address: 0x3b8180
// body: available
// range: 0x3b8180-0x3b8317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003b8180(long param_1,long *param_2,undefined8 *param_3,long param_4,undefined8 param_5,
                 undefined8 param_6)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  uVar1 = (int)param_4 + 1;
  if (param_1 == 0) {
    lVar3 = *param_2;
    if (*(char *)(lVar3 + 8) == '\x10') {
      param_1 = *(long *)(**(long **)(lVar3 + 0x10) + 0x18);
    }
    else {
      param_1 = *(long *)(lVar3 + 0x18);
    }
  }
  lVar3 = FUN_00f0bbf8(0x48,uVar1);
  uVar4 = FUN_00ed321c(param_1,param_3,param_4);
  lVar5 = *param_2;
  if (*(char *)(lVar5 + 8) == '\x10') {
    lVar5 = **(long **)(lVar5 + 0x10);
  }
  uVar4 = FUN_00f09308(uVar4,*(uint *)(lVar5 + 8) >> 8);
  if (*(char *)(*param_2 + 8) == '\x10') {
    uVar4 = FUN_00f08c08(uVar4,*(undefined4 *)(*param_2 + 0x20));
  }
  else if (param_3 + param_4 != param_3) {
    lVar5 = *(long *)*param_3;
    cVar2 = *(char *)(lVar5 + 8);
    puVar6 = param_3;
    while (cVar2 != '\x10') {
      puVar6 = puVar6 + 1;
      if (param_3 + param_4 == puVar6) goto LAB_003b8250;
      lVar5 = *(long *)*puVar6;
      cVar2 = *(char *)(lVar5 + 8);
    }
    uVar4 = FUN_00f08c08(uVar4,*(undefined4 *)(lVar5 + 0x20));
  }
LAB_003b8250:
  FUN_00ecda34(lVar3,uVar4,0x21,lVar3 + (ulong)uVar1 * -0x18,uVar1,param_6);
  *(long *)(lVar3 + 0x38) = param_1;
  uVar4 = FUN_00ed321c(param_1,param_3,param_4);
  *(undefined8 *)(lVar3 + 0x40) = uVar4;
  FUN_00ed2fec(lVar3,param_2,param_3,param_4,param_5);
  return lVar3;
}

