// 功能：功能未能确认；可见将 param_2 写入 lVar10 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00ae3e98
// address: 0xae3e98
// body: available
// range: 0xae3e98-0xae47bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae3e98(long param_1,ulong param_2,ulong param_3)

{
  uint *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  uint *puVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  code *pcVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  ulong local_28;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  param_3 = param_3 & 0xffffffff;
  lVar22 = *(long *)(param_2 + 8);
  lVar16 = *(long *)(lVar22 + 0x28) + param_3 * 0x20;
  uVar4 = *(uint *)(lVar16 + 4);
  uVar23 = (ulong)uVar4;
  if (*(char *)(param_1 + 0x3c2) == '\0') {
    uVar8 = 0xffffffff;
    uVar24 = 0xffffffff;
    bVar6 = *(byte *)(lVar16 + 3) & *(byte *)(lVar16 + 3) >> 2;
  }
  else {
    uVar8 = *(uint *)(*(long *)(lVar22 + 0x28) + param_3 * 0x20) >> 8;
    if ((uVar8 & 0xfff) == 0) {
      uVar12 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x28) + 0x18) + (uVar23 & 0x7fffffff) * 0x10
                         ) & 0xfffffffffffffff8;
      if (*(char *)(uVar12 + 0x1d) == '\0') {
        uVar24 = 0xffffffff;
        uVar8 = 0xffffffff;
      }
      else {
        uVar24 = *(uint *)(uVar12 + 0x18);
        uVar8 = 0xffffffff;
      }
    }
    else {
      uVar24 = 0xffffffff;
      if (*(char *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x28) + 0x18) +
                               (uVar23 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) + 0x1d) != '\0')
      {
        uVar24 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0xe8) + (ulong)(uVar8 & 0xfff) * 4)
        ;
      }
      uVar8 = uVar24;
      if ((*(byte *)(lVar16 + 3) >> 4 & 1) != 0) {
        uVar8 = 0xffffffff;
      }
    }
    *(byte *)(lVar16 + 3) = *(byte *)(lVar16 + 3) & 0xef;
    bVar6 = *(byte *)(lVar16 + 3) & *(byte *)(lVar16 + 3) >> 2;
  }
  if ((bVar6 & 1) == 0) {
    bVar6 = *(byte *)(*(long *)(param_1 + 0x7c8) + (ulong)(uVar4 & 0x7fffffff));
    uVar12 = (ulong)bVar6;
    plVar13 = *(long **)(*(long *)(param_1 + 0x20) + 0x10);
    if ((uint)bVar6 < *(uint *)(param_1 + 0x6c0)) {
      lVar16 = *(long *)(param_1 + 0x6b8);
      do {
        if ((((uVar4 & 0x7fffffff) == (*(uint *)(lVar16 + uVar12 * 0x20) & 0x7fffffff)) &&
            (uVar15 = *(uint *)(lVar16 + uVar12 * 0x20 + 0x18), uVar15 != 0xffffffff)) &&
           (*(int *)(lVar16 + (ulong)uVar15 * 0x20 + 0x1c) == -1)) goto LAB_00ae426c;
        uVar15 = (int)uVar12 + 0x100;
        uVar12 = (ulong)uVar15;
      } while (uVar15 < *(uint *)(param_1 + 0x6c0));
    }
    uVar12 = 0xffffffff;
LAB_00ae426c:
    while ((int)uVar12 != -1) {
      lVar10 = *(long *)(param_1 + 0x6b8);
      lVar16 = uVar12 * 0x20;
      puVar14 = (uint *)(lVar10 + lVar16);
      uVar15 = puVar14[1];
      while ((uVar15 & uVar8) == 0) {
        uVar12 = (ulong)puVar14[7];
        if (puVar14[7] == 0xffffffff) goto LAB_00ae3f20;
        lVar10 = *(long *)(param_1 + 0x6b8);
        lVar16 = uVar12 * 0x20;
        puVar14 = (uint *)(lVar10 + lVar16);
        uVar15 = puVar14[1];
      }
      if ((uVar15 & uVar24) != 0) {
        lVar10 = *(long *)(puVar14 + 2);
        local_18 = param_2 & 0xfffffffffffffff9;
        local_10 = CONCAT44(1,uVar4);
        uVar9 = FUN_00b38680(param_1 + 0x2a8,lVar22,param_3,*(undefined8 *)(lVar10 + 8),puVar14[4]);
        local_10 = CONCAT44(uVar9,(undefined4)local_10);
        pcVar20 = *(code **)(*plVar13 + 0xf0);
        if (pcVar20 != (code *)&LAB_005c4174) {
          (*pcVar20)(plVar13,param_2,lVar10,&local_18);
        }
        FUN_00ae15c0(lVar10,&local_18,1);
        lVar10 = *(long *)(param_1 + 0x6b8);
        puVar14 = (uint *)(lVar10 + lVar16);
      }
      if ((uVar15 & ~uVar8) == 0) {
        uVar15 = puVar14[6];
        puVar1 = (uint *)(lVar10 + (ulong)uVar15 * 0x20);
        if (puVar1 == puVar14) {
          uVar15 = 0xffffffff;
        }
        else if (puVar1[7] == 0xffffffff) {
          *(char *)(*(long *)(param_1 + 0x7c8) + ((ulong)*puVar14 & 0x7fffffff)) = (char)puVar14[7];
          *(uint *)(*(long *)(param_1 + 0x6b8) + (ulong)puVar14[7] * 0x20 + 0x18) = puVar14[6];
          uVar15 = puVar14[7];
          puVar14 = (uint *)(*(long *)(param_1 + 0x6b8) + lVar16);
        }
        else if (puVar14[7] == 0xffffffff) {
          bVar6 = *(byte *)(*(long *)(param_1 + 0x7c8) + (ulong)(*puVar14 & 0x7fffffff));
          uVar19 = (ulong)bVar6;
          uVar18 = (uint)bVar6;
          do {
            if (*(uint *)(param_1 + 0x6c0) <= uVar18) {
              lVar11 = lVar10 + 0x1fffffffe0;
              break;
            }
            lVar7 = uVar19 * 0x20;
            uVar18 = (int)uVar19 + 0x100;
            uVar19 = (ulong)uVar18;
            lVar11 = lVar10 + lVar7;
          } while ((((*puVar14 & 0x7fffffff) != (*(uint *)(lVar10 + lVar7) & 0x7fffffff)) ||
                   (*(uint *)(lVar11 + 0x18) == 0xffffffff)) ||
                  (*(int *)(lVar10 + (ulong)*(uint *)(lVar11 + 0x18) * 0x20 + 0x1c) != -1));
          *(uint *)(lVar11 + 0x18) = uVar15;
          *(uint *)(*(long *)(param_1 + 0x6b8) + (ulong)puVar14[6] * 0x20 + 0x1c) = puVar14[7];
          puVar1 = puVar14 + 6;
          puVar14 = (uint *)(*(long *)(param_1 + 0x6b8) + lVar16);
          uVar15 = *(uint *)(*(long *)(param_1 + 0x6b8) + (ulong)*puVar1 * 0x20 + 0x1c);
        }
        else {
          *(uint *)(lVar10 + (ulong)puVar14[7] * 0x20 + 0x18) = uVar15;
          *(uint *)(*(long *)(param_1 + 0x6b8) + (ulong)puVar14[6] * 0x20 + 0x1c) = puVar14[7];
          uVar15 = puVar14[7];
          puVar14 = (uint *)(*(long *)(param_1 + 0x6b8) + lVar16);
        }
        puVar14[6] = 0xffffffff;
        *(undefined4 *)(*(long *)(param_1 + 0x6b8) + lVar16 + 0x1c) =
             *(undefined4 *)(param_1 + 0x7d8);
        *(int *)(param_1 + 0x7d8) = (int)uVar12;
        uVar12 = (ulong)uVar15;
        *(int *)(param_1 + 0x7dc) = *(int *)(param_1 + 0x7dc) + 1;
      }
      else {
        puVar14[1] = uVar15 & ~uVar8;
        uVar12 = (ulong)*(uint *)(*(long *)(param_1 + 0x6b8) + lVar16 + 0x1c);
      }
    }
  }
