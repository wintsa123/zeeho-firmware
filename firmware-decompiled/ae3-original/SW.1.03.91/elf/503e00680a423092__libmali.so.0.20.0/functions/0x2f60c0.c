// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_002f60c0
// address: 0x2f60c0
// body: available
// range: 0x2f60c0-0x2f61bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f60f0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f60c0(long param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0x8006:
    uVar2 = 0;
    break;
  case 0x8007:
    uVar2 = 3;
    break;
  case 0x8008:
    uVar2 = 4;
    break;
  default:
    uVar2 = 0x44;
    goto LAB_002f60e0;
  case 0x800a:
    uVar2 = 1;
    break;
  case 0x800b:
    uVar2 = 2;
  }
  switch(param_3) {
  case 0x8006:
    uVar4 = 0;
    break;
  case 0x8007:
    uVar4 = 3;
    break;
  case 0x8008:
    uVar4 = 4;
    break;
  default:
    uVar2 = 0x45;
LAB_002f60e0:
    FUN_002b8d80(param_1,1,uVar2);
    return;
  case 0x800a:
    uVar4 = 1;
    break;
  case 0x800b:
    uVar4 = 2;
  }
  lVar3 = param_1 + 0x40;
  do {
    FUN_0038dac0(lVar3,uVar2);
    lVar1 = lVar3 + 0x158;
    FUN_0038dd20(lVar3,uVar4);
    lVar3 = lVar1;
  } while (lVar1 != param_1 + 0x5a0);
  return;
}

