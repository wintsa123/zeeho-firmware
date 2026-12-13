// 功能：功能未能确认；根据 param_18 分派处理分支。
// rea decompile_all
// name: FUN_00ea51c0
// address: 0xea51c0
// body: available
// range: 0xea51c0-0xea531b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00ea51c0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                   char param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                   undefined4 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,char param_16,
                   char param_17,undefined4 param_18,char param_19,int param_20)

{
  char *pcVar1;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_28 = param_10;
  local_20 = param_11;
  local_18 = param_12;
  local_10 = param_13;
  local_8 = param_14;
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_6;
  local_30 = param_8;
  pcVar1 = (char *)FUN_00ef0c78(0x40,9);
  FUN_00ef46c4(pcVar1,param_1,0x10,param_20,&local_48,9,0,0);
  pcVar1[2] = '\x11';
  pcVar1[3] = '\0';
  *(undefined4 *)(pcVar1 + 0x24) = param_9;
  *(undefined8 *)(pcVar1 + 0x28) = param_15;
  *(undefined4 *)(pcVar1 + 0x18) = param_2;
  pcVar1[0x1c] = param_5;
  *(undefined4 *)(pcVar1 + 0x20) = param_7;
  pcVar1[0x30] = param_16;
  pcVar1[0x31] = param_17;
  *(undefined4 *)(pcVar1 + 0x34) = param_18;
  pcVar1[0x38] = param_19;
  if (param_20 != 0) {
    if (param_20 == 1) {
      FUN_00ef2544(pcVar1);
    }
    return pcVar1;
  }
  pcVar1 = (char *)0x0;
  switch(param_18) {
  case 0:
    pcVar1 = "NoDebug";
    break;
  case 1:
    return "FullDebug";
  case 2:
    return "LineTablesOnly";
  case 3:
    return "DebugDirectivesOnly";
  }
  return pcVar1;
}

