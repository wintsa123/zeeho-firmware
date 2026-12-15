// 功能：功能未能确认；可见对 operator_delete__、SUB84 的调用。
// rea decompile_all
// name: FUN_0083990c
// address: 0x83990c
// body: available
// range: 0x83990c-0x83c183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083990c(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  uint *puVar2;
  ulong *puVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar9;
  uint uVar14;
  int iVar15;
  byte bVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  long *plVar16;
  long *plVar17;
  void *pvVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  size_t __size;
  undefined **ppuVar25;
  undefined8 uVar26;
  long lVar27;
  ulong uVar28;
  undefined **ppuVar29;
  undefined8 uVar30;
  code *pcVar31;
  long *plVar32;
  uint *puVar33;
  undefined1 *puVar34;
  long *plVar35;
  ulong *puVar36;
  ulong *puVar37;
  long lVar38;
  long *plVar39;
  long *plVar40;
  undefined8 *puVar41;
  long lVar42;
  undefined1 *puVar43;
  long lVar44;
  undefined **ppuVar45;
  long *plVar46;
  undefined1 *puVar47;
  undefined *puVar48;
  undefined8 uVar49;
  ulong *puVar50;
  undefined8 *puVar51;
  long lVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [12];
  long *local_6d0;
  long local_6c0;
  long *local_6a0;
  void *local_698;
  long local_690;
  undefined4 local_678;
  long *local_630;
  long *local_628;
  long *local_620;
  undefined8 *local_618;
  undefined8 *local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined1 *local_5a0;
  undefined1 *local_598;
  uint local_590;
  uint local_58c;
  undefined4 local_588;
  undefined1 auStack_580 [64];
  undefined8 local_540;
  undefined8 local_538;
  undefined8 local_530;
  undefined1 auStack_528 [120];
  undefined1 auStack_4b0 [32];
  undefined1 auStack_490 [64];
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined1 auStack_438 [120];
  long local_3c0 [4];
  undefined1 auStack_3a0 [64];
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  long local_348 [15];
  long local_2d0 [4];
  undefined1 auStack_2b0 [64];
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  void *local_258;
  void *local_250;
  undefined8 local_248;
  undefined1 local_1e0 [16];
  undefined *local_1d0;
  undefined8 local_1c8;
  undefined1 auStack_1c0 [64];
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined **local_168;
  undefined8 local_160;
  undefined *local_158;
  ulong local_150;
  undefined4 local_148;
  long *local_140;
  long *local_108;
  long local_100;
  ulong *local_f0;
  ulong *local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  ulong local_d0 [8];
  long *local_90;
  long *local_88;
  undefined8 local_80;
  
  *(undefined1 *)(param_1 + 0xd0) = 0;
  if ((*(byte *)(*(long *)(param_1 + 0x70) + 0x2a0) >> 1 & 1) == 0) {
    plVar16 = *(long **)(param_1 + 200);
    uVar30 = *(undefined8 *)(param_1 + 0x80);
    local_6a0 = (long *)0x0;
  }
  else {
    plVar16 = *(long **)(param_1 + 200);
    local_6a0 = (long *)0x0;
    uVar30 = *(undefined8 *)(param_1 + 0x80);
    if (*(code **)(*plVar16 + 0x5a8) != (code *)&LAB_0062b26c) {
      local_6a0 = (long *)(**(code **)(*plVar16 + 0x5a8))
                                    (plVar16,uVar30,*(undefined8 *)(param_1 + 0x78));
      uVar30 = *(undefined8 *)(param_1 + 0x80);
      plVar16 = *(long **)(param_1 + 200);
    }
  }
  FUN_00831388(param_2,plVar16,uVar30);
  local_630 = (long *)0x0;
  local_628 = (long *)0x0;
  local_620 = (long *)0x0;
  if (param_2[10] == 0) {
    puVar50 = (ulong *)0x0;
  }
  else {
    puVar50 = (ulong *)(param_2[10] + -0x18);
  }
  local_5a0 = auStack_580;
  local_590 = 8;
  local_58c = 0;
  local_588 = 0;
  local_540 = 0;
  local_538 = 0;
  local_530 = 0;
  local_598 = local_5a0;
  plVar16 = (long *)FUN_005deaf0(&local_5a0,puVar50);
  if (local_5a0 == local_598) {
    plVar17 = (long *)(local_5a0 + (ulong)local_58c * 8);
  }
  else {
    plVar17 = (long *)(local_598 + (ulong)local_590 * 8);
  }
  if (plVar16 != plVar17) {
    lVar27 = *plVar16;
    while ((lVar27 + 2U < 2 && (plVar16 = plVar16 + 1, plVar16 != plVar17))) {
      lVar27 = *plVar16;
    }
  }
  local_e8 = (ulong *)FUN_00e7d0bc(puVar50);
  local_e0 = 0;
  local_f0 = puVar50;
  FUN_00839480(&local_540,&local_f0);
  FUN_008394c0(&local_5a0);
  local_5a8 = 0;
  local_618 = &local_5f8;
  local_5f8 = 0;
  uStack_5f0 = 0;
  uStack_600 = 0;
  local_608 = 8;
  local_5e8 = 0;
  uStack_5e0 = 0;
  local_5d8 = 0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  uStack_5c0 = 0;
  local_5b8 = 0;
  uStack_5b0 = 0;
  local_610 = local_618;
  FUN_00832d34(auStack_438,&local_5a0);
  FUN_00832d34(&local_f0,auStack_438);
  FUN_00ffe140(local_3c0,auStack_3a0,8,&local_f0);
  local_360 = local_90;
  local_358 = local_88;
  local_350 = local_80;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_80 = 0;
  FUN_00832bc4(&local_f0);
  FUN_00832d34(auStack_528,&local_618);
  FUN_00832d34(&local_f0,auStack_528);
  FUN_00ffe140(auStack_4b0,auStack_490,8,&local_f0);
  local_450 = local_90;
  local_448 = local_88;
  local_440 = local_80;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_80 = 0;
  FUN_00832bc4(&local_f0);
  FUN_00832d34(&local_258,local_3c0);
  FUN_00832d34(&local_f0,&local_258);
  FUN_00ffe140(local_1e0,auStack_1c0,8,&local_f0);
  local_180 = local_90;
  local_178 = local_88;
  local_170 = local_80;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_80 = 0;
  FUN_00832bc4(&local_f0);
  FUN_00832d34(local_348,auStack_4b0);
  FUN_00832d34(&local_f0,local_348);
  FUN_00ffe140(local_2d0,auStack_2b0,8,&local_f0);
  local_270 = local_90;
  local_268 = local_88;
  local_260 = local_80;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_80 = 0;
  FUN_00832bc4(&local_f0);
  FUN_00832d34(&local_f0,local_1e0);
  FUN_00832d34(&local_168,local_2d0);
LAB_00839c24:
  plVar16 = local_88;
  plVar17 = local_90;
  do {
    if (((long)plVar16 - (long)plVar17 >> 3) * -0x5555555555555555 ==
        (local_100 - (long)local_108 >> 3) * -0x5555555555555555) {
      if (plVar17 == plVar16) {
LAB_00839d5c:
        FUN_00832bc4(&local_168);
        FUN_00832bc4(&local_f0);
        FUN_00832bc4(local_2d0);
        FUN_00832bc4(local_348);
        FUN_00832bc4(local_1e0);
        FUN_00832bc4(&local_258);
        FUN_00832bc4(auStack_4b0);
        FUN_00832bc4(auStack_528);
        FUN_00832bc4(local_3c0);
        FUN_00832bc4(auStack_438);
        FUN_00832bc4(&local_618);
        FUN_00832bc4(&local_5a0);
        FUN_007a21bc(&PTR_LAB_013ba6e0);
        lVar27 = *(long *)(param_1 + 0x80);
        local_f0 = (ulong *)param_2[10];
        if (local_f0 != (ulong *)0x0) {
          local_f0 = local_f0 + -3;
        }
        lVar38 = *(long *)(lVar27 + 0x30);
        if (*(int *)(lVar27 + 0x40) == 0) {
          lVar52 = 0;
          goto LAB_0083ae78;
        }
        uVar9 = *(int *)(lVar27 + 0x40) - 1;
        uVar28 = (ulong)(((uint)((ulong)local_f0 >> 4) & 0xfffffff ^ (uint)local_f0 >> 9) & uVar9);
        lVar42 = lVar38 + uVar28 * 0x10;
        puVar50 = *(ulong **)(lVar38 + uVar28 * 0x10);
        if (local_f0 == puVar50) break;
        if (puVar50 == (ulong *)&DAT_fffffffffffffff8) goto LAB_0083b2ec;
        iVar15 = 1;
        lVar52 = 0;
        goto LAB_0083c0ec;
      }
      if ((*plVar17 != *local_108) || ((int)plVar17[2] != (int)local_108[2])) goto LAB_00839c30;
      plVar21 = plVar17;
      plVar46 = local_108;
      do {
        plVar19 = plVar21 + 3;
        if (plVar19 == plVar16) goto LAB_00839d5c;
        if (*plVar19 != plVar46[3]) goto LAB_00839c30;
        plVar32 = plVar21 + 5;
        plVar39 = plVar46 + 5;
        plVar21 = plVar19;
        plVar46 = plVar46 + 3;
      } while ((int)*plVar32 == (int)*plVar39);
      if (local_628 == local_620) goto LAB_00839d08;
LAB_00839c40:
      if (local_628 != (long *)0x0) {
        *local_628 = plVar16[-3];
        plVar17 = local_90;
        plVar16 = local_88;
      }
      local_88 = plVar16 + -3;
      local_628 = local_628 + 1;
      plVar16 = plVar17;
      if (local_88 != plVar17) goto LAB_00839d2c;
    }
    else {
LAB_00839c30:
      if (local_628 != local_620) goto LAB_00839c40;
LAB_00839d08:
      FUN_00839694(&local_630,plVar16 + -3);
      local_88 = local_88 + -3;
      plVar16 = local_90;
      if (local_88 != local_90) goto LAB_00839d2c;
    }
    plVar17 = local_88;
  } while( true );
