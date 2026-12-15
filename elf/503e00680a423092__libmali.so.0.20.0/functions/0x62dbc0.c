// 功能：功能未能确认；函数体调用了 FUN_005c814c、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0062dbc0
// address: 0x62dbc0
// body: available
// range: 0x62dbc0-0x62dc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0062dbc0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 local_30;
  long local_28;
  char local_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = 0;
  cVar1 = *(char *)(param_1 + 0x4d1);
  local_10 = CONCAT71(local_20._1_7_,cVar1);
  local_8 = 0;
  local_30 = param_3;
  local_28 = param_4;
  local_20[0] = cVar1;
  if (cVar1 == (char)param_3) {
    if ((cVar1 != '\0') || (param_4 == 0)) {
      auVar2._8_8_ = param_4;
      auVar2._0_8_ = param_3;
      return auVar2;
    }
  }
  else if ((char)param_3 != '\0') {
    uVar3 = FUN_005c814c(&local_30);
    goto LAB_0062dc04;
  }
  uVar3 = FUN_00b44b5c(&local_30);
LAB_0062dc04:
  pauVar5 = (undefined1 (*) [16])&local_30;
  if (cVar1 == '\0') {
    uVar4 = FUN_00b44b5c();
  }
  else {
    uVar4 = FUN_005c814c(&local_10);
  }
  if (uVar3 < uVar4) {
    pauVar5 = (undefined1 (*) [16])local_20;
  }
  return *pauVar5;
}

