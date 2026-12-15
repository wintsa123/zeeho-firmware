// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0095765c
// address: 0x95765c
// body: available
// range: 0x95765c-0x957e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095765c(long *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  size_t __size;
  undefined8 *puVar11;
  undefined1 *__src;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  code *pcVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  uint local_118;
  int local_110;
  uint local_10c;
  ulong local_108;
  long local_100;
  long local_f8;
  undefined1 *local_f0;
  uint local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [16];
  undefined8 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0 [24];
  
  lVar19 = *(long *)(param_1[0x12] + 0x40);
  if (*(long *)(lVar19 + 8) == *(long *)(lVar19 + 0x10)) {
    return;
  }
  local_c8 = 0;
  local_c4 = 4;
  lVar22 = *(long *)(lVar19 + 8);
  puVar11 = local_c0;
  local_110 = 0;
  local_d0 = puVar11;
  iVar4 = (int)(*(long *)(lVar19 + 0x10) - lVar22 >> 4);
  if (iVar4 == 0) {
LAB_0095792c:
    puVar12 = puVar11 + (ulong)local_c8 * 6;
    if (puVar11 + (ulong)local_c8 * 6 != puVar11) {
      do {
        puVar24 = puVar12 + -6;
        if ((undefined8 *)puVar12[-4] != puVar12 + -2) {
          free((undefined8 *)puVar12[-4]);
        }
        puVar12 = puVar24;
      } while (puVar24 != puVar11);
      puVar11 = local_d0;
    }
    if (puVar11 != local_c0) {
      free(puVar11);
    }
    return;
  }
  lVar21 = 0;
  do {
    lVar8 = lVar22 + lVar21;
    local_10c = *(uint *)(lVar8 + 8) & 0x7fffffff;
    uVar5 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    uVar3 = FUN_00a502ac(lVar8,uVar5);
    if (*(int *)(lVar8 + 8) < 0) {
      uVar5 = 0;
      pcVar17 = *(code **)(*(long *)param_1[0xe] + 0x18);
    }
    else {
      uVar5 = *(undefined8 *)(lVar22 + lVar21);
      pcVar17 = *(code **)(*(long *)param_1[0xe] + 0x18);
    }
    if (pcVar17 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1000,0x957750);
      (*pcVar17)();
    }
    plVar6 = (long *)(*pcVar17)();
    pcVar17 = *(code **)(*plVar6 + 0x28);
    uVar7 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    lVar22 = (*pcVar17)(plVar6,uVar7,uVar3,uVar5,&local_10c);
    uVar2 = local_c8;
    uVar14 = local_c8;
    while (uVar14 != 0) {
      uVar14 = uVar14 - 1;
      puVar11 = local_d0 + (ulong)uVar14 * 6;
      if (lVar22 == local_d0[(ulong)uVar14 * 6]) goto LAB_009577dc;
    }
    local_f8 = CONCAT44(local_f8._4_4_,local_10c);
    local_e8 = 0;
    local_e4 = 4;
    local_100 = lVar22;
    local_f0 = local_e0;
    if (local_c4 <= local_c8) {
      uVar10 = (ulong)local_c4 + 2;
      uVar20 = uVar10 | uVar10 >> 1;
      uVar20 = uVar20 | uVar20 >> 2;
      uVar20 = uVar20 | uVar20 >> 4;
      uVar20 = uVar20 | uVar20 >> 8;
      local_108 = (uVar20 | uVar20 >> 0x10 | uVar10 >> 0x20) + 1;
      if (local_108 < 0x100000000) {
        local_118 = (uint)local_108;
        __size = local_108 * 0x30;
      }
      else {
        local_118 = 0xffffffff;
        __size = 0x2fffffffd0;
        local_108 = 0xffffffff;
      }
      puVar11 = malloc(__size);
      uVar14 = uVar2;
      if (puVar11 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar14 = local_c8;
      }
      puVar12 = local_d0 + (ulong)uVar14 * 6;
      if (local_d0 != puVar12) {
        puVar24 = local_d0 + 2;
        puVar18 = puVar11;
        do {
          if (puVar18 != (undefined8 *)0x0) {
            puVar13 = puVar18 + 4;
            *puVar18 = puVar24[-2];
            *(undefined4 *)(puVar18 + 1) = *(undefined4 *)(puVar24 + -1);
            puVar18[2] = puVar13;
            *(undefined4 *)(puVar18 + 3) = 0;
            *(undefined4 *)((long)puVar18 + 0x1c) = 4;
            uVar14 = *(uint *)(puVar24 + 1);
            if ((uVar14 != 0) && (puVar24 != puVar18 + 2)) {
              puVar16 = (undefined8 *)*puVar24;
              if (puVar16 == puVar24 + 2) {
                uVar10 = (ulong)uVar14;
                if (4 < uVar10) {
                  FUN_00ffe354(puVar18 + 2,puVar13,uVar10,4);
                  puVar16 = (undefined8 *)*puVar24;
                  uVar10 = (ulong)*(uint *)(puVar24 + 1);
                  puVar13 = (undefined8 *)puVar18[2];
                }
                if (uVar10 != 0) {
                  memcpy(puVar13,puVar16,uVar10 << 2);
                }
                *(uint *)(puVar18 + 3) = uVar14;
                *(undefined4 *)(puVar24 + 1) = 0;
              }
              else {
                puVar18[2] = puVar16;
                *(undefined4 *)(puVar18 + 3) = *(undefined4 *)(puVar24 + 1);
                *(undefined4 *)((long)puVar18 + 0x1c) = *(undefined4 *)((long)puVar24 + 0xc);
                *puVar24 = puVar24 + 2;
                *(undefined4 *)((long)puVar24 + 0xc) = 0;
                *(undefined4 *)(puVar24 + 1) = 0;
              }
            }
          }
          puVar16 = local_d0;
          puVar13 = puVar24 + 4;
          puVar18 = puVar18 + 6;
          puVar24 = puVar24 + 6;
        } while (puVar12 != puVar13);
        puVar12 = local_d0 + (ulong)local_c8 * 6;
        while (puVar16 != puVar12) {
          puVar13 = puVar12 + -6;
          puVar24 = puVar12 + -4;
          puVar18 = puVar12 + -2;
          puVar12 = puVar13;
          if ((undefined8 *)*puVar24 != puVar18) {
            free((undefined8 *)*puVar24);
          }
        }
      }
      if (local_d0 != local_c0) {
        free(local_d0);
      }
      local_d0 = puVar11;
      local_c4 = local_118;
    }
    uVar14 = local_e8;
    puVar11 = local_d0 + (ulong)local_c8 * 6;
    if (puVar11 == (undefined8 *)0x0) {
LAB_009578a8:
      __src = local_f0;
LAB_009578ac:
      local_c8 = local_c8 + 1;
      if (__src != local_e0) {
        free(__src);
      }
    }
    else {
      puVar12 = puVar11 + 4;
      local_d0[(ulong)local_c8 * 6] = local_100;
      *(uint *)(puVar11 + 1) = (uint)local_f8;
      puVar11[2] = puVar12;
      *(undefined4 *)(puVar11 + 3) = 0;
      *(undefined4 *)((long)puVar11 + 0x1c) = 4;
      if ((local_e8 == 0) || ((undefined1 **)(puVar11 + 2) == &local_f0)) goto LAB_009578a8;
      if (local_f0 == local_e0) {
        uVar10 = (ulong)local_e8;
        __src = local_e0;
        if (4 < uVar10) {
          FUN_00ffe354(puVar11 + 2,puVar12,uVar10,4);
          puVar12 = (undefined8 *)puVar11[2];
          uVar10 = (ulong)local_e8;
          __src = local_f0;
        }
        if (uVar10 != 0) {
          memcpy(puVar12,__src,uVar10 << 2);
          __src = local_f0;
        }
        *(uint *)(puVar11 + 3) = uVar14;
        local_e8 = 0;
        goto LAB_009578ac;
      }
      puVar11[2] = local_f0;
      *(uint *)(puVar11 + 3) = local_e8;
      local_c8 = local_c8 + 1;
      *(undefined4 *)((long)puVar11 + 0x1c) = local_e4;
    }
    puVar11 = local_d0 + (ulong)uVar2 * 6;
