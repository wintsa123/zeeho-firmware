// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cd1228
// address: 0xcd1228
// body: available
// range: 0xcd1228-0xcd12fb inclusive
// range: 0xe9da58-0xe9de8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcd12f8 to 0xe9de8c FUN_00e9de8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd1228(long param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar5 = *(undefined8 **)(param_2 + -0x30);
  lVar4 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0x18) + 0x18);
  uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0x30) + 0x18);
  if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xcd12c8);
    (*pcVar1)();
  }
  cVar2 = FUN_00cd0c88(*puVar5,param_1);
  if (cVar2 == '\0') {
    puVar5 = (undefined8 *)FUN_00e939c8(*puVar5);
  }
  cVar2 = FUN_00cd06b0(uVar6,uVar7,param_2);
  if (cVar2 == '\0') {
    uVar3 = FUN_00eb16b4(param_1 + 0x30);
    FUN_00e9de8c(param_3,puVar5,uVar6,uVar7,uVar3,param_2);
    return;
  }
  return;
}

