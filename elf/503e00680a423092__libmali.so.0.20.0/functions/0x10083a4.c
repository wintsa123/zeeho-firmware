// 功能：功能未能确认；可见对 std::string::compare、std::system_category 的调用。
// rea decompile_all
// name: FUN_010083a4
// address: 0x10083a4
// body: available
// range: 0x10083a4-0x10085b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010083a4(undefined8 *param_1)

{
  string *psVar1;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int local_10 [2];
  undefined8 local_8;
  
  if (DAT_013fb388 == (string *)0x0) {
    FUN_00ff43a4(&DAT_013fb388,FUN_01007c0c,FUN_01007d68);
  }
  psVar1 = DAT_013fb388;
  if (*(long *)(*(long *)DAT_013fb388 + -0x18) == 0) {
    pvVar4 = operator_new(0x48);
    FUN_01020f24(pvVar4,2,0,0);
    *param_1 = pvVar4;
    return param_1;
  }
  iVar2 = std::string::compare(DAT_013fb388,"-");
  if (iVar2 == 0) {
    pvVar4 = operator_new(0x48);
    FUN_01020f24(pvVar4,1,0,0);
    *param_1 = pvVar4;
    return param_1;
  }
  local_10[0] = 0;
  local_8 = std::system_category();
  lVar6 = *(long *)psVar1;
  uVar7 = *(undefined8 *)(lVar6 + -0x18);
  plVar3 = operator_new(0x48);
  FUN_01020dac(plVar3,lVar6,uVar7,local_10,3);
  if (local_10[0] == 0) {
    *param_1 = plVar3;
    return param_1;
  }
  lVar6 = FUN_010210a8();
  if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x20) {
    lVar6 = FUN_0101f278(lVar6,"Error opening info-output-file \'",0x20);
  }
  else {
    builtin_strncpy(*(char **)(lVar6 + 0x18),"Error opening info-output-file \'",0x20);
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x20;
  }
  lVar5 = *(long *)psVar1;
  lVar6 = FUN_0101f278(lVar6,lVar5,*(undefined8 *)(lVar5 + -0x18));
  if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x10) {
    FUN_0101f278(lVar6," for appending!\n",0x10);
  }
  else {
    builtin_strncpy(*(char **)(lVar6 + 0x18)," for appending!\n",0x10);
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x10;
  }
  pvVar4 = operator_new(0x48);
  FUN_01020f24(pvVar4,2,0,0);
  *param_1 = pvVar4;
  (**(code **)(*plVar3 + 8))(plVar3);
  return param_1;
}

