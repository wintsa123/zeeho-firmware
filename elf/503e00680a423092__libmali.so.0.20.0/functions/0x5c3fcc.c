// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005c3fcc
// address: 0x5c3fcc
// body: available
// range: 0x5c3fcc-0x5c40f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5c40ec to 0x5c1c2c FUN_005c1c2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c3fcc(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_2[4] + 0x38);
  pcVar5 = *(code **)(**(long **)(lVar7 + 0x10) + 0x30);
  if (pcVar5 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x5c4014);
    (*pcVar5)();
  }
  lVar3 = (*pcVar5)();
  bVar1 = *(int *)(lVar3 + 8) == 0;
  uVar2 = FUN_005bf428(param_1,lVar7);
  puVar4 = (undefined8 *)FUN_005bd83c(param_1,param_2);
  while( true ) {
    if (param_2 == puVar4) {
      FUN_005c1c2c(param_1,param_2,param_3,param_4,param_5,uVar2,bVar1);
      return;
    }
    if (puVar4 == (undefined8 *)0x0) break;
    puVar6 = puVar4;
    if ((((uint)*puVar4 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 3 & 1) != 0)) {
      do {
        puVar6 = (undefined8 *)puVar6[1];
      } while ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0);
    }
    puVar6 = (undefined8 *)puVar6[1];
    FUN_005c1c2c(param_1,puVar4,param_3,param_4,param_5,uVar2,bVar1);
    puVar4 = puVar6;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0x5c40bc);
  (*pcVar5)();
}