LAB_00839e10:
  uVar30 = *(undefined8 *)(lVar42 + 8);
  goto LAB_00839e14;
joined_r0x0083aaf4:
  if (lVar27 != auVar53._8_8_) {
    lVar38 = *(long *)(param_1 + 0x80);
    local_348[0] = lVar27;
    cVar7 = FUN_007fe558(lVar38 + 0xb0,local_348,&local_f0);
    if (((cVar7 != '\0') &&
        (local_f0 != (ulong *)(*(long *)(lVar38 + 0xb0) + (ulong)*(uint *)(lVar38 + 0xc0) * 0x10)))
       && ((uint)local_f0[1] != 0)) {
      uVar14 = (uint)local_f0[1] & 0x7fffffff;
      uVar12 = *(uint *)(lVar38 + 0x330);
      uVar9 = uVar14 + 1;
      if (uVar12 < uVar9) {
        uVar28 = (ulong)uVar9;
        uVar23 = (ulong)uVar12;
        if (uVar28 < uVar23) {
          lVar52 = *(long *)(lVar38 + 0x328);
          lVar42 = lVar52 + (ulong)uVar9 * 0x28;
          lVar44 = lVar52 + (ulong)uVar12 * 0x28;
          if (lVar42 != lVar44) {
            do {
              lVar52 = lVar44 + -0x28;
              if ((0x40 < *(uint *)(lVar44 + -8)) && (*(void **)(lVar44 + -0x10) != (void *)0x0)) {
                operator_delete__(*(void **)(lVar44 + -0x10));
              }
              if ((0x40 < *(uint *)(lVar44 + -0x18)) && (*(void **)(lVar44 + -0x20) != (void *)0x0))
              {
                operator_delete__(*(void **)(lVar44 + -0x20));
              }
              lVar44 = lVar52;
            } while (lVar42 != lVar52);
            lVar52 = *(long *)(lVar38 + 0x328);
          }
        }
        else {
          if (uVar28 <= uVar23) goto LAB_0083abbc;
          if (*(uint *)(lVar38 + 0x334) < uVar28) {
            FUN_00835dc0(lVar38 + 0x328);
            uVar23 = (ulong)*(uint *)(lVar38 + 0x330);
          }
          lVar52 = *(long *)(lVar38 + 0x328);
          puVar33 = (uint *)(lVar52 + uVar23 * 0x28);
          puVar2 = (uint *)(lVar52 + (ulong)uVar9 * 0x28);
          if (puVar33 != puVar2) {
            do {
              if (puVar33 != (uint *)0x0) {
                *puVar33 = *puVar33 & 0x80000000 | *(uint *)(lVar38 + 0x338) & 0x7fffffff;
                *(byte *)((long)puVar33 + 3) =
                     *(byte *)((long)puVar33 + 3) & 0x7f | *(byte *)(lVar38 + 0x33b) & 0x80;
                uVar12 = *(uint *)(lVar38 + 0x348);
                puVar33[4] = uVar12;
                if (uVar12 < 0x41) {
                  *(undefined8 *)(puVar33 + 2) = *(undefined8 *)(lVar38 + 0x340);
                }
                else {
                  FUN_00fd8bd8(puVar33 + 2,(undefined8 *)(lVar38 + 0x340));
                }
                uVar12 = *(uint *)(lVar38 + 0x358);
                puVar33[8] = uVar12;
                if (uVar12 < 0x41) {
                  *(undefined8 *)(puVar33 + 6) = *(undefined8 *)(lVar38 + 0x350);
                }
                else {
                  FUN_00fd8bd8(puVar33 + 6,(undefined8 *)(lVar38 + 0x350));
                }
              }
              puVar33 = puVar33 + 10;
            } while (puVar2 != puVar33);
            lVar52 = *(long *)(lVar38 + 0x328);
          }
        }
        *(uint *)(lVar38 + 0x330) = uVar9;
      }
      else {
LAB_0083abbc:
        lVar52 = *(long *)(lVar38 + 0x328);
      }
      lVar52 = lVar52 + (ulong)uVar14 * 0x28;
      *(byte *)(lVar52 + 3) = *(byte *)(lVar52 + 3) & 0x7f;
    }
    if (lVar27 == 0) {
                    /* WARNING: Does not return */
      pcVar31 = (code *)SoftwareBreakpoint(1000,0x83abe0);
      (*pcVar31)();
    }
    lVar38 = *(long *)(lVar27 + 0x20);
    if (lVar38 == 0) goto LAB_0083abe8;
    lVar27 = 0;
    if (*(char *)(lVar38 + -8) == 'N') {
      lVar27 = lVar38 + -0x18;
    }
    goto joined_r0x0083aaf4;
  }
LAB_0083aa44:
  FUN_008318d0(&local_f0,*(long *)(param_1 + 0x80) + 0x2c0,local_258);
