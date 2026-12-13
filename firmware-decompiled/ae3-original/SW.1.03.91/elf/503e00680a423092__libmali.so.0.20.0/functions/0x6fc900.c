// 功能：功能未能确认；通过 *plVar6 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006fc900
// address: 0x6fc900
// body: available
// range: 0x6fc900-0x6fcb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006fc900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  char cVar5;
  long *plVar6;
  uint uVar7;
  undefined1 *puVar9;
  undefined1 *puVar8;
  ulong uVar10;
  undefined8 *puVar12;
  undefined8 *puVar11;
  undefined8 *__ptr;
  undefined8 *puVar14;
  undefined8 *puVar13;
  undefined1 auStack_1908 [24];
  undefined8 *local_18f0;
  uint local_18e8;
  undefined8 auStack_18e0 [657];
  undefined1 *local_458;
  uint local_450;
  undefined1 auStack_448 [64];
  undefined **local_408;
  undefined1 *local_3e0;
  undefined1 auStack_3d0 [48];
  undefined **local_3a0;
  undefined1 *local_378;
  undefined1 auStack_368 [48];
  undefined1 *local_338;
  undefined1 auStack_328 [64];
  undefined1 *local_2e8;
  uint local_2e0;
  undefined1 auStack_2d8 [640];
  undefined1 *local_58;
  undefined1 auStack_48 [64];
  char local_8;
  
  FUN_006fc1a4(auStack_1908,param_2,param_1);
  cVar4 = FUN_006f768c(auStack_1908);
  if ((cVar4 == '\0') && (cVar4 = FUN_006f6a20(auStack_1908), cVar4 == '\0')) {
    cVar5 = FUN_006f93ac(auStack_1908,param_4,param_5,param_3,param_6);
    cVar4 = local_8;
    if (cVar5 != '\0') {
      cVar4 = cVar5;
    }
  }
  else {
    cVar4 = '\x01';
  }
  if (local_58 != auStack_48) {
    free(local_58);
  }
  puVar3 = local_2e8;
  puVar9 = local_2e8 + (ulong)local_2e0 * 0x50;
  if (local_2e8 != local_2e8 + (ulong)local_2e0 * 0x50) {
    do {
      puVar8 = puVar9 + -0x50;
      if (*(undefined1 **)(puVar9 + -0x28) != puVar9 + -0x18) {
        free(*(undefined1 **)(puVar9 + -0x28));
      }
      if (*(undefined1 **)(puVar9 + -0x48) != puVar9 + -0x38) {
        free(*(undefined1 **)(puVar9 + -0x48));
      }
      puVar9 = puVar8;
    } while (puVar3 != puVar8);
  }
  if (local_2e8 != auStack_2d8) {
    free(local_2e8);
  }
  uVar10 = 0;
  uVar7 = local_450;
  if (local_450 != 0) {
    do {
      plVar6 = *(long **)(local_458 + uVar10 * 8);
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 8))(plVar6);
        uVar7 = local_450;
      }
    } while (uVar1 < uVar7);
  }
  if (local_338 != auStack_328) {
    free(local_338);
  }
  local_3a0 = &PTR_LAB_01364520;
  if (local_378 != auStack_368) {
    free(local_378);
  }
  local_408 = &PTR_LAB_01364520;
  if (local_3e0 != auStack_3d0) {
    free(local_3e0);
  }
  if (local_458 != auStack_448) {
    free(local_458);
  }
  puVar2 = local_18f0;
  puVar13 = local_18f0 + (ulong)local_18e8 * 0x52;
  if (local_18f0 != puVar13) {
    do {
      puVar14 = puVar13 + -0x52;
      __ptr = (undefined8 *)*puVar14;
      puVar11 = __ptr + (ulong)*(uint *)(puVar13 + -0x51) * 5;
      if (__ptr != __ptr + (ulong)*(uint *)(puVar13 + -0x51) * 5) {
        do {
          puVar12 = puVar11 + -5;
          if ((undefined8 *)puVar11[-3] != puVar11 + -1) {
            free((undefined8 *)puVar11[-3]);
          }
          puVar11 = puVar12;
        } while (__ptr != puVar12);
        __ptr = (undefined8 *)*puVar14;
      }
      if (__ptr != puVar13 + -0x50) {
        free(__ptr);
      }
      puVar13 = puVar14;
    } while (puVar2 != puVar14);
  }
  if (local_18f0 != auStack_18e0) {
    free(local_18f0);
  }
  return cVar4;
}

