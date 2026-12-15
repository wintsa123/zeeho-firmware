// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00fed51c
// address: 0xfed51c
// body: available
// range: 0xfed51c-0xfed967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00fed51c(undefined4 *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  long local_50;
  ulong local_48;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined8 local_38;
  char *local_30;
  ulong local_28;
  char *local_20;
  ulong local_18;
  char *local_10;
  ulong local_8;
  
  uVar5 = 0;
  local_50 = param_2;
  local_48 = param_3;
  uVar3 = FUN_01006044(&local_50,&DAT_012b71d0,2,0);
  uVar6 = local_48;
  if (uVar3 < local_48) {
    uVar5 = local_48 - uVar3;
    uVar6 = uVar3;
  }
  local_10 = (char *)(local_50 + uVar6);
  local_8 = uVar5;
  lVar4 = FUN_0100620c(&local_10,&DAT_012b71d0,2,0xffffffffffffffff);
  uVar6 = lVar4 + 1U;
  if (local_8 < lVar4 + 1U) {
    uVar6 = local_8;
  }
  local_28 = local_8 - (uVar5 - uVar6);
  local_30 = local_10;
  if (local_8 < local_28) {
    local_28 = local_8;
  }
  uVar5 = 0;
  local_3d = 0x20;
  local_38 = 0;
  local_3c = 2;
  uVar3 = FUN_01006044(&local_30,&LAB_013036e8,6,0);
  uVar6 = local_28;
  if (uVar3 < local_28) {
    uVar5 = local_28 - uVar3;
    uVar6 = uVar3;
  }
  local_10 = local_30 + uVar6;
  local_8 = uVar5;
  lVar4 = FUN_0100620c(&local_10,&LAB_013036e8,6,0xffffffffffffffff);
  uVar6 = lVar4 + 1U;
  if (local_8 < lVar4 + 1U) {
    uVar6 = local_8;
  }
  local_30 = local_10;
  local_28 = local_8 - (uVar5 - uVar6);
  if (local_8 < local_28) {
    local_28 = local_8;
  }
  cVar2 = FUN_01006720(&local_30,0,&local_10);
  pcVar1 = local_10;
  if (cVar2 != '\0') {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined1 *)(param_1 + 0x10) = 1;
    param_1[10] = 2;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 0xe) = 0;
    return param_1;
  }
  uVar5 = 0;
  uVar3 = FUN_01006044(&local_30,&LAB_013036e8,6,0);
  uVar6 = local_28;
  if (uVar3 < local_28) {
    uVar5 = local_28 - uVar3;
    uVar6 = uVar3;
  }
  local_10 = local_30 + uVar6;
  local_8 = uVar5;
  lVar4 = FUN_0100620c(&local_10,&LAB_013036e8,6,0xffffffffffffffff);
  local_30 = local_10;
  uVar6 = lVar4 + 1U;
  if (local_8 < lVar4 + 1U) {
    uVar6 = local_8;
  }
  local_28 = local_8 - (uVar5 - uVar6);
  if (local_8 < local_28) {
    local_28 = local_8;
  }
  if ((local_28 != 0) && (*local_10 == ',')) {
    local_30 = local_10 + 1;
    local_28 = local_28 - 1;
    FUN_00fed3e0(&local_30,&local_3c,&local_38,&local_3d);
  }
  uVar5 = 0;
  uVar3 = FUN_01006044(&local_30,&LAB_013036e8,6,0);
  uVar6 = local_28;
  if (uVar3 < local_28) {
    uVar5 = local_28 - uVar3;
    uVar6 = uVar3;
  }
  local_10 = local_30 + uVar6;
  local_8 = uVar5;
  lVar4 = FUN_0100620c(&local_10,&LAB_013036e8,6,0xffffffffffffffff);
  local_30 = local_10;
  uVar6 = lVar4 + 1U;
  if (local_8 < lVar4 + 1U) {
    uVar6 = local_8;
  }
  local_28 = local_8 - (uVar5 - uVar6);
  if (local_8 < local_28) {
    local_28 = local_8;
  }
  if ((local_28 == 0) || (*local_10 != ':')) {
    uVar6 = 0;
    pcVar7 = (char *)0x0;
  }
  else {
    local_18 = local_28 - 1;
    local_20 = local_10 + 1;
    uVar5 = 0;
    uVar3 = FUN_01006044(&local_20,&LAB_013036e8,6,0);
    uVar6 = local_18;
    if (uVar3 < local_18) {
      uVar5 = local_18 - uVar3;
      uVar6 = uVar3;
    }
    local_10 = local_20 + uVar6;
    local_8 = uVar5;
    lVar4 = FUN_0100620c(&local_10,&LAB_013036e8,6,0xffffffffffffffff);
    local_30 = (char *)0x0;
    uVar6 = lVar4 + 1U;
    if (local_8 < lVar4 + 1U) {
      uVar6 = local_8;
    }
    local_28 = 0;
    uVar6 = local_8 - (uVar5 - uVar6);
    if (local_8 < uVar6) {
      uVar6 = local_8;
    }
    pcVar7 = local_10;
  }
  uVar5 = FUN_01006044(&local_30,&LAB_013036e8,6,0);
  local_8 = 0;
  uVar3 = local_28;
  if (uVar5 < local_28) {
    local_8 = local_28 - uVar5;
    uVar3 = uVar5;
  }
  local_10 = local_30 + uVar3;
  FUN_0100620c(&local_10,&LAB_013036e8,6,0xffffffffffffffff);
  *(undefined1 *)(param_1 + 0xb) = local_3d;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *param_1 = 1;
  *(long *)(param_1 + 2) = local_50;
  *(ulong *)(param_1 + 4) = local_48;
  *(char **)(param_1 + 6) = pcVar1;
  *(undefined8 *)(param_1 + 8) = local_38;
  param_1[10] = local_3c;
  *(char **)(param_1 + 0xc) = pcVar7;
  *(ulong *)(param_1 + 0xe) = uVar6;
  return param_1;
}