LAB_00839fc0:
  plVar17 = (long *)FUN_00e7d184(local_258);
  pvVar18 = local_258;
  lVar38 = *(long *)(param_1 + 0x80);
  lVar27 = FUN_00804cbc(lVar38 + 0x30,&local_258);
  *(undefined8 *)(lVar38 + 0x298) = *(undefined8 *)(lVar27 + 8);
  lVar27 = *(long *)(*(long *)(param_1 + 0x80) + 0x298);
  if (lVar27 == 0) goto joined_r0x0083a938;
  *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) = lVar27 + 0x18;
  *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x31c) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x80) + 800) = 0;
  lVar27 = FUN_00e7d184(local_258);
  uVar9 = *(byte *)(lVar27 + 0x10) - 0x18;
  if (uVar9 < 0x34) {
    if ((0x31 < uVar9) || (uVar9 == 10)) goto LAB_0083a914;
  }
  else if (uVar9 == 0x41) {
LAB_0083a914:
    cVar7 = FUN_00837fa4(param_1);
    if (cVar7 == '\0') goto joined_r0x0083a938;
  }
  plVar21 = plVar17 + 3;
  plVar46 = (long *)((long)pvVar18 + 0x28);
  if (local_6a0 != (long *)0x0) {
    if (param_2[10] == 0) {
      pvVar18 = (void *)0x0;
    }
    else {
      pvVar18 = (void *)(param_2[10] + -0x18);
    }
    if (local_258 != pvVar18) {
      FUN_008c09d8(local_6a0);
    }
    if (plVar21 == plVar46) {
      lVar27 = *(long *)(param_1 + 0x80);
      pcVar31 = *(code **)(**(long **)(param_1 + 200) + 0x4f8);
      if (pcVar31 != (code *)&LAB_0062b218) {
        iVar15 = 0;
        goto LAB_0083aea0;
      }
    }
    else {
      iVar15 = 0;
      plVar19 = plVar21;
      do {
        plVar19 = (long *)plVar19[1];
        iVar15 = iVar15 + 1;
      } while (plVar46 != plVar19);
      lVar27 = *(long *)(param_1 + 0x80);
      pcVar31 = *(code **)(**(long **)(param_1 + 200) + 0x4f8);
      if (pcVar31 == (code *)&LAB_0062b218) goto LAB_0083a0ac;
LAB_0083aea0:
      cVar7 = (*pcVar31)();
      if ((cVar7 == '\0') || (*(int *)(lVar27 + 0xa0) == 0)) {
        if (plVar21 != plVar46) {
          lVar27 = *(long *)(param_1 + 0x80);
          goto LAB_0083a0ac;
        }
      }
      else {
        plVar19 = plVar21;
        if (plVar21 != plVar46) {
          do {
            while( true ) {
              if (plVar19 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar31 = (code *)SoftwareBreakpoint(1000,0x83af44);
                (*pcVar31)();
              }
              bVar8 = *(byte *)(plVar19 + -1);
              plVar32 = plVar19 + -3;
              if (0x17 < bVar8) break;
LAB_0083aeec:
              if (bVar8 == 0x38) {
                lVar38 = plVar19[-6];
                cVar7 = FUN_00f0e9bc(lVar38);
                if (cVar7 != '\0') {
                  uVar13 = FUN_008cee28(lVar27,plVar32);
                  FUN_008ce3b8(lVar27,*(undefined8 *)(lVar27 + 0x298),lVar38,uVar13);
                }
              }
              else if (bVar8 == 0x19) {
                local_f0 = *(ulong **)(*(long *)(plVar19[2] + 0x38) + 0x70);
                cVar7 = FUN_00e78798(&local_f0,0x37,0);
                if (cVar7 != '\0') {
                  FUN_008cf0f0(lVar27,plVar32,*(undefined8 *)(lVar27 + 0x298),
                               *(undefined8 *)(lVar27 + 0x90));
                }
              }
LAB_0083b05c:
              plVar32 = plVar19 + 1;
              plVar19 = (long *)*plVar32;
              if (plVar46 == (long *)*plVar32) {
                lVar27 = *(long *)(param_1 + 0x80);
                goto LAB_0083a0ac;
              }
            }
            if (bVar8 == 0x4f) {
              bVar6 = true;
              plVar39 = plVar32;
LAB_0083afa8:
              uVar28 = (ulong)plVar39 & 0xfffffffffffffff8;
              if (uVar28 == 0) goto LAB_0083af54;
              if (bVar6) {
                uVar9 = *(uint *)(uVar28 + 0x14);
                lVar38 = -0x48;
                if (*(char *)(uVar28 + 0x10) != '\x1d') {
                  lVar38 = -0x18;
                }
                if (*(char *)(uVar28 + 0x17) < '\0') {
                  lVar52 = FUN_00f0bbd4(uVar28);
                  if (-1 < *(char *)(uVar28 + 0x17)) {
                    iVar10 = (int)(-lVar52 >> 4);
                    goto joined_r0x0083b2fc;
                  }
                  auVar53 = FUN_00f0bbd4(uVar28);
                  if ((int)((auVar53._0_8_ + auVar53._8_8_) - lVar52 >> 4) != 0) {
                    if (-1 < *(char *)(uVar28 + 0x17)) goto LAB_0083b0f8;
                    lVar52 = FUN_00f0bbd4(uVar28);
                    iVar10 = *(int *)(lVar52 + 8);
                    if (-1 < *(char *)(uVar28 + 0x17)) {
                    /* WARNING: Does not return */
                      pcVar31 = (code *)SoftwareBreakpoint(1000,0x83b3a8);
                      (*pcVar31)();
                    }
                    auVar53 = FUN_00f0bbd4(uVar28);
                    lVar38 = lVar38 + (ulong)(uint)(*(int *)(auVar53._0_8_ + auVar53._8_8_ + -4) -
                                                   iVar10) * -0x18;
                  }
                }
              }
              else {
                uVar9 = *(uint *)(uVar28 + 0x14);
                lVar38 = -0x48;
                if (*(char *)(uVar28 + 0x10) != '\x1d') {
                  lVar38 = -0x18;
                }
                if (*(char *)(uVar28 + 0x17) < '\0') {
                  lVar52 = FUN_00f0bbd4(uVar28);
                  if (*(char *)(uVar28 + 0x17) < '\0') {
                    auVar53 = FUN_00f0bbd4(uVar28);
                    if ((int)((auVar53._0_8_ + auVar53._8_8_) - lVar52 >> 4) != 0) {
                      if (-1 < *(char *)(uVar28 + 0x17)) goto LAB_0083b0f8;
                      lVar52 = FUN_00f0bbd4(uVar28);
                      iVar10 = *(int *)(lVar52 + 8);
                      if (-1 < *(char *)(uVar28 + 0x17)) {
                    /* WARNING: Does not return */
                        pcVar31 = (code *)SoftwareBreakpoint(1000,0x83b484);
                        (*pcVar31)();
                      }
                      auVar53 = FUN_00f0bbd4(uVar28);
                      lVar38 = lVar38 + (ulong)(uint)(*(int *)(auVar53._0_8_ + auVar53._8_8_ + -4) -
                                                     iVar10) * -0x18;
                    }
                  }
                  else {
                    iVar10 = (int)(-lVar52 >> 4);
joined_r0x0083b2fc:
                    if (iVar10 != 0) {
LAB_0083b0f8:
                    /* WARNING: Does not return */
                      pcVar31 = (code *)SoftwareBreakpoint(1000,0x83b104);
                      (*pcVar31)();
                    }
                  }
                }
              }
              plVar39 = (long *)(uVar28 + ((ulong)uVar9 & 0xfffffff) * -0x18);
              if ((long *)(uVar28 + lVar38) != plVar39) {
                plVar35 = plVar32;
                if (plVar19 == (long *)0x0) {
                  plVar35 = (long *)0x0;
                }
                lVar52 = 0;
                do {
                  cVar7 = FUN_00f0e9bc(*plVar39);
                  if (cVar7 != '\0') {
                    lVar52 = *plVar39;
                    FUN_008cf0f0(lVar27,plVar35,*(undefined8 *)(lVar27 + 0x298),lVar52);
                  }
                  plVar39 = plVar39 + 3;
                } while ((long *)(uVar28 + lVar38) != plVar39);
                if (lVar52 != 0) {
                  uVar13 = FUN_008cee28(lVar27,plVar32);
                  FUN_008ce3b8(lVar27,*(undefined8 *)(lVar27 + 0x298),lVar52,uVar13);
                }
              }
              goto LAB_0083b05c;
            }
            if (bVar8 == 0x1d) {
              bVar6 = false;
              plVar39 = (long *)((ulong)plVar32 & 0xfffffffffffffffb);
              goto LAB_0083afa8;
            }
LAB_0083af54:
            if (bVar8 != 0x37) goto LAB_0083aeec;
            lVar38 = plVar19[-6];
            cVar7 = FUN_00f0e9bc(lVar38);
            if (cVar7 == '\0') goto LAB_0083b05c;
            FUN_008cf0f0(lVar27,plVar32,*(undefined8 *)(lVar27 + 0x298),lVar38);
            plVar32 = plVar19 + 1;
            plVar19 = (long *)*plVar32;
          } while (plVar46 != (long *)*plVar32);
          lVar27 = *(long *)(param_1 + 0x80);
LAB_0083a0ac:
          lVar38 = *plVar46;
          if (lVar38 == 0) goto LAB_0083a10c;
LAB_0083a0dc:
          plVar19 = (long *)(lVar38 + -0x18);
          cVar7 = FUN_0082ec54(plVar19,lVar27);
          if (cVar7 == '\0') goto LAB_0083a120;
          do {
            iVar15 = iVar15 + -1;
LAB_0083a0f4:
            while( true ) {
              plVar46 = (long *)*plVar46;
              if (plVar21 == plVar46) goto LAB_0083a308;
              lVar38 = *plVar46;
              lVar27 = *(long *)(param_1 + 0x80);
              if (lVar38 != 0) goto LAB_0083a0dc;
LAB_0083a10c:
              plVar19 = (long *)0x0;
              cVar7 = FUN_0082ec54(0,lVar27);
              if (cVar7 != '\0') break;
LAB_0083a120:
              plVar32 = *(long **)(param_1 + 0xd8);
              if (plVar32 == *(long **)(param_1 + 0xe0)) {
                plVar35 = plVar32 + *(uint *)(param_1 + 0xec);
                plVar39 = plVar32;
                if (plVar32 == plVar35) {
                  plVar35 = plVar32;
                }
                else {
                  plVar20 = (long *)*plVar32;
                  while (plVar19 != plVar20) {
                    plVar39 = plVar39 + 1;
                    if (plVar35 == plVar39) {
                      plVar39 = plVar35;
                      goto LAB_0083a5a4;
                    }
                    plVar20 = (long *)*plVar39;
                  }
                }
LAB_0083a5a4:
                if (plVar39 != plVar35) {
                  plVar40 = plVar32;
                  plVar20 = plVar39;
                  if (*plVar39 + 2U < 2) goto LAB_0083a600;
LAB_0083a5bc:
                  plVar20 = plVar39;
                  if (plVar32 == plVar40) goto LAB_0083a628;
LAB_0083a5c4:
                  plVar39 = plVar20;
                  plVar35 = plVar40 + *(uint *)(param_1 + 0xe8);
                }
              }
              else {
                plVar20 = (long *)FUN_00ffdd34(param_1 + 0xd8,plVar19);
                if (plVar19 == (long *)*plVar20) {
                  plVar32 = *(long **)(param_1 + 0xd8);
                  plVar40 = *(long **)(param_1 + 0xe0);
                  if (plVar32 == plVar40) {
                    plVar39 = plVar20;
                    plVar35 = plVar32 + *(uint *)(param_1 + 0xec);
                    goto LAB_0083a5a4;
                  }
                  plVar39 = plVar40 + *(uint *)(param_1 + 0xe8);
                  plVar35 = plVar39;
                  if (plVar20 == plVar39) goto LAB_0083a164;
                  if ((undefined1 *)0x1 < (undefined1 *)((long)plVar19 + 2)) goto LAB_0083a5c4;
LAB_0083a600:
                  do {
                    plVar39 = plVar20 + 1;
                    if (plVar35 == plVar39) goto LAB_0083a5bc;
                    plVar20 = plVar39;
                  } while (*plVar39 + 2U < 2);
                  if (plVar32 != plVar40) goto LAB_0083a5c4;
LAB_0083a628:
                  plVar35 = plVar32 + *(uint *)(param_1 + 0xec);
                }
                else {
                  plVar32 = *(long **)(param_1 + 0xd8);
                  if (plVar32 == *(long **)(param_1 + 0xe0)) {
                    plVar39 = plVar32 + *(uint *)(param_1 + 0xec);
                    plVar35 = plVar32 + *(uint *)(param_1 + 0xec);
                    goto LAB_0083a5a4;
                  }
                  plVar39 = *(long **)(param_1 + 0xe0) + *(uint *)(param_1 + 0xe8);
                  plVar35 = plVar39;
                }
              }
LAB_0083a164:
              if (plVar35 != plVar39) break;
              FUN_008c0a40(local_6a0);
              cVar7 = FUN_008c8bf0(local_6a0,plVar19);
              if (cVar7 != '\0') goto LAB_0083a634;
              *(undefined1 *)(param_1 + 0xd0) = 1;
              if ((((char)plVar19[2] != 'O') || (cVar7 = FUN_00f0410c(plVar19), cVar7 != '\0')) ||
                 (cVar7 = FUN_00f04220(plVar19), cVar7 != '\0')) {
                FUN_00eb1dc4(&local_168,plVar19 + 6);
                FUN_00eb2f7c(&local_f0,"sdagisel","FastISelFailure",0xf,&local_168,local_258);
                if (*(byte *)(plVar19 + 2) - 0x19 < 10) {
                  FUN_00eb35e4(&local_f0,"FastISel missed terminator",0x1a);
                  bVar6 = 2 < DAT_013e69f8;
                }
                else {
                  bVar6 = DAT_013e69f8 != 0;
                  FUN_00eb35e4(&local_f0,"FastISel missed",0xf);
                }
                cVar7 = FUN_00eb1b48(&local_f0);
                if ((cVar7 != '\0') || (DAT_013e69f8 != 0)) {
                  local_168 = &PTR_FUN_01396850;
                  local_148 = 1;
                  local_1e0._0_8_ = &DAT_0140e830;
                  local_150 = 0;
                  local_158 = (undefined *)0x0;
                  local_160 = 0;
                  local_140 = (long *)local_1e0;
                  FUN_00e761d8(plVar19,&local_168,0);
                  FUN_00eb35e4(&local_f0,": ",2);
                  if (local_150 != local_160) {
                    FUN_0101f120(&local_168);
                  }
                  FUN_00eb35e4(&local_f0,*local_140,*(undefined8 *)(*local_140 + -0x18));
                  FUN_0101eb04(&local_168);
                  if ((long *)(local_1e0._0_8_ + -0x18) != &std::string::_Rep::_S_empty_rep_storage)
                  {
                    FUN_0082dbe0((long *)(local_1e0._0_8_ + -0x18),local_2d0);
                  }
                }
                FUN_0082e928(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x118),
                             &local_f0,bVar6);
                if (iVar15 != 0) {
                  do {
                    cVar7 = '\x01';
                    bVar6 = (bool)ExclusiveMonitorPass(0x13ba698,0x10);
                    if (bVar6) {
                      cVar7 = ExclusiveMonitorsStatus();
                      DAT_013ba698 = DAT_013ba698 + iVar15;
                    }
                  } while (cVar7 != '\0');
                  if (DAT_013ba69c == '\0') {
                    FUN_01002ae4();
                  }
                }
                FUN_00839770(&local_f0);
LAB_0083a308:
                FUN_008c0a40(local_6a0);
                goto LAB_0083a310;
              }
              FUN_00eb1dc4(&local_168,plVar19 + 6);
              FUN_00eb2f7c(&local_f0,"sdagisel","FastISelFailure",0xf,&local_168,local_258);
              FUN_00eb35e4(&local_f0,&DAT_01286480,0x14);
              cVar7 = FUN_00eb1b48(&local_f0);
              if ((cVar7 != '\0') || (DAT_013e69f8 != 0)) {
                local_148 = 1;
                local_168 = &PTR_FUN_01396850;
                local_1e0._0_8_ = &DAT_0140e830;
                local_150 = 0;
                local_158 = (undefined *)0x0;
                local_160 = 0;
                local_140 = (long *)local_1e0;
                FUN_00e761d8(plVar19,&local_168,0);
                FUN_00eb35e4(&local_f0,": ",2);
                if (local_150 != local_160) {
                  FUN_0101f120(&local_168);
                }
                FUN_00eb35e4(&local_f0,*local_140,*(undefined8 *)(*local_140 + -0x18));
                FUN_0101eb04(&local_168);
                if ((long *)(local_1e0._0_8_ + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                  FUN_0082dbe0((long *)(local_1e0._0_8_ + -0x18),local_2d0);
                }
              }
              FUN_0082e928(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x118),
                           &local_f0,2 < DAT_013e69f8);
              if (((*(char *)(*plVar19 + 8) != '\0') && (*(char *)(*plVar19 + 8) != '\n')) &&
                 (plVar19[1] != 0)) {
                lVar38 = *(long *)(param_1 + 0x80);
                lVar27 = lVar38 + 0xb0;
                local_1e0._0_8_ = plVar19;
                cVar7 = FUN_007fe558(lVar27,local_1e0,&local_168);
                if (cVar7 == '\0') {
                  uVar9 = *(uint *)(lVar38 + 0xc0);
                  iVar10 = *(int *)(lVar38 + 0xb8) + 1;
                  if ((uint)(iVar10 * 4) < uVar9 * 3) {
                    if ((uVar9 - *(int *)(lVar38 + 0xbc)) - iVar10 <= uVar9 >> 3) goto LAB_0083b528;
                  }
                  else {
                    uVar9 = uVar9 * 2;
LAB_0083b528:
                    FUN_007839f4(lVar27,uVar9);
                    FUN_007fe558(lVar27,local_1e0,&local_168);
                    iVar10 = *(int *)(lVar38 + 0xb8) + 1;
                  }
                  *(int *)(lVar38 + 0xb8) = iVar10;
                  if (*local_168 != (undefined *)0xfffffffffffffff8) {
                    *(int *)(lVar38 + 0xbc) = *(int *)(lVar38 + 0xbc) + -1;
                  }
                  *local_168 = (undefined *)local_1e0._0_8_;
                  *(undefined4 *)(local_168 + 1) = 0;
                }
                else if (*(int *)(local_168 + 1) != 0) goto LAB_0083a870;
                ppuVar25 = local_168;
                uVar13 = FUN_008c9f3c(*(undefined8 *)(param_1 + 0x80),*plVar19);
                *(undefined4 *)(ppuVar25 + 1) = uVar13;
              }
LAB_0083a870:
              local_168 = (undefined **)((ulong)local_168 & 0xffffffffffffff00);
              uVar30 = *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x2a0);
              FUN_00836b44(param_1,plVar19 + 3,plVar46,&local_168);
              if ((char)local_168 != '\0') {
                FUN_008c0b04(local_6a0,uVar30,*(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18);
                plVar46 = (long *)*plVar46;
                FUN_00839770(&local_f0);
                FUN_008c0a40(local_6a0);
                goto LAB_0083a310;
              }
              iVar10 = 0;
              plVar19 = plVar21;
              do {
                plVar19 = (long *)plVar19[1];
                iVar10 = iVar10 + 1;
              } while (plVar46 != plVar19);
              if (iVar15 - iVar10 != 0) {
                do {
                  cVar7 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(0x13ba698,0x10);
                  if (bVar6) {
                    cVar7 = ExclusiveMonitorsStatus();
                    DAT_013ba698 = DAT_013ba698 + (iVar15 - iVar10);
                  }
                } while (cVar7 != '\0');
                if (DAT_013ba69c == '\0') {
                  FUN_01002ae4();
                }
              }
              FUN_00839770(&local_f0);
              iVar15 = iVar10;
            }
          } while( true );
        }
      }
    }
    FUN_008c0a40(local_6a0);
    plVar46 = plVar21;
  }
