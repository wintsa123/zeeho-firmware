// 功能：功能未能确认；可见对 std::_Rb_tree_increment、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00726660
// address: 0x726660
// body: available
// range: 0x726660-0x726d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00726660(long param_1,long *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint *puVar8;
  char cVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  _Rb_tree_node_base *p_Var19;
  long lVar20;
  long lVar21;
  uint *puVar22;
  undefined3 uStack_3bb;
  undefined5 local_3b8;
  undefined3 uStack_3ab;
  undefined5 local_3a8;
  undefined3 uStack_39b;
  undefined5 local_398;
  undefined3 uStack_38b;
  undefined5 local_388;
  undefined3 uStack_37b;
  undefined5 local_378;
  undefined3 uStack_36b;
  undefined5 local_368;
  undefined3 uStack_35b;
  undefined5 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 local_328;
  undefined5 local_320;
  undefined3 uStack_31b;
  undefined5 local_318;
  undefined3 uStack_313;
  uint *local_310;
  uint local_308;
  uint local_304;
  uint local_300 [192];
  
  p_Var19 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  local_310 = local_300;
  local_308 = 0;
  local_304 = 0x20;
  if (p_Var19 == (_Rb_tree_node_base *)(param_1 + 8)) {
    uVar18 = 0;
  }
  else {
    uVar14 = 0;
    do {
      uVar4 = *(undefined4 *)(p_Var19 + 0x20);
      local_320 = (undefined5)*(undefined8 *)(p_Var19 + 0x28);
      uStack_31b = (undefined3)((ulong)*(undefined8 *)(p_Var19 + 0x28) >> 0x28);
      local_318 = (undefined5)*(undefined8 *)(p_Var19 + 0x30);
      uStack_313 = (undefined3)((ulong)*(undefined8 *)(p_Var19 + 0x30) >> 0x28);
      if (local_304 <= (uint)uVar14) {
        FUN_00722c30(&local_310,0);
        uVar14 = (ulong)local_308;
      }
      puVar8 = local_310 + uVar14 * 6;
      if (puVar8 != (uint *)0x0) {
        *(ulong *)(puVar8 + 4) = CONCAT35(uStack_313,local_318);
        local_328 = CONCAT44(local_328._4_4_,uVar4);
        *(undefined8 *)puVar8 = local_328;
        *(ulong *)(puVar8 + 2) = CONCAT35(uStack_31b,local_320);
        uVar14 = (ulong)local_308;
      }
      uVar18 = uVar14 + 1;
      local_308 = (uint)uVar18;
      p_Var19 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var19);
      puVar8 = local_310;
      uVar14 = uVar18 & 0xffffffff;
    } while ((_Rb_tree_node_base *)(param_1 + 8) != p_Var19);
    uVar14 = (uVar18 & 0xffffffff) * 0x18;
    puVar2 = local_310 + (uVar18 & 0xffffffff) * 6;
    if (puVar2 != local_310) {
      lVar20 = ((long)uVar14 >> 3) * -0x5555555555555555;
      lVar21 = (0x3f - LZCOUNT(lVar20)) * 2;
      if (uVar14 < 0x198) {
        FUN_007219b8(local_310,puVar2,FUN_00721990);
        uVar18 = (ulong)local_308;
      }
      else {
        if (lVar21 == 0) {
          puVar17 = puVar2;
        }
        else {
          puVar22 = local_310 + 6;
          puVar1 = local_310 + 2;
          puVar12 = puVar2;
          while( true ) {
            uVar10 = *puVar22;
            lVar21 = lVar21 + -1;
            uVar5 = puVar12[-6];
            lVar20 = ((long)uVar14 >> 3) * -0x5555555555555555 >> 1;
            uVar6 = puVar8[lVar20 * 6];
            puVar11 = puVar8 + lVar20 * 6;
            puVar17 = puVar22;
            puVar16 = puVar12;
            if (uVar10 < uVar6) {
              if (uVar6 < uVar5) {
                uVar10 = *puVar8;
                *puVar8 = uVar6;
                *puVar11 = uVar10;
                uVar15 = *(undefined8 *)puVar1;
                *(undefined8 *)puVar1 = *(undefined8 *)(puVar11 + 2);
                *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar11 + 0xd);
                uStack_35b = (undefined3)((ulong)uVar15 >> 0x28);
                local_358 = (undefined5)*(undefined8 *)(puVar8 + 4);
                *(undefined8 *)(puVar11 + 2) = uVar15;
                *(ulong *)((long)puVar11 + 0xd) = CONCAT53(local_358,uStack_35b);
                uVar10 = *puVar8;
                uVar5 = *puVar22;
              }
              else if (uVar10 < uVar5) {
                uVar10 = *puVar8;
                *puVar8 = puVar12[-6];
                puVar12[-6] = uVar10;
                uVar15 = *(undefined8 *)puVar1;
                *(undefined8 *)puVar1 = *(undefined8 *)(puVar12 + -4);
                *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar12 + -0xb);
                uStack_36b = (undefined3)((ulong)uVar15 >> 0x28);
                local_368 = (undefined5)*(undefined8 *)(puVar8 + 4);
                *(undefined8 *)(puVar12 + -4) = uVar15;
                *(ulong *)((long)puVar12 + -0xb) = CONCAT53(local_368,uStack_36b);
                uVar10 = *puVar8;
                uVar5 = *puVar22;
              }
              else {
                uVar5 = *puVar8;
                puVar8[6] = uVar5;
                *puVar8 = uVar10;
                uVar15 = *(undefined8 *)puVar1;
                *(undefined8 *)puVar1 = *(undefined8 *)(puVar8 + 8);
                *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar8 + 0x25);
                uStack_37b = (undefined3)((ulong)uVar15 >> 0x28);
                local_378 = (undefined5)*(undefined8 *)(puVar8 + 4);
                *(undefined8 *)(puVar8 + 8) = uVar15;
                *(ulong *)((long)puVar8 + 0x25) = CONCAT53(local_378,uStack_37b);
              }
            }
            else if (uVar10 < uVar5) {
              uVar5 = *puVar8;
              puVar8[6] = uVar5;
              *puVar8 = uVar10;
              uVar15 = *(undefined8 *)puVar1;
              *(undefined8 *)puVar1 = *(undefined8 *)(puVar8 + 8);
              *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar8 + 0x25);
              uStack_38b = (undefined3)((ulong)uVar15 >> 0x28);
              local_388 = (undefined5)*(undefined8 *)(puVar8 + 4);
              *(undefined8 *)(puVar8 + 8) = uVar15;
              *(ulong *)((long)puVar8 + 0x25) = CONCAT53(local_388,uStack_38b);
            }
            else if (uVar6 < uVar5) {
              uVar10 = *puVar8;
              *puVar8 = puVar12[-6];
              puVar12[-6] = uVar10;
              uVar15 = *(undefined8 *)puVar1;
              *(undefined8 *)puVar1 = *(undefined8 *)(puVar12 + -4);
              *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar12 + -0xb);
              uStack_39b = (undefined3)((ulong)uVar15 >> 0x28);
              local_398 = (undefined5)*(undefined8 *)(puVar8 + 4);
              *(undefined8 *)(puVar12 + -4) = uVar15;
              *(ulong *)((long)puVar12 + -0xb) = CONCAT53(local_398,uStack_39b);
              uVar10 = *puVar8;
              uVar5 = *puVar22;
            }
            else {
              uVar10 = *puVar8;
              *puVar8 = uVar6;
              *puVar11 = uVar10;
              uVar15 = *(undefined8 *)puVar1;
              *(undefined8 *)puVar1 = *(undefined8 *)(puVar11 + 2);
              *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar11 + 0xd);
              uStack_3ab = (undefined3)((ulong)uVar15 >> 0x28);
              local_3a8 = (undefined5)*(undefined8 *)(puVar8 + 4);
              *(undefined8 *)(puVar11 + 2) = uVar15;
              *(ulong *)((long)puVar11 + 0xd) = CONCAT53(local_3a8,uStack_3ab);
              uVar10 = *puVar8;
              uVar5 = *puVar22;
            }
            while( true ) {
              while (uVar5 < uVar10) {
                uVar5 = puVar17[6];
                puVar17 = puVar17 + 6;
              }
              puVar11 = puVar16 + -6;
              uVar6 = puVar16[-6];
              while (uVar10 < uVar6) {
                puVar11 = puVar11 + -6;
                uVar6 = *puVar11;
              }
              if (puVar11 <= puVar17) break;
              *puVar17 = uVar6;
              *puVar11 = uVar5;
              uVar15 = *(undefined8 *)(puVar17 + 2);
              *(undefined8 *)(puVar17 + 2) = *(undefined8 *)(puVar11 + 2);
              *(undefined8 *)((long)puVar17 + 0xd) = *(undefined8 *)((long)puVar11 + 0xd);
              uStack_3bb = (undefined3)((ulong)uVar15 >> 0x28);
              local_3b8 = (undefined5)*(undefined8 *)(puVar17 + 4);
              *(undefined8 *)(puVar11 + 2) = uVar15;
              *(ulong *)((long)puVar11 + 0xd) = CONCAT53(local_3b8,uStack_3bb);
              uVar5 = puVar17[6];
              uVar10 = *puVar8;
              puVar17 = puVar17 + 6;
              puVar16 = puVar11;
            }
            uVar14 = (long)puVar17 - (long)puVar8;
            FUN_007262c0(puVar17,puVar12,lVar21,FUN_00721990);
            if ((long)uVar14 < 0x198) goto LAB_00726ab0;
            if (lVar21 == 0) break;
            puVar12 = puVar17;
          }
          lVar20 = ((long)uVar14 >> 3) * -0x5555555555555555;
        }
        lVar21 = lVar20 + -2 >> 1;
        puVar22 = puVar8 + lVar21 * 6;
        while( true ) {
          local_350 = *(undefined8 *)puVar22;
          uStack_348 = *(undefined8 *)(puVar22 + 2);
          local_340 = *(undefined8 *)(puVar22 + 4);
          local_318 = (undefined5)local_340;
          uStack_313 = (undefined3)((ulong)local_340 >> 0x28);
          local_320 = (undefined5)uStack_348;
          uStack_31b = (undefined3)((ulong)uStack_348 >> 0x28);
          puVar22 = puVar22 + -6;
          local_328 = local_350;
          FUN_00721df8(puVar8,lVar21,lVar20,&local_350,FUN_00721990);
          if (lVar21 == 0) break;
          lVar21 = lVar21 + -1;
        }
        if (0x2f < (long)uVar14) {
          do {
            puVar22 = puVar17 + -6;
            local_340 = *(undefined8 *)(puVar17 + -2);
            local_318 = (undefined5)local_340;
            uStack_313 = (undefined3)((ulong)local_340 >> 0x28);
            local_350 = *(undefined8 *)puVar22;
            uStack_348 = *(undefined8 *)(puVar17 + -4);
            local_320 = (undefined5)uStack_348;
            uStack_31b = (undefined3)((ulong)uStack_348 >> 0x28);
            *puVar22 = *puVar8;
            *(undefined8 *)(puVar17 + -4) = *(undefined8 *)(puVar8 + 2);
            *(undefined8 *)((long)puVar17 + -0xb) = *(undefined8 *)((long)puVar8 + 0xd);
            local_328 = local_350;
            FUN_00725f24(puVar8,0,((long)puVar22 - (long)puVar8 >> 3) * -0x5555555555555555,
                         &local_350,FUN_00721990);
            puVar17 = puVar22;
          } while (0x2f < (long)puVar22 - (long)puVar8);
        }
