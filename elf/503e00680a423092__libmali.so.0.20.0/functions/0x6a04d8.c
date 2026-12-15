// 功能：功能未能确认；通过 *param_1 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006a04d8
// address: 0x6a04d8
// body: available
// range: 0x6a04d8-0x6a07b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a04d8(long *param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_28 [7];
  undefined1 uStack_21;
  undefined1 auStack_20 [8];
  int local_18;
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,1,0,&uStack_21,&local_10);
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x68))(param_1);
  lVar2 = *param_3;
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"Tuples",1,0,&local_14,&local_8);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,lVar2,1,&local_18);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  local_18 = *(int *)(*param_3 + 100) + *(int *)(*param_3 + 0x5c);
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"Texturing",1,0,&local_14,&local_8);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,&local_18,1,auStack_20);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  local_14 = *(int *)(*param_3 + 100) + *(int *)(*param_3 + 0x68);
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"Varying",1,0,auStack_20,&local_8);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,&local_14,1,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  lVar2 = *param_3;
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"VaryingBW",1,0,auStack_20,&local_8);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,lVar2 + 0x1c,1,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  lVar2 = *param_3;
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"Spill Loads",1,0,auStack_20,&local_8);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,lVar2 + 0x14,1,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  lVar2 = *param_3;
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"Spill Stores",1,0,auStack_20,&local_8);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,lVar2 + 0x10,1,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  (**(code **)(*param_1 + 0x80))(param_1,local_10);
  return;
}

