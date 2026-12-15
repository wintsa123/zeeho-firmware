// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0097daac
// address: 0x97daac
// body: available
// range: 0x97daac-0x97de3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097daac(long *param_1,char param_2,undefined1 param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  char *local_28;
  size_t local_20;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  pcVar6 = *(code **)(**(long **)(param_1[0x18] + 0x88) + 0x68);
  local_7 = 1;
  local_18 = (char **)0x1290d80;
  local_8 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(param_1[0x18] + 0x88),&local_18,1);
  }
  if (*(char *)(param_1[0x1a] + 0xed5) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x48))(param_1);
    if (cVar1 == '\0') {
      local_28 = "debug_info_";
    }
    else {
      local_28 = "debug_info_dwo_";
    }
    local_20 = strlen(local_28);
    local_8 = 5;
    local_10 = "start";
    local_7 = 3;
    local_18 = &local_28;
    uVar4 = FUN_009516e4(param_1[0x18],&local_18);
    local_8 = 5;
    local_10 = "end";
    local_7 = 3;
    local_18 = &local_28;
    lVar5 = FUN_009516e4(param_1[0x18],&local_18);
    param_1[0x19] = lVar5;
    FUN_009514b8(param_1[0x18],lVar5,uVar4,4);
    (**(code **)(**(long **)(param_1[0x18] + 0x88) + 0xb0))
              (*(long **)(param_1[0x18] + 0x88),uVar4,0);
  }
  else {
    lVar5 = param_1[0x18];
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    FUN_00951484(lVar5,iVar3 + *(int *)((long)param_1 + 0x1c));
  }
  pcVar6 = *(code **)(**(long **)(param_1[0x18] + 0x88) + 0x68);
  local_7 = 1;
  local_18 = (char **)0x1290d90;
  local_8 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(param_1[0x18] + 0x88),&local_18);
  }
  uVar2 = FUN_0096a2a4(param_1[0x1a]);
  FUN_00951468(param_1[0x18],uVar2);
  if (4 < uVar2) {
    lVar5 = param_1[0x18];
    pcVar6 = *(code **)(**(long **)(lVar5 + 0x88) + 0x68);
    local_7 = 1;
    local_18 = (char **)0x1290da8;
    local_8 = 3;
    if (pcVar6 != (code *)&LAB_006d8d24) {
      (*pcVar6)(*(long **)(lVar5 + 0x88),&local_18);
      lVar5 = param_1[0x18];
    }
    FUN_0095144c(lVar5,param_3);
    lVar5 = param_1[0x18];
    pcVar6 = *(code **)(**(long **)(lVar5 + 0x88) + 0x68);
    local_7 = 1;
    local_18 = (char **)0x12906c0;
    local_8 = 3;
    if (pcVar6 != (code *)&LAB_006d8d24) {
      (*pcVar6)(*(long **)(lVar5 + 0x88),&local_18);
      lVar5 = param_1[0x18];
    }
    FUN_0095144c(lVar5,*(undefined4 *)(*(long *)(lVar5 + 0x78) + 8));
  }
  lVar5 = param_1[0x18];
  pcVar6 = *(code **)(**(long **)(lVar5 + 0x88) + 0x68);
  local_7 = 1;
  local_18 = (char **)0x1290db8;
  local_8 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar5 + 0x88),&local_18);
    lVar5 = param_1[0x18];
  }
  lVar5 = FUN_0095077c(lVar5);
  if (param_2 == '\0') {
    FUN_0095d8b4(param_1[0x18],*(undefined8 *)(*(long *)(lVar5 + 0x48) + 8),0);
  }
  else {
    FUN_00951484(param_1[0x18],0);
  }
  if (4 < uVar2) {
    return;
  }
  lVar5 = param_1[0x18];
  pcVar6 = *(code **)(**(long **)(lVar5 + 0x88) + 0x68);
  local_7 = 1;
  local_18 = (char **)0x12906c0;
  local_8 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar5 + 0x88),&local_18);
    lVar5 = param_1[0x18];
  }
  FUN_0095144c(lVar5,*(undefined4 *)(*(long *)(lVar5 + 0x78) + 8));
  return;
}

