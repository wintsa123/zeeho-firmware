// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_00a3f3d8
// address: 0xa3f3d8
// body: available
// range: 0xa3f3d8-0xa40e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a3f3d8(long param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 **ppuVar19;
  long *plVar20;
  ulong uVar21;
  size_t __n;
  undefined1 auVar22 [8];
  undefined8 *puVar23;
  undefined8 **ppuVar24;
  long *plVar25;
  void *pvVar26;
  undefined8 *puVar27;
  long lVar28;
  undefined8 **ppuVar29;
  undefined8 uVar30;
  undefined8 *puVar31;
  undefined8 **ppuVar32;
  undefined1 auVar33 [16];
  long local_178;
  long local_170;
  undefined4 local_140 [2];
  undefined8 **local_138;
  undefined8 **local_130;
  long *local_128;
  long *local_120;
  int local_118;
  int local_114;
  uint local_110;
  undefined1 local_108 [8];
  undefined8 local_100;
  undefined8 *local_f8;
  undefined8 **local_f0;
  undefined8 **local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  void *local_a8;
  void *local_90;
  undefined1 *local_40;
  undefined1 auStack_30 [16];
  void *local_20;
  
  plVar1 = param_2 + 0x28;
  if (plVar1 == *(long **)(param_2[0x29] + 8)) {
    return 0;
  }
  *(long **)(param_1 + 0x1a8) = param_2;
  uVar11 = FUN_00a358ec(*(undefined8 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x1b0) = uVar11;
  uVar11 = FUN_00a35994(*(undefined8 *)(param_1 + 8));
  puVar12 = operator_new(0x20);
  *puVar12 = uVar11;
  *(undefined4 *)(puVar12 + 3) = 0;
  puVar12[1] = 0;
  *(undefined4 *)(puVar12 + 2) = 0;
  *(undefined4 *)((long)puVar12 + 0x14) = 0;
  pvVar26 = *(void **)(param_1 + 0x1b8);
  *(undefined8 **)(param_1 + 0x1b8) = puVar12;
  if (pvVar26 != (void *)0x0) {
    operator_delete(*(void **)((long)pvVar26 + 8));
    operator_delete(pvVar26);
  }
  puVar12 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar12[1];
    if (puVar23 == (undefined8 *)puVar12[2]) goto LAB_00a3f4c8;
    if ((undefined *)*puVar23 != &DAT_013eb090) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar12[2] == puVar23) goto LAB_00a3f4c8;
      } while ((undefined *)*puVar23 != &DAT_013eb090);
    }
    plVar13 = (long *)puVar23[1];
  }
  else {
    plVar13 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013eb090);
  }
  uVar11 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x1c0) = uVar11;
  uVar11 = 0;
  pcVar3 = *(code **)(*(long *)param_2[2] + 0x28);
  if (pcVar3 != (code *)&LAB_005bb2fc) {
    uVar11 = (*pcVar3)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x1d0) = uVar11;
  uVar11 = 0;
  pcVar3 = *(code **)(*(long *)param_2[2] + 0x38);
  if (pcVar3 != (code *)&LAB_005c4100) {
    uVar11 = (*pcVar3)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x1d8) = uVar11;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  iVar9 = DAT_013ea6d0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  if ((iVar9 == 0) || (DAT_013ea900 != 0)) {
    puVar12 = *(undefined8 **)(param_1 + 8);
    pcVar3 = *(code **)*puVar12;
    iVar9 = DAT_013ea990;
    if (pcVar3 != (code *)&LAB_005ce910) goto LAB_00a3fecc;
LAB_00a3f578:
    puVar23 = (undefined8 *)puVar12[1];
    if (puVar23 == (undefined8 *)puVar12[2]) goto LAB_00a3f4c8;
    if ((undefined *)*puVar23 != &DAT_013eff40) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar12[2] == puVar23) goto LAB_00a3f4c8;
      } while ((undefined *)*puVar23 != &DAT_013eff40);
    }
    plVar13 = (long *)puVar23[1];
  }
  else {
    puVar12 = *(undefined8 **)(param_1 + 8);
    pcVar3 = *(code **)*puVar12;
    iVar9 = DAT_013ea760;
    if (pcVar3 == (code *)&LAB_005ce910) goto LAB_00a3f578;
LAB_00a3fecc:
    plVar13 = (long *)(*pcVar3)(puVar12,&DAT_013eff40);
  }
  lVar14 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013eff40);
  iVar6 = FUN_00b3190c();
  if ((2 < iVar6) && ((DAT_013ea900 == 0 || (DAT_013ea6d0 != 0)))) {
    iVar9 = DAT_013ea760;
  }
  if ((DAT_013ea300 != '\0') &&
     ((*(byte *)(*(long *)(*(long *)(param_1 + 0x1a8) + 8) + 0x220) & 1) == 0)) {
    puVar12 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
      puVar23 = (undefined8 *)puVar12[1];
      if (puVar23 == (undefined8 *)puVar12[2]) {
LAB_00a3f4c8:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xa3f4d4);
        (*pcVar3)();
      }
      if ((undefined *)*puVar23 != &DAT_013eb178) {
        do {
          puVar23 = puVar23 + 2;
          if ((undefined8 *)puVar12[2] == puVar23) goto LAB_00a3f4c8;
        } while ((undefined *)*puVar23 != &DAT_013eb178);
      }
      plVar13 = (long *)puVar23[1];
    }
    else {
      plVar13 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013eb178);
    }
    uVar11 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013eb178);
    *(undefined8 *)(param_1 + 0x1e0) = uVar11;
    lVar28 = *param_2;
    cVar5 = FUN_00e78644(lVar28 + 0x70,0x22);
    if ((cVar5 != '\0') || (cVar5 = FUN_00e78644(lVar28 + 0x70,0x11), cVar5 != '\0')) {
      iVar9 = 1;
    }
    if (*(int *)(param_2[1] + 0x1c8) - 0x30U < 4) {
      uVar8 = (uint)**(undefined8 **)(*(long *)param_2[5] + 0x160) & 1;
    }
    else {
      uVar8 = 0;
    }
    FUN_00b1aea8(param_1 + 0x1f0,param_2,uVar8,*(undefined8 *)(param_1 + 0x1b0),1,iVar9);
    if (DAT_013ea3b8 != 0) {
      local_110 = 0;
      local_120 = (long *)0x0;
      ppuVar19 = (undefined8 **)(*(long *)(param_1 + 0x1a8) + 0x140);
      local_118 = 0;
      local_114 = 0;
      ppuVar32 = *(undefined8 ***)(*(long *)(param_1 + 0x1a8) + 0x148);
      if (ppuVar32 != ppuVar19) {
LAB_00a400ec:
        puVar12 = ppuVar32[0xb];
        puVar23 = ppuVar32[0xc];
        if (((int)((long)puVar23 - (long)puVar12 >> 3) == 2) && (puVar12 != puVar23)) {
          do {
            ppuVar29 = (undefined8 **)*puVar12;
            cVar5 = FUN_00a7e0ec(*(undefined8 *)(*(long *)(param_1 + 0x1e0) + 0x70),ppuVar29,
                                 ppuVar32);
            if (cVar5 != '\0') {
              if (ppuVar29 != (undefined8 **)0x0) {
                uVar8 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),ppuVar32,ppuVar29);
                FUN_00fe35c0(&local_f0,0x32,100);
                if (((uint)local_f0 <= uVar8) &&
                   (cVar5 = FUN_00a33df4(param_1,ppuVar29), cVar5 != '\0')) {
                  puVar12 = ppuVar29[8];
                  puVar23 = ppuVar29[9];
                  if (puVar12 != puVar23) goto LAB_00a4019c;
                  goto LAB_00a401c8;
                }
              }
              break;
            }
            puVar12 = puVar12 + 1;
          } while (puVar23 != puVar12);
        }
        goto LAB_00a400dc;
      }
      plVar13 = (long *)0x0;
      plVar17 = (long *)0x0;
      goto LAB_00a402f4;
    }
  }
  goto LAB_00a3f680;
  while (puVar12 = puVar12 + 1, puVar23 != puVar12) {
LAB_00a4019c:
    if ((ppuVar32 != (undefined8 **)*puVar12) &&
       (cVar5 = FUN_00b1c23c(param_1 + 0x1f0,ppuVar29), cVar5 == '\0')) goto LAB_00a400dc;
  }
