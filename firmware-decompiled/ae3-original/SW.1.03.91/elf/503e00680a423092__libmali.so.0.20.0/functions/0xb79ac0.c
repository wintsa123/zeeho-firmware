// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00b79ac0
// address: 0xb79ac0
// body: available
// range: 0xb79ac0-0xb79fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b79ac0(long *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 auStack_28 [8];
  char local_20 [8];
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"isFrameAddressTaken",param_2,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"isReturnAddressTaken",param_2 + 1,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasStackMap",param_2 + 2,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasPatchPoint",param_2 + 3,&local_18,local_20);
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 8) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"stackSize",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined8 *)(param_2 + 8) = 0;
    }
  }
  else {
    FUN_00b77514(param_1,param_2 + 8,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(int *)(param_2 + 0x10) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"offsetAdjustment",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  else {
    FUN_006df398(param_1,param_2 + 0x10,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(int *)(param_2 + 0x14) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"maxAlignment",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
  }
  else {
    FUN_006a031c(param_1,param_2 + 0x14,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"adjustsStack",param_2 + 0x18,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasCalls",param_2 + 0x19,&local_18,local_20);
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"stackProtector",param_2 + 0x20,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,local_20);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(int *)(param_2 + 0x38) == -1;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"maxCallFrameSize",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined4 *)(param_2 + 0x38) = 0xffffffff;
    }
  }
  else {
    FUN_006a031c(param_1,param_2 + 0x38,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(int *)(param_2 + 0x3c) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))
                    (param_1,"cvBytesOfCalleeSavedRegisters",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined4 *)(param_2 + 0x3c) = 0;
    }
  }
  else {
    FUN_006a031c(param_1,param_2 + 0x3c,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasOpaqueSPAdjustment",param_2 + 0x40,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasVAStart",param_2 + 0x41,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasMustTailInVarArgFunc",param_2 + 0x42,&local_18,local_20);
  local_18 = (undefined1 *)((ulong)local_18 & 0xffffffff00000000);
  FUN_00b77694(param_1,"localFrameSize",param_2 + 0x44,&local_18,0,local_20);
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"savePoint",param_2 + 0x48,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,local_20);
  }
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"restorePoint",param_2 + 0x60,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_00b72028(local_18 + -0x18,local_20);
  return;
}

