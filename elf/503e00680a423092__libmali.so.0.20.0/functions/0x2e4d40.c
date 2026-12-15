// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_002e4d40
// address: 0x2e4d40
// body: available
// range: 0x2e4d40-0x2e4e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002e4d40(undefined8 param_1,long param_2,uint param_3,ulong param_4,undefined4 param_5,
                 undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  char local_1;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    return 0;
  }
  switch(param_5) {
  case 1:
  case 9:
    uVar3 = param_4 & 0xffffffff;
    goto LAB_002e4dcc;
  case 2:
  case 10:
    uVar3 = (param_4 & 0xffffffff) * 2;
    uVar1 = param_3 & 1;
    break;
  case 3:
  case 0xb:
    uVar1 = param_3 & 3;
    uVar3 = (param_4 & 0xffffffff) << 2;
    break;
  default:
    goto LAB_002e4d8c;
  }
  if (uVar1 == 0) {
LAB_002e4dcc:
    if (((param_3 <= *(uint *)(param_2 + 0x5e8)) && (uVar3 <= *(uint *)(param_2 + 0x5e8) - param_3))
       && (uVar3 != 0)) {
      lVar2 = FUN_0025f320(param_1,param_2,param_3,uVar3 & 0xffffffff,param_7,param_5,&local_1);
      if (lVar2 == 0) {
        FUN_002b8dc0(param_1,2);
        return 0;
      }
      if (local_1 == '\0') {
        return lVar2;
      }
      lVar2 = FUN_002e4ae0(param_1,param_2,param_3,param_4 & 0xffffffff,param_5,param_6,param_7,
                           lVar2,uVar3);
      return lVar2;
    }
  }
  else {
    FUN_002b8d80(param_1,2,0x3c);
  }
LAB_002e4d8c:
  return 0;
}