LAB_00a401c8:
  local_130 = ppuVar32;
  cVar5 = FUN_00a33e4c(&local_120,&local_130,&local_f0);
  ppuVar24 = local_f0;
  if ((cVar5 != '\0') && (local_f0 != (undefined8 **)(local_120 + (ulong)local_110 * 4))) {
    local_108 = (undefined1  [8])local_f0[1];
    local_f0[1] = (undefined8 *)0x0;
    local_100 = local_f0[2];
    local_f0[2] = (undefined8 *)0x0;
    local_f8 = local_f0[3];
    local_f0[3] = (undefined8 *)0x0;
    if (local_f0[1] != (undefined8 *)0x0) {
      operator_delete(local_f0[1]);
    }
    *ppuVar24 = (undefined8 *)0xfffffffffffffff0;
    local_118 = local_118 + -1;
    local_114 = local_114 + 1;
    local_138 = ppuVar29;
    if (local_100 == local_f8) {
      FUN_00604f24(local_108,&local_138);
      local_e0 = local_100;
      local_d8 = local_f8;
    }
    else {
      if (local_100 != (undefined8 *)0x0) {
        *local_100 = ppuVar29;
      }
      local_e0 = local_100 + 1;
      local_d8 = local_f8;
    }
    local_e8 = (undefined8 **)local_108;
    local_f0 = (undefined8 **)local_e0[-1];
    local_108 = (undefined1  [8])0x0;
    local_100 = (undefined8 *)0x0;
    local_f8 = (undefined8 *)0x0;
    if (local_110 == 0) {
LAB_00a40bc4:
      uVar8 = local_110 * 2;
LAB_00a40bc8:
      FUN_00a35fdc(&local_120,uVar8);
      FUN_00a33e4c(&local_120,&local_f0,&local_128);
      iVar6 = local_118 + 1;
      plVar17 = local_128;
LAB_00a40bf4:
      if (*plVar17 != -8) {
        local_114 = local_114 + -1;
      }
      plVar17[1] = 0;
      plVar17[2] = 0;
      plVar17[3] = 0;
      *plVar17 = (long)local_f0;
      plVar17[1] = (long)local_e8;
      plVar17[2] = (long)local_e0;
      plVar17[3] = (long)local_d8;
      local_118 = iVar6;
    }
    else {
      uVar18 = (ulong)(((uint)((ulong)local_f0 >> 4) & 0xfffffff ^ (uint)local_f0 >> 9) &
                      local_110 - 1);
      plVar13 = local_120 + uVar18 * 4;
      ppuVar29 = (undefined8 **)local_120[uVar18 * 4];
      if (local_f0 != ppuVar29) {
        if (ppuVar29 == (undefined8 **)&DAT_fffffffffffffff8) {
LAB_00a40c44:
          plVar17 = plVar13;
        }
        else {
          iVar6 = 1;
          plVar17 = (long *)0x0;
          do {
            if ((plVar17 == (long *)0x0) && (ppuVar29 == (undefined8 **)&DAT_fffffffffffffff0)) {
              plVar17 = plVar13;
            }
            uVar8 = (int)uVar18 + iVar6;
            iVar6 = iVar6 + 1;
            uVar18 = (ulong)(uVar8 & local_110 - 1);
            plVar13 = local_120 + uVar18 * 4;
            ppuVar29 = (undefined8 **)local_120[uVar18 * 4];
            if (local_f0 == ppuVar29) goto LAB_00a40bac;
          } while (ppuVar29 != (undefined8 **)&DAT_fffffffffffffff8);
          if (plVar17 == (long *)0x0) goto LAB_00a40c44;
        }
        iVar6 = local_118 + 1;
        if (local_110 * 3 <= (uint)(iVar6 * 4)) goto LAB_00a40bc4;
        uVar8 = local_110;
        if ((local_110 - local_114) - iVar6 <= local_110 >> 3) goto LAB_00a40bc8;
        goto LAB_00a40bf4;
      }
LAB_00a40bac:
      if (local_e8 != (undefined8 **)0x0) {
        operator_delete(local_e8);
      }
    }
    if (local_108 != (undefined1  [8])0x0) {
      operator_delete((void *)local_108);
    }
    goto LAB_00a400dc;
  }
  uVar8 = (uint)ppuVar29;
  if (local_110 == 0) {
LAB_00a40d8c:
    FUN_00a35fdc(&local_120,local_110 * 2);
    if (local_110 == 0) {
LAB_00a40d74:
      local_118 = local_118 + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xa40d8c);
      (*pcVar3)();
    }
    uVar18 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & local_110 - 1);
    plVar13 = local_120 + uVar18 * 4;
    ppuVar24 = (undefined8 **)local_120[uVar18 * 4];
    if ((ppuVar24 != ppuVar29) && (ppuVar24 != (undefined8 **)&DAT_fffffffffffffff8)) {
      iVar6 = 1;
      plVar17 = (long *)0x0;
      do {
        if ((plVar17 == (long *)0x0) && (ppuVar24 == (undefined8 **)&DAT_fffffffffffffff0)) {
          plVar17 = plVar13;
        }
        uVar8 = (int)uVar18 + iVar6;
        iVar6 = iVar6 + 1;
        uVar18 = (ulong)(uVar8 & local_110 - 1);
        plVar13 = local_120 + uVar18 * 4;
        ppuVar24 = (undefined8 **)local_120[uVar18 * 4];
        if (ppuVar24 == ppuVar29) goto LAB_00a40ccc;
      } while (ppuVar24 != (undefined8 **)&DAT_fffffffffffffff8);
LAB_00a40d60:
      if (plVar17 != (long *)0x0) {
        iVar6 = local_118 + 1;
        goto LAB_00a40254;
      }
    }
