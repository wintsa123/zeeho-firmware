// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00e00f78
// address: 0xe00f78
// body: available
// range: 0xe00f78-0xe012a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e00f78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined8 local_90;
  uint local_88;
  undefined8 local_80;
  uint local_78;
  undefined8 local_70;
  uint local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [32];
  void *local_20;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  uVar1 = FUN_00de26a4(param_3);
  uVar1 = FUN_00dfd07c(param_2,param_5,uVar1);
  FUN_00e00ca4(param_2,uVar1);
  FUN_00e87100(&local_c0);
  puVar2 = (undefined8 *)FUN_00e00ea8(param_2,param_3);
  local_98 = *(uint *)(puVar2 + 1);
  if (local_98 < 0x41) {
    local_a0 = *puVar2;
  }
  else {
    FUN_00fd8bd8(&local_a0,puVar2);
  }
  local_88 = *(uint *)(puVar2 + 3);
  if (local_88 < 0x41) {
    local_90 = puVar2[2];
    puVar2 = (undefined8 *)FUN_00e00ea8(param_2,param_4);
    local_78 = *(uint *)(puVar2 + 1);
  }
  else {
    FUN_00fd8bd8(&local_90);
    puVar2 = (undefined8 *)FUN_00e00ea8(param_2,param_4);
    local_78 = *(uint *)(puVar2 + 1);
  }
  if (local_78 < 0x41) {
    local_80 = *puVar2;
  }
  else {
    FUN_00fd8bd8(&local_80,puVar2);
  }
  local_68 = *(uint *)(puVar2 + 3);
  if (local_68 < 0x41) {
    local_70 = puVar2[2];
  }
  else {
    FUN_00fd8bd8(&local_70);
  }
  FUN_00e87570(&local_20,&local_80);
  FUN_00de218c(auStack_60,&local_20,&local_a0,&local_c0,param_6,1);
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  FUN_00e873c4(&local_b0,&local_80);
  FUN_00de218c(auStack_40,&local_b0,&local_a0,&local_c0,param_6,1);
  FUN_00e88d44(&local_20,auStack_60,auStack_40);
  FUN_007c43d0(auStack_60,&local_20);
  FUN_007c43d0(auStack_50,&local_10);
  FUN_00bd430c(&local_20);
  FUN_00bd430c(auStack_40);
  if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
    operator_delete__(local_b0);
  }
  FUN_00e00ca4(param_2,param_4);
  FUN_00e87100(&local_b0);
  puVar2 = (undefined8 *)FUN_00e00ca4(param_2,param_3);
  local_18 = *(uint *)(puVar2 + 1);
  if (local_18 < 0x41) {
    local_20 = (void *)*puVar2;
  }
  else {
    FUN_00fd8bd8(&local_20,puVar2);
  }
  local_8 = *(uint *)(puVar2 + 3);
  if (local_8 < 0x41) {
    local_10 = puVar2[2];
  }
  else {
    FUN_00fd8bd8(&local_10);
  }
  FUN_00de218c(auStack_40,&local_b0,&local_20,&local_c0,param_6,0);
  FUN_00bd430c(&local_20);
  if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
    operator_delete__(local_b0);
  }
  switchD_00e6a248::caseD_76(param_1,auStack_60,auStack_40);
  FUN_00bd430c(auStack_40);
  FUN_00bd430c(auStack_60);
  FUN_00bd430c(&local_80);
  FUN_00bd430c(&local_a0);
  if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
    operator_delete__(local_c0);
  }
  return param_1;
}

