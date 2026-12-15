// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_002f5f40
// address: 0x2f5f40
// body: available
// range: 0x2f5f40-0x2f60a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f5f90 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f5fa4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f5ff0 to 0x38dd20 FUN_0038dd20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f5f40(long param_1,uint param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (3 < param_2) {
    FUN_002b8d80(param_1,2,0xcf);
    return;
  }
  switch(param_3) {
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
    if (*(int *)(param_1 + 0x10) == 0) {
switchD_002f6028_caseD_929d:
      FUN_002b8d80(param_1,1,0x1c);
      return;
    }
    switch(param_3) {
    case 0x9294:
      uVar2 = 5;
      break;
    case 0x9295:
      uVar2 = 6;
      break;
    case 0x9296:
      uVar2 = 7;
      break;
    case 0x9297:
      uVar2 = 8;
      break;
    case 0x9298:
      uVar2 = 9;
      break;
    case 0x9299:
      uVar2 = 10;
      break;
    case 0x929a:
      uVar2 = 0xb;
      break;
    case 0x929b:
      uVar2 = 0xc;
      break;
    case 0x929c:
      uVar2 = 0xd;
      break;
    default:
      goto switchD_002f6028_caseD_929d;
    case 0x929e:
      uVar2 = 0xe;
      break;
    case 0x92a0:
      uVar2 = 0xf;
      break;
    case 0x92ad:
      uVar2 = 0x10;
      break;
    case 0x92ae:
      uVar2 = 0x11;
      break;
    case 0x92af:
      uVar2 = 0x12;
      break;
    case 0x92b0:
      uVar2 = 0x13;
    }
    break;
  case 0x800a:
    uVar2 = 1;
    break;
  case 0x800b:
    uVar2 = 2;
  }
  lVar1 = param_1 + (ulong)param_2 * 0x158 + 0x40;
  FUN_0038dac0(lVar1,uVar2);
  FUN_0038dd20(lVar1,uVar2);
  return;
}