LAB_00a40ccc:
    iVar6 = local_118 + 1;
    plVar17 = plVar13;
  }
  else {
    uVar7 = (uint)((ulong)ppuVar29 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar18 = (ulong)(local_110 - 1 & uVar7);
    plVar13 = local_120 + uVar18 * 4;
    ppuVar24 = (undefined8 **)local_120[uVar18 * 4];
    if (ppuVar24 == ppuVar29) goto LAB_00a400dc;
    if (ppuVar24 == (undefined8 **)&DAT_fffffffffffffff8) {
LAB_00a40220:
      plVar17 = plVar13;
    }
    else {
      iVar6 = 1;
      plVar17 = (long *)0x0;
      do {
        if ((plVar17 == (long *)0x0) && (ppuVar24 == (undefined8 **)&DAT_fffffffffffffff0)) {
          plVar17 = plVar13;
        }
        uVar2 = (int)uVar18 + iVar6;
        iVar6 = iVar6 + 1;
        uVar18 = (ulong)(uVar2 & local_110 - 1);
        plVar13 = local_120 + uVar18 * 4;
        ppuVar24 = (undefined8 **)local_120[uVar18 * 4];
        if (ppuVar24 == ppuVar29) goto LAB_00a400dc;
      } while (ppuVar24 != (undefined8 **)&DAT_fffffffffffffff8);
      if (plVar17 == (long *)0x0) goto LAB_00a40220;
    }
    iVar6 = local_118 + 1;
    if (local_110 * 3 <= (uint)(iVar6 * 4)) goto LAB_00a40d8c;
    if (local_110 - (iVar6 + local_114) <= local_110 >> 3) {
      FUN_00a35fdc(&local_120);
      if (local_110 == 0) goto LAB_00a40d74;
      uVar18 = (ulong)(uVar7 & local_110 - 1);
      plVar13 = local_120 + uVar18 * 4;
      ppuVar24 = (undefined8 **)local_120[uVar18 * 4];
      if ((ppuVar24 != ppuVar29) && (ppuVar24 != (undefined8 **)&DAT_fffffffffffffff8)) {
        iVar6 = 1;
        plVar17 = (long *)0x0;
        do {
          if ((plVar17 == (long *)0x0) && (ppuVar24 == (undefined8 **)&DAT_fffffffffffffff0)) {
            plVar17 = plVar13;
          }
          uVar8 = (int)uVar18 + iVar6;
          iVar6 = iVar6 + 1;
          uVar18 = (ulong)(uVar8 & local_110 - 1);
          plVar13 = local_120 + uVar18 * 4;
          ppuVar24 = (undefined8 **)local_120[uVar18 * 4];
          if (ppuVar24 == ppuVar29) goto LAB_00a40ccc;
        } while (ppuVar24 != (undefined8 **)&DAT_fffffffffffffff8);
        goto LAB_00a40d60;
      }
      goto LAB_00a40ccc;
    }
  }
LAB_00a40254:
  if (*plVar17 != -8) {
    local_114 = local_114 + -1;
  }
  *plVar17 = (long)ppuVar29;
  plVar17[1] = 0;
  plVar17[2] = 0;
  plVar17[3] = 0;
  local_118 = iVar6;
  local_f0 = ppuVar32;
  local_e8 = ppuVar29;
  puVar12 = operator_new(0x10);
  plVar17[1] = (long)puVar12;
  plVar17[3] = (long)(puVar12 + 2);
  *puVar12 = local_f0;
  puVar12[1] = local_e8;
  plVar17[2] = (long)(puVar12 + 2);
LAB_00a400dc:
  ppuVar32 = (undefined8 **)ppuVar32[1];
  if (ppuVar19 == ppuVar32) goto LAB_00a402d8;
  goto LAB_00a400ec;
LAB_00a4036c:
  puVar23 = puVar23 + -1;
  goto joined_r0x00a40340;
LAB_00a402d8:
  plVar13 = local_120 + (ulong)local_110 * 4;
  plVar17 = plVar13;
  if (((local_118 != 0) && (local_120 != plVar13)) &&
     ((*local_120 == -8 || (plVar17 = local_120, *local_120 == -0x10)))) {
    plVar20 = local_120 + 4;
    do {
      plVar17 = plVar20;
      if (plVar17 == plVar13) break;
      plVar20 = plVar17 + 4;
    } while ((*plVar17 == -8) || (*plVar17 == -0x10));
  }
LAB_00a402f4:
LAB_00a40308:
  if (plVar17 != plVar13) {
    puVar12 = (undefined8 *)plVar17[1];
    if (DAT_013ea3b8 <= (int)(plVar17[2] - (long)puVar12 >> 3) - 1U) {
      puVar23 = (undefined8 *)(plVar17[2] + -8);
      ppuVar19 = (undefined8 **)*puVar23;
      plVar17[2] = (long)puVar23;
joined_r0x00a40340:
      ppuVar32 = ppuVar19;
      if (puVar12 != puVar23) {
        do {
          ppuVar19 = (undefined8 **)puVar23[-1];
          uVar8 = *(uint *)(param_1 + 0x1a0);
          local_e0 = (undefined8 *)CONCAT71(local_e0._1_7_,1);
          lVar28 = *(long *)(param_1 + 400);
          local_e8 = ppuVar32;
          local_f0 = ppuVar19;
          if (uVar8 == 0) {
LAB_00a40398:
            uVar8 = uVar8 * 2;
LAB_00a403ac:
            FUN_00a35e10(param_1 + 400,uVar8);
            FUN_00a33ef8(param_1 + 400,&local_f0,local_108);
            iVar6 = *(int *)(param_1 + 0x198) + 1;
            auVar22 = local_108;
          }
          else {
            uVar7 = ((uint)((ulong)ppuVar19 >> 4) & 0xfffffff ^ (uint)ppuVar19 >> 9) & uVar8 - 1;
            auVar22 = (undefined1  [8])(lVar28 + (ulong)uVar7 * 0x18);
            ppuVar32 = *(undefined8 ***)(lVar28 + (ulong)uVar7 * 0x18);
            if (ppuVar19 == ppuVar32) goto LAB_00a4036c;
            if (ppuVar32 != (undefined8 **)&DAT_fffffffffffffff8) {
              iVar6 = 1;
              plVar25 = (long *)0x0;
              plVar20 = (long *)auVar22;
              do {
                if ((plVar25 == (long *)0x0) && (ppuVar32 == (undefined8 **)&DAT_fffffffffffffff0))
                {
                  plVar25 = plVar20;
                }
                uVar7 = uVar7 + iVar6;
                iVar6 = iVar6 + 1;
                uVar7 = uVar7 & uVar8 - 1;
                plVar20 = (long *)(lVar28 + (ulong)uVar7 * 0x18);
                ppuVar32 = *(undefined8 ***)(lVar28 + (ulong)uVar7 * 0x18);
                if (ppuVar19 == ppuVar32) goto LAB_00a4036c;
              } while (ppuVar32 != (undefined8 **)&DAT_fffffffffffffff8);
              auVar22 = (undefined1  [8])plVar25;
              if (plVar25 == (long *)0x0) {
                auVar22 = (undefined1  [8])plVar20;
              }
            }
            iVar6 = *(int *)(param_1 + 0x198) + 1;
            if (uVar8 * 3 <= (uint)(iVar6 * 4)) goto LAB_00a40398;
            if ((uVar8 - *(int *)(param_1 + 0x19c)) - iVar6 <= uVar8 >> 3) goto LAB_00a403ac;
          }
          *(int *)(param_1 + 0x198) = iVar6;
          if (*(long *)auVar22 != -8) {
            *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
          }
          *(undefined8 ***)auVar22 = local_f0;
          puVar23 = puVar23 + -1;
          *(undefined8 ***)((long)auVar22 + 8) = local_e8;
          *(undefined8 **)((long)auVar22 + 0x10) = local_e0;
          ppuVar32 = ppuVar19;
          if (puVar12 == puVar23) break;
        } while( true );
      }
    }
    plVar20 = plVar17 + 4;
    while (plVar17 = plVar20, plVar20 != plVar13) {
      while( true ) {
        plVar20 = plVar17 + 4;
        if (*plVar17 == -8) break;
        if (*plVar17 != -0x10) goto LAB_00a40308;
        plVar17 = plVar20;
        if (plVar20 == plVar13) goto LAB_00a40454;
      }
    }
LAB_00a40454:
    plVar17 = plVar13;
    goto LAB_00a40308;
  }
  if (local_110 == 0) {
LAB_00a40838:
    plVar17 = local_120;
  }
  else {
    plVar17 = local_120 + (ulong)local_110 * 4;
    plVar13 = local_120;
    if (local_120 != plVar17) {
      do {
        if (((*plVar13 != -8) && (*plVar13 != -0x10)) && ((void *)plVar13[1] != (void *)0x0)) {
          operator_delete((void *)plVar13[1]);
        }
        plVar13 = plVar13 + 4;
      } while (plVar17 != plVar13);
      goto LAB_00a40838;
    }
  }
  operator_delete(plVar17);
LAB_00a3f680:
  bVar4 = false;
  if (*(code **)(*(long *)param_2[1] + 0x60) != (code *)&LAB_0061a36c) {
    lVar28 = (**(code **)(*(long *)param_2[1] + 0x60))();
    bVar4 = lVar28 != 0;
  }
  *(bool *)(param_1 + 0x1e8) = bVar4;
  FUN_00a3dea4(param_1);
  cVar5 = '\0';
  if (((*(byte *)((long *)param_2[1] + 0x44) & 1) == 0) && (*(char *)(lVar14 + 0x8a) != '\0')) {
    cVar5 = DAT_013ea020;
  }
  plVar13 = (long *)param_2[0x29];
  if (plVar1 != plVar13) {
    uVar8 = 0;
    do {
      plVar13 = (long *)plVar13[1];
      uVar8 = uVar8 + 1;
    } while (plVar1 != plVar13);
    if (((3 < uVar8) && (cVar5 != '\0')) &&
       (((**(ulong **)(*(long *)param_2[5] + 0x160) & 1) == 0 ||
        ((pcVar3 = *(code **)(*(long *)param_2[1] + 0x60), pcVar3 == (code *)&LAB_0061a36c ||
         (lVar14 = (*pcVar3)(), lVar14 == 0)))))) {
      uVar11 = 0;
      FUN_009ac1c0(&local_f0,1,0,*(undefined8 *)(param_1 + 0x1b8),*(undefined8 *)(param_1 + 0x1b0),
                   iVar9 + 1);
      uVar30 = *(undefined8 *)(param_1 + 0x1d0);
      if (*(code **)(*(long *)param_2[2] + 0x70) != (code *)&LAB_005bb30c) {
        uVar11 = (**(code **)(*(long *)param_2[2] + 0x70))();
      }
      plVar13 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                                  (*(long **)(param_1 + 8),&DAT_013eb092,1);
      if (plVar13 == (long *)0x0) {
        uVar15 = 0;
      }
      else {
        uVar15 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013eb092);
      }
      cVar5 = FUN_009b43a8(&local_f0,param_2,uVar30,uVar11,uVar15,*(undefined8 *)(param_1 + 0x1c0),1
                          );
      if (cVar5 != '\0') {
        iVar9 = *(int *)(param_1 + 0x300);
        if (iVar9 == 0) {
          if (*(int *)(param_1 + 0x304) != 0) {
            uVar8 = *(uint *)(param_1 + 0x308);
            uVar18 = (ulong)uVar8;
            if ((uVar8 == 0) || (uVar8 < 0x41)) goto LAB_00a408d4;
            operator_delete(*(void **)(param_1 + 0x2f8));
            *(undefined4 *)(param_1 + 0x308) = 0;
            *(undefined8 *)(param_1 + 0x2f8) = 0;
            *(undefined4 *)(param_1 + 0x300) = 0;
            *(undefined4 *)(param_1 + 0x304) = 0;
          }
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x308);
          uVar18 = (ulong)uVar8;
          if (((uint)(iVar9 * 4) < uVar8) && (0x40 < uVar8)) {
            if (iVar9 + -1 == 0) {
LAB_00a40958:
              uVar7 = 0x40;
            }
            else {
              uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f);
              if ((int)uVar7 < 0x41) goto LAB_00a40958;
              if (uVar7 == uVar8) {
                puVar12 = *(undefined8 **)(param_1 + 0x2f8);
                *(undefined4 *)(param_1 + 0x300) = 0;
                puVar23 = puVar12 + (ulong)uVar7 * 2;
                *(undefined4 *)(param_1 + 0x304) = 0;
                for (; puVar12 != puVar23; puVar12 = puVar12 + 2) {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                }
                goto LAB_00a3ff54;
              }
            }
            operator_delete(*(void **)(param_1 + 0x2f8));
            uVar8 = (uVar7 << 2) / 3 + 1;
            uVar8 = uVar8 | uVar8 >> 1;
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            lVar14 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
            *(int *)(param_1 + 0x308) = (int)lVar14;
            puVar12 = operator_new(lVar14 * 0x10);
            *(undefined4 *)(param_1 + 0x300) = 0;
            *(undefined8 **)(param_1 + 0x2f8) = puVar12;
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar23 = puVar12 + (ulong)*(uint *)(param_1 + 0x308) * 2;
            for (; puVar12 != puVar23; puVar12 = puVar12 + 2) {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
            }
          }
          else {
LAB_00a408d4:
            puVar23 = *(undefined8 **)(param_1 + 0x2f8);
            puVar12 = puVar23 + uVar18 * 2;
            for (; puVar23 != puVar12; puVar23 = puVar23 + 2) {
              *puVar23 = 0xfffffffffffffff8;
            }
            *(undefined4 *)(param_1 + 0x300) = 0;
            *(undefined4 *)(param_1 + 0x304) = 0;
          }
        }
LAB_00a3ff54:
        iVar9 = *(int *)(param_1 + 0x198);
        if (iVar9 == 0) {
          if (*(int *)(param_1 + 0x19c) != 0) {
            uVar8 = *(uint *)(param_1 + 0x1a0);
            if ((uVar8 == 0) || (uVar8 < 0x41)) goto LAB_00a40904;
            operator_delete(*(void **)(param_1 + 400));
            *(undefined4 *)(param_1 + 0x1a0) = 0;
            *(undefined8 *)(param_1 + 400) = 0;
            *(undefined4 *)(param_1 + 0x198) = 0;
            *(undefined4 *)(param_1 + 0x19c) = 0;
          }
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x1a0);
          if (((uint)(iVar9 * 4) < uVar8) && (0x40 < uVar8)) {
            if ((iVar9 + -1 == 0) ||
               (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f), (int)uVar7 < 0x41)) {
              uVar7 = 0x40;
            }
            else if (uVar8 == uVar7) {
              puVar12 = *(undefined8 **)(param_1 + 400);
              *(undefined4 *)(param_1 + 0x198) = 0;
              *(undefined4 *)(param_1 + 0x19c) = 0;
              puVar23 = puVar12 + (ulong)uVar8 * 3;
              for (; puVar12 != puVar23; puVar12 = puVar12 + 3) {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
              }
              goto LAB_00a3ff90;
            }
            operator_delete(*(void **)(param_1 + 400));
            uVar8 = (uVar7 << 2) / 3 + 1;
            uVar8 = uVar8 | uVar8 >> 1;
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            lVar14 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
            *(int *)(param_1 + 0x1a0) = (int)lVar14;
            puVar12 = operator_new(lVar14 * 0x18);
            *(undefined4 *)(param_1 + 0x198) = 0;
            *(undefined8 **)(param_1 + 400) = puVar12;
            *(undefined4 *)(param_1 + 0x19c) = 0;
            puVar23 = puVar12 + (ulong)*(uint *)(param_1 + 0x1a0) * 3;
            for (; puVar12 != puVar23; puVar12 = puVar12 + 3) {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
            }
          }
          else {
LAB_00a40904:
            puVar23 = *(undefined8 **)(param_1 + 400);
            puVar12 = puVar23 + (ulong)uVar8 * 3;
            for (; puVar23 != puVar12; puVar23 = puVar23 + 3) {
              *puVar23 = 0xfffffffffffffff8;
            }
            *(undefined4 *)(param_1 + 0x198) = 0;
            *(undefined4 *)(param_1 + 0x19c) = 0;
          }
        }
