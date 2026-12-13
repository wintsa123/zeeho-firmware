// 功能：功能未能确认；可见对 memcmp、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00727c3c
// address: 0x727c3c
// body: available
// range: 0x727c3c-0x728d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00727c3c(long param_1,undefined8 param_2,long param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 extraout_var;
  ulong uVar10;
  code *pcVar11;
  void *pvVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  void *pvVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  size_t sVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 in_stack_fffffffffffffb68;
  ulong in_stack_fffffffffffffb70;
  undefined8 local_410;
  undefined8 uStack_408;
  ulong local_400;
  undefined8 local_3f0;
  long *local_3c0;
  ulong uStack_3b8;
  ulong local_3b0;
  undefined1 local_398;
  undefined7 uStack_397;
  undefined8 local_390;
  long *local_388;
  undefined4 local_380;
  long *local_378;
  ulong local_370;
  uint local_368;
  uint uStack_364;
  undefined1 local_360 [4];
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined1 *local_348;
  uint local_340;
  uint local_33c;
  undefined1 auStack_338 [8];
  undefined1 *local_330;
  uint local_328;
  uint local_324;
  undefined1 auStack_320 [128];
  undefined1 *local_2a0;
  undefined1 *local_298;
  uint local_290;
  uint local_28c;
  undefined1 auStack_288 [160];
  undefined8 local_1e8;
  undefined1 *local_1e0;
  uint local_1d8;
  uint local_1d4;
  undefined1 auStack_1d0 [32];
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined1 *local_198;
  uint local_190;
  uint local_18c;
  undefined1 auStack_188 [8];
  undefined1 *local_180;
  uint local_178;
  uint local_174;
  undefined1 auStack_170 [128];
  undefined1 *local_f0;
  undefined1 *local_e8;
  uint local_e0;
  uint local_dc;
  undefined1 auStack_d8 [160];
  undefined8 local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  uVar4 = (undefined4)((ulong)in_stack_fffffffffffffb68 >> 0x20);
  plVar17 = *(long **)(param_3 + 0x20);
  puVar22 = (undefined8 *)plVar17[6];
  if (puVar22 == (undefined8 *)0x0) {
    plVar17[0x19] = plVar17[0x19] + 0x60;
    lVar23 = plVar17[0xf];
    lVar19 = (lVar23 + 7U & 0xfffffffffffffff8) - lVar23;
    if ((ulong)(plVar17[0x10] - lVar23) < lVar19 + 0x60U) {
      uVar18 = *(uint *)(plVar17 + 0x12);
      sVar21 = 0x40000000000;
      if (uVar18 >> 7 < 0x1e) {
        sVar21 = 0x1000L << ((ulong)(uVar18 >> 7) & 0x3f);
      }
      pcVar6 = malloc(sVar21);
      if (pcVar6 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar18 = *(uint *)(plVar17 + 0x12);
      }
      local_1b0 = pcVar6;
      if (*(uint *)((long)plVar17 + 0x94) <= uVar18) {
        FUN_00ffe354(plVar17 + 0x11,plVar17 + 0x13,0,8);
        uVar18 = *(uint *)(plVar17 + 0x12);
      }
      puVar22 = (undefined8 *)((ulong)(pcVar6 + 7) & 0xfffffffffffffff8);
      *(char **)(plVar17[0x11] + (ulong)uVar18 * 8) = local_1b0;
      *(int *)(plVar17 + 0x12) = (int)plVar17[0x12] + 1;
      plVar17[0x10] = (long)(pcVar6 + sVar21);
      plVar17[0xf] = (long)(puVar22 + 0xc);
    }
    else {
      puVar22 = (undefined8 *)(lVar23 + lVar19);
      plVar17[0xf] = (long)(puVar22 + 0xc);
    }
    if (puVar22 != (undefined8 *)0x0) {
      puVar22[1] = plVar17;
      *puVar22 = &PTR_LAB_01362fc0;
      lVar23 = *plVar17;
      puVar8 = *(undefined8 **)(lVar23 + 0x28);
      FUN_00ed90f4(*puVar8);
      local_1a0 = CONCAT62(local_1a0._2_6_,0x100);
      local_1b0 = "module_metadata";
      local_1a0 = CONCAT71(local_1a0._1_7_,3);
      lVar19 = FUN_00efdacc(puVar8,&local_1b0);
      if (lVar19 == 0) {
LAB_00728c10:
        auVar25 = FUN_00f0c9c8(lVar23);
        if ((auVar25._8_8_ < 7) || (iVar3 = memcmp(auVar25._0_8_,"__entry",7), iVar3 != 0)) {
          uVar5 = 0xb;
        }
        else {
          uVar5 = 7;
        }
      }
      else {
        lVar19 = FUN_00ef12dc(lVar19,0);
        lVar19 = *(long *)(*(long *)(lVar19 + (ulong)*(uint *)(lVar19 + 8) * -8) + 0x10);
        if (lVar19 == 0) goto LAB_00728c10;
        FUN_00ec4f80(lVar23);
        FUN_00ed90f4();
        lVar24 = FUN_00efcee8(lVar23,"function_metadata",0x11);
        if ((((lVar24 == 0) ||
             (lVar24 = *(long *)(*(long *)(lVar24 + (ulong)*(uint *)(lVar24 + 8) * -8) + 0x10),
             lVar24 == 0)) || (lVar24 = *(long *)(lVar24 + 0x78), lVar24 == 0)) ||
           ((uVar5 = 0xb, *(char *)(lVar24 + 0x18) == '\0' &&
            (uVar5 = 10, *(char *)(lVar24 + 0x19) == '\0')))) {
          piVar13 = *(int **)(lVar19 + 0x18);
          if (*(long *)(lVar19 + 0x10) == 0) {
            if (piVar13 != (int *)0x0) {
              iVar3 = *piVar13;
LAB_00728c98:
              if ((iVar3 == 3) || (iVar3 == 5)) {
                uVar5 = 0;
                goto LAB_00728b04;
              }
              goto LAB_00728afc;
            }
            piVar7 = *(int **)(lVar19 + 0x20);
            if (((piVar7 != (int *)0x0) || (piVar7 = *(int **)(lVar19 + 0x28), piVar7 != (int *)0x0)
                ) || ((piVar7 = *(int **)(lVar19 + 0x30), piVar7 != (int *)0x0 ||
                      ((piVar7 = *(int **)(lVar19 + 0x38), piVar7 != (int *)0x0 ||
                       (piVar7 = *(int **)(lVar19 + 0x40), piVar7 != (int *)0x0)))))) {
              iVar3 = *piVar7;
              goto LAB_00728c98;
            }
          }
          else {
LAB_00728afc:
            uVar5 = 6;
            if ((piVar13 != (int *)0x0) || (uVar5 = 2, *(long *)(lVar19 + 0x20) != 0))
            goto LAB_00728b04;
          }
          uVar5 = 1;
          if ((*(long *)(lVar19 + 0x28) == 0) &&
             (((uVar5 = 4, *(long *)(lVar19 + 0x30) == 0 &&
               (uVar5 = 5, *(long *)(lVar19 + 0x38) == 0)) &&
              (uVar5 = 3, *(long *)(lVar19 + 0x40) == 0)))) {
            if (*(long *)(lVar19 + 0x10) == 0) {
              auVar25 = FUN_00f0c9c8(lVar23);
              if (6 < auVar25._8_8_) {
                iVar3 = memcmp(auVar25._0_8_,"__entry",7);
                uVar5 = 7;
                if (iVar3 == 0) goto LAB_00728b04;
              }
              uVar5 = 0xb;
            }
            else {
              uVar5 = 9;
              if (*(char *)(*(long *)(lVar19 + 0x58) + 2) == '\0') {
                uVar5 = 8;
              }
            }
          }
        }
      }
LAB_00728b04:
      *(undefined4 *)(puVar22 + 2) = uVar5;
      puVar8 = *(undefined8 **)(*plVar17 + 0x28);
      puVar22[3] = puVar8;
      uVar9 = FUN_00ed90f4(*puVar8);
      puVar22[4] = uVar9;
      local_1a0 = CONCAT62(local_1a0._2_6_,0x100);
      local_1b0 = "module_metadata";
      local_1a0 = CONCAT71(local_1a0._1_7_,3);
      lVar19 = FUN_00efdacc(puVar8,&local_1b0);
      if (lVar19 == 0) {
        uVar9 = 0;
      }
      else {
        lVar19 = FUN_00ef12dc(lVar19,0);
        uVar9 = *(undefined8 *)(*(long *)(lVar19 + (ulong)*(uint *)(lVar19 + 8) * -8) + 0x10);
      }
      puVar22[5] = uVar9;
      lVar19 = *plVar17;
      puVar22[6] = lVar19;
      FUN_00ec4f80(lVar19);
      uVar9 = FUN_00ed90f4();
      puVar22[7] = uVar9;
      lVar19 = FUN_00efcee8(lVar19,"function_metadata",0x11);
      if (lVar19 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined8 *)(*(long *)(lVar19 + (ulong)*(uint *)(lVar19 + 8) * -8) + 0x10);
      }
      puVar22[8] = uVar9;
      *(undefined1 *)(puVar22 + 9) = 0;
      *(undefined4 *)((long)puVar22 + 0x4c) = 0;
      *(undefined4 *)(puVar22 + 10) = 0;
      *(undefined4 *)((long)puVar22 + 0x54) = 0;
      uVar5 = FUN_00710e4c(puVar22,plVar17);
      *(undefined4 *)(puVar22 + 0xb) = uVar5;
    }
    plVar17[6] = (long)puVar22;
  }
  local_330 = auStack_320;
  local_2a0 = &DAT_0140e830;
  local_298 = auStack_288;
  local_1e0 = auStack_1d0;
  lVar19 = *(long *)(param_4 + 8);
  local_324 = 0x10;
  local_33c = 8;
  local_28c = 8;
  local_1d4 = 8;
  local_340 = 0;
  local_328 = 0;
  local_290 = 0;
  local_1e8 = 0;
  local_1d8 = 0;
  local_348 = auStack_338;
  FUN_00e9efd8(local_360);
  std::string::assign((string *)&local_2a0,(string *)(lVar19 + 0xd0));
  local_360[0] = *(undefined1 *)(lVar19 + 0x10);
  local_35c = *(undefined4 *)(lVar19 + 0x14);
  local_358 = *(undefined4 *)(lVar19 + 0x18);
  local_354 = *(undefined4 *)(lVar19 + 0x1c);
  local_350 = *(undefined4 *)(lVar19 + 0x20);
  if (&local_348 != (undefined1 **)(lVar19 + 0x28)) {
    uVar18 = *(uint *)(lVar19 + 0x30);
    uVar10 = (ulong)uVar18;
    uVar20 = (ulong)local_340;
    if (uVar20 < uVar10) {
      if (local_33c < uVar10) {
        local_340 = 0;
        uVar20 = 0;
        FUN_00ffe354(&local_348,auStack_338,uVar10,1);
        pvVar16 = *(void **)(lVar19 + 0x28);
        uVar10 = (ulong)*(uint *)(lVar19 + 0x30);
      }
      else {
        pvVar16 = *(void **)(lVar19 + 0x28);
        if ((uVar20 != 0) && (local_340 != 0)) {
          memmove(local_348,pvVar16,uVar20);
          pvVar16 = *(void **)(lVar19 + 0x28);
          uVar10 = (ulong)*(uint *)(lVar19 + 0x30);
        }
      }
      pvVar12 = (void *)((long)pvVar16 + uVar20);
      if (pvVar12 == (void *)((long)pvVar16 + uVar10)) goto LAB_00727d58;
      memcpy(local_348 + uVar20,pvVar12,(long)((long)pvVar16 + uVar10) - (long)pvVar12);
      local_340 = uVar18;
    }
    else if ((uVar10 == 0) || (uVar18 == 0)) {
LAB_00727d58:
      local_340 = uVar18;
    }
    else {
      memmove(local_348,*(void **)(lVar19 + 0x28),uVar10);
      local_340 = uVar18;
    }
  }
  if (&local_330 != (undefined1 **)(lVar19 + 0x40)) {
    uVar18 = *(uint *)(lVar19 + 0x48);
    uVar10 = (ulong)local_328;
    uVar20 = (ulong)uVar18;
    if (uVar10 < uVar20) {
      if (local_324 < uVar20) {
        local_328 = 0;
        sVar21 = 0;
        FUN_00ffe354(&local_330,auStack_320,uVar20,8);
        uVar20 = (ulong)*(uint *)(lVar19 + 0x48);
      }
      else {
        sVar21 = 0;
        if (uVar10 != 0) {
          sVar21 = uVar10 << 3;
          memmove(local_330,*(void **)(lVar19 + 0x40),sVar21);
          uVar20 = (ulong)*(uint *)(lVar19 + 0x48);
        }
      }
      pvVar16 = (void *)(*(long *)(lVar19 + 0x40) + sVar21);
      pvVar12 = (void *)(*(long *)(lVar19 + 0x40) + uVar20 * 8);
      if (pvVar16 != pvVar12) {
        memcpy(local_330 + sVar21,pvVar16,(long)pvVar12 - (long)pvVar16);
        local_328 = uVar18;
        goto LAB_00727d98;
      }
    }
    else if (uVar20 != 0) {
      memmove(local_330,*(void **)(lVar19 + 0x40),uVar20 << 3);
    }
    local_328 = uVar18;
  }
