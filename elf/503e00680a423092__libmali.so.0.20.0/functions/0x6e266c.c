// 功能：功能未能确认；通过 *param_1 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006e266c
// address: 0x6e266c
// body: available
// range: 0x6e266c-0x6e2933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e266c(long *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  code *pcVar3;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  if ((*param_2 == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
    *param_2 = 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"scalar_size",0,0,auStack_60,&local_58);
  if (cVar2 != '\0') {
    FUN_006da8a4(param_1,param_2);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  if ((param_2[1] == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
    param_2[1] = 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"address_space",0,0,auStack_60,&local_58);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar3 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = param_2[1] == 0;
    }
    cVar2 = (*pcVar3)(param_1,"PRIVATE",bVar1);
    if (cVar2 != '\0') {
      param_2[1] = 0;
    }
    pcVar3 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = param_2[1] == 1;
    }
    cVar2 = (*pcVar3)(param_1,"GLOBAL",bVar1);
    if (cVar2 != '\0') {
      param_2[1] = 1;
    }
    pcVar3 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = param_2[1] == 2;
    }
    cVar2 = (*pcVar3)(param_1,"LOCAL",bVar1);
    if (cVar2 != '\0') {
      param_2[1] = 2;
    }
    pcVar3 = *(code **)(*param_1 + 0xa8);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = param_2[1] == 3;
    }
    cVar2 = (*pcVar3)(param_1,"CONSTANT",bVar1);
    if (cVar2 != '\0') {
      param_2[1] = 3;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_006e2580(param_1,"pointed_type",param_2 + 2,&local_58,0,auStack_60);
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