LAB_00a3ff90:
        plVar13 = *(long **)(param_1 + 0x1e0);
        if (plVar13 != (long *)0x0) {
          (**(code **)(*plVar13 + 0x90))(plVar13,param_2);
        }
        FUN_00a35a3c();
        FUN_00a3dea4(param_1);
      }
      free(local_20);
      if (local_40 != auStack_30) {
        free(local_40);
      }
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
      operator_delete(local_a8);
      if (local_d8 != local_d0) {
        free(local_d0);
      }
      if (local_f0 != (undefined8 **)0x0) {
        operator_delete(local_f0);
      }
    }
  }
  local_170 = param_1 + 0x290;
  local_178 = param_1 + 0x2f8;
  local_f0 = *(undefined8 ***)(*(long *)(param_1 + 0x1a8) + 0x148);
  lVar14 = FUN_00a37270(local_178,&local_f0);
  local_f0 = &local_e0;
  local_e8 = (undefined8 **)0x400000000;
  puVar12 = (undefined8 *)**(long **)(lVar14 + 8);
  puVar23 = puVar12 + *(uint *)(*(long **)(lVar14 + 8) + 1);
  if (puVar12 != puVar23) {
    do {
      while( true ) {
        uVar11 = *puVar12;
        local_e8 = (undefined8 **)((ulong)local_e8 & 0xffffffff00000000);
        local_128 = (long *)0x0;
        local_120 = (long *)0x0;
        pcVar3 = *(code **)(**(long **)(param_1 + 0x1d0) + 0xe8);
        if ((((pcVar3 != (code *)&LAB_00661620) &&
             (cVar5 = (*pcVar3)(*(long **)(param_1 + 0x1d0),uVar11,&local_128,&local_120,&local_f0,1
                               ), cVar5 == '\0')) && (local_128 != (long *)0x0)) &&
           (((int)local_e8 != 0 && (local_120 != (long *)0x0)))) break;
LAB_00a3f8ac:
        puVar12 = puVar12 + 1;
        if (puVar23 == puVar12) goto LAB_00a3f9d4;
      }
      uVar8 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),uVar11);
      uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),uVar11,local_128);
      if (uVar8 <= uVar7) goto LAB_00a3f8ac;
      pcVar3 = *(code **)(**(long **)(param_1 + 0x1d0) + 0x250);
      if ((pcVar3 == (code *)&LAB_00661714) ||
         (cVar5 = (*pcVar3)(*(long **)(param_1 + 0x1d0),&local_f0), cVar5 != '\0'))
      goto LAB_00a3f8ac;
      local_108 = (undefined1  [8])0x0;
      (**(code **)(**(long **)(param_1 + 0x1d0) + 0xf8))(*(long **)(param_1 + 0x1d0),uVar11,0);
      (**(code **)(**(long **)(param_1 + 0x1d0) + 0x100))
                (*(long **)(param_1 + 0x1d0),uVar11,local_120,local_128,local_f0,
                 (ulong)local_e8 & 0xffffffff,local_108,0);
      FUN_00a28650(uVar11);
      if (local_108 == (undefined1  [8])0x0) goto LAB_00a3f8ac;
      puVar12 = puVar12 + 1;
      FUN_00ef1b74(local_108);
    } while (puVar23 != puVar12);