LAB_00727d98:
  if (&local_298 != (undefined1 **)(lVar19 + 0xd8)) {
    uVar18 = *(uint *)(lVar19 + 0xe0);
    uVar10 = (ulong)uVar18;
    if (local_290 < uVar10) {
      if (local_28c < uVar10) {
        local_290 = 0;
        sVar21 = 0;
        FUN_00ffe354(&local_298,auStack_288,uVar10,0x14);
        uVar10 = (ulong)*(uint *)(lVar19 + 0xe0);
      }
      else {
        sVar21 = 0;
        if ((ulong)local_290 != 0) {
          sVar21 = (ulong)local_290 * 0x14;
          memmove(local_298,*(void **)(lVar19 + 0xd8),sVar21);
          uVar10 = (ulong)*(uint *)(lVar19 + 0xe0);
        }
      }
      pvVar16 = (void *)(*(long *)(lVar19 + 0xd8) + sVar21);
      pvVar12 = (void *)(*(long *)(lVar19 + 0xd8) + uVar10 * 0x14);
      if (pvVar16 != pvVar12) {
        memcpy(local_298 + sVar21,pvVar16,(long)pvVar12 - (long)pvVar16);
        local_290 = uVar18;
        goto LAB_00727ddc;
      }
    }
    else if (uVar10 != 0) {
      memmove(local_298,*(void **)(lVar19 + 0xd8),(ulong)uVar18 * 0x14);
    }
    local_290 = uVar18;
  }
