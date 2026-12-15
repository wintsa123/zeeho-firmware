// 功能：功能未能确认；根据 auStack_20[(ulong)param_3 * 2] 分派处理分支。
// rea decompile_all
// name: FUN_002c0420
// address: 0x2c0420
// body: available
// range: 0x2c0420-0x2c0527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c0420(undefined8 param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [8];
  
  uVar2 = (uint)param_1;
  if (uVar2 == 0x72) {
    uVar3 = 3;
    if (2 < param_3) {
      uVar3 = 0;
    }
    return uVar3;
  }
  if (uVar2 - 0x22 < 0x30) {
    if ((9 < uVar2 - 0x3e) && (0x2f < uVar2)) {
      return 1;
    }
switchD_002c04dc_caseD_6:
    uVar3 = 3;
  }
  else {
    local_38 = param_1;
    local_30 = param_2;
    if ((uVar2 == 0x8e) && (cVar1 = FUN_003947c0(&local_30), cVar1 != '\0')) {
      return 1;
    }
    local_40 = FUN_002f9ac0(param_1,param_2);
    FUN_00394ce0(&local_40,auStack_28);
    switch(auStack_20[(ulong)param_3 * 2]) {
    case 1:
      uVar3 = 2;
      break;
    case 2:
      uVar3 = 4;
      break;
    case 3:
    case 9:
    case 10:
      return 1;
    case 4:
      uVar3 = 5;
      break;
    default:
      uVar3 = 0;
      break;
    case 6:
      goto switchD_002c04dc_caseD_6;
    }
  }
  return uVar3;
}