LAB_009577dc:
    if (*(uint *)(puVar11 + 1) < local_10c) {
      *(uint *)(puVar11 + 1) = local_10c;
    }
    uVar14 = *(uint *)(puVar11 + 3);
    if (*(uint *)((long)puVar11 + 0x1c) <= uVar14) {
      FUN_00ffe354(puVar11 + 2,puVar11 + 4,0,4);
      uVar14 = *(uint *)(puVar11 + 3);
    }
    lVar21 = lVar21 + 0x10;
    *(int *)(puVar11[2] + (ulong)uVar14 * 4) = local_110;
    *(int *)(puVar11 + 3) = *(int *)(puVar11 + 3) + 1;
    if (iVar4 == local_110 + 1) {
      puVar11 = local_d0;
      if (local_c8 == 0) goto LAB_0095792c;
      uVar14 = local_c8 - 1;
      lVar22 = 0;
      iVar4 = 0;
      lVar21 = 0;
      while( true ) {
        lVar8 = (long)puVar11 + lVar22;
        iVar1 = *(int *)(lVar8 + 0x18);
        if (iVar1 != 0) break;
LAB_00957918:
        lVar22 = lVar22 + 0x30;
        if (lVar22 == ((ulong)uVar14 + 1) * 0x30) goto LAB_0095792c;
      }
      lVar23 = 0;
      do {
        uVar20 = (ulong)*(uint *)(*(long *)(lVar8 + 0x10) + lVar23);
        puVar9 = (ulong *)(**(code **)(*param_1 + 0x118))(param_1,uVar20);
        uVar10 = *puVar9 & 0xfffffffffffffff8;
        if (uVar10 == 0) {
          if ((*(byte *)((long)puVar9 + 9) & 0xc) == 8) {
            *(byte *)(puVar9 + 1) = (byte)puVar9[1] | 4;
            uVar10 = FUN_00f7ffc8(puVar9[3]);
            *puVar9 = uVar10 | *puVar9 & 7;
            goto LAB_00957a2c;
          }
LAB_00957a58:
          if (lVar21 != *(long *)((long)local_d0 + lVar22)) {
            (**(code **)(*(long *)param_1[0x11] + 0xa0))
                      ((long *)param_1[0x11],*(long *)((long)local_d0 + lVar22),0);
            iVar15 = -1;
            iVar4 = *(int *)((long)local_d0 + lVar22 + 8);
            if (iVar4 != 0) {
              iVar15 = 0x1f - (int)LZCOUNT(iVar4);
            }
            iVar4 = 0;
            FUN_0094dc30(param_1,iVar15);
            lVar21 = *(long *)((long)local_d0 + lVar22);
          }
          plVar6 = (long *)(*(long *)(lVar19 + 8) + uVar20 * 0x10);
          local_100 = *plVar6;
          local_f8 = plVar6[1];
          uVar2 = ((uint)local_f8 & 0x7fffffff) - 1;
          uVar2 = iVar4 + uVar2 & (uVar2 ^ 0xffffffff);
          FUN_00f95930(param_1[0x11],uVar2 - iVar4);
          uVar5 = FUN_00a50290(&local_100);
          uVar7 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
          iVar4 = FUN_0074a0f0(uVar7,uVar5);
          iVar4 = uVar2 + iVar4;
          (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],puVar9,0);
          if ((int)(uint)local_f8 < 0) {
            (**(code **)(*param_1 + 0x128))(param_1,local_100);
          }
          else {
            uVar5 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
            FUN_00956f64(param_1,uVar5,local_100);
          }
        }
        else {
LAB_00957a2c:
          if (uVar10 == 0) goto LAB_00957a58;
        }
        lVar23 = lVar23 + 4;
        puVar11 = local_d0;
        if (lVar23 == ((ulong)(iVar1 - 1) + 1) * 4) goto LAB_00957918;
        lVar8 = (long)local_d0 + lVar22;
      } while( true );
    }
    lVar22 = *(long *)(lVar19 + 8);
    local_110 = local_110 + 1;
  } while( true );
}