LAB_00727ddc:
  if (&local_1e0 != (undefined1 **)(lVar19 + 400)) {
    uVar18 = *(uint *)(lVar19 + 0x198);
    uVar10 = (ulong)local_1d8;
    uVar20 = (ulong)uVar18;
    if (uVar10 < uVar20) {
      if (local_1d4 < uVar20) {
        local_1d8 = 0;
        sVar21 = 0;
        FUN_00ffe354(&local_1e0,auStack_1d0,uVar20,4);
        uVar20 = (ulong)*(uint *)(lVar19 + 0x198);
      }
      else {
        sVar21 = 0;
        if (uVar10 != 0) {
          sVar21 = uVar10 << 2;
          memmove(local_1e0,*(void **)(lVar19 + 400),sVar21);
          uVar20 = (ulong)*(uint *)(lVar19 + 0x198);
        }
      }
      pvVar16 = (void *)(*(long *)(lVar19 + 400) + sVar21);
      pvVar12 = (void *)(*(long *)(lVar19 + 400) + uVar20 * 4);
      if (pvVar16 != pvVar12) {
        memcpy(local_1e0 + sVar21,pvVar16,(long)pvVar12 - (long)pvVar16);
        local_1d8 = uVar18;
        goto LAB_00727e18;
      }
    }
    else if (uVar20 != 0) {
      memmove(local_1e0,*(void **)(lVar19 + 400),uVar20 << 2);
    }
    local_1d8 = uVar18;
  }
