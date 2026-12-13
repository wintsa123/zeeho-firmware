// 功能：功能未能确认；可见对 func_0x00fe3c0c 的调用。
// rea decompile_all
// name: FUN_00fe6c04
// address: 0xfe6c04
// body: available
// range: 0xfe6c04-0xfe6d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe6c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  FUN_00fe58bc(param_1,param_2,param_5);
  local_38 = &DAT_0140e830;
  local_30 = &PTR_FUN_01396850;
  local_8 = &local_38;
  local_10 = 1;
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  FUN_0101f074(&local_30,param_3);
  FUN_0101eb04(&local_30);
  lVar1 = FUN_01020fc4();
  pcVar3 = *(char **)(lVar1 + 0x18);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)pcVar3) < 2) {
    lVar1 = FUN_0101f278(lVar1,"= ",2);
  }
  else {
    pcVar3[0] = '=';
    pcVar3[1] = ' ';
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
  }
  iVar4 = 0;
  FUN_0101f278(lVar1,local_38,*(undefined8 *)(local_38 + -0x18));
  if (*(ulong *)(local_38 + -0x18) < 8) {
    iVar4 = 8 - (int)*(ulong *)(local_38 + -0x18);
  }
  uVar2 = FUN_01020fc4();
  uVar2 = FUN_010208bc(uVar2,iVar4);
  FUN_005debd0(uVar2," (default: ");
  if (*(char *)(param_4 + 0x10) == '\0') {
    uVar2 = FUN_01020fc4();
    FUN_005debd0(uVar2,"*no default*");
  }
  else {
    uVar2 = FUN_01020fc4();
    FUN_0101f074(uVar2,*(undefined8 *)(param_4 + 8));
  }
  uVar2 = FUN_01020fc4();
  FUN_005debd0(uVar2,")\n");
  if ((undefined8 *)(local_38 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  func_0x00fe3c0c(local_38 + -0x18,&local_30);
  return;
}