LAB_00ae3f20:
  if ((int)uVar4 < 0) {
    lVar16 = *(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x18) + (uVar23 & 0x7fffffff) * 0x10 +
                      8);
  }
  else {
    lVar16 = *(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0xf8) + (ulong)uVar4 * 8);
  }
  if ((lVar16 != 0) &&
     (((*(byte *)(lVar16 + 3) & 1) != 0 ||
      ((lVar16 = *(long *)(lVar16 + 0x18), lVar16 != 0 && ((*(byte *)(lVar16 + 3) & 1) != 0)))))) {
    if (*(long *)(lVar16 + 0x18) == 0) {
      return;
    }
    if ((*(byte *)(*(long *)(lVar16 + 0x18) + 3) & 1) == 0) {
      return;
    }
  }
  uVar15 = uVar4 & 0x7fffffff;
  uVar23 = (ulong)uVar15;
  uVar18 = *(uint *)(param_1 + 0x5d8);
  bVar6 = *(byte *)(*(long *)(param_1 + 0x6a0) + uVar23);
  uVar8 = (uint)bVar6;
  if (bVar6 < uVar18) {
    lVar16 = *(long *)(param_1 + 0x5d0);
LAB_00ae3f88:
    if (((uVar15 != (*(uint *)(lVar16 + (ulong)uVar8 * 0x18) & 0x7fffffff)) ||
        (uVar21 = *(uint *)(lVar16 + (ulong)uVar8 * 0x18 + 0x10), uVar21 == 0xffffffff)) ||
       (*(int *)(lVar16 + (ulong)uVar21 * 0x18 + 0x14) != -1)) goto LAB_00ae3f7c;
    if (uVar8 != 0xffffffff) {
      do {
        lVar10 = lVar16 + (ulong)uVar8 * 0x18;
        if (((uVar24 & *(uint *)(lVar10 + 4)) != 0) &&
           (uVar12 = *(ulong *)(lVar10 + 8), uVar12 != param_2)) {
          local_1c = 0;
          local_28 = param_2 & 0xfffffffffffffff9 | 4;
          local_20 = uVar4;
          local_1c = FUN_00b38c94(param_1 + 0x2a8,lVar22,param_3,*(undefined8 *)(uVar12 + 8));
          FUN_00ae15c0(uVar12,&local_28,1);
          *(ulong *)(lVar10 + 8) = param_2;
          uVar18 = *(uint *)(lVar10 + 4) & (uVar24 ^ 0xffffffff);
          *(uint *)(lVar10 + 4) = uVar24 & *(uint *)(lVar10 + 4);
          if (uVar18 != 0) {
            uVar17 = *(uint *)(param_1 + 0x5d8);
            bVar6 = *(byte *)(*(long *)(param_1 + 0x6a0) + uVar23);
            uVar21 = (uint)bVar6;
            if (bVar6 < uVar17) {
              lVar16 = *(long *)(param_1 + 0x5d0);
              do {
                if (((uVar15 == (*(uint *)(lVar16 + (ulong)uVar21 * 0x18) & 0x7fffffff)) &&
                    (uVar5 = *(uint *)(lVar16 + (ulong)uVar21 * 0x18 + 0x10), uVar5 != 0xffffffff))
                   && (*(int *)(lVar16 + (ulong)uVar5 * 0x18 + 0x14) == -1)) goto LAB_00ae40e8;
                uVar21 = uVar21 + 0x100;
              } while (uVar21 < uVar17);
            }
            uVar21 = 0xffffffff;
LAB_00ae40e8:
            if (*(int *)(param_1 + 0x6b4) == 0) {
              local_18 = CONCAT44(uVar18,uVar4);
              local_8 = 0xffffffff;
              uStack_4 = 0xffffffff;
              local_10 = uVar12;
              if (*(uint *)(param_1 + 0x5dc) <= uVar17) {
                FUN_00ffe354(param_1 + 0x5d0,param_1 + 0x5e0,0,0x18);
                uVar17 = *(uint *)(param_1 + 0x5d8);
              }
              puVar2 = (ulong *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar17 * 0x18);
              *puVar2 = local_18;
              puVar2[1] = local_10;
              puVar2[2] = CONCAT44(uStack_4,local_8);
              uVar17 = *(uint *)(param_1 + 0x5d8);
              *(uint *)(param_1 + 0x5d8) = uVar17 + 1;
              lVar16 = (ulong)uVar17 * 0x18;
            }
            else {
              uVar17 = *(uint *)(param_1 + 0x6b0);
              lVar16 = (ulong)uVar17 * 0x18;
              lVar10 = *(long *)(param_1 + 0x5d0) + lVar16;
              uVar9 = *(undefined4 *)(lVar10 + 0x14);
              *(uint *)(*(long *)(param_1 + 0x5d0) + lVar16) = uVar4;
              *(uint *)(lVar10 + 4) = uVar18;
              *(ulong *)(lVar10 + 8) = uVar12;
              *(undefined4 *)(lVar10 + 0x10) = 0xffffffff;
              *(undefined4 *)(lVar10 + 0x14) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x6b0) = uVar9;
              *(int *)(param_1 + 0x6b4) = *(int *)(param_1 + 0x6b4) + -1;
            }
            if (uVar21 == 0xffffffff) {
              *(char *)(*(long *)(param_1 + 0x6a0) + uVar23) = (char)uVar17;
              *(uint *)(*(long *)(param_1 + 0x5d0) + lVar16 + 0x10) = uVar17;
            }
            else {
              uVar18 = *(uint *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar21 * 0x18 + 0x10);
              *(uint *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar18 * 0x18 + 0x14) = uVar17;
              *(uint *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar21 * 0x18 + 0x10) = uVar17;
              *(uint *)(*(long *)(param_1 + 0x5d0) + lVar16 + 0x10) = uVar18;
            }
          }
          lVar16 = *(long *)(param_1 + 0x5d0);
          lVar10 = lVar16 + (ulong)uVar8 * 0x18;
        }
        uVar8 = *(uint *)(lVar10 + 0x14);
      } while (uVar8 != 0xffffffff);
      if (uVar24 == 0) {
        return;
      }
      uVar18 = *(uint *)(param_1 + 0x5d8);
      bVar6 = *(byte *)(*(long *)(param_1 + 0x6a0) + uVar23);
      if (uVar18 <= bVar6) {
        uVar8 = 0xffffffff;
        goto LAB_00ae436c;
      }
      goto LAB_00ae4320;
    }
    goto LAB_00ae453c;
  }
  if (uVar24 == 0) {
    return;
  }
  goto LAB_00ae4614;
