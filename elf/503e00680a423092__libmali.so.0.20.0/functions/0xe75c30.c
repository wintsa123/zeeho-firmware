// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00e75c30
// address: 0xe75c30
// body: available
// range: 0xe75c30-0xe761d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e75c30(undefined8 *param_1,long param_2,long param_3,undefined1 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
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
  undefined8 local_258;
  void *local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  void *local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  void *local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  void *local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 local_1f0;
  void *local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  
  local_388 = 1;
  local_390 = 0;
  local_398 = 0;
  local_3a0 = 0;
  local_378 = 0;
  local_374 = 0;
  local_3a8 = &PTR_FUN_013b04a0;
  local_380 = param_2;
  if ((*(int *)(param_2 + 0x20) == 0) || (*(long *)(param_2 + 8) != 0)) {
    uVar7 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
    if (uVar7 != 0) goto LAB_00e75fa8;
LAB_00e75ca8:
    FUN_0101efd8(&local_3a8,0,0,0);
  }
  else {
    uVar7 = FUN_00e65894(param_2);
    if (uVar7 == 0) {
      if (local_3a0 != local_390) {
        FUN_0101f120(&local_3a8);
      }
      goto LAB_00e75ca8;
    }
    if (local_3a0 != local_390) {
      FUN_0101f120(&local_3a8);
    }
LAB_00e75fa8:
    pvVar4 = operator_new__(uVar7);
    FUN_0101efd8(&local_3a8,pvVar4,uVar7,1);
  }
  lVar6 = local_380;
  if (*(long *)(local_380 + 0x18) != *(long *)(local_380 + 8)) {
    FUN_0101f120(local_380);
  }
  FUN_0101efd8(lVar6,0,0,0);
  local_370 = 0;
  FUN_00e67ca0(auStack_368,0,0);
  if (*(char *)(param_3 + 8) == '\0') {
    puVar5 = *(undefined1 **)(param_3 + 0x20);
    if (*(undefined1 **)(param_3 + 0x20) != (undefined1 *)0x0) goto LAB_00e75d14;
  }
  else {
    lVar6 = FUN_00e6800c(param_3);
    if (lVar6 != 0) {
      if (*(char *)(param_3 + 8) == '\0') {
        puVar5 = *(undefined1 **)(param_3 + 0x20);
      }
      else {
        puVar5 = (undefined1 *)FUN_00e6800c(param_3);
      }
      goto LAB_00e75d14;
    }
  }
  puVar5 = auStack_368;
