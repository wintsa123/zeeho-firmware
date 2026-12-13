// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00e71134
// address: 0xe71134
// body: available
// range: 0xe71134-0xe7147f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e71134(long param_1,long param_2,undefined8 param_3,undefined1 param_4,undefined1 param_5
                 )

{
  bool bVar1;
  void *pvVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined **local_3a8;
  long local_3a0;
  long local_398;
  long local_390;
  int local_388;
  long local_380;
  undefined4 local_378;
  undefined4 local_374;
  undefined8 local_370;
  undefined1 auStack_368 [32];
  void *local_348;
  void *local_328;
  void *local_308;
  void *local_2e8;
  void *local_2c8;
  int local_2c0;
  int local_2bc;
  void *local_2a0;
  void *local_280;
  int local_278;
  int local_274;
  undefined1 auStack_258 [600];
  
  FUN_00e67ca0(auStack_368,*(undefined8 *)(param_1 + 0x28),0);
  local_390 = 0;
  local_388 = 1;
  local_398 = 0;
  local_3a0 = 0;
  local_3a8 = &PTR_FUN_013b04a0;
  local_378 = 0;
  local_374 = 0;
  local_380 = param_2;
  if ((*(int *)(param_2 + 0x20) == 0) || (*(long *)(param_2 + 8) != 0)) {
    uVar5 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
    if (uVar5 != 0) goto LAB_00e71430;
LAB_00e711c4:
    FUN_0101efd8(&local_3a8,0,0,0);
  }
  else {
    uVar5 = FUN_00e65894(param_2);
    if (uVar5 == 0) {
      if (local_3a0 != local_390) {
        FUN_0101f120(&local_3a8);
      }
      goto LAB_00e711c4;
    }
    if (local_390 != local_3a0) {
      FUN_0101f120(&local_3a8);
    }
LAB_00e71430:
    pvVar2 = operator_new__(uVar5);
    FUN_0101efd8(&local_3a8,pvVar2,uVar5,1);
  }
  lVar4 = local_380;
  if (*(long *)(local_380 + 0x18) != *(long *)(local_380 + 8)) {
    FUN_0101f120(local_380);
  }
  FUN_0101efd8(lVar4,0,0,0);
  local_370 = 0;
  FUN_00e6bd34(auStack_258,&local_3a8,auStack_368,*(undefined8 *)(param_1 + 0x28),param_3,param_5,
               param_4);
  FUN_00e7052c(auStack_258,param_1);
  FUN_00e6832c(auStack_258);
  local_3a8 = &PTR_FUN_013b04a0;
  if (local_390 != local_3a0) {
    FUN_0101f120(&local_3a8);
  }
  if (local_380 != 0) {
    if ((local_388 == 0) || (local_3a0 != 0)) {
      uVar5 = local_398 - local_3a0;
    }
    else {
      uVar5 = FUN_00e65894(&local_3a8);
    }
    lVar4 = local_380;
    bVar1 = *(long *)(local_380 + 0x18) != *(long *)(local_380 + 8);
    if (uVar5 != 0) {
      if (bVar1) {
        FUN_0101f120(local_380);
      }
      pvVar2 = operator_new__(uVar5);
      FUN_0101efd8(lVar4,pvVar2,uVar5,1);
      FUN_0101eec8(&local_3a8);
      pvVar2 = local_280;
      goto joined_r0x00e712c0;
    }
    if (bVar1) {
      FUN_0101f120(local_380);
    }
    FUN_0101efd8(lVar4,0,0,0);
  }
  FUN_0101eec8(&local_3a8);
  pvVar2 = local_280;
joined_r0x00e712c0:
  if ((local_274 == 0) || (local_278 == 0)) {
    free(pvVar2);
    operator_delete(local_2a0);
    pvVar2 = local_2c8;
  }
  else {
    lVar4 = 0;
    local_280 = pvVar2;
    do {
      puVar3 = *(undefined1 **)((long)pvVar2 + lVar4);
      if ((puVar3 != (undefined1 *)0x0) && (puVar3 != &DAT_fffffffffffffff8)) {
        free(puVar3);
        pvVar2 = local_280;
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(local_278 - 1) + 1) * 8);
    free(pvVar2);
    operator_delete(local_2a0);
    pvVar2 = local_2c8;
  }
  if ((local_2bc != 0) && (local_2c0 != 0)) {
    lVar4 = 0;
    local_2c8 = pvVar2;
    do {
      puVar3 = *(undefined1 **)((long)pvVar2 + lVar4);
      if ((puVar3 != (undefined1 *)0x0) && (puVar3 != &DAT_fffffffffffffff8)) {
        free(puVar3);
        pvVar2 = local_2c8;
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(local_2c0 - 1) + 1) * 8);
  }
  free(pvVar2);
  operator_delete(local_2e8);
  operator_delete(local_308);
  operator_delete(local_328);
  operator_delete(local_348);
  return;
}