LAB_00a3f9d4:
    if (local_f0 != &local_e0) {
      free(local_f0);
    }
  }
  cVar5 = FUN_00e78644(**(long **)(param_1 + 0x1a8) + 0x70,0x11);
  if (cVar5 == '\0') {
    lVar14 = **(long **)(param_1 + 0x1a8) + 0x70;
    cVar5 = FUN_00e78644(lVar14,0x22);
    if (((cVar5 == '\0') && (cVar5 = FUN_00e78644(lVar14,0x11), cVar5 == '\0')) ||
       ((pcVar3 = *(code **)(**(long **)(param_1 + 0x1d8) + 0x220), pcVar3 != (code *)&LAB_0062b05c
        && (cVar5 = (*pcVar3)(), cVar5 != '\0')))) {
      local_f0 = *(undefined8 ***)(*(long *)(param_1 + 0x1a8) + 0x148);
      lVar14 = FUN_00a37270(local_178,&local_f0);
      puVar12 = *(undefined8 **)(lVar14 + 8);
      if (*(int *)(puVar12 + 1) != 0) {
        FUN_00fe35c0(local_140,1,5);
        local_128 = (long *)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),
                                         *(undefined8 *)(*(long *)(param_1 + 0x1a8) + 0x148));
        plVar13 = (long *)FUN_00fe340c(&local_128,local_140[0]);
        puVar16 = (undefined8 *)*puVar12;
        puVar23 = puVar16 + *(uint *)(puVar12 + 1);
        if (puVar16 != puVar23) {
          puVar27 = puVar16;
          do {
            puVar31 = (undefined8 *)*puVar27;
            if (puVar31 != (undefined8 *)*puVar16) {
              iVar9 = *(int *)(*(long *)(param_1 + 0x1c0) + 0x80);
              lVar14 = *(long *)(*(long *)(param_1 + 0x1c0) + 0x70);
              if (iVar9 != 0) {
                uVar8 = iVar9 - 1;
                uVar18 = (ulong)(((uint)((ulong)puVar31 >> 4) & 0xfffffff ^ (uint)puVar31 >> 9) &
                                uVar8);
                lVar28 = uVar18 * 0x10;
                if (puVar31 == *(undefined8 **)(lVar14 + lVar28)) {
LAB_00a3fe24:
                  lVar14 = *(long *)(lVar14 + lVar28 + 8);
                  if (lVar14 != 0) {
                    plVar17 = *(long **)(param_1 + 0x1d8);
                    if (*(code **)(*plVar17 + 0x218) == (code *)&LAB_0062b054) {
                      iVar9 = (int)plVar17[0xb];
                    }
                    else {
                      iVar9 = (**(code **)(*plVar17 + 0x218))(plVar17,lVar14);
                    }
                    if ((iVar9 != 0) &&
                       (local_120 = (long *)FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),puVar31),
                       plVar13 <= local_120)) {
                      local_108 = (undefined1  [8])
                                  FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),
                                               **(undefined8 **)(lVar14 + 0x20));
                      plVar17 = (long *)FUN_00fe340c(local_108,local_140[0]);
                      if (plVar17 <= local_120) {
                        uVar11 = *puVar31;
                        cVar5 = FUN_00a28a74(uVar11,puVar31);
                        if (cVar5 == '\0') {
                          *(int *)(puVar31 + 0x16) = iVar9;
                        }
                        else {
                          uVar10 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),uVar11,puVar31);
                          local_f0 = (undefined8 **)
                                     FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),uVar11);
                          uVar18 = FUN_00fe340c(&local_f0,uVar10);
                          uVar21 = FUN_00fe340c(&local_120,local_140[0]);
                          if (uVar18 <= uVar21) {
                            *(int *)(puVar31 + 0x16) = iVar9;
                          }
                        }
                      }
                    }
                  }
                }
                else if (*(undefined8 **)(lVar14 + lVar28) != (undefined8 *)&DAT_fffffffffffffff8) {
                  iVar9 = 1;
                  do {
                    uVar7 = (int)uVar18 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar18 = (ulong)(uVar7 & uVar8);
                    lVar28 = uVar18 * 0x10;
                    if (puVar31 == *(undefined8 **)(lVar14 + lVar28)) goto LAB_00a3fe24;
                  } while (*(undefined8 **)(lVar14 + lVar28) != (undefined8 *)&DAT_fffffffffffffff8)
                  ;
                }
              }
            }
            puVar27 = puVar27 + 1;
            if (puVar23 == puVar27) break;
            puVar16 = (undefined8 *)*puVar12;
          } while( true );
        }
      }
    }
  }
  iVar9 = *(int *)(param_1 + 0x300);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x304) != 0) {
      uVar8 = *(uint *)(param_1 + 0x308);
      uVar18 = (ulong)uVar8;
      if ((uVar8 == 0) || (uVar8 < 0x41)) goto LAB_00a3fce0;
      operator_delete(*(void **)(param_1 + 0x2f8));
      *(undefined4 *)(param_1 + 0x308) = 0;
      *(undefined8 *)(param_1 + 0x2f8) = 0;
      *(undefined4 *)(param_1 + 0x300) = 0;
      *(undefined4 *)(param_1 + 0x304) = 0;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x308);
    uVar18 = (ulong)uVar8;
    if (((uint)(iVar9 * 4) < uVar8) && (0x40 < uVar8)) {
      if (iVar9 + -1 == 0) {
LAB_00a40518:
        uVar7 = 0x40;
      }
      else {
        uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f);
        if ((int)uVar7 < 0x41) goto LAB_00a40518;
        if (uVar7 == uVar8) {
          puVar12 = *(undefined8 **)(param_1 + 0x2f8);
          *(undefined4 *)(param_1 + 0x300) = 0;
          puVar23 = puVar12 + (ulong)uVar7 * 2;
          *(undefined4 *)(param_1 + 0x304) = 0;
          for (; puVar12 != puVar23; puVar12 = puVar12 + 2) {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00a3fa40;
        }
      }
      operator_delete(*(void **)(param_1 + 0x2f8));
      uVar8 = (uVar7 << 2) / 3 + 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      lVar14 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
      *(int *)(param_1 + 0x308) = (int)lVar14;
      puVar12 = operator_new(lVar14 * 0x10);
      *(undefined4 *)(param_1 + 0x300) = 0;
      *(undefined8 **)(param_1 + 0x2f8) = puVar12;
      *(undefined4 *)(param_1 + 0x304) = 0;
      puVar23 = puVar12 + (ulong)*(uint *)(param_1 + 0x308) * 2;
      for (; puVar12 != puVar23; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00a3fce0:
      puVar23 = *(undefined8 **)(param_1 + 0x2f8);
      puVar12 = puVar23 + uVar18 * 2;
      for (; puVar23 != puVar12; puVar23 = puVar23 + 2) {
        *puVar23 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x300) = 0;
      *(undefined4 *)(param_1 + 0x304) = 0;
    }
  }
