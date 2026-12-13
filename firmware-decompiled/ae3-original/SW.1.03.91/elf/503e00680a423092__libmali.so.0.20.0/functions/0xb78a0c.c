// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00b78a0c
// address: 0xb78a0c
// body: available
// range: 0xb78a0c-0xb79063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b78a0c(long *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  code *pcVar4;
  undefined1 auStack_28 [8];
  char local_20 [8];
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"id",1,0,local_20,&local_18);
  if (cVar2 != '\0') {
    FUN_00b77090(param_1,param_2,1,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,&LAB_012fa770,param_2 + 0x18,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,local_20);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(int *)(param_2 + 0x30) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_013010a8,0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = *(int *)(param_2 + 0x30) == 0;
    }
    cVar2 = (*pcVar4)(param_1,"default",bVar1);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = *(int *)(param_2 + 0x30) == 1;
    }
    cVar2 = (*pcVar4)(param_1,"spill-slot",bVar1);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_2 + 0x30) = 1;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = *(int *)(param_2 + 0x30) == 2;
    }
    cVar2 = (*pcVar4)(param_1,"variable-sized",bVar1);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_2 + 0x30) = 2;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x38) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"offset",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined8 *)(param_2 + 0x38) = 0;
    }
  }
  else {
    FUN_00b787c8(param_1,param_2 + 0x38,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  if ((*(int *)(param_2 + 0x30) != 2) &&
     (cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_01283458,1,0,local_20,&local_18),
     cVar2 != '\0')) {
    FUN_00b77514(param_1,param_2 + 0x40,1,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(int *)(param_2 + 0x48) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"alignment",0,bVar1,local_20,&local_18);
  if (cVar2 == '\0') {
    if (local_20[0] != '\0') {
      *(undefined4 *)(param_2 + 0x48) = 0;
    }
  }
  else {
    FUN_006a031c(param_1,param_2 + 0x48,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"stack-id",0,0,local_20,&local_18);
  if (cVar2 != '\0') {
    FUN_006ddb00(param_1,param_2 + 0x4c,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"callee-saved-register",param_2 + 0x50,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,local_20);
  }
  local_18 = (undefined1 *)CONCAT71(local_18._1_7_,1);
  FUN_00b78948(param_1,"callee-saved-restored",param_2 + 0x68,&local_18,local_20);
  local_20[0] = '\x01';
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar3 = 0;
  if (cVar2 != '\0') {
    bVar3 = *(byte *)(param_2 + 0x78) ^ 1;
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar2 == '\0') {
    if (*(char *)(param_2 + 0x78) == '\0') {
      *(undefined8 *)(param_2 + 0x70) = 0;
      *(undefined1 *)(param_2 + 0x78) = 1;
    }
LAB_00b78e1c:
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"local-offset",0,bVar3,local_20,&local_18);
    if (cVar2 != '\0') {
      FUN_00b787c8(param_1,param_2 + 0x70,0,auStack_28);
      (**(code **)(*param_1 + 0x80))(param_1,local_18);
      goto LAB_00b78d24;
    }
  }
  else if (*(char *)(param_2 + 0x78) != '\0') goto LAB_00b78e1c;
  if ((local_20[0] != '\0') && (*(char *)(param_2 + 0x78) != '\0')) {
    *(undefined1 *)(param_2 + 0x78) = 0;
  }
LAB_00b78d24:
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"debug-info-variable",param_2 + 0x80,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,local_20);
  }
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"debug-info-expression",param_2 + 0x98,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,local_20);
  }
  local_10 = 0;
  local_8 = 0;
  local_18 = &DAT_0140e830;
  FUN_00b773fc(param_1,"debug-info-location",param_2 + 0xb0,&local_18,0,local_20);
  if ((undefined8 *)(local_18 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_00b72028(local_18 + -0x18,local_20);
  return;
}