LAB_00e75d14:
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 == 0x12) {
      if (param_1[7] != 0) {
        FUN_00e68180(param_3);
      }
      uVar3 = FUN_00e6856c(param_1);
      FUN_00e6bd34(&local_258,&local_3a8,puVar5,uVar3,0,param_4,0);
      FUN_00e70214(&local_258,param_1);
      FUN_00e6832c(&local_258);
    }
    else {
      lVar6 = FUN_00e6855c(param_1);
      if (lVar6 == 0) {
        if (bVar1 == 0x13) {
          uVar3 = FUN_00e6856c(param_1);
          FUN_00e758dc(param_2,param_1[3],param_3,uVar3,0);
        }
        else if (bVar1 < 0x11) {
          local_258 = 0;
          local_240 = 0;
          local_250 = (void *)0x0;
          local_248 = 0;
          local_244 = 0;
          local_228 = 0;
          local_238 = (void *)0x0;
          local_230 = 0;
          local_22c = 0;
          local_210 = 0;
          local_220 = (void *)0x0;
          local_218 = 0;
          local_214 = 0;
          local_208 = (void *)0x0;
          local_200 = 0;
          local_1f8 = 0;
          local_1f0 = 0;
          local_1d8 = 0;
          local_1e8 = (void *)0x0;
          local_1e0 = 0;
          local_1dc = 0;
          local_1d0 = (void *)0x0;
          local_1c8 = 0;
          local_1c0 = 0;
          FUN_00e6a20c(&local_258,*param_1,&local_3a8);
          FUN_007c4df8(&local_3a8,0x20);
          if (*(char *)(param_3 + 8) == '\0') {
            uVar3 = *(undefined8 *)(param_3 + 0x20);
          }
          else {
            uVar3 = FUN_00e6800c(param_3);
          }
          FUN_00e6cd54(&local_3a8,param_1,&local_258,uVar3,0);
          if (local_1d0 != (void *)0x0) {
            operator_delete(local_1d0);
          }
          operator_delete(local_1e8);
          if (local_208 != (void *)0x0) {
            operator_delete(local_208);
          }
          operator_delete(local_220);
          operator_delete(local_238);
          operator_delete(local_250);
        }
        else {
          FUN_00e6dae8(param_1,&local_3a8,1,param_3);
        }
      }
      else {
        FUN_00e6bd34(&local_258,&local_3a8,puVar5,*(undefined8 *)(lVar6 + 0x28),0,param_4,0);
        if (*(char *)(lVar6 + 0x10) == '\x03') {
          FUN_00e71480(&local_258,lVar6);
        }
        else if (*(char *)(lVar6 + 0x10) == '\0') {
          FUN_00e7052c(&local_258,lVar6);
        }
        else {
          FUN_00e6e434(&local_258,lVar6);
        }
        FUN_00e6832c(&local_258);
      }
    }
  }
  else {
    if ((param_1[5] != 0) && (*(long *)(param_1[5] + 0x38) != 0)) {
      FUN_00e68180(param_3);
    }
    uVar3 = FUN_00e6856c(param_1);
    FUN_00e6bd34(&local_258,&local_3a8,puVar5,uVar3,0,param_4,0);
    FUN_00e6ea8c(&local_258,param_1);
    FUN_00e6832c(&local_258);
  }
  pvVar4 = local_280;
  if ((local_274 != 0) && (local_278 != 0)) {
    lVar6 = 0;
    do {
      puVar5 = *(undefined1 **)((long)pvVar4 + lVar6);
      if ((puVar5 != (undefined1 *)0x0) && (puVar5 != &DAT_fffffffffffffff8)) {
        free(puVar5);
        pvVar4 = local_280;
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != ((ulong)(local_278 - 1) + 1) * 8);
  }
  free(pvVar4);
  operator_delete(local_2a0);
  pvVar4 = local_2c8;
  if ((local_2bc != 0) && (local_2c0 != 0)) {
    lVar6 = 0;
    do {
      puVar5 = *(undefined1 **)((long)pvVar4 + lVar6);
      if ((puVar5 != (undefined1 *)0x0) && (puVar5 != &DAT_fffffffffffffff8)) {
        free(puVar5);
        pvVar4 = local_2c8;
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != ((ulong)(local_2c0 - 1) + 1) * 8);
  }
  free(pvVar4);
  operator_delete(local_2e8);
  operator_delete(local_308);
  operator_delete(local_328);
  operator_delete(local_348);
  local_3a8 = &PTR_FUN_013b04a0;
  if (local_390 != local_3a0) {
    FUN_0101f120(&local_3a8);
  }
  if (local_380 != 0) {
    if ((local_388 == 0) || (local_3a0 != 0)) {
      uVar7 = local_398 - local_3a0;
    }
    else {
      uVar7 = FUN_00e65894(&local_3a8);
    }
    lVar6 = local_380;
    bVar2 = *(long *)(local_380 + 0x18) != *(long *)(local_380 + 8);
    if (uVar7 == 0) {
      if (bVar2) {
        FUN_0101f120(local_380);
      }
      FUN_0101efd8(lVar6,0,0,0);
    }
    else {
      if (bVar2) {
        FUN_0101f120(local_380);
      }
      pvVar4 = operator_new__(uVar7);
      FUN_0101efd8(lVar6,pvVar4,uVar7,1);
    }
  }
  FUN_0101eec8(&local_3a8);
  return;
}