LAB_00a3fa40:
  iVar9 = *(int *)(param_1 + 0x198);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x19c) != 0) {
      uVar8 = *(uint *)(param_1 + 0x1a0);
      if ((uVar8 == 0) || (uVar8 < 0x41)) goto LAB_00a3fbd0;
      operator_delete(*(void **)(param_1 + 400));
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x1a0);
    if ((uVar8 <= (uint)(iVar9 * 4)) || (uVar8 < 0x41)) {
LAB_00a3fbd0:
      puVar23 = *(undefined8 **)(param_1 + 400);
      puVar12 = puVar23 + (ulong)uVar8 * 3;
      for (; puVar23 != puVar12; puVar23 = puVar23 + 3) {
        *puVar23 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      FUN_00a35a3c(local_170);
      iVar9 = DAT_013ea820;
      goto joined_r0x00a3fc10;
    }
    if ((iVar9 + -1 == 0) ||
       (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f), (int)uVar7 < 0x41)) {
      uVar7 = 0x40;
    }
    else if (uVar7 == uVar8) {
      puVar12 = *(undefined8 **)(param_1 + 400);
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      puVar23 = puVar12 + (ulong)uVar7 * 3;
      for (; puVar12 != puVar23; puVar12 = puVar12 + 3) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00a3fa50;
    }
    operator_delete(*(void **)(param_1 + 400));
    uVar8 = (uVar7 << 2) / 3 + 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    lVar14 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
    *(int *)(param_1 + 0x1a0) = (int)lVar14;
    puVar12 = operator_new(lVar14 * 0x18);
    *(undefined4 *)(param_1 + 0x198) = 0;
    *(undefined8 **)(param_1 + 400) = puVar12;
    *(undefined4 *)(param_1 + 0x19c) = 0;
    puVar23 = puVar12 + (ulong)*(uint *)(param_1 + 0x1a0) * 3;
    for (; puVar12 != puVar23; puVar12 = puVar12 + 3) {
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0xfffffffffffffff8;
      }
    }
  }
