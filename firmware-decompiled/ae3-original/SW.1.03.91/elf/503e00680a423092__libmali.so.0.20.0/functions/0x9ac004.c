// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009ac004
// address: 0x9ac004
// body: available
// range: 0x9ac004-0x9ac13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009ac004(long param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  ulong *puVar6;
  
  if (*(long *)(param_1 + 0x58) != *(long *)(param_1 + 0x60)) {
    return 0;
  }
  puVar6 = (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
  if (puVar6 == (ulong *)(param_1 + 0x18)) {
    return 1;
  }
  if (puVar6 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x9ac0dc);
    (*pcVar2)();
  }
  uVar5 = *puVar6;
  if (((uint)uVar5 >> 2 & 1) == 0) {
    uVar1 = *(ushort *)((long)puVar6 + 0x36);
    if ((uVar1 >> 2 & 1) != 0) {
      while( true ) {
        puVar6 = (ulong *)(uVar5 & 0xfffffffffffffff8);
        uVar1 = *(ushort *)((long)puVar6 + 0x36);
        if ((uVar1 >> 2 & 1) == 0) break;
        uVar5 = *puVar6;
      }
    }
    if ((uVar1 & 0xc) == 0) goto LAB_009ac0f0;
LAB_009ac070:
    cVar3 = FUN_00a59d64(puVar6,8,1);
    if (cVar3 != '\0') {
      return 0;
    }
  }
  else {
    if (((*(ushort *)((long)puVar6 + 0x36) & 0xc) != 0) &&
       ((*(ushort *)((long)puVar6 + 0x36) & 4) == 0)) goto LAB_009ac070;
LAB_009ac0f0:
    if ((*(ulong *)(puVar6[3] + 8) >> 3 & 1) != 0) {
      return 0;
    }
  }
  puVar6 = (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
  if ((puVar6 == (ulong *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
    uVar1 = *(ushort *)((long)puVar6 + 0x36);
    while ((uVar1 >> 2 & 1) != 0) {
      puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
      uVar1 = *(ushort *)((long)puVar6 + 0x36);
    }
    if ((uVar1 & 0xc) == 0) goto LAB_009ac12c;
  }
  else if (((*(ushort *)((long)puVar6 + 0x36) & 0xc) == 0) ||
          ((*(ushort *)((long)puVar6 + 0x36) & 4) != 0)) {
LAB_009ac12c:
    return (uint)(*(ulong *)(puVar6[3] + 8) >> 9) & 1 ^ 1;
  }
  uVar4 = FUN_00a59d64(puVar6,0x200,1);
  return uVar4 & 0xff ^ 1;
}