LAB_0083a310:
  if ((local_690 != 0) && (cVar7 = FUN_00b0df54(local_690,local_258), cVar7 != '\0')) {
    lVar27 = (**(code **)(**(long **)(param_1 + 200) + 0x248))(*(long **)(param_1 + 200),param_2[5])
    ;
    pvVar18 = local_258;
    lVar52 = *(long *)(param_1 + 0xa0);
    lVar38 = FUN_00804cbc(*(long *)(param_1 + 0x80) + 0x30,&local_258);
    uVar30 = *(undefined8 *)(lVar38 + 8);
    *(undefined8 *)(lVar52 + 0x270) = uVar30;
    if (lVar27 == 0) {
      uVar22 = FUN_007f8d8c(lVar52 + 0x270,pvVar18,uVar30,1,0);
      *(undefined8 *)(lVar52 + 0x278) = uVar22;
      uVar30 = FUN_007f8d8c(lVar52 + 0x270,pvVar18,uVar30,0,*(undefined8 *)(lVar52 + 0x280));
      *(undefined8 *)(lVar52 + 0x280) = uVar30;
    }
  }
  if (plVar21 == plVar46) {
    FUN_007a21bc(&PTR_LAB_013ba6a0);
  }
  else {
    do {
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13ba6d8,0x10);
      if (bVar6) {
        cVar7 = ExclusiveMonitorsStatus();
        DAT_013ba6d8 = DAT_013ba6d8 + 1;
      }
    } while (cVar7 != '\0');
    if (DAT_013ba6dc == '\0') {
      FUN_01002ae4(&PTR_LAB_013ba6c0);
    }
    FUN_00836b44(param_1,plVar21,plVar46,&local_f0);
    if (((char)local_f0 != '\0') &&
       (*(long *)(*(long *)(param_1 + 0x80) + 0x2a0) !=
        *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18)) {
      FUN_008c0b04(local_6a0);
    }
  }
  if (local_6a0 != (long *)0x0) {
    thunk_FUN_008c2328();
  }
  FUN_00836df4(param_1);
  *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x308) =
       *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x300);
  if (*(void **)(param_1 + 0xd8) != *(void **)(param_1 + 0xe0)) {
    uVar9 = *(uint *)(param_1 + 0xe8);
    if (((uint)((*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xf0)) * 4) < uVar9) &&
       (0x20 < uVar9)) {
      FUN_00ffdc60(param_1 + 0xd8);
      goto joined_r0x0083a938;
    }
    memset(*(void **)(param_1 + 0xe0),-1,(ulong)uVar9 << 3);
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
joined_r0x0083a938:
  local_6d0 = local_6d0 + -1;
  if (plVar16 == local_6d0) goto LAB_0083a40c;
  goto LAB_00839fb0;
