// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_0062c078
// address: 0x62c078
// body: available
// range: 0x62c078-0x62c513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0062c078(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_2;
  local_8 = param_3;
  switch(param_5) {
  case 0x527:
    FUN_0062bfac(&local_10,0x2a5,0,1);
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x52d:
  case 0x52e:
  case 0x541:
  case 0x659:
    FUN_0062bfac(&local_10,0x2e,0,1);
    uVar1 = 1;
    break;
  case 0x59b:
    FUN_0062bfac(&local_10,0x2b3,1,0);
    uVar1 = 1;
    break;
  case 0x59c:
    FUN_0062bfac(&local_10,0x2bf,1,0);
    uVar1 = 1;
    break;
  case 0x59d:
    FUN_0062bfac(&local_10,0x2b7,1,0);
    uVar1 = 1;
    break;
  case 0x59e:
    FUN_0062bfac(&local_10,699,1,0);
    uVar1 = 1;
    break;
  case 0x59f:
    FUN_0062bfac(&local_10,0x2c7,1,0);
    uVar1 = 1;
    break;
  case 0x5a0:
    FUN_0062bfac(&local_10,0x2b0,1,0);
    uVar1 = 1;
    break;
  case 0x5a2:
    FUN_0062bfac(&local_10,0x2ab,1,0);
    uVar1 = 1;
    break;
  case 0x5a3:
    FUN_0062bfac(&local_10,0x2ae,1,0);
    uVar1 = 1;
    break;
  case 0x5a5:
    FUN_0062bfac(&local_10,0x2b5,1,0);
    uVar1 = 1;
    break;
  case 0x5a6:
    FUN_0062bfac(&local_10,0x2b9,1,0);
    uVar1 = 1;
    break;
  case 0x5a7:
    FUN_0062bfac(&local_10,0x2bd,1,0);
    uVar1 = 1;
    break;
  case 0x5a8:
    FUN_0062bfac(&local_10,0x2ca,1,0);
    uVar1 = 1;
    break;
  case 0x5fe:
    FUN_0062bfac(&local_10,0x2c0,1,0);
    uVar1 = 1;
    break;
  case 0x5ff:
    FUN_0062bfac(&local_10,700,1,0);
    uVar1 = 1;
    break;
  case 0x600:
    FUN_0062bfac(&local_10,0x2b8,1,0);
    uVar1 = 1;
    break;
  case 0x601:
    FUN_0062bfac(&local_10,0x2b4,1,0);
    uVar1 = 1;
    break;
  case 0x602:
    FUN_0062bfac(&local_10,0x2c8,1,0);
    uVar1 = 1;
    break;
  case 0x603:
    FUN_0062bfac(&local_10,0x2c9,1,0);
    uVar1 = 1;
    break;
  case 0x604:
    FUN_0062bfac(&local_10,0x2b1,1,0);
    uVar1 = 1;
    break;
  case 0x605:
    FUN_0062bfac(&local_10,0x2af,1,0);
    uVar1 = 1;
    break;
  case 0x607:
    FUN_0062bfac(&local_10,0x2ad,1,0);
    uVar1 = 1;
    break;
  case 0x608:
    FUN_0062bfac(&local_10,0x2be,1,0);
    uVar1 = 1;
    break;
  case 0x609:
    FUN_0062bfac(&local_10,0x2ba,1,0);
    uVar1 = 1;
    break;
  case 0x60a:
    FUN_0062bfac(&local_10,0x2b6,1,0);
    uVar1 = 1;
    break;
  case 0x60b:
    FUN_0062bfac(&local_10,0x2cb,1,0);
    uVar1 = 1;
    break;
  case 0x60c:
    FUN_0062bfac(&local_10,0x2cc,1,0);
    uVar1 = 1;
    break;
  case 0x633:
    FUN_0062bfac(&local_10,0x2c2,0,1);
    uVar1 = 1;
    break;
  case 0x634:
    FUN_0062bfac(&local_10,0x2c3,0,1);
    uVar1 = 1;
    break;
  case 0x635:
    FUN_0062bfac(&local_10,0x2ac,0,1);
    uVar1 = 1;
    break;
  case 0x636:
    FUN_0062bfac(&local_10,0x2c5,0,1);
    uVar1 = 1;
    break;
  case 0x637:
    FUN_0062bfac(&local_10,0x2c6,0,1);
    uVar1 = 1;
    break;
  case 0x641:
    FUN_0062bfac(&local_10,0x2a9,0,1);
    uVar1 = 1;
    break;
  case 0x642:
    FUN_0062bfac(&local_10,0x2b2,1,0);
    uVar1 = 1;
    break;
  case 0x650:
    FUN_0062bfac(&local_10,0x2c1,0,1);
    uVar1 = 1;
    break;
  case 0x651:
    FUN_0062bfac(&local_10,0x2aa,0,1);
    uVar1 = 1;
    break;
  case 0x652:
    FUN_0062bfac(&local_10,0x2c4,0,1);
    uVar1 = 1;
    break;
  case 0x666:
    FUN_0062bfac(&local_10,0x2a8,0,1);
    uVar1 = 1;
    break;
  case 0x667:
    FUN_0062bfac(&local_10,0x2a7,0,1);
    uVar1 = 1;
  }
  return uVar1;
}

