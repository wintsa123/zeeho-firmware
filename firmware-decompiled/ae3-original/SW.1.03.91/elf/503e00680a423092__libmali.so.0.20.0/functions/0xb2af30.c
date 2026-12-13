// 功能：功能未能确认；通过 *param_1 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b2af30
// address: 0xb2af30
// body: available
// range: 0xb2af30-0xb2b043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00b2af30(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_2;
  local_8 = param_3;
  if ((char)param_2 == '\0') {
    cVar3 = FUN_00b44b3c(&local_10);
    if (cVar3 != '\0') goto LAB_00b2afd4;
  }
  else if ((byte)((char)param_2 - 0xeU) < 0x69) {
LAB_00b2afd4:
    auVar2._8_8_ = local_8;
    auVar2._0_8_ = local_10;
    return auVar2;
  }
  if ((param_5 == '\0') || (*(code **)(*param_1 + 0x28) == FUN_00b27e20)) {
    iVar5 = FUN_00e9f3a8(param_4,0);
    uVar1 = iVar5 * 8;
    if (uVar1 == 0x10) {
      uVar6 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar6 = 2;
      if ((uVar1 != 1) && (uVar6 = 3, uVar1 != 8)) {
        uVar6 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar6 = 6;
    }
    else {
      uVar6 = 7;
      if ((uVar1 != 0x80) && (uVar6 = 5, uVar1 != 0x20)) {
        uVar6 = 0;
      }
    }
  }
  else {
    bVar4 = (**(code **)(*param_1 + 0x28))(param_1,param_4,local_10,local_8);
    uVar6 = (ulong)bVar4;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar6;
  return auVar7;
}