LAB_0083a9fc:
  auVar53 = FUN_00e7d928(local_258);
  lVar27 = auVar53._0_8_;
  while (lVar27 != auVar53._8_8_) {
    FUN_008cb524(*(undefined8 *)(param_1 + 0x80),lVar27);
    if (lVar27 == 0) {
                    /* WARNING: Does not return */
      pcVar31 = (code *)SoftwareBreakpoint(1000,0x83ae6c);
      (*pcVar31)();
    }
    lVar38 = *(long *)(lVar27 + 0x20);
    if (lVar38 == 0) {
LAB_0083abe8:
                    /* WARNING: Does not return */
      pcVar31 = (code *)SoftwareBreakpoint(1000,0x83abf0);
      (*pcVar31)();
    }
    lVar27 = 0;
    if (*(char *)(lVar38 + -8) == 'N') {
      lVar27 = lVar38 + -0x18;
    }
  }
  goto LAB_0083aa44;
LAB_0083a634:
  do {
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x13ba718,0x10);
    if (bVar6) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013ba718 = DAT_013ba718 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013ba71c == '\0') {
    FUN_01002ae4();
  }
  plVar39 = plVar19;
  plVar32 = plVar19;
  if (plVar21 == (long *)0x0) {
    do {
      plVar32 = (long *)0x0;
      if (plVar39 == (long *)0x0) break;
      if (plVar39[3] == 0) {
        plVar32 = (long *)0x0;
      }
      else {
        plVar32 = (long *)(plVar39[3] + -0x18);
      }
      cVar7 = FUN_0082ec54(plVar32,*(undefined8 *)(param_1 + 0x80));
      plVar39 = plVar32;
    } while (cVar7 != '\0');
  }
  else {
    do {
      if (plVar17 == plVar32) break;
      if (plVar32 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar31 = (code *)SoftwareBreakpoint(1000,0x83a6ac);
        (*pcVar31)();
      }
      if (plVar32[3] == 0) {
        plVar32 = (long *)0x0;
      }
      else {
        plVar32 = (long *)(plVar32[3] + -0x18);
      }
      cVar7 = FUN_0082ec54(plVar32,*(undefined8 *)(param_1 + 0x80));
    } while (cVar7 != '\0');
  }
  if ((((plVar32 == plVar19) || ((char)plVar32[2] != '7')) || (plVar32[1] == 0)) ||
     ((*(long *)(plVar32[1] + 8) != 0 ||
      (cVar7 = FUN_008c8280(local_6a0,plVar32,plVar19), cVar7 == '\0')))) {
    iVar15 = iVar15 + -1;
  }
  else {
    plVar46 = (long *)plVar32[4];
    iVar15 = iVar15 + -2;
    do {
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13ba718,0x10);
      if (bVar6) {
        cVar7 = ExclusiveMonitorsStatus();
        DAT_013ba718 = DAT_013ba718 + 1;
      }
    } while (cVar7 != '\0');
    if (DAT_013ba71c == '\0') {
      FUN_01002ae4();
    }
  }
  goto LAB_0083a0f4;
LAB_0083bae8:
  lVar38 = lVar38 + -1;
  ppuVar25 = ppuVar29 + 8;
  if (lVar38 == 0) goto LAB_0083baf4;
  if (iVar10 != *(int *)(ppuVar29 + 9)) goto LAB_0083c064;
  if (iVar10 != *(int *)(ppuVar29 + 0xb)) {
    ppuVar25 = ppuVar29 + 10;
    goto LAB_0083c064;
  }
  if (iVar10 != *(int *)(ppuVar29 + 0xd)) {
    ppuVar25 = ppuVar29 + 0xc;
    goto LAB_0083c064;
  }
  if (iVar10 != *(int *)(ppuVar29 + 0xf)) {
    ppuVar25 = ppuVar29 + 0xe;
    goto LAB_0083c064;
  }
  ppuVar29 = ppuVar25;
  goto LAB_0083bae8;
LAB_0083baf4:
  lVar38 = (long)(local_168 + (local_160 & 0xffffffff) * 2) - (long)ppuVar25 >> 4;
  if (lVar38 == 2) {
    iVar15 = *(int *)(local_168 + 1);
LAB_0083c164:
    if (*(int *)(ppuVar25 + 1) == iVar15) {
      ppuVar25 = ppuVar25 + 2;
LAB_0083bb18:
      if (*(int *)(ppuVar25 + 1) == iVar15) goto LAB_0083b970;
    }
LAB_0083c064:
    bVar5 = true;
    if (local_168 + (local_160 & 0xffffffff) * 2 == ppuVar25) goto LAB_0083b970;
  }
  else {
    if (lVar38 == 3) {
      iVar15 = *(int *)(ppuVar25 + 1);
      if (iVar15 == *(int *)(local_168 + 1)) {
        ppuVar25 = ppuVar25 + 2;
        goto LAB_0083c164;
      }
      goto LAB_0083c064;
    }
    if (lVar38 == 1) {
      iVar15 = *(int *)(local_168 + 1);
      goto LAB_0083bb18;
    }
LAB_0083b970:
    if (!bVar6) {
      FUN_008ce3b8(lVar27,puVar47,uVar28,*(undefined4 *)(local_168 + 1));
      goto LAB_0083ba00;
    }
    bVar6 = true;
    bVar5 = false;
  }
  if (*(byte *)(uVar28 + 0x10) < 0x18) {
    local_2d0[0] = 0;
  }
  else {
    local_2d0[0] = *(long *)(uVar28 + 0x30);
    FUN_00620e6c(local_2d0);
  }
  lVar38 = 0;
  pcVar31 = *(code **)(**(long **)(*(long *)(lVar27 + 8) + 0x10) + 0x28);
  if (pcVar31 != (code *)&LAB_005bb2fc) {
    lVar38 = (*pcVar31)();
  }
  if (!bVar5) {
    uVar30 = FUN_00a24180(puVar47);
    auVar53 = FUN_0082f3d8(puVar47,uVar30,local_2d0,*(long *)(lVar38 + 8) + 0x3c0,local_6d0._0_4_);
    local_1e0 = auVar53;
    FUN_0082df24(local_1e0,*(undefined4 *)(local_168 + 1));
    if (local_2d0[0] != 0) {
      FUN_00ef1b74(local_2d0);
    }
    goto LAB_0083ba00;
  }
  FUN_00a4f330(*(undefined8 *)(lVar27 + 8));
  pcVar31 = *(code **)(*plVar16 + 0x130);
  uVar23 = FUN_0082df78();
  if (pcVar31 == (code *)&LAB_00620a30) {
    lVar52 = plVar16[(uVar23 & 0xff) + 0xe];
  }
  else {
    lVar52 = (*pcVar31)(plVar16,uVar23 & 0xffffffff);
  }
  if (bVar6) {
    uVar30 = FUN_00a24180(puVar47);
    auVar53 = FUN_0082f3d8(puVar47,uVar30,local_2d0,*(undefined8 *)(lVar38 + 8),local_6d0._0_4_);
    ppuVar25 = local_168 + (local_160 & 0xffffffff) * 2;
    if (local_168 != ppuVar25) goto LAB_0083bba4;
  }
  else {
    local_6d0._0_4_ = FUN_00a828cc(*(undefined8 *)(*(long *)(lVar27 + 8) + 0x28),lVar52,"",0);
    uVar30 = FUN_00a24180(puVar47);
    auVar53 = FUN_0082f3d8(puVar47,uVar30,local_2d0,*(undefined8 *)(lVar38 + 8),local_6d0._0_4_);
    ppuVar25 = local_168 + (local_160 & 0xffffffff) * 2;
    if (local_168 != ppuVar25) {
LAB_0083bba4:
      ppuVar29 = local_168;
      do {
        puVar48 = *ppuVar29;
        ppuVar45 = ppuVar29 + 1;
        ppuVar29 = ppuVar29 + 2;
        local_1e0._8_8_ = 0;
        local_1d0 = (undefined *)0x0;
        local_1c8 = 0;
        local_1e0._0_8_ = (ulong)*(uint *)ppuVar45 << 0x20;
        FUN_00a5f49c(auVar53._8_8_,auVar53._0_8_,local_1e0);
        uVar30 = local_1e0._0_8_;
        local_1e0._8_8_ = 0;
        local_1e0[0] = 4;
        local_1e0._4_4_ = SUB84(uVar30,4);
        local_1e0._0_8_ = CONCAT44(local_1e0._4_4_,local_1e0._0_4_) & 0xfffffffffff000ff;
        local_1d0 = puVar48;
        FUN_00a5f49c(auVar53._8_8_,auVar53._0_8_,local_1e0);
      } while (ppuVar25 != ppuVar29);
      if (bVar6) goto LAB_0083bc38;
    }
    FUN_008ce3b8(lVar27,puVar47,uVar28,local_6d0._0_4_);
  }
