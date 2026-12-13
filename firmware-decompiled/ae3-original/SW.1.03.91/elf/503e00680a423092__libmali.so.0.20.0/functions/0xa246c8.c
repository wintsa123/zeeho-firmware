// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a246c8
// address: 0xa246c8
// body: available
// range: 0xa246c8-0xa247a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a246c8(long param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  ulong *puVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar4 = (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
  if (puVar4 == (ulong *)(param_1 + 0x18)) goto LAB_00a2472c;
  if (puVar4 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xa24798);
    (*pcVar2)();
  }
  uVar6 = *puVar4;
  if (((uint)uVar6 >> 2 & 1) == 0) {
    uVar1 = *(ushort *)((long)puVar4 + 0x36);
    if ((uVar1 >> 2 & 1) != 0) {
      while( true ) {
        puVar4 = (ulong *)(uVar6 & 0xfffffffffffffff8);
        uVar1 = *(ushort *)((long)puVar4 + 0x36);
        if ((uVar1 >> 2 & 1) == 0) break;
        uVar6 = *puVar4;
      }
    }
    if ((uVar1 & 0xc) == 0) goto LAB_00a2477c;
  }
  else if (((*(ushort *)((long)puVar4 + 0x36) & 0xc) == 0) ||
          ((*(ushort *)((long)puVar4 + 0x36) & 4) != 0)) {
LAB_00a2477c:
    if ((*(ulong *)(puVar4[3] + 8) >> 3 & 1) != 0) {
      return 0;
    }
    goto LAB_00a2472c;
  }
  cVar3 = FUN_00a59d64(puVar4,8,1);
  if (cVar3 != '\0') {
    return 0;
  }
LAB_00a2472c:
  plVar5 = *(long **)(param_1 + 0x58);
  while( true ) {
    if (plVar5 == *(long **)(param_1 + 0x60)) {
      return 1;
    }
    if (*(char *)(*plVar5 + 0xb4) != '\0') break;
    plVar5 = plVar5 + 1;
  }
  return 0;
}

