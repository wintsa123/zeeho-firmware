// 功能：功能未能确认；根据 cVar1 分派处理分支。
// rea decompile_all
// name: FUN_00dbe090
// address: 0xdbe090
// body: available
// range: 0xdbe090-0xdbe1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00dbe090(undefined8 param_1,long param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(param_3 + 5) == '\0') {
    cVar1 = *(char *)(param_2 + 0x10);
    if ((cVar1 == 'O') || (cVar1 == '\x1d')) {
      bVar2 = FUN_00d3cb14();
      return bVar2 & 7;
    }
    local_28 = 0;
    local_20 = 0xffffffffffffffff;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
  }
  else {
    local_8 = param_3[4];
    local_28 = *param_3;
    local_20 = param_3[1];
    local_18 = param_3[2];
    local_10 = param_3[3];
    cVar1 = *(char *)(param_2 + 0x10);
  }
  switch(cVar1) {
  case '\x1d':
  case 'O':
    bVar2 = FUN_00d3bf48(param_1,param_2,&local_28);
    return bVar2;
  default:
    bVar2 = 4;
    break;
  case '!':
    bVar2 = FUN_00d3d1a0(param_1,param_2,&local_28);
    break;
  case '7':
    bVar2 = FUN_00d3cd78(param_1,param_2,&local_28);
    break;
  case '8':
    bVar2 = FUN_00d3ce44(param_1,param_2,&local_28);
    break;
  case ':':
    bVar2 = FUN_00d3cf90(param_1,param_2,&local_28);
    break;
  case ';':
    bVar2 = FUN_00d3d218(param_1,param_2,&local_28);
    break;
  case '<':
    bVar2 = FUN_00d3d304(param_1,param_2,&local_28);
    break;
  case 'K':
    bVar2 = FUN_00d3d128(param_1,param_2,&local_28);
    break;
  case 'S':
    bVar2 = FUN_00d3d008(param_1,param_2,&local_28);
  }
  return bVar2;
}