LAB_00727e18:
  iVar3 = FUN_00e9f3a8(local_360,0);
  uVar18 = iVar3 * 8;
  if (uVar18 == 0x10) {
    local_398 = 4;
    uVar10 = 2;
LAB_00727fc0:
    local_390 = 0;
    local_388 = *(long **)(param_1 + 0x40);
    if (local_388 == (long *)0x0) goto LAB_00727e6c;
LAB_00727fcc:
    FUN_00ef4498(&local_388,local_388,2);
    puVar8 = *(undefined8 **)(param_1 + 0x20);
    local_380 = *(undefined4 *)(param_1 + 0x3c);
    local_3f0 = *puVar8;
    local_410 = puVar8[5];
    uStack_408 = puVar8[6];
    uVar20 = puVar8[1];
    plVar17 = *(long **)(puVar8[10] + 0x50);
    local_378 = local_388;
    if (local_388 != (long *)0x0) {
      FUN_00ef4498(&local_378,local_388,2);
    }
  }
  else {
    if (0x10 < uVar18) {
      if (uVar18 == 0x40) {
        local_398 = 6;
        uVar10 = 8;
      }
      else if (uVar18 == 0x80) {
        local_398 = 7;
        uVar10 = 0x10;
      }
      else {
        if (uVar18 != 0x20) goto LAB_00727e4c;
        local_398 = 5;
        uVar10 = 4;
      }
      goto LAB_00727fc0;
    }
    if (uVar18 == 1) {
      local_398 = 2;
      uVar10 = 0;
      goto LAB_00727fc0;
    }
    if (uVar18 == 8) {
      local_398 = 3;
      uVar10 = 1;
      goto LAB_00727fc0;
    }
LAB_00727e4c:
    local_398 = 0;
    local_390 = 0;
    uVar10 = FUN_00b44b5c(&local_398);
    uVar10 = uVar10 >> 3 & 0x1fffffff;
    local_388 = *(long **)(param_1 + 0x40);
    if (local_388 != (long *)0x0) goto LAB_00727fcc;
LAB_00727e6c:
    puVar8 = *(undefined8 **)(param_1 + 0x20);
    local_380 = *(undefined4 *)(param_1 + 0x3c);
    local_3f0 = *puVar8;
    local_410 = puVar8[5];
    uStack_408 = puVar8[6];
    uVar20 = puVar8[1];
    plVar17 = *(long **)(puVar8[10] + 0x50);
    local_378 = (long *)0x0;
  }
  local_180 = auStack_170;
  lVar24 = *(long *)(param_3 + 0x20);
  local_370 = CONCAT44(local_370._4_4_,local_380);
  lVar19 = *(long *)(param_4 + 8);
  lVar23 = *(long *)(lVar24 + 0x38);
  local_f0 = &DAT_0140e830;
  local_e8 = auStack_d8;
  local_30 = auStack_20;
  local_174 = 0x10;
  local_18c = 8;
  local_dc = 8;
  local_24 = 8;
  local_190 = 0;
  local_178 = 0;
  local_e0 = 0;
  local_38 = 0;
  local_28 = 0;
  local_198 = auStack_188;
  FUN_00e9efd8(&local_1b0);
  std::string::assign((string *)&local_f0,(string *)(lVar19 + 0xd0));
  local_1b0 = (char *)CONCAT71(local_1b0._1_7_,*(undefined1 *)(lVar19 + 0x10));
  local_1b0 = (char *)CONCAT44(*(undefined4 *)(lVar19 + 0x14),(undefined4)local_1b0);
  local_1a8 = *(undefined8 *)(lVar19 + 0x18);
  local_1a0 = CONCAT44(local_1a0._4_4_,*(undefined4 *)(lVar19 + 0x20));
  if (&local_198 != (undefined1 **)(lVar19 + 0x28)) {
    uVar18 = *(uint *)(lVar19 + 0x30);
    uVar15 = (ulong)uVar18;
    local_400 = (ulong)local_190;
    if (local_400 < uVar15) {
      if (local_18c < uVar15) {
        local_400 = 0;
        local_190 = 0;
        FUN_00ffe354(&local_198,auStack_188,uVar15,1);
        pvVar16 = *(void **)(lVar19 + 0x28);
        uVar15 = (ulong)*(uint *)(lVar19 + 0x30);
      }
      else {
        pvVar16 = *(void **)(lVar19 + 0x28);
        if ((local_400 != 0) && (local_190 != 0)) {
          memmove(local_198,pvVar16,local_400);
          pvVar16 = *(void **)(lVar19 + 0x28);
          uVar15 = (ulong)*(uint *)(lVar19 + 0x30);
        }
      }
      pvVar12 = (void *)((long)pvVar16 + local_400);
      if (pvVar12 != (void *)((long)pvVar16 + uVar15)) {
        memcpy(local_198 + local_400,pvVar12,(long)((long)pvVar16 + uVar15) - (long)pvVar12);
      }
    }
    else if ((uVar15 != 0) && (uVar18 != 0)) {
      memmove(local_198,*(void **)(lVar19 + 0x28),uVar15);
    }
    local_190 = uVar18;
  }
  if (&local_180 != (undefined1 **)(lVar19 + 0x40)) {
    uVar18 = *(uint *)(lVar19 + 0x48);
    uVar14 = (ulong)uVar18;
    uVar15 = (ulong)local_178;
    if (uVar15 < uVar14) {
      if (local_174 < uVar14) {
        local_400 = 0;
        local_178 = 0;
        FUN_00ffe354(&local_180,auStack_170,uVar14,8);
        uVar14 = (ulong)*(uint *)(lVar19 + 0x48);
      }
      else {
        local_400 = 0;
        if (uVar15 != 0) {
          local_400 = uVar15 << 3;
          memmove(local_180,*(void **)(lVar19 + 0x40),local_400);
          uVar14 = (ulong)*(uint *)(lVar19 + 0x48);
        }
      }
      pvVar16 = (void *)(*(long *)(lVar19 + 0x40) + local_400);
      pvVar12 = (void *)(*(long *)(lVar19 + 0x40) + uVar14 * 8);
      if (pvVar16 != pvVar12) {
        memcpy(local_180 + local_400,pvVar16,(long)pvVar12 - (long)pvVar16);
      }
    }
    else if (uVar14 != 0) {
      memmove(local_180,*(void **)(lVar19 + 0x40),uVar14 << 3);
    }
    local_178 = uVar18;
  }
  if (&local_e8 != (undefined1 **)(lVar19 + 0xd8)) {
    uVar18 = *(uint *)(lVar19 + 0xe0);
    uVar15 = (ulong)uVar18;
    if (local_e0 < uVar15) {
      if (local_dc < uVar15) {
        local_400 = 0;
        local_e0 = 0;
        FUN_00ffe354(&local_e8,auStack_d8,uVar15,0x14);
        uVar15 = (ulong)*(uint *)(lVar19 + 0xe0);
      }
      else {
        local_400 = 0;
        if ((ulong)local_e0 != 0) {
          local_400 = (ulong)local_e0 * 0x14;
          memmove(local_e8,*(void **)(lVar19 + 0xd8),local_400);
          uVar15 = (ulong)*(uint *)(lVar19 + 0xe0);
        }
      }
      pvVar16 = (void *)(*(long *)(lVar19 + 0xd8) + local_400);
      pvVar12 = (void *)(*(long *)(lVar19 + 0xd8) + uVar15 * 0x14);
      if (pvVar16 != pvVar12) {
        memcpy(local_e8 + local_400,pvVar16,(long)pvVar12 - (long)pvVar16);
      }
    }
    else if (uVar15 != 0) {
      memmove(local_e8,*(void **)(lVar19 + 0xd8),uVar15 * 0x14);
    }
    local_e0 = uVar18;
  }
  if (&local_30 != (undefined1 **)(lVar19 + 400)) {
    uVar18 = *(uint *)(lVar19 + 0x198);
    uVar14 = (ulong)uVar18;
    uVar15 = (ulong)local_28;
    if (uVar15 < uVar14) {
      if (local_24 < uVar14) {
        local_400 = 0;
        local_28 = 0;
        FUN_00ffe354(&local_30,auStack_20,uVar14,4);
        uVar14 = (ulong)*(uint *)(lVar19 + 0x198);
      }
      else {
        local_400 = 0;
        if (uVar15 != 0) {
          local_400 = uVar15 << 2;
          memmove(local_30,*(void **)(lVar19 + 400),local_400);
          uVar14 = (ulong)*(uint *)(lVar19 + 0x198);
        }
      }
      pvVar16 = (void *)(*(long *)(lVar19 + 400) + local_400);
      pvVar12 = (void *)(*(long *)(lVar19 + 400) + uVar14 * 4);
      if (pvVar16 != pvVar12) {
        memcpy(local_30 + local_400,pvVar16,(long)pvVar12 - (long)pvVar16);
      }
    }
    else if (uVar14 != 0) {
      memmove(local_30,*(void **)(lVar19 + 400),uVar14 << 2);
    }
    local_28 = uVar18;
  }
  iVar3 = FUN_00e9f3a8(&local_1b0,0);
  uVar18 = iVar3 * 8;
  if (uVar18 == 0x10) {
    uVar9 = 4;
    goto LAB_00728228;
  }
  if (uVar18 < 0x11) {
    uVar9 = 2;
    if ((uVar18 == 1) || (uVar9 = 3, uVar18 == 8)) goto LAB_00728228;
  }
  else {
    if (uVar18 == 0x40) {
      uVar9 = 6;
      goto LAB_00728228;
    }
    uVar9 = 7;
    if ((uVar18 == 0x80) || (uVar9 = 5, uVar18 == 0x20)) goto LAB_00728228;
  }
  uVar9 = 0;