LAB_0083bc38:
  if (local_2d0[0] != 0) {
    FUN_00ef1b74(local_2d0);
  }
LAB_0083ba00:
  if (local_f0 != local_e8) {
    free(local_e8);
  }
  if (local_168 != &local_158) {
    free(local_168);
  }
LAB_0083ba2c:
  puVar50 = puVar50 + 1;
  if (puVar3 == puVar50) goto LAB_0083ba3c;
  goto LAB_0083b610;
LAB_00839d2c:
  FUN_008394c0(&local_f0);
  goto LAB_00839c24;
  while (puVar50 != (ulong *)&DAT_fffffffffffffff8) {
LAB_0083c0ec:
    if ((lVar52 == 0) && (puVar50 == (ulong *)&DAT_fffffffffffffff0)) {
      lVar52 = lVar42;
    }
    uVar14 = (int)uVar28 + iVar15;
    iVar15 = iVar15 + 1;
    uVar28 = (ulong)(uVar14 & uVar9);
    lVar42 = lVar38 + uVar28 * 0x10;
    puVar50 = *(ulong **)(lVar38 + uVar28 * 0x10);
    if (local_f0 == puVar50) goto LAB_00839e10;
  }
  if (lVar52 == 0) {
LAB_0083b2ec:
    lVar52 = lVar42;
  }
LAB_0083ae78:
  puVar41 = (undefined8 *)FUN_0083876c(lVar27 + 0x30,&local_f0,&local_f0,lVar52);
  uVar30 = 0;
  *puVar41 = local_f0;
  puVar41[1] = 0;
