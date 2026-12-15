// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_005103c0
// address: 0x5103c0
// body: available
// range: 0x5103c0-0x5104c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5104b0 to 0x4b8c80 FUN_004b8c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005103c0(ulong param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  uVar6 = FUN_004b9780(param_1,0x3f22f983,0x49400000,3,0x440000,0x480000);
  uVar7 = FUN_004b8c80(uVar6,0xc9400000,3,0x480000);
  uVar1 = FUN_004b9780(uVar7,0xbfc90fdb,param_1 & 0xffffffff,3,0x440000,0x480000);
  uVar2 = FUN_004bd820(uVar6 & 0xffffffff);
  uVar3 = FUN_004bd8c0(uVar6 & 0xffffffff);
  if (param_2 == 0) {
    uVar4 = FUN_004bc640(uVar1 | 0x80000000,uVar2,0xfffffffa,3,0x440000);
  }
  else {
    uVar7 = FUN_004bc640(uVar1,uVar1,0xffffffff,3,0x440000);
    uVar7 = FUN_004b7c40(uVar7,uVar2 ^ 0x80000000,0x8800000000000);
    uVar4 = FUN_004b6dc0(uVar7,3);
  }
  FUN_004b9780(uVar1,uVar3 ^ 0x80000000,uVar4 ^ 0x80000000,3,0x440000,0x480000);
  iVar5 = FUN_004bc3a0();
  FUN_004b8c80(iVar5 + -0x80000000,uVar2,3,0x480000);
  return;
}

