// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bfb708
// address: 0xbfb708
// body: available
// range: 0xbfb708-0xbfb7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfb708(undefined8 param_1,long param_2,undefined8 *param_3,long param_4,long *param_5)

{
  code *pcVar1;
  long lVar2;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(byte *)(param_3 + 2) < 2) {
    local_30 = *param_3;
    uStack_28 = param_3[1];
    local_20 = param_3[2];
  }
  else {
    local_8 = 4;
    local_7 = 1;
    local_18[0] = param_1;
    FUN_00711e40(&local_30,local_18,param_3);
  }
  if (param_4 != 0) {
    FUN_00e7cee0(param_4 + 0x28,param_2);
    if (param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xbfb7b4);
      _DAT_00000008 = param_5;
      (*pcVar1)();
    }
    lVar2 = *param_5;
    *(long **)(param_2 + 0x20) = param_5;
    *(long *)(param_2 + 0x18) = lVar2;
    *(long *)(lVar2 + 8) = param_2 + 0x18;
    *param_5 = param_2 + 0x18;
  }
  FUN_00f115ec(param_2,&local_30,1);
  return;
}

