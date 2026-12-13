// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00dd5428
// address: 0xdd5428
// body: available
// range: 0xdd5428-0xdd5703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd5428(undefined8 param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  void *pvVar5;
  undefined1 *local_3a0;
  undefined4 local_398;
  undefined4 local_394;
  undefined1 auStack_390 [8];
  long *local_388;
  undefined4 local_380;
  undefined4 local_37c;
  uint local_378;
  undefined8 local_368;
  undefined1 local_360;
  undefined4 local_35c;
  undefined8 *local_358;
  uint local_350;
  uint local_34c;
  undefined8 auStack_348 [8];
  undefined1 *local_308;
  uint local_300;
  uint local_2fc;
  undefined1 auStack_2f8 [64];
  undefined8 local_2b8;
  ulong local_2b0;
  
  puVar1 = param_2 + param_3 * 2;
  local_350 = 0;
  local_34c = 4;
  local_300 = 0;
  local_2fc = 4;
  local_358 = auStack_348;
  local_308 = auStack_2f8;
  if (param_2 != puVar1) {
    do {
      while (local_2b0 = param_2[1] & 0xfffffffffffffff8, ((uint)param_2[1] >> 2 & 1) != 0) {
        local_2b8 = *param_2;
        if (local_34c <= local_350) {
          FUN_00ffe354(&local_358,auStack_348,0,0x10);
        }
        param_2 = param_2 + 2;
        local_358[(ulong)local_350 * 2] = local_2b8;
        (local_358 + (ulong)local_350 * 2)[1] = local_2b0;
        local_350 = local_350 + 1;
        if (param_2 == puVar1) goto LAB_00dd552c;
      }
      local_2b8 = *param_2;
      if (local_2fc <= local_300) {
        FUN_00ffe354(&local_308,auStack_2f8,0,0x10);
      }
      param_2 = param_2 + 2;
      *(undefined8 *)(local_308 + (ulong)local_300 * 0x10) = local_2b8;
      *(ulong *)((long)(local_308 + (ulong)local_300 * 0x10) + 8) = local_2b0;
      local_300 = local_300 + 1;
    } while (param_2 != puVar1);
LAB_00dd552c:
    if (local_350 != 0) {
      local_368 = *(undefined8 *)(param_4 + 0x38);
      local_3a0 = auStack_390;
      local_394 = 1;
      local_398 = 0;
      local_378 = 0;
      local_388 = (long *)0x0;
      local_380 = 0;
      local_37c = 0;
      local_360 = 0;
      local_35c = 0;
      FUN_00ec30a4(&local_3a0,local_358,local_350);
      FUN_00dd4da4(&local_2b8,local_358,local_350);
      FUN_00dd330c(param_1,local_308,local_300,&local_3a0,&local_2b8);
      FUN_00dcf2f0(&local_2b8);
      if (local_378 == 0) {
LAB_00dd5608:
        plVar4 = local_388;
      }
      else {
        plVar4 = local_388 + (ulong)local_378 * 2;
        plVar2 = local_388;
        if (local_388 != plVar4) {
          do {
            if (((*plVar2 != -8) && (*plVar2 != -0x10)) &&
               (pvVar5 = (void *)plVar2[1], pvVar5 != (void *)0x0)) {
              if (*(void **)((long)pvVar5 + 0x18) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar5 + 0x18));
              }
              operator_delete(pvVar5);
            }
            plVar2 = plVar2 + 2;
          } while (plVar4 != plVar2);
          goto LAB_00dd5608;
        }
      }
      operator_delete(plVar4);
      if (local_3a0 != auStack_390) {
        free(local_3a0);
      }
      goto LAB_00dd568c;
    }
  }
  FUN_00dcf4c4(&local_2b8);
  FUN_00dd330c(param_1,local_308,local_300,param_4,&local_2b8);
  FUN_00dcf2f0(&local_2b8);
LAB_00dd568c:
  puVar1 = local_358 + (ulong)local_350 * 2;
  for (puVar3 = local_358; puVar3 != puVar1; puVar3 = puVar3 + 2) {
    FUN_00dcf14c(param_1,*puVar3,puVar3[1] & 0xfffffffffffffff8);
  }
  if (local_308 != auStack_2f8) {
    free(local_308);
  }
  if (local_358 != auStack_348) {
    free(local_358);
  }
  return;
}

