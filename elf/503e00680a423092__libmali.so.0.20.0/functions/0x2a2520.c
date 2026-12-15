// 功能：功能未能确认；可见对 cosf 的调用。
// rea decompile_all
// name: FUN_002a2520
// address: 0x2a2520
// body: available
// range: 0x2a2520-0x2a26a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a255c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2588 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2698 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2520(float param_1,long param_2,int param_3,undefined4 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  uint *puVar3;
  float fVar4;
  
  uVar1 = (ulong)(param_3 - 0x4000U);
  puVar3 = *(uint **)(param_2 + 0x30);
  if (7 < param_3 - 0x4000U) {
    FUN_002b8d80(param_2,1,0x70);
    return;
  }
  switch(param_4) {
  case 0x1205:
    if ((0.0 <= param_1) && (param_1 <= 128.0)) {
      puVar3[uVar1 * 0x20 + 0x4e] = (uint)param_1;
LAB_002a25a0:
      *puVar3 = *puVar3 | 4;
      return;
    }
    uVar2 = 0x71;
    goto LAB_002a2688;
  case 0x1206:
    if ((0.0 <= param_1) && ((param_1 <= 90.0 || (param_1 == 180.0)))) {
      puVar3[uVar1 * 0x20 + 0x4f] = (uint)param_1;
      fVar4 = cosf(param_1 * 0.017453292);
      puVar3[uVar1 * 0x20 + 0x50] = (uint)fVar4;
      goto LAB_002a25a0;
    }
    uVar2 = 0x72;
    goto LAB_002a2688;
  case 0x1207:
    if (0.0 <= param_1) {
      puVar3[uVar1 * 0x20 + 0x51] = (uint)param_1;
      *puVar3 = *puVar3 | 4;
      return;
    }
    break;
  case 0x1208:
    if (0.0 <= param_1) {
      puVar3[uVar1 * 0x20 + 0x52] = (uint)param_1;
      goto LAB_002a25a0;
    }
    break;
  case 0x1209:
    if (0.0 <= param_1) {
      puVar3[uVar1 * 0x20 + 0x53] = (uint)param_1;
      *puVar3 = *puVar3 | 4;
      return;
    }
    break;
  default:
    FUN_002b8d80(param_2,1,0xb);
    return;
  }
  uVar2 = 0x73;
LAB_002a2688:
  FUN_002b8d80(param_2,2,uVar2);
  return;
}

