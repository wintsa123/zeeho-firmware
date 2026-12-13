// 功能：功能未能确认；可见对 switchD_006cdc60::caseD_5 的调用。
// rea decompile_all
// name: FUN_006fcb70
// address: 0x6fcb70
// body: available
// range: 0x6fcb70-0x6fd31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_006fcb70(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined1 *puVar18;
  undefined1 *puVar17;
  undefined8 *puVar20;
  undefined8 *puVar19;
  undefined8 *__ptr;
  undefined8 *puVar21;
  undefined **local_1b88;
  undefined4 local_1b80;
  undefined4 local_1b7c;
  undefined *local_1b78;
  undefined1 *local_1b70;
  int local_1b68;
  undefined1 auStack_1b60 [128];
  undefined4 local_1ae0;
  undefined8 local_1ad8;
  undefined8 uStack_1ad0;
  undefined4 local_1ac8;
  undefined4 local_1ac4;
  undefined4 local_1ac0;
  undefined1 local_1abc;
  undefined1 local_1abb;
  undefined8 *local_1ab8;
  undefined4 local_1ab0;
  undefined8 local_1aa8;
  undefined1 auStack_1aa0 [8];
  int local_1a98;
  undefined4 local_1a10;
  undefined8 local_1a08;
  undefined8 uStack_1a00;
  undefined4 local_19f8;
  undefined4 local_19f4;
  undefined4 local_19f0;
  undefined1 local_19ec;
  undefined1 local_19eb;
  undefined8 *local_19e8;
  undefined4 local_19e0;
  undefined8 local_19d8;
  undefined1 auStack_19d0 [8];
  int local_19c8;
  undefined4 local_1940;
  undefined8 local_1938;
  undefined8 uStack_1930;
  undefined4 local_1928;
  undefined4 local_1924;
  undefined4 local_1920;
  undefined1 local_191c;
  undefined1 local_191b;
  undefined8 local_1918;
  undefined8 uStack_1910;
  undefined **local_1908 [3];
  undefined8 *local_18f0;
  uint local_18e8;
  undefined8 auStack_18e0 [21];
  undefined8 *local_1838;
  uint local_1830;
  uint local_182c;
  undefined8 auStack_1828 [634];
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
  undefined1 local_8;
  
  puVar14 = param_2 + -2;
  DAT_013e3680 = param_1;
  if (param_2[0x30] == 2) {
    if (puVar14 != (undefined4 *)0x0) {
      FUN_006fc1a4(local_1908,puVar14,param_1);
      cVar7 = FUN_006f768c(local_1908);
      if ((cVar7 == '\0') && (cVar7 = FUN_006f6a20(local_1908), cVar7 == '\0')) {
        cVar7 = FUN_006f93ac(local_1908,param_4,param_5,param_3,0xffffffff);
        uVar6 = local_8;
        if (cVar7 != '\0') {
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 1;
      }
      if (local_58 != auStack_48) {
        free(local_58);
      }
      puVar5 = local_2e8;
      puVar18 = local_2e8 + (ulong)local_2e0 * 0x50;
      if (local_2e8 != local_2e8 + (ulong)local_2e0 * 0x50) {
        do {
          puVar17 = puVar18 + -0x50;
          if (*(undefined1 **)(puVar18 + -0x28) != puVar18 + -0x18) {
            free(*(undefined1 **)(puVar18 + -0x28));
          }
          if (*(undefined1 **)(puVar18 + -0x48) != puVar18 + -0x38) {
            free(*(undefined1 **)(puVar18 + -0x48));
          }
          puVar18 = puVar17;
        } while (puVar5 != puVar17);
      }
      if (local_2e8 != auStack_2d8) {
        free(local_2e8);
      }
      uVar11 = 0;
      uVar13 = local_450;
      if (local_450 != 0) {
        do {
          plVar12 = *(long **)(local_458 + uVar11 * 8);
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar1;
          if (plVar12 != (long *)0x0) {
            (**(code **)(*plVar12 + 8))(plVar12);
            uVar13 = local_450;
          }
        } while (uVar1 < uVar13);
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
      puVar4 = local_18f0;
      puVar16 = local_18f0 + (ulong)local_18e8 * 0x52;
      if (local_18f0 != puVar16) {
        do {
          puVar21 = puVar16 + -0x52;
          __ptr = (undefined8 *)*puVar21;
          puVar19 = __ptr + (ulong)*(uint *)(puVar16 + -0x51) * 5;
          if (__ptr != __ptr + (ulong)*(uint *)(puVar16 + -0x51) * 5) {
            do {
              puVar20 = puVar19 + -5;
              if ((undefined8 *)puVar19[-3] != puVar19 + -1) {
                free((undefined8 *)puVar19[-3]);
              }
              puVar19 = puVar20;
            } while (__ptr != puVar20);
            __ptr = (undefined8 *)*puVar21;
          }
          if (__ptr != puVar16 + -0x50) {
            free(__ptr);
          }
          puVar16 = puVar21;
        } while (puVar4 != puVar21);
      }
      if (local_18f0 == auStack_18e0) {
        DAT_013e3680 = 0;
        return uVar6;
      }
      goto LAB_006fcfbc;
    }
    FUN_006cd518(local_1908);
LAB_006fd254:
    iVar9 = switchD_006cdc60::caseD_5(*param_2);
    if (iVar9 == 1) {
      local_1b80 = 0;
      local_1b7c = 0;
      local_1b88 = &local_1b78;
      FUN_006cf7ac(local_1908,2,&local_1b88);
      if (local_1b88 != &local_1b78) {
        free(local_1b88);
      }
    }
    lVar10 = FUN_006f461c(local_1908);
    uVar11 = FUN_006cdc20(*param_2);
    lVar15 = lVar10 + 0xd0 + (uVar11 & 0xffffffff) * 0xd0;
    *(undefined1 *)(lVar15 + 0xcc) = *(undefined1 *)(param_2 + 0x31);
    *(undefined1 *)(lVar15 + 0xcd) = *(undefined1 *)((long)param_2 + 0xc5);
    *(undefined4 *)(lVar15 + 8) = *param_2;
    *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(param_2 + 2);
    FUN_005b982c(lVar15 + 0x18,param_2 + 4);
    *(undefined4 *)(lVar15 + 0xa8) = param_2[0x28];
    *(undefined8 *)(lVar10 + 0x270 + (uVar11 & 0xffffffff) * 8) = 0;
  }
  else {
    FUN_006cd518(local_1908);
    if ((param_2[0x30] != 1) || (puVar14 == (undefined4 *)0x0)) goto LAB_006fd254;
    uVar8 = FUN_006cd608(local_1908);
    FUN_006cca14(&local_1b88,uVar8);
    if (local_182c <= local_1830) {
      FUN_005b990c(&local_1838,0);
    }
    puVar4 = local_1838;
    uVar11 = (ulong)local_1830;
    puVar16 = local_1838 + uVar11 * 0x50;
    if (puVar16 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar16 + 1) = local_1b80;
      puVar16[2] = local_1b78;
      puVar16[3] = puVar16 + 5;
      *(undefined4 *)(puVar16 + 4) = 0;
      *(undefined4 *)((long)puVar16 + 0x24) = 8;
      if (local_1b68 != 0) {
        FUN_005b982c(puVar16 + 3,&local_1b70);
      }
      *(undefined4 *)(puVar16 + 0x15) = local_1ae0;
      puVar4[uVar11 * 0x50] = &PTR_LAB_01362f60;
      puVar16[0x16] = local_1ad8;
      puVar16[0x17] = uStack_1ad0;
      *(undefined4 *)(puVar16 + 0x18) = local_1ac8;
      *(undefined4 *)((long)puVar16 + 0xc4) = local_1ac4;
      *(undefined4 *)(puVar16 + 0x19) = local_1ac0;
      *(undefined1 *)((long)puVar16 + 0xcc) = local_1abc;
      *(undefined1 *)((long)puVar16 + 0xcd) = local_1abb;
      puVar4[uVar11 * 0x50] = &PTR_FUN_01362f80;
      *(undefined4 *)(puVar16 + 0x1b) = local_1ab0;
      puVar16[0x1c] = local_1aa8;
      puVar16[0x1d] = puVar16 + 0x1f;
      *(undefined4 *)(puVar16 + 0x1e) = 0;
      *(undefined4 *)((long)puVar16 + 0xf4) = 8;
      if (local_1a98 != 0) {
        FUN_005b982c(puVar16 + 0x1d,auStack_1aa0);
      }
      *(undefined4 *)(puVar16 + 0x2f) = local_1a10;
      puVar16[0x1a] = &PTR_LAB_01362f60;
      puVar16[0x30] = local_1a08;
      puVar16[0x31] = uStack_1a00;
      *(undefined4 *)(puVar16 + 0x32) = local_19f8;
      *(undefined4 *)((long)puVar16 + 0x194) = local_19f4;
      *(undefined4 *)(puVar16 + 0x33) = local_19f0;
      *(undefined1 *)((long)puVar16 + 0x19c) = local_19ec;
      *(undefined1 *)((long)puVar16 + 0x19d) = local_19eb;
      *(undefined4 *)(puVar16 + 0x35) = local_19e0;
      puVar16[0x36] = local_19d8;
      puVar16[0x37] = puVar16 + 0x39;
      *(undefined4 *)(puVar16 + 0x38) = 0;
      *(undefined4 *)((long)puVar16 + 0x1c4) = 8;
      if (local_19c8 != 0) {
        FUN_005b982c(puVar16 + 0x37,auStack_19d0);
      }
      *(undefined4 *)(puVar16 + 0x49) = local_1940;
      puVar16[0x34] = &PTR_LAB_01362f60;
      puVar16[0x4a] = local_1938;
      puVar16[0x4b] = uStack_1930;
      *(undefined4 *)(puVar16 + 0x4c) = local_1928;
      *(undefined4 *)((long)puVar16 + 0x264) = local_1924;
      *(undefined4 *)(puVar16 + 0x4d) = local_1920;
      *(undefined1 *)((long)puVar16 + 0x26c) = local_191c;
      *(undefined1 *)((long)puVar16 + 0x26d) = local_191b;
      puVar16[0x4e] = local_1918;
      puVar16[0x4f] = uStack_1910;
    }
    local_1830 = local_1830 + 1;
    local_1b88 = &PTR_FUN_01362f80;
    (*(code *)*local_19e8)(&local_19e8);
    (*(code *)*local_1ab8)(&local_1ab8);
    local_1b88 = &PTR_LAB_01362f60;
    if (local_1b70 != auStack_1b60) {
      free(local_1b70);
    }
    puVar4 = local_1838;
    uVar11 = (ulong)local_1830;
    puVar16 = local_1838 + uVar11 * 0x50 + -0x33;
    *(undefined1 *)((long)local_1838 + uVar11 * 0x280 + -0x1b4) = *(undefined1 *)(param_2 + 0x31);
    *(undefined1 *)((long)local_1838 + uVar11 * 0x280 + -0x1b3) =
         *(undefined1 *)((long)param_2 + 0xc5);
    *(undefined4 *)(local_1838 + uVar11 * 0x50 + -0x4f) = *param_2;
    local_1838[uVar11 * 0x50 + -0x4e] = *(undefined8 *)(param_2 + 2);
    FUN_005b982c(local_1838 + uVar11 * 0x50 + -0x4d,param_2 + 4);
    *(undefined4 *)(puVar4 + uVar11 * 0x50 + -0x3b) = param_2[0x28];
    puVar14 = param_2 + 0x38;
    do {
      *(undefined1 *)((long)puVar16 + 0xb4) = *(undefined1 *)(puVar14 + 0x2d);
      puVar2 = puVar14 + 0x34;
      *(undefined1 *)((long)puVar16 + 0xb5) = *(undefined1 *)((long)puVar14 + 0xb5);
      *(undefined4 *)(puVar16 + -2) = puVar14[-4];
      puVar16[-1] = *(undefined8 *)(puVar14 + -2);
      FUN_005b982c(puVar16,puVar14);
      *(undefined4 *)(puVar16 + 0x12) = puVar14[0x24];
      puVar14 = puVar2;
      puVar16 = puVar16 + 0x1a;
    } while (puVar2 != param_2 + 0xa0);
    uVar3 = *(undefined8 *)(param_2 + 0x9c);
    puVar4[uVar11 * 0x50 + -2] = *(undefined8 *)(param_2 + 0x9a);
    puVar4[uVar11 * 0x50 + -1] = uVar3;
  }
  uVar6 = FUN_006fc900(param_1,local_1908,param_3,param_4,param_5,0);
  puVar4 = local_1838;
  local_1908[0] = &PTR_FUN_01362fa0;
  puVar16 = local_1838 + (ulong)local_1830 * 0x50;
  if (local_1838 != puVar16) {
    do {
      puVar16 = puVar16 + -0x50;
      (**(code **)*puVar16)(puVar16);
    } while (puVar4 != puVar16);
  }
  if (local_1838 != auStack_1828) {
    free(local_1838);
  }
  local_1908[0] = &PTR_LAB_01362f60;
  if (local_18f0 == auStack_18e0) {
    DAT_013e3680 = 0;
    return uVar6;
  }
LAB_006fcfbc:
  free(local_18f0);
  DAT_013e3680 = 0;
  return uVar6;
}

