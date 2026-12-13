// 功能：功能未能确认；通过 lVar6 + 0x438 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007c8830
// address: 0x7c8830
// body: available
// range: 0x7c8830-0x7c8933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c8830(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  
  plVar5 = *(long **)(param_1 + 0x10);
  lVar6 = *plVar5;
  if (*(code **)(lVar6 + 0x438) != (code *)&LAB_0062b1c4) {
    cVar3 = (**(code **)(lVar6 + 0x438))();
    if (cVar3 != '\0') {
      return;
    }
    plVar5 = *(long **)(param_1 + 0x10);
    lVar6 = *plVar5;
  }
  bVar4 = 0;
  if (*(code **)(lVar6 + 0x430) != (code *)&LAB_0062b1bc) {
    bVar4 = (**(code **)(lVar6 + 0x430))
                      (plVar5,param_2,*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x40));
  }
  plVar5 = *(long **)(param_2 + 0x20);
  plVar1 = plVar5 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  for (; plVar5 != plVar1; plVar5 = plVar5 + 5) {
    if (*(char *)(*(long *)(*plVar5 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10) != '\x01') {
      bVar4 = bVar4 | *(byte *)(*plVar5 + 0x1a) >> 2 & 1;
    }
  }
  bVar2 = *(byte *)(param_2 + 0x1a);
  if ((bVar2 >> 2 & 1) != bVar4) {
    lVar6 = *(long *)(param_2 + 0x30);
    *(byte *)(param_2 + 0x1a) = bVar2 & 0xf8 | bVar2 & 3 | (bVar4 & 1) << 2;
    for (; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x20)) {
      FUN_007c8830(param_1,*(undefined8 *)(lVar6 + 0x10));
    }
  }
  return;
}