LAB_00a3fa50:
  FUN_00a35a3c(local_170);
  iVar9 = DAT_013ea820;
joined_r0x00a3fc10:
  DAT_013ea820 = iVar9;
  if (iVar9 == 0) {
    if (DAT_013eaa48 != 0) {
      for (plVar13 = *(long **)(param_2[0x29] + 8); plVar1 != plVar13; plVar13 = (long *)plVar13[1])
      {
        cVar5 = FUN_00a28a74(*plVar13,plVar13);
        if (cVar5 == '\0') {
          *(int *)(plVar13 + 0x16) = DAT_013eaa48;
        }
      }
    }
  }
  else {
    for (plVar13 = (long *)param_2[0x29]; plVar1 != plVar13; plVar13 = (long *)plVar13[1]) {
      *(int *)(plVar13 + 0x16) = iVar9;
    }
  }
  if (DAT_013e9b78 == 0) {
    return 1;
  }
  if (*(long *)((long)DAT_013f45e8 + -0x18) != 0) {
    auVar33 = FUN_00f0c9c8(**(undefined8 **)(param_1 + 0x1a8));
    __n = auVar33._8_8_;
    if (__n != *(size_t *)((long)DAT_013f45e8 + -0x18)) {
      return 1;
    }
    if ((__n != 0) && (iVar9 = memcmp(auVar33._0_8_,DAT_013f45e8,__n), iVar9 != 0)) {
      return 1;
    }
  }
  uVar11 = *(undefined8 *)(param_1 + 0x1b8);
  _local_108 = FUN_00a4f438(param_2);
  local_e8 = (undefined8 **)local_108;
  local_e0 = (undefined8 *)CONCAT62(local_e0._2_6_,0x503);
  local_f0 = (undefined8 **)&DAT_012948c0;
  FUN_009ac9fc(uVar11,&local_f0,0);
  return 1;
}

