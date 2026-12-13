// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a2560c
// address: 0xa2560c
// body: available
// range: 0xa2560c-0xa256e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a2560c(long param_1,long *param_2)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  
  puVar6 = (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
  if (puVar6 == (ulong *)(param_1 + 0x18)) {
    return 0;
  }
  if (puVar6 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xa256e4);
    (*pcVar2)();
  }
  uVar4 = *puVar6;
  if (((uint)uVar4 >> 2 & 1) == 0) {
    uVar1 = *(ushort *)((long)puVar6 + 0x36);
    if ((uVar1 >> 2 & 1) != 0) {
      while( true ) {
        puVar6 = (ulong *)(uVar4 & 0xfffffffffffffff8);
        uVar1 = *(ushort *)((long)puVar6 + 0x36);
        if ((uVar1 >> 2 & 1) == 0) break;
        uVar4 = *puVar6;
      }
    }
    if ((uVar1 & 0xc) != 0) goto LAB_00a25664;
  }
  else if (((*(ushort *)((long)puVar6 + 0x36) & 0xc) != 0) &&
          ((*(ushort *)((long)puVar6 + 0x36) & 4) == 0)) {
LAB_00a25664:
    cVar3 = FUN_00a59d64(puVar6,8,1);
    if (cVar3 == '\0') {
      return 0;
    }
    goto LAB_00a256b4;
  }
  if ((*(ulong *)(puVar6[3] + 8) >> 3 & 1) == 0) {
    return 0;
  }
LAB_00a256b4:
  if (*(long *)(param_1 + 0x58) == *(long *)(param_1 + 0x60)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00a256d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(*param_2 + 0x28))(param_2);
  return uVar5;
}

