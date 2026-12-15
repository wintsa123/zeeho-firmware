// 功能：功能未能确认；函数体调用了 FUN_008f7260、FUN_00b44b3c。
// rea decompile_all
// name: switchD_00947c30::caseD_f8
// address: 0x947d80
// body: available
// range: 0x947d80-0x947ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void switchD_00947c30::caseD_f8
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  long lVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  char local_10 [8];
  undefined8 local_8;
  
  auVar6 = FUN_008f7260();
  uVar4 = auVar6._8_8_;
  lVar3 = auVar6._0_8_;
  lVar1 = (uVar4 & 0xffffffff) * 0x10;
  local_10[0] = *(char *)(*(long *)(lVar3 + 0x28) + lVar1);
  uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0x28) + lVar1 + 8);
  local_8 = uVar5;
  if (local_10[0] == '\0') {
    cVar2 = FUN_00b44b3c(local_10);
    if (cVar2 != '\0') goto LAB_00947e54;
    local_10[0] = '\0';
    local_8 = uVar5;
    cVar2 = FUN_00b44b00(local_10);
  }
  else {
    if ((byte)(local_10[0] - 0xeU) < 0x69) {
LAB_00947e54:
      FUN_008f88a8(param_1,lVar3,uVar4,param_4,param_5);
      return;
    }
    cVar2 = (byte)(local_10[0] - 2U) < 6;
  }
  if (cVar2 == '\0') {
    FUN_008f8d88(param_1);
    return;
  }
  FUN_008f83c8(param_1,lVar3,uVar4,param_4,param_5);
  return;
}

