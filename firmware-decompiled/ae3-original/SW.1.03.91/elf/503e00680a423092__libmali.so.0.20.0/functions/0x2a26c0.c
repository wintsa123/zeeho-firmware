// 功能：功能未能确认；可见对 cosf 的调用。
// rea decompile_all
// name: FUN_002a26c0
// address: 0x2a26c0
// body: available
// range: 0x2a26c0-0x2a2853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a2720 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a26c0(long param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint *puVar4;
  float fVar5;
  
  fVar5 = (float)FUN_002b5c40(param_4);
  uVar1 = (ulong)(param_2 - 0x4000U);
  puVar4 = *(uint **)(param_1 + 0x30);
  uVar3 = 0x70;
  if (7 < param_2 - 0x4000U) {
LAB_002a270c:
    uVar2 = 1;
    goto LAB_002a2710;
  }
  switch(param_3) {
  case 0x1205:
    if ((0.0 <= fVar5) && (fVar5 <= 128.0)) {
      puVar4[uVar1 * 0x20 + 0x4e] = (uint)fVar5;
LAB_002a2750:
      *puVar4 = *puVar4 | 4;
      return;
    }
    uVar3 = 0x71;
    uVar2 = 2;
    goto LAB_002a2710;
  case 0x1206:
    if ((0.0 <= fVar5) && ((fVar5 <= 90.0 || (fVar5 == 180.0)))) {
      puVar4[uVar1 * 0x20 + 0x4f] = (uint)fVar5;
      fVar5 = cosf(fVar5 * 0.017453292);
      puVar4[uVar1 * 0x20 + 0x50] = (uint)fVar5;
      goto LAB_002a2750;
    }
    uVar3 = 0x72;
    uVar2 = 2;
    goto LAB_002a2710;
  case 0x1207:
    if (0.0 <= fVar5) {
      puVar4[uVar1 * 0x20 + 0x51] = (uint)fVar5;
      *puVar4 = *puVar4 | 4;
      return;
    }
    break;
  case 0x1208:
    if (0.0 <= fVar5) {
      puVar4[uVar1 * 0x20 + 0x52] = (uint)fVar5;
      goto LAB_002a2750;
    }
    break;
  case 0x1209:
    if (0.0 <= fVar5) {
      puVar4[uVar1 * 0x20 + 0x53] = (uint)fVar5;
      *puVar4 = *puVar4 | 4;
      return;
    }
    break;
  default:
    uVar3 = 0xb;
    goto LAB_002a270c;
  }
  uVar3 = 0x73;
  uVar2 = 2;
LAB_002a2710:
  FUN_002b8d80(param_1,uVar2,uVar3);
  return;
}

