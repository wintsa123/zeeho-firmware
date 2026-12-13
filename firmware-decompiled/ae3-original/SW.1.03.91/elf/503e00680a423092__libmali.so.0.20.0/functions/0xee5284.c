// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::now、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ee5284
// address: 0xee5284
// body: available
// range: 0xee5284-0xee53c3 inclusive
// range: 0xee5450-0xee547b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5284(long param_1,long *param_2,int param_3,undefined4 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  allocator aaStack_18 [8];
  undefined1 auStack_10 [8];
  long lStack_8;
  
  if (DAT_013f9998 < 3) {
    return;
  }
  uVar1 = thunk_FUN_010210a8();
  uVar1 = FUN_005debd0(uVar1,"[");
  uVar2 = std::chrono::_V2::system_clock::now();
  uVar1 = FUN_00fe3720(uVar1,uVar2);
  uVar1 = FUN_005debd0(uVar1,&DAT_01215380);
  uVar1 = FUN_0101f0d8(uVar1,param_1);
  std::string::string((string *)&lStack_8,(ulong)(*(int *)(param_1 + 0x180) * 2 + 1),' ',aaStack_18)
  ;
  FUN_0101f278(uVar1,lStack_8,*(undefined8 *)(lStack_8 + -0x18));
  if ((undefined8 *)(lStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00ee2d9c((undefined8 *)(lStack_8 + -0x18),auStack_10);
  }
  if (param_3 == 1) {
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "Made Modification \'";
  }
  else if (param_3 == 2) {
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = " Freeing Pass \'";
  }
  else {
    if (param_3 != 0) goto LAB_00ee5368;
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "Executing Pass \'";
  }
  uVar1 = FUN_005debd0(uVar1,pcVar3);
  auVar4 = (**(code **)(*param_2 + 0x10))(param_2);
  FUN_0069f48c(uVar1,auVar4._0_8_,auVar4._8_8_);
LAB_00ee5368:
  switch(param_4) {
  case 3:
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "\' on BasicBlock \'";
    break;
  case 4:
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "\' on Function \'";
    break;
  case 5:
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "\' on Module \'";
    break;
  case 6:
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "\' on Region \'";
    break;
  case 7:
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "\' on Loop \'";
    break;
  case 8:
    uVar1 = thunk_FUN_010210a8();
    pcVar3 = "\' on Call Graph Nodes \'";
    break;
  default:
    return;
  }
  uVar1 = FUN_005debd0(uVar1,pcVar3);
  uVar1 = FUN_0069f48c(uVar1,param_5,param_6);
  FUN_005debd0(uVar1,"\'...\n");
  return;
}