LAB_00839e14:
  *(undefined8 *)(lVar27 + 0x298) = uVar30;
  *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x2a0) =
       *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x20);
  *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x48) = *(undefined8 *)(param_1 + 0x80);
  if (local_6a0 == (long *)0x0) {
    FUN_008287f8(param_1,param_2);
  }
  else {
    FUN_008c09d8();
    cVar7 = FUN_008c12f4(local_6a0);
    if (cVar7 == '\0') {
      *(undefined1 *)(param_1 + 0xd0) = 1;
      FUN_007a21bc(&PTR_LAB_013ba640);
      uVar30 = FUN_00efcf20(param_2);
      FUN_00eb1e44(&local_168,uVar30);
      if (param_2[10] == 0) {
        lVar27 = 0;
      }
      else {
        lVar27 = param_2[10] + -0x18;
      }
      FUN_00eb2f7c(&local_f0,"sdagisel","FastISelFailure",0xf,&local_168,lVar27);
      FUN_00eb35e4(&local_f0,"FastISel didn\'t lower all arguments: ",0x25);
      FUN_00eb2218(&local_168,"Prototype",9,*param_2);
      FUN_008317c0(&local_f0,&local_168);
      FUN_0082f304(&local_168);
      FUN_0082e928(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x118),&local_f0,
                   1 < DAT_013e69f8);
      FUN_008287f8(param_1,param_2);
      uVar30 = *(undefined8 *)(param_1 + 0x98);
      auVar53 = FUN_007f9298(*(undefined8 *)(param_1 + 0xa0));
      FUN_007f329c(uVar30,auVar53._0_8_,auVar53._8_8_);
      FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
      FUN_00836644(param_1);
      FUN_00839770(&local_f0);
    }
    lVar27 = *(long *)(*(long *)(param_1 + 0x80) + 0x2a0);
    if (lVar27 == *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x20)) {
      local_6a0[0x12] = 0;
      local_6a0[0x11] = 0;
    }
    else {
      local_3c0[0] = lVar27;
      FUN_005e1edc(local_3c0);
      local_6a0[0x12] = local_3c0[0];
      local_6a0[0x11] = local_3c0[0];
    }
  }
  FUN_0082ef84(*(undefined8 *)(param_1 + 0x80),local_6a0,*(undefined8 *)(param_1 + 200),
               *(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 0xa0));
  plVar16 = *(long **)(param_1 + 0x80);
  lVar38 = plVar16[1];
  uVar30 = FUN_00a4f330(lVar38);
  lVar27 = *plVar16 + 0x48;
  local_6c0 = *(long *)(*plVar16 + 0x50);
  if (local_6c0 != lVar27) {
    do {
      if (local_6c0 == 0) {
                    /* WARNING: Does not return */
        pcVar31 = (code *)SoftwareBreakpoint(1000,0x83a54c);
        (*pcVar31)();
      }
      for (lVar52 = *(long *)(local_6c0 + 0x18); lVar52 != local_6c0 + 0x10;
          lVar52 = *(long *)(lVar52 + 8)) {
        if (lVar52 == 0) {
                    /* WARNING: Does not return */
          pcVar31 = (code *)SoftwareBreakpoint(1000,0x83a49c);
          (*pcVar31)();
        }
        if ((((((*(char *)(lVar52 + -8) == 'O') && (lVar42 = *(long *)(lVar52 + -0x30), lVar42 != 0)
               ) && (*(char *)(lVar42 + 0x10) == '\0')) &&
             (((*(byte *)(lVar42 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar42 + 0x24) == 0x23)))) &&
            (lVar42 = lVar52 + -0x18, lVar42 != 0)) &&
           (puVar41 = (undefined8 *)FUN_00ed8884(lVar42,1), puVar41 != (undefined8 *)0x0)) {
          uVar9 = FUN_005c7e10(uVar30,*puVar41);
          local_e8 = (ulong *)CONCAT44(local_e8._4_4_,uVar9);
          if (uVar9 < 0x41) {
            local_f0 = (ulong *)0x0;
          }
          else {
            FUN_00fd8a88(&local_f0,0,0);
          }
          uVar28 = FUN_00f0d914(puVar41,uVar30,&local_f0);
          if (*(char *)(uVar28 + 0x10) == '6') {
            uVar9 = *(uint *)(plVar16 + 0x24);
            iVar15 = 0x7fffffff;
            lVar44 = plVar16[0x22];
            if (uVar9 != 0) {
              uVar23 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) & uVar9 - 1);
              lVar4 = uVar23 * 0x10;
              if (uVar28 == *(ulong *)(lVar44 + lVar4)) {
LAB_0083bec4:
                if (lVar44 + lVar4 == lVar44 + (ulong)uVar9 * 0x10) {
LAB_0083c048:
                  iVar15 = 0x7fffffff;
                }
                else {
                  iVar15 = *(int *)(lVar44 + lVar4 + 8);
                }
              }
              else if (*(ulong *)(lVar44 + lVar4) != 0xfffffffffffffff8) {
                iVar15 = 1;
                do {
                  uVar14 = (int)uVar23 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar23 = (ulong)(uVar14 & uVar9 - 1);
                  lVar4 = uVar23 * 0x10;
                  if (uVar28 == *(ulong *)(lVar44 + lVar4)) goto LAB_0083bec4;
                } while (*(ulong *)(lVar44 + lVar4) != 0xfffffffffffffff8);
                goto LAB_0083c048;
              }
            }
LAB_0083bed8:
            if (iVar15 == 0x7fffffff) goto LAB_0083a528;
            uVar9 = (uint)local_e8;
            uVar28 = (ulong)*(uint *)(lVar52 + -4) & 0xfffffff;
            lVar44 = uVar28 * 0x18;
            uVar22 = *(undefined8 *)(*(long *)(lVar42 + uVar28 * -0x18 + 0x30) + 0x18);
            if ((uint)local_e8 < 0x41) {
              puVar50 = local_f0;
              if (local_f0 != (ulong *)0x0) goto LAB_0083bf34;
            }
            else {
              uVar14 = FUN_00fd9f6c(&local_f0);
              if (uVar9 != uVar14) {
                puVar50 = (ulong *)*local_f0;
LAB_0083bf34:
                uVar22 = FUN_00eafe50(uVar22,0,puVar50,0,0);
                lVar44 = ((ulong)*(uint *)(lVar52 + -4) & 0xfffffff) * 0x18;
              }
            }
            uVar49 = *(undefined8 *)(*(long *)(lVar42 + (0x18 - lVar44)) + 0x18);
            uVar26 = FUN_00eb16b4(lVar52 + 0x18);
            uVar9 = *(uint *)(lVar38 + 0x278);
            if (*(uint *)(lVar38 + 0x27c) <= uVar9) {
              FUN_00ffe354(lVar38 + 0x270,lVar38 + 0x280,0,0x20);
              uVar9 = *(uint *)(lVar38 + 0x278);
            }
            lVar42 = *(long *)(lVar38 + 0x270) + (ulong)uVar9 * 0x20;
            if (lVar42 != 0) {
              *(undefined8 *)(*(long *)(lVar38 + 0x270) + (ulong)uVar9 * 0x20) = uVar49;
              *(undefined8 *)(lVar42 + 8) = uVar22;
              *(int *)(lVar42 + 0x10) = iVar15;
              *(undefined8 *)(lVar42 + 0x18) = uVar26;
              uVar9 = *(uint *)(lVar38 + 0x278);
            }
            *(uint *)(lVar38 + 0x278) = uVar9 + 1;
          }
          else {
            if (*(char *)(uVar28 + 0x10) == '\x11') {
              iVar15 = FUN_008ca448(plVar16,uVar28);
              goto LAB_0083bed8;
            }
LAB_0083a528:
          }
          if ((0x40 < (uint)local_e8) && (local_f0 != (ulong *)0x0)) {
            operator_delete__(local_f0);
          }
        }
      }
      local_6c0 = *(long *)(local_6c0 + 8);
    } while (lVar27 != local_6c0);
  }
  plVar16 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013edf78,1);
  if (plVar16 == (long *)0x0) {
    local_690 = 0;
    if (local_628 != local_630) goto LAB_00839f80;
  }
  else {
    local_690 = (**(code **)(*plVar16 + 0x60))(plVar16,&DAT_013edf78);
    if (local_628 != local_630) {
LAB_00839f80:
      plVar16 = local_630;
      local_6d0 = local_628;
LAB_00839fb0:
      local_258 = (void *)local_6d0[-1];
      if (*(int *)(param_1 + 0xb8) != 0) {
        lVar27 = *(long *)((long)local_258 + 8);
        if (lVar27 == 0) {
          lVar27 = 0;
        }
        else {
          do {
            lVar38 = FUN_00f0b6b8(lVar27);
            if ((byte)(*(char *)(lVar38 + 0x10) - 0x19U) < 10) break;
            lVar27 = *(long *)(lVar27 + 8);
          } while (lVar27 != 0);
        }
        do {
          if (lVar27 == 0) goto LAB_0083a9fc;
          lVar52 = *(long *)(param_1 + 0x80);
          lVar38 = FUN_00f0b6b8(lVar27);
          lVar38 = *(long *)(lVar38 + 0x28);
          plVar17 = *(long **)(lVar52 + 0x2c0);
          if (plVar17 == *(long **)(lVar52 + 0x2c8)) {
            plVar46 = plVar17 + *(uint *)(lVar52 + 0x2d4);
            plVar21 = plVar17;
            if (plVar17 == plVar46) {
              plVar46 = plVar17;
            }
            else {
              lVar42 = *plVar17;
              while (lVar38 != lVar42) {
                plVar21 = plVar21 + 1;
                if (plVar46 == plVar21) {
                  plVar21 = plVar46;
                  goto LAB_0083aaa4;
                }
                lVar42 = *plVar21;
              }
            }
LAB_0083aaa4:
            plVar32 = plVar17;
            if (plVar21 != plVar46) goto LAB_0083aaac;
LAB_0083a9cc:
            if (plVar46 == plVar21) {
LAB_0083aad4:
              auVar53 = FUN_00e7d928(local_258);
              lVar27 = auVar53._0_8_;
              goto joined_r0x0083aaf4;
            }
          }
          else {
            plVar19 = (long *)FUN_00ffdd34(lVar52 + 0x2c0,lVar38);
            plVar32 = *(long **)(lVar52 + 0x2c0);
            if (lVar38 != *plVar19) {
              if (plVar32 != *(long **)(lVar52 + 0x2c8)) {
                plVar21 = *(long **)(lVar52 + 0x2c8) + *(uint *)(lVar52 + 0x2d0);
                plVar46 = plVar21;
                goto LAB_0083a9cc;
              }
              plVar21 = plVar32 + *(uint *)(lVar52 + 0x2d4);
              plVar46 = plVar32 + *(uint *)(lVar52 + 0x2d4);
              plVar17 = plVar32;
              goto LAB_0083aaa4;
            }
            plVar17 = *(long **)(lVar52 + 0x2c8);
            if (plVar32 == plVar17) {
              plVar21 = plVar19;
              plVar46 = plVar32 + *(uint *)(lVar52 + 0x2d4);
              plVar17 = plVar32;
              goto LAB_0083aaa4;
            }
            plVar21 = plVar17 + *(uint *)(lVar52 + 0x2d0);
            plVar46 = plVar21;
            if (plVar19 == plVar21) goto LAB_0083a9cc;
            if (lVar38 + 2U < 2) {
              do {
                plVar21 = plVar19 + 1;
                if (plVar21 == plVar46) {
                  plVar19 = plVar21;
                  if (plVar32 != plVar17) goto LAB_0083aac4;
                  goto LAB_0083ab80;
                }
LAB_0083aaac:
                plVar19 = plVar21;
              } while (*plVar21 + 2U < 2);
              if (plVar32 == plVar17) {
LAB_0083ab80:
                plVar46 = plVar32 + *(uint *)(lVar52 + 0x2d4);
                goto LAB_0083a9cc;
              }
            }
LAB_0083aac4:
            if (plVar17 + *(uint *)(lVar52 + 0x2d0) == plVar19) goto LAB_0083aad4;
          }
          do {
            lVar27 = *(long *)(lVar27 + 8);
            if (lVar27 == 0) goto LAB_0083a9fc;
            lVar38 = FUN_00f0b6b8(lVar27);
          } while (9 < (byte)(*(char *)(lVar38 + 0x10) - 0x19U));
        } while( true );
      }
      goto LAB_00839fc0;
    }
LAB_0083a40c:
    if (local_690 != 0) {
      FUN_00b0df8c(local_690,*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x38));
    }
  }
  lVar27 = *(long *)(param_1 + 0x80);
  plVar16 = *(long **)(lVar27 + 0x10);
  if (*(code **)(*plVar16 + 0x4f8) != (code *)&LAB_0062b218) {
    bVar8 = (**(code **)(*plVar16 + 0x4f8))(plVar16);
    auVar53._8_8_ = local_1e0._8_8_;
    auVar53._0_8_ = local_1e0._0_8_;
    local_690._0_4_ = (uint)bVar8;
    if ((bVar8 != 0) && (local_1e0 = auVar53, *(int *)(lVar27 + 0xa0) != 0)) {
      local_258 = (void *)0x0;
      local_250 = (void *)0x0;
      local_248 = 0;
      FUN_00838ab0(&local_258,*(undefined8 *)(*(long *)(lVar27 + 8) + 0x148));
      pvVar18 = local_258;
      local_698 = local_250;
      if (local_250 != local_258) {
        do {
          puVar50 = *(ulong **)(lVar27 + 0x98);
          puVar3 = puVar50 + *(uint *)(lVar27 + 0xa0);
          puVar47 = *(undefined1 **)((long)local_698 + -8);
          if (puVar50 != puVar3) {
            uVar9 = (uint)((ulong)puVar47 >> 4) & 0xfffffff ^ (uint)puVar47 >> 9;
LAB_0083b610:
            uVar14 = *(uint *)(lVar27 + 0x70);
            uVar28 = *puVar50;
            lVar38 = *(long *)(lVar27 + 0x60);
            uVar12 = (uint)uVar28;
            if (uVar14 != 0) {
              iVar15 = 1;
              lVar52 = CONCAT44(uVar9,(uint)(uVar28 >> 4) & 0xfffffff ^ uVar12 >> 9);
              uVar23 = (lVar52 - (lVar52 << 0x20)) - 1;
              uVar23 = (uVar23 ^ uVar23 >> 0x16) * -0x1fff - 1;
              uVar23 = (uVar23 ^ uVar23 >> 8) * 9;
              uVar23 = (uVar23 ^ uVar23 >> 0xf) * -0x7ffffff - 1;
              uVar11 = (uint)uVar23 ^ (uint)(uVar23 >> 0x1f);
              while( true ) {
                uVar11 = uVar14 - 1 & uVar11;
                lVar42 = (ulong)uVar11 * 0x18;
                lVar52 = lVar38 + lVar42;
                puVar43 = *(undefined1 **)(lVar38 + lVar42);
                if ((puVar47 == puVar43) && (uVar28 == *(ulong *)(lVar52 + 8))) {
                  bVar6 = lVar52 != lVar38 + (ulong)uVar14 * 0x18;
                  goto LAB_0083b6bc;
                }
                if ((puVar43 == &DAT_fffffffffffffff8) && (*(long *)(lVar52 + 8) == -8)) break;
                uVar11 = iVar15 + uVar11;
                iVar15 = iVar15 + 1;
              }
            }
            bVar6 = false;
            lVar52 = lVar38 + (ulong)uVar14 * 0x18;
LAB_0083b6bc:
            uVar14 = *(uint *)(lVar27 + 0x58);
            lVar38 = *(long *)(lVar27 + 0x48);
            if (uVar14 != 0) {
              iVar15 = 1;
              lVar42 = CONCAT44(uVar9,uVar12 >> 4 ^ uVar12 >> 9);
              uVar23 = (lVar42 - (lVar42 << 0x20)) - 1;
              uVar23 = (uVar23 ^ uVar23 >> 0x16) * -0x1fff - 1;
              uVar23 = (uVar23 ^ uVar23 >> 8) * 9;
              uVar23 = (uVar23 ^ uVar23 >> 0xf) * -0x7ffffff - 1;
              uVar12 = (uint)uVar23 ^ (uint)(uVar23 >> 0x1f);
              while( true ) {
                uVar12 = uVar14 - 1 & uVar12;
                lVar44 = (ulong)uVar12 * 0x18;
                lVar42 = lVar38 + lVar44;
                puVar43 = *(undefined1 **)(lVar38 + lVar44);
                if ((puVar47 == puVar43) && (uVar28 == *(ulong *)(lVar42 + 8))) {
                  if (bVar6) goto LAB_0083b758;
                  if (lVar42 == lVar38 + (ulong)uVar14 * 0x18) goto LAB_0083b94c;
                  goto LAB_0083ba2c;
                }
                if ((puVar43 == &DAT_fffffffffffffff8) && (*(long *)(lVar42 + 8) == -8)) break;
                uVar12 = iVar15 + uVar12;
                iVar15 = iVar15 + 1;
              }
            }
            if (bVar6) {
LAB_0083b758:
              local_6d0._0_4_ = *(undefined4 *)(lVar52 + 0x10);
            }
            else {
LAB_0083b94c:
              local_6d0._0_4_ = 0;
            }
            local_168 = &local_158;
            local_f0 = local_d0;
            local_160 = 0x400000000;
            local_dc = 0;
            local_d8 = 0;
            local_e0 = 8;
            puVar41 = *(undefined8 **)(puVar47 + 0x40);
            puVar51 = *(undefined8 **)(puVar47 + 0x48);
            local_e8 = local_f0;
            if (puVar41 != puVar51) {
              puVar43 = (undefined1 *)*puVar41;
              do {
                puVar36 = local_f0 + local_dc;
                uVar14 = (uint)local_690;
                if (local_f0 == puVar36) {
LAB_0083bc4c:
                  if (local_e0 <= local_dc) goto LAB_0083b7d0;
                  *puVar36 = (ulong)puVar43;
                  puVar37 = local_f0 + local_dc;
                  local_dc = local_dc + 1;
                  goto LAB_0083b7e4;
                }
                puVar37 = (ulong *)0x0;
                puVar34 = (undefined1 *)*local_f0;
                puVar1 = local_f0;
                while (puVar43 != puVar34) {
                  if (puVar34 == (undefined1 *)0xfffffffffffffffe) {
                    puVar37 = puVar1;
                  }
                  puVar1 = puVar1 + 1;
                  if (puVar36 == puVar1) {
                    if (puVar37 != (ulong *)0x0) {
                      *puVar37 = (ulong)puVar43;
                      local_d8 = local_d8 + -1;
                      goto LAB_0083b7e4;
                    }
                    goto LAB_0083bc4c;
                  }
                  puVar34 = (undefined1 *)*puVar1;
                }
                uVar14 = 0;
                puVar37 = puVar1;
                while( true ) {
                  for (; (puVar36 != puVar37 && (*puVar37 + 2 < 2)); puVar37 = puVar37 + 1) {
                  }
                  if (uVar14 != 0) {
                    uVar13 = FUN_008ce7ac(lVar27,puVar43,uVar28);
                    uVar14 = (uint)local_160;
                    if ((uint)local_160 < local_160._4_4_) {
                    }
                    else {
                      uVar23 = (ulong)local_160._4_4_ + 2;
                      uVar24 = uVar23 | uVar23 >> 1;
                      uVar24 = uVar24 | uVar24 >> 2;
                      uVar24 = uVar24 | uVar24 >> 4;
                      uVar24 = uVar24 | uVar24 >> 8;
                      local_1e0._0_8_ = (uVar24 | uVar24 >> 0x10 | uVar23 >> 0x20) + 1;
                      if ((ulong)local_1e0._0_8_ < 0x100000000) {
                        __size = local_1e0._0_8_ * 0x10;
                        local_678 = (undefined4)local_1e0._0_8_;
                      }
                      else {
                        local_1e0._0_8_ = 0xffffffff;
                        local_678 = 0xffffffff;
                        __size = 0xffffffff0;
                      }
                      ppuVar25 = malloc(__size);
                      if (ppuVar25 == (undefined **)0x0) {
                        FUN_00fec3b8("Allocation failed",1);
                        uVar14 = (uint)local_160;
                      }
                      if (local_168 != local_168 + (ulong)uVar14 * 2) {
                        ppuVar29 = local_168;
                        ppuVar45 = ppuVar25;
                        do {
                          if (ppuVar45 != (undefined **)0x0) {
                            puVar48 = ppuVar29[1];
                            *ppuVar45 = *ppuVar29;
                            ppuVar45[1] = puVar48;
                          }
                          ppuVar29 = ppuVar29 + 2;
                          ppuVar45 = ppuVar45 + 2;
                        } while (local_168 + (ulong)uVar14 * 2 != ppuVar29);
                      }
                      if (local_168 != &local_158) {
                        free(local_168);
                      }
                      local_160 = CONCAT44(local_678,(uint)local_160);
                      uVar14 = (uint)local_160;
                      local_168 = ppuVar25;
                    }
                    if (local_168 + (ulong)uVar14 * 2 != (undefined **)0x0) {
                      local_168[(ulong)uVar14 * 2] = puVar43;
                      *(undefined4 *)(local_168 + (ulong)uVar14 * 2 + 1) = uVar13;
                      uVar14 = (uint)local_160;
                    }
                    local_160 = CONCAT44(local_160._4_4_,uVar14 + 1);
                    if ((puVar47 == puVar43) && (!bVar6)) {
                      bVar6 = true;
                      local_1e0._0_8_ = puVar47;
                      local_1e0._8_8_ = uVar28;
                      lVar38 = FUN_008316ec(lVar27 + 0x60,local_1e0);
                      local_6d0._0_4_ = *(undefined4 *)(lVar38 + 0x10);
                    }
                  }
                  puVar41 = puVar41 + 1;
                  if (puVar51 == puVar41) {
                    if ((uint)local_160 == 0) goto LAB_0083b970;
                    lVar38 = (long)((local_160 & 0xffffffff) * 0x10) >> 6;
                    if (lVar38 == 0) {
                      ppuVar25 = local_168;
                      goto LAB_0083baf4;
                    }
                    iVar15 = *(int *)(local_168 + 1);
                    if (iVar15 != *(int *)(local_168 + 3)) {
                      ppuVar25 = local_168 + 2;
                      goto LAB_0083c064;
                    }
                    if (iVar15 != *(int *)(local_168 + 5)) {
                      ppuVar25 = local_168 + 4;
                      goto LAB_0083c064;
                    }
                    iVar10 = *(int *)(local_168 + 7);
                    if (iVar10 == iVar15) {
                      ppuVar29 = local_168;
                      goto LAB_0083bae8;
                    }
                    ppuVar25 = local_168 + 6;
                    goto LAB_0083c064;
                  }
                  puVar43 = (undefined1 *)*puVar41;
                  if (local_f0 == local_e8) break;
LAB_0083b7d0:
                  auVar54 = FUN_00ffdf30(&local_f0,puVar43);
                  puVar37 = auVar54._0_8_;
                  uVar14 = auVar54._8_4_ & 0xff;
LAB_0083b7e4:
                  if (local_f0 == local_e8) {
                    puVar36 = local_f0 + local_dc;
                  }
                  else {
                    puVar36 = local_e8 + local_e0;
                  }
                }
              } while( true );
            }
            goto LAB_0083b970;
          }
LAB_0083ba3c:
          local_698 = (void *)((long)local_698 + -8);
        } while (pvVar18 != local_698);
      }
      if (local_258 != (void *)0x0) {
        operator_delete(local_258);
      }
    }
  }
  if (local_6a0 != (long *)0x0) {
    (**(code **)(*local_6a0 + 8))();
  }
  FUN_007f6cd4(*(undefined8 *)(param_1 + 0xa0));
  *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x280) = 0;
  if (local_630 != (long *)0x0) {
    operator_delete(local_630);
  }
  return;
}

