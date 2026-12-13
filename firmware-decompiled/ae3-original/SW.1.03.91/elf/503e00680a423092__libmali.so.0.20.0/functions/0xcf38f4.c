// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x118 处的操作。
// rea decompile_all
// name: FUN_00cf38f4
// address: 0xcf38f4
// body: available
// range: 0xcf38f4-0xcf40ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_00cf38f4(ulong param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5,
            long param_6)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  void *pvVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  long *plVar20;
  void *pvVar21;
  long *plVar22;
  undefined8 *puVar23;
  long *plVar24;
  uint local_1d8;
  undefined8 local_1b8 [6];
  undefined1 *local_188;
  undefined1 auStack_178 [32];
  long *local_158;
  uint local_150;
  long alStack_148 [4];
  undefined1 *local_128;
  undefined1 auStack_118 [32];
  undefined1 *local_f8;
  undefined1 auStack_e8 [32];
  long *local_c8;
  uint local_c0;
  long alStack_b8 [4];
  void *local_98;
  void *local_80;
  void *local_78;
  long *local_68;
  uint local_60;
  long alStack_58 [5];
  long *local_30;
  uint local_20;
  long *local_18;
  uint local_8;
  
  lVar16 = *(long *)(param_2 + 0x220);
  lVar18 = *(long *)(lVar16 + 0x28);
  bVar2 = *(byte *)(*(long *)(lVar16 + -0x30) + 0x10);
  *(undefined4 *)(param_2 + 0x118) = 0;
  if (*(long *)(param_1 + 8) != 0) {
    local_1d8 = 0xffffffff;
    lVar12 = *(long *)(param_1 + 8);
    do {
      while( true ) {
        lVar13 = *(long *)(lVar12 + 8);
        puVar6 = (undefined8 *)FUN_00f0b6b8(lVar12);
        lVar12 = lVar13;
        if (*(char *)(puVar6 + 2) != '7') goto joined_r0x00cf3fc0;
        if (bVar2 < 0x18) break;
        if (lVar18 == puVar6[5]) {
          if (local_1d8 == 0xffffffff) {
            local_1d8 = FUN_00cf341c(param_3,lVar16);
          }
          uVar5 = FUN_00cf341c(param_3,puVar6);
          if (local_1d8 <= uVar5) break;
          uVar5 = *(uint *)(param_2 + 0x118);
          if (*(uint *)(param_2 + 0x11c) <= uVar5) {
            FUN_00ffe354(param_2 + 0x110,param_2 + 0x120,0,8);
            uVar5 = *(uint *)(param_2 + 0x118);
          }
          *(long *)(*(long *)(param_2 + 0x110) + (ulong)uVar5 * 8) = lVar18;
          *(int *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + 1;
        }
        else {
          cVar4 = FUN_00eb6d5c(param_5,lVar18);
          if (cVar4 != '\0') break;
          uVar5 = *(uint *)(param_2 + 0x118);
          local_1b8[0] = puVar6[5];
          if (*(uint *)(param_2 + 0x11c) <= uVar5) {
            FUN_00ffe354(param_2 + 0x110,param_2 + 0x120,0,8);
            uVar5 = *(uint *)(param_2 + 0x118);
          }
          *(undefined8 *)(*(long *)(param_2 + 0x110) + (ulong)uVar5 * 8) = local_1b8[0];
          *(int *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + 1;
        }
joined_r0x00cf3fc0:
        if (lVar13 == 0) goto LAB_00cf3980;
      }
      puVar23 = *(undefined8 **)(lVar16 + -0x30);
      if ((puVar23 != (undefined8 *)0x0) && (puVar6 == puVar23)) {
        puVar23 = (undefined8 *)FUN_00e939c8(*puVar6);
      }
      if ((param_6 != 0) &&
         ((((puVar6[6] != 0 || (*(short *)((long)puVar6 + 0x12) < 0)) &&
           (lVar10 = FUN_00efc268(puVar6,0xb), lVar10 != 0)) &&
          (cVar4 = FUN_00e52e40(puVar23,param_4,0,param_6,puVar6,param_5,1), cVar4 == '\0')))) {
        FUN_00cf085c(param_6,puVar6);
      }
      FUN_00f11284(puVar6,puVar23);
      FUN_00ecdbac(puVar6);
      lVar10 = *param_3;
      if ((int)param_3[2] == 0) goto joined_r0x00cf3fc0;
      uVar5 = (int)param_3[2] - 1;
      uVar7 = (ulong)(((uint)((ulong)puVar6 >> 4) & 0xfffffff ^ (uint)puVar6 >> 9) & uVar5);
      lVar3 = uVar7 * 0x10;
      if (puVar6 != *(undefined8 **)(lVar10 + lVar3)) {
        if (*(undefined8 **)(lVar10 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar1 = (int)uVar7 + iVar11;
            iVar11 = iVar11 + 1;
            uVar7 = (ulong)(uVar1 & uVar5);
            lVar3 = uVar7 * 0x10;
            if (puVar6 == *(undefined8 **)(lVar10 + lVar3)) goto LAB_00cf3eec;
          } while (*(undefined8 **)(lVar10 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8);
        }
        goto joined_r0x00cf3fc0;
      }
LAB_00cf3eec:
      *(undefined8 *)(lVar10 + lVar3) = 0xfffffffffffffff0;
      *(int *)(param_3 + 1) = (int)param_3[1] + -1;
      *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
    } while (lVar13 != 0);
LAB_00cf3980:
    if (*(int *)(param_2 + 0x118) != 0) {
      return 0;
    }
  }
  uVar7 = *(ulong *)(param_2 + 0x240);
  if (((uint)uVar7 >> 2 & 1) == 0) {
    puVar17 = (ulong *)(param_2 + 0x240);
    lVar16 = 0;
    if ((uVar7 & 0xfffffffffffffff8) != 0) {
      lVar16 = 8;
    }
    puVar19 = (ulong *)((long)puVar17 + lVar16);
  }
  else {
    puVar17 = *(ulong **)(uVar7 & 0xfffffffffffffff8);
    puVar19 = puVar17 + *(uint *)((undefined8 *)(uVar7 & 0xfffffffffffffff8) + 1);
  }
  if (puVar17 != puVar19) {
    do {
      uVar7 = *puVar17;
      uVar8 = FUN_00ecdb60(param_1);
      FUN_00e9c6d4(local_1b8,uVar8,0,0);
      FUN_00cd1228(uVar7,*(undefined8 *)(param_2 + 0x220),local_1b8);
      FUN_00ecdbac(uVar7);
      lVar16 = *param_3;
      if ((int)param_3[2] != 0) {
        uVar5 = (int)param_3[2] - 1;
        uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
        lVar18 = uVar9 * 0x10;
        if (uVar7 == *(ulong *)(lVar16 + lVar18)) {
LAB_00cf3a38:
          *(undefined8 *)(lVar16 + lVar18) = 0xfffffffffffffff0;
          *(int *)(param_3 + 1) = (int)param_3[1] + -1;
          *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
        }
        else if (*(ulong *)(lVar16 + lVar18) != 0xfffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar1 = (int)uVar9 + iVar11;
            iVar11 = iVar11 + 1;
            uVar9 = (ulong)(uVar1 & uVar5);
            lVar18 = uVar9 * 0x10;
            if (uVar7 == *(ulong *)(lVar16 + lVar18)) goto LAB_00cf3a38;
          } while (*(ulong *)(lVar16 + lVar18) != 0xfffffffffffffff8);
        }
      }
      if (local_8 == 0) {
LAB_00cf3adc:
        plVar14 = local_18;
      }
      else {
        plVar14 = local_18 + (ulong)local_8 * 4;
        plVar20 = local_18;
        if (local_18 != plVar14) {
          do {
            if ((*plVar20 != -8) && (*plVar20 != -0x10)) {
              plVar22 = (long *)plVar20[1];
              plVar24 = plVar22 + *(uint *)(plVar20 + 2);
              if (plVar22 != plVar24) {
                do {
                  plVar24 = plVar24 + -1;
                  if (*plVar24 != 0) {
                    FUN_00ef1b74(plVar24,*plVar24);
                  }
                } while (plVar22 != plVar24);
                plVar22 = (long *)plVar20[1];
              }
              if (plVar22 != plVar20 + 3) {
                free(plVar22);
              }
            }
            plVar20 = plVar20 + 4;
          } while (plVar14 != plVar20);
          goto LAB_00cf3adc;
        }
      }
      operator_delete(plVar14);
      if (local_20 == 0) {
LAB_00cf3b6c:
        plVar14 = local_30;
      }
      else {
        plVar14 = local_30 + (ulong)local_20 * 4;
        plVar20 = local_30;
        if (local_30 != plVar14) {
          do {
            if ((*plVar20 != -8) && (*plVar20 != -0x10)) {
              plVar22 = (long *)plVar20[1];
              plVar24 = plVar22 + *(uint *)(plVar20 + 2);
              if (plVar22 != plVar24) {
                do {
                  plVar24 = plVar24 + -1;
                  if (*plVar24 != 0) {
                    FUN_00ef1b74(plVar24,*plVar24);
                  }
                } while (plVar22 != plVar24);
                plVar22 = (long *)plVar20[1];
              }
              if (plVar22 != plVar20 + 3) {
                free(plVar22);
              }
            }
            plVar20 = plVar20 + 4;
          } while (plVar14 != plVar20);
          goto LAB_00cf3b6c;
        }
      }
      operator_delete(plVar14);
      plVar14 = local_68;
      plVar20 = local_68 + local_60;
      while (plVar14 != plVar20) {
        plVar20 = plVar20 + -1;
        if (*plVar20 != 0) {
          FUN_00ef1b74(plVar20,*plVar20);
        }
      }
      if (local_68 != alStack_58) {
        free(local_68);
      }
      pvVar15 = local_78;
      pvVar21 = local_80;
      if (local_80 != local_78) {
        do {
          if (*(void **)((long)pvVar21 + 0x20) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar21 + 0x20));
          }
          puVar6 = (undefined8 *)((long)pvVar21 + 8);
          pvVar21 = (void *)((long)pvVar21 + 0x38);
          operator_delete((void *)*puVar6);
        } while (pvVar15 != pvVar21);
        pvVar15 = local_80;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete(pvVar15);
      }
      operator_delete(local_98);
      plVar14 = local_c8;
      plVar20 = local_c8 + local_c0;
      while (plVar14 != plVar20) {
        plVar20 = plVar20 + -1;
        if (*plVar20 != 0) {
          FUN_00ef1b74(plVar20,*plVar20);
        }
      }
      if (local_c8 != alStack_b8) {
        free(local_c8);
      }
      if (local_f8 != auStack_e8) {
        free(local_f8);
      }
      if (local_128 != auStack_118) {
        free(local_128);
      }
      plVar14 = local_158;
      plVar20 = local_158 + local_150;
      while (plVar14 != plVar20) {
        plVar20 = plVar20 + -1;
        if (*plVar20 != 0) {
          FUN_00ef1b74(plVar20,*plVar20);
        }
      }
      if (local_158 != alStack_148) {
        free(local_158);
      }
      if (local_188 != auStack_178) {
        free(local_188);
      }
      puVar17 = puVar17 + 1;
    } while (puVar19 != puVar17);
  }
  FUN_00ecdbac(*(undefined8 *)(param_2 + 0x220));
  uVar7 = *(ulong *)(param_2 + 0x220);
  lVar16 = *param_3;
  if ((int)param_3[2] != 0) {
    uVar5 = (int)param_3[2] - 1;
    uVar9 = (ulong)(uVar5 & ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9));
    lVar18 = uVar9 * 0x10;
    if (uVar7 == *(ulong *)(lVar16 + lVar18)) {
LAB_00cf3d14:
      *(undefined8 *)(lVar16 + lVar18) = 0xfffffffffffffff0;
      *(int *)(param_3 + 1) = (int)param_3[1] + -1;
      *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
    }
    else if (*(ulong *)(lVar16 + lVar18) != 0xfffffffffffffff8) {
      iVar11 = 1;
      do {
        uVar1 = (int)uVar9 + iVar11;
        iVar11 = iVar11 + 1;
        uVar9 = (ulong)(uVar1 & uVar5);
        lVar18 = uVar9 * 0x10;
        if (uVar7 == *(ulong *)(lVar16 + lVar18)) goto LAB_00cf3d14;
      } while (*(ulong *)(lVar16 + lVar18) != 0xfffffffffffffff8);
    }
  }
  FUN_00ecdbac(param_1);
  iVar11 = 1;
  lVar16 = *param_3;
  if ((int)param_3[2] != 0) {
    uVar5 = (int)param_3[2] - 1;
    uVar7 = (ulong)(((uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar5);
    lVar18 = uVar7 * 0x10;
    uVar9 = *(ulong *)(lVar16 + lVar18);
    while (param_1 != uVar9) {
      if (uVar9 == 0xfffffffffffffff8) {
        return 1;
      }
      uVar1 = (int)uVar7 + iVar11;
      iVar11 = iVar11 + 1;
      uVar7 = (ulong)(uVar1 & uVar5);
      lVar18 = uVar7 * 0x10;
      uVar9 = *(ulong *)(lVar16 + lVar18);
    }
    *(undefined8 *)(lVar16 + lVar18) = 0xfffffffffffffff0;
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
  }
  return 1;
}