LAB_00728228:
  iVar2 = *(int *)(lVar23 + 0x20);
  iVar3 = -iVar2;
  if (iVar2 == 0) {
LAB_00728268:
    pcVar11 = *(code **)(**(long **)(lVar24 + 0x10) + 0x30);
    if (pcVar11 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0x728290);
      (*pcVar11)();
    }
    lVar19 = (*pcVar11)();
    bVar1 = *(int *)(lVar19 + 8) == 0;
    if (bVar1) {
      uVar4 = FUN_00a4eb6c(lVar23,1,0xffffffffffffffff,1,0);
    }
    else {
      uVar4 = FUN_00a4eb6c(lVar23,1,0,1,0);
    }
    auVar25 = FUN_007d9020(param_3,uVar4,uVar9,0,0);
    FUN_007e2ff8(param_3,bVar1,&local_378,0);
    in_stack_fffffffffffffb70 = in_stack_fffffffffffffb70 & 0xffffffffffff0000;
    uVar4 = extraout_var;
    auVar25 = FUN_007e3d8c(param_3,0x35,&local_378,uVar9,0,auVar25._0_8_,auVar25._8_8_);
  }
  else {
    lVar19 = **(long **)(lVar23 + 8);
    while (lVar19 != 0) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 0) goto LAB_00728268;
      lVar19 = (*(long **)(lVar23 + 8))[(ulong)(uint)(iVar2 + iVar3) * 5];
    }
    auVar25 = FUN_007d9020(param_3,iVar3,uVar9,0,0);
  }
  FUN_00e9f174(&local_1b0);
  if (local_378 != (long *)0x0) {
    FUN_00ef1b74(&local_378);
  }
  uVar18 = local_368;
  local_370 = 0;
  local_368 = local_368 & 0xffffff00;
  if (plVar17 == (long *)0x0) {
    uStack_364 = 0;
  }
  else {
    lVar19 = *plVar17;
    if (*(char *)(lVar19 + 8) == '\x10') {
      lVar19 = **(long **)(lVar19 + 0x10);
    }
    uStack_364 = *(uint *)(lVar19 + 8) >> 8;
  }
  local_3b0 = CONCAT44(uStack_364,uVar18) & 0xffffffffffffff00;
  uStack_3b8 = 0;
  local_1b0 = (char *)0x0;
  local_1a8 = 0;
  local_1a0 = 0;
  puVar8 = &local_1b0;
  local_3c0 = plVar17;
  local_378 = plVar17;
  auVar25 = FUN_007d8368(param_3,local_3f0,uVar20,&local_388,auVar25._0_8_,auVar25._8_8_,local_410,
                         uStack_408,&local_3c0,CONCAT44(uVar4,(int)uVar10),
                         in_stack_fffffffffffffb70 & 0xffffffffffff0000,&local_1b0);
  uVar4 = (undefined4)((ulong)puVar8 >> 0x20);
  auVar26 = FUN_007e2ee4(param_3,*(undefined4 *)((long)puVar22 + 0x4c),&local_388,5,0,0,0);
  FUN_007e2ff8(param_3,uVar10,&local_388,0);
  auVar27 = FUN_007e3d8c(param_3,0x35,&local_388,CONCAT71(uStack_397,local_398),local_390,local_410,
                         uStack_408);
  uVar18 = local_368;
  local_368 = local_368 & 0xffffff00;
  if (plVar17 == (long *)0x0) {
    uStack_364 = 0;
  }
  else {
    lVar19 = *plVar17;
    if (*(char *)(lVar19 + 8) == '\x10') {
      lVar19 = **(long **)(lVar19 + 0x10);
    }
    uStack_364 = *(uint *)(lVar19 + 8) >> 8;
  }
  local_3b0 = CONCAT44(uStack_364,uVar18) & 0xffffffffffffff00;
  local_1b0 = (char *)0x0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_3c0 = plVar17;
  uStack_3b8 = uVar10;
  local_378 = plVar17;
  local_370 = uVar10;
  auVar25 = FUN_007d8ac0(param_3,auVar25._0_8_,
                         uVar20 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff,&local_388,
                         auVar26._0_8_,auVar26._8_8_,auVar27._0_8_,auVar27._8_8_,&local_3c0,4,0,
                         CONCAT44(uVar4,2),0,&local_1b0);
  if (local_388 != (long *)0x0) {
    FUN_00ef1b74(&local_388);
  }
  FUN_00e9f174(local_360);
  auVar25._8_8_ = uVar20 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff;
  return auVar25;
}

