// 功能：功能未能确认；函数体调用了 FUN_0050b480、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004305a0
// address: 0x4305a0
// body: available
// range: 0x4305a0-0x4306b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430650 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004305a0(undefined8 param_1,undefined8 param_2,char param_3,char param_4,undefined8 param_5,
            long param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  uVar1 = *(undefined4 *)(param_6 + 0x44);
  iVar2 = FUN_0050b480(uVar1);
  if (iVar2 == 2) {
    if (param_4 != '\0') {
      uVar3 = 0x80;
      if (param_3 == '\0') {
        uVar3 = 0x81;
      }
      uVar4 = FUN_0050b4a0(uVar1);
      lVar5 = FUN_004d3800(param_1,param_5,uVar4);
      goto joined_r0x00430684;
    }
    uVar3 = 0x8c;
    if (param_3 == '\0') {
      uVar3 = 0x8d;
    }
  }
  else {
    uVar3 = 0x9f;
    if (param_3 == '\0') {
      uVar3 = 0xa1;
    }
  }
  uVar4 = FUN_0050b4a0(uVar1);
  lVar5 = FUN_004d3800(param_1,param_5,uVar4);
joined_r0x00430684:
  if (lVar5 != 0) {
    uVar4 = FUN_0050b4a0(uVar1);
    lVar6 = FUN_004d3800(param_1,param_6,uVar4);
    if (lVar6 != 0) {
      uVar7 = FUN_004c0c80(param_1,param_2,uVar3,uVar1,lVar5,lVar6);
      return uVar7;
    }
  }
  return 0;
}

