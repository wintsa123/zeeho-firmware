// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008c0a40
// address: 0x8c0a40
// body: available
// range: 0x8c0a40-0x8c0b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c0a40(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x88) == 0) {
    lVar4 = *(long *)(param_1 + 0x20);
    uVar3 = FUN_00a24180(*(undefined8 *)(lVar4 + 0x298));
    *(undefined8 *)(lVar4 + 0x2a0) = uVar3;
    goto LAB_008c0a88;
  }
  *(long *)(*(long *)(param_1 + 0x20) + 0x2a0) = *(long *)(param_1 + 0x88);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298) =
       *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x2a0) + 0x20);
  lVar4 = *(long *)(param_1 + 0x20);
  puVar2 = *(undefined8 **)(lVar4 + 0x2a0);
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x8c0af0);
    (*pcVar1)();
  }
  if (((uint)*puVar2 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)puVar2 + 0x36) >> 3 & 1) != 0) {
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  while( true ) {
    *(undefined8 *)(lVar4 + 0x2a0) = puVar2[1];
LAB_008c0a88:
    lVar4 = *(long *)(param_1 + 0x20);
    puVar2 = *(undefined8 **)(lVar4 + 0x2a0);
    if ((puVar2 == (undefined8 *)(*(long *)(lVar4 + 0x298) + 0x18)) || (*(short *)puVar2[3] != 3))
    break;
    if (((uint)*puVar2 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar2 + 0x36) >> 3 & 1) != 0) {
        puVar2 = (undefined8 *)puVar2[1];
      }
    }
  }
  return;
}

