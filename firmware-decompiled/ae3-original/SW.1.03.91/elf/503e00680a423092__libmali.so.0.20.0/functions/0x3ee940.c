// 功能：功能未能确认；检查条件 param_3 == 4。
// rea decompile_all
// name: FUN_003ee940
// address: 0x3ee940
// body: available
// range: 0x3ee940-0x3eea83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ee9fc to 0x4c13c0 thunk_FUN_004d3300 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3eea20 to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ee940(long param_1,long param_2,int param_3,undefined8 param_4,uint param_5,char param_6
                 )

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = FUN_004c1c80(*(undefined8 *)(param_1 + 0x10),param_3,param_5);
  iVar2 = FUN_0050b560(uVar5,*(undefined4 *)(param_2 + 0x44));
  if (iVar2 != 0) {
    return param_2;
  }
  iVar2 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  if (iVar2 == 4) {
    if (param_3 == 4) {
      uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      uVar3 = 0x34;
      if (uVar4 <= param_5) {
        uVar3 = 0x2c;
      }
    }
    else {
      uVar3 = 0x32;
      if (param_6 == '\0') {
        uVar3 = 0x33;
      }
    }
  }
  else if (param_3 == 2) {
    uVar3 = 0x38;
    uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if ((uVar4 <= param_5) && (uVar3 = 0x3c, param_6 == '\0')) {
      uVar3 = 0x3f;
    }
  }
  else {
    uVar3 = 0x3d;
    if (param_6 == '\0') {
      uVar3 = 0x3e;
    }
  }
  cVar1 = FUN_004cb680(uVar3);
  if (cVar1 == '\0') {
    lVar6 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3,
                         uVar5 & 0xffffffff,param_2);
    return lVar6;
  }
  lVar6 = thunk_FUN_004d3300(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3,
                             uVar5 & 0xffffffff,3,param_2);
  return lVar6;
}

