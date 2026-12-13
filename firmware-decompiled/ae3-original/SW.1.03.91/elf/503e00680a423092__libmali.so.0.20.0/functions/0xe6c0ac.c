// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00e6c0ac
// address: 0xe6c0ac
// body: available
// range: 0xe6c0ac-0xe6c417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6c0ac(long param_1,long param_2,long param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined **local_3b0;
  long local_3a8;
  long local_3a0;
  long local_398;
  int local_390;
  long local_388;
  undefined4 local_380;
  undefined4 local_37c;
  undefined8 local_378;
  undefined1 auStack_370 [272];
  char local_260;
  undefined1 auStack_258 [24];
  void *local_240;
  undefined1 auStack_238 [16];
  void *local_228;
  void *local_210;
  void *local_1f8;
  void *local_1e0;
  void *local_1c0;
  void *local_1a8;
  void *local_188;
  void *local_170;
  void *local_150;
  void *local_148;
  undefined1 *local_138;
  undefined1 auStack_128 [128];
  undefined1 *local_a8;
  undefined1 auStack_98 [128];
  void *local_18;
  
  local_260 = '\0';
  if (*(char *)(param_3 + 8) == '\0') {
    puVar7 = *(undefined1 **)(param_3 + 0x20);
  }
  else {
    puVar7 = (undefined1 *)FUN_00e6800c(param_3);
  }
  if (puVar7 == (undefined1 *)0x0) {
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    if (local_260 != '\0') {
      FUN_00e67ef4(auStack_370);
    }
    puVar7 = auStack_370;
    local_260 = '\x01';
    FUN_00e67ca0(puVar7,uVar5,0);
  }
  local_390 = 1;
  local_398 = 0;
  local_3a0 = 0;
  local_3a8 = 0;
  local_380 = 0;
  local_37c = 0;
  local_3b0 = &PTR_FUN_013b04a0;
  local_388 = param_2;
  if ((*(int *)(param_2 + 0x20) == 0) || (*(long *)(param_2 + 8) != 0)) {
    uVar6 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
    if (uVar6 != 0) goto LAB_00e6c374;
  }
  else {
    uVar6 = FUN_00e65894(param_2);
    if (uVar6 != 0) {
      if (local_398 != local_3a8) {
        FUN_0101f120(&local_3b0);
      }
LAB_00e6c374:
      pvVar4 = operator_new__(uVar6);
      FUN_0101efd8(&local_3b0,pvVar4,uVar6,1);
      goto LAB_00e6c144;
    }
    if (local_398 != local_3a8) {
      FUN_0101f120(&local_3b0);
    }
  }
  FUN_0101efd8(&local_3b0,0,0,0);
LAB_00e6c144:
  lVar2 = local_388;
  if (*(long *)(local_388 + 0x18) != *(long *)(local_388 + 8)) {
    FUN_0101f120(local_388);
  }
  FUN_0101efd8(lVar2,0,0,0);
  local_378 = 0;
  FUN_00e6bd34(auStack_258,&local_3b0,puVar7,*(undefined8 *)(param_1 + 0x18),0,param_4,0);
  FUN_00e6b710(auStack_258,auStack_238,param_1);
  operator_delete(local_18);
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  if (local_138 != auStack_128) {
    free(local_138);
  }
  pvVar4 = local_150;
  if (local_150 != local_148) {
    do {
      puVar1 = (undefined8 *)((long)pvVar4 + 0x10);
      pvVar4 = (void *)((long)pvVar4 + 0x28);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (local_148 != pvVar4);
    local_148 = local_150;
  }
  if (local_148 != (void *)0x0) {
    operator_delete(local_148);
  }
  if (local_170 != (void *)0x0) {
    operator_delete(local_170);
  }
  operator_delete(local_188);
  if (local_1a8 != (void *)0x0) {
    operator_delete(local_1a8);
  }
  operator_delete(local_1c0);
  if (local_1e0 != (void *)0x0) {
    operator_delete(local_1e0);
  }
  operator_delete(local_1f8);
  operator_delete(local_210);
  operator_delete(local_228);
  if (local_240 != (void *)0x0) {
    FUN_00e67ef4(local_240);
    operator_delete(local_240);
  }
  local_3b0 = &PTR_FUN_013b04a0;
  if (local_398 != local_3a8) {
    FUN_0101f120(&local_3b0);
  }
  if (local_388 != 0) {
    if ((local_390 == 0) || (local_3a8 != 0)) {
      uVar6 = local_3a0 - local_3a8;
    }
    else {
      uVar6 = FUN_00e65894(&local_3b0);
    }
    lVar2 = local_388;
    bVar3 = *(long *)(local_388 + 0x18) != *(long *)(local_388 + 8);
    if (uVar6 == 0) {
      if (bVar3) {
        FUN_0101f120(local_388);
      }
      FUN_0101efd8(lVar2,0,0,0);
    }
    else {
      if (bVar3) {
        FUN_0101f120(local_388);
      }
      pvVar4 = operator_new__(uVar6);
      FUN_0101efd8(lVar2,pvVar4,uVar6,1);
    }
  }
  FUN_0101eec8(&local_3b0);
  if (local_260 != '\0') {
    FUN_00e67ef4(auStack_370);
  }
  return;
}