LAB_00ae3f7c:
  uVar8 = uVar8 + 0x100;
  if (uVar18 <= uVar8) goto LAB_00ae453c;
  goto LAB_00ae3f88;
LAB_00ae453c:
  if (uVar24 == 0) {
    return;
  }
  bVar6 = *(byte *)(*(long *)(param_1 + 0x6a0) + uVar23);
LAB_00ae4320:
  uVar8 = (uint)bVar6;
  do {
    if (((uVar15 == (*(uint *)(lVar16 + (ulong)uVar8 * 0x18) & 0x7fffffff)) &&
        (uVar21 = *(uint *)(lVar16 + (ulong)uVar8 * 0x18 + 0x10), uVar21 != 0xffffffff)) &&
       (*(int *)(lVar16 + (ulong)uVar21 * 0x18 + 0x14) == -1)) goto LAB_00ae436c;
    uVar8 = uVar8 + 0x100;
  } while (uVar8 < uVar18);
LAB_00ae4614:
  uVar8 = 0xffffffff;
LAB_00ae436c:
  if (*(int *)(param_1 + 0x6b4) == 0) {
    local_18 = CONCAT44(uVar24,uVar4);
    local_8 = 0xffffffff;
    uStack_4 = 0xffffffff;
    local_10 = param_2;
    if (*(uint *)(param_1 + 0x5dc) <= uVar18) {
      FUN_00ffe354(param_1 + 0x5d0,param_1 + 0x5e0,0,0x18);
      uVar18 = *(uint *)(param_1 + 0x5d8);
    }
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar18 * 0x18);
    *puVar3 = local_18;
    puVar3[1] = local_10;
    puVar3[2] = CONCAT44(uStack_4,local_8);
    uVar15 = *(uint *)(param_1 + 0x5d8);
    *(uint *)(param_1 + 0x5d8) = uVar15 + 1;
    lVar16 = (ulong)uVar15 * 0x18;
  }
  else {
    uVar15 = *(uint *)(param_1 + 0x6b0);
    lVar16 = (ulong)uVar15 * 0x18;
    lVar22 = *(long *)(param_1 + 0x5d0) + lVar16;
    uVar9 = *(undefined4 *)(lVar22 + 0x14);
    *(uint *)(*(long *)(param_1 + 0x5d0) + lVar16) = uVar4;
    *(uint *)(lVar22 + 4) = uVar24;
    *(ulong *)(lVar22 + 8) = param_2;
    *(undefined4 *)(lVar22 + 0x10) = 0xffffffff;
    *(undefined4 *)(lVar22 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x6b0) = uVar9;
    *(int *)(param_1 + 0x6b4) = *(int *)(param_1 + 0x6b4) + -1;
  }
  if (uVar8 == 0xffffffff) {
    *(char *)(*(long *)(param_1 + 0x6a0) + uVar23) = (char)uVar15;
    *(uint *)(*(long *)(param_1 + 0x5d0) + lVar16 + 0x10) = uVar15;
    return;
  }
  uVar4 = *(uint *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar8 * 0x18 + 0x10);
  *(uint *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar4 * 0x18 + 0x14) = uVar15;
  *(uint *)(*(long *)(param_1 + 0x5d0) + (ulong)uVar8 * 0x18 + 0x10) = uVar15;
  *(uint *)(*(long *)(param_1 + 0x5d0) + lVar16 + 0x10) = uVar4;
  return;
}