LAB_00726ab0:
        puVar17 = puVar8 + 0x60;
        FUN_007219b8(puVar8,puVar17,FUN_00721990);
        for (; puVar2 != puVar17; puVar17 = puVar17 + 6) {
          local_328 = *(undefined8 *)puVar17;
          local_318 = (undefined5)*(undefined8 *)(puVar17 + 4);
          uStack_313 = (undefined3)((ulong)*(undefined8 *)(puVar17 + 4) >> 0x28);
          local_320 = (undefined5)*(undefined8 *)(puVar17 + 2);
          uStack_31b = (undefined3)((ulong)*(undefined8 *)(puVar17 + 2) >> 0x28);
          puVar8 = puVar17;
          while( true ) {
            puVar22 = puVar8 + -6;
            cVar9 = FUN_00721990(&local_328,puVar22);
            if (cVar9 == '\0') break;
            *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar8 + -4);
            *puVar8 = *puVar22;
            *(undefined8 *)((long)puVar8 + 0xd) = *(undefined8 *)((long)puVar8 + -0xb);
            puVar8 = puVar22;
          }
          *puVar8 = (uint)local_328;
          *(ulong *)(puVar8 + 2) = CONCAT35(uStack_31b,local_320);
          *(ulong *)((long)puVar8 + 0xd) = CONCAT53(local_318,uStack_31b);
        }
        uVar18 = (ulong)local_308;
      }
    }
    if (1 < (uint)uVar18) {
      uVar13 = 1;
      uVar14 = 0;
      do {
        puVar8 = local_310 + uVar14 * 6;
        if (((char)puVar8[5] == '\0') && (puVar2 = local_310 + uVar13 * 6, (char)puVar2[5] == '\0'))
        {
          uVar7 = *(ushort *)((long)puVar8 + 0x12);
          if ((*(long *)(puVar8 + 2) != *(long *)(puVar2 + 2)) ||
             ((local_310[uVar13 * 6] != (uint)uVar7 + *puVar8 ||
              ((uint)(ushort)puVar2[4] != (uint)(ushort)puVar8[4] + (uint)uVar7))))
          goto LAB_00726bac;
          *(ushort *)((long)puVar8 + 0x12) = *(short *)((long)puVar2 + 0x12) + uVar7;
          *puVar2 = 0xffffffff;
          uVar18 = (ulong)local_308;
        }
        else {
LAB_00726bac:
          uVar14 = uVar13;
        }
        uVar10 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar10;
      } while (uVar10 < (uint)uVar18);
    }
  }
  puVar2 = local_310 + (uVar18 & 0xffffffff) * 6;
  for (puVar8 = local_310; puVar2 != puVar8; puVar8 = puVar8 + 6) {
    if (*puVar8 != 0xffffffff) {
      uVar10 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar10) {
        FUN_00722c30(param_2,0);
        uVar10 = *(uint *)(param_2 + 1);
      }
      puVar3 = (undefined8 *)(*param_2 + (ulong)uVar10 * 0x18);
      if (puVar3 != (undefined8 *)0x0) {
        uVar15 = *(undefined8 *)(puVar8 + 2);
        *puVar3 = *(undefined8 *)puVar8;
        puVar3[1] = uVar15;
        puVar3[2] = *(undefined8 *)(puVar8 + 4);
        uVar10 = *(uint *)(param_2 + 1);
      }
      *(uint *)(param_2 + 1) = uVar10 + 1;
    }
  }
  if (local_310 != local_300) {
    free(local_310);
  }
  return;
}

