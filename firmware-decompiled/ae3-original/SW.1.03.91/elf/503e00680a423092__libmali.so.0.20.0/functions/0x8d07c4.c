// 功能：功能未能确认；可见将 0 写入 param_7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008d07c4
// address: 0x8d07c4
// body: available
// range: 0x8d07c4-0x8d119f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d07c4(undefined8 *param_1,ulong param_2,undefined8 *param_3,long param_4,byte param_5,
                 char param_6,long *param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  code *pcVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  ulong *puVar23;
  uint uVar24;
  undefined4 local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar4 = FUN_008cf54c(param_2);
  if (*(char *)(param_4 + 4) == '\0') {
    return;
  }
  uVar2 = (uint)(param_2 >> 9) ^ (uint)(param_2 >> 4);
  uVar24 = 0;
LAB_008d0858:
  do {
    uVar22 = param_1[3];
    uVar8 = FUN_00b257ec(param_1[2],param_4,uVar24,uVar22,*param_1);
    uVar9 = FUN_00b37020(uVar22,uVar8);
    if (uVar24 < uVar4) {
      uVar6 = (uint)*(byte *)(*(long *)(param_2 + 0x28) + (ulong)uVar24 * 0x10);
      if (uVar6 != 0) {
        uVar14 = ((long *)param_1[4])[(long)(int)uVar6 + 0xe];
        if (uVar14 != 0) {
          pcVar15 = *(code **)(*(long *)param_1[4] + 0x130);
          if (pcVar15 == (code *)&LAB_00620a30) {
            if (uVar9 != 0) goto LAB_008d08d0;
            uVar9 = uVar14;
          }
          else {
            uVar14 = (*pcVar15)();
            if (uVar9 != 0) {
LAB_008d08d0:
              uVar14 = FUN_00b37528(param_1[3],uVar9,uVar14,0xffffffff);
            }
            if (uVar14 != 0) {
              uVar9 = uVar14;
            }
          }
        }
      }
    }
    if ((*(byte *)(*(long *)(param_4 + 0x28) + (ulong)uVar24 * 8 + 2) >> 2 & 1) == 0) {
      if (param_5 == 0 && param_6 == '\0') {
        lVar10 = *(long *)(param_2 + 0x30);
        bVar3 = true;
        uVar6 = 0;
        if (lVar10 != 0) goto LAB_008d0920;
      }
LAB_008d0ad8:
      uVar6 = FUN_00a828cc(param_1[1],uVar9,"",0);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = uVar6;
      FUN_00a5f49c(param_3[1],*param_3,&local_20);
    }
    else {
      uVar6 = *(uint *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)(uVar24 - uVar4) * 0x28) + 0x4c
                       );
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = uVar6;
      FUN_00a5f49c(param_3[1],*param_3,&local_20);
      bVar3 = uVar6 == 0;
      if ((param_5 < bVar3) && (param_6 == '\0')) {
        for (lVar10 = *(long *)(param_2 + 0x30); lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x20)) {
LAB_008d0920:
          if (((*(short *)(*(long *)(lVar10 + 0x10) + 0x18) == 0x2f) &&
              (lVar13 = *(long *)(*(long *)(lVar10 + 0x10) + 0x20),
              param_2 == *(ulong *)(lVar13 + 0x50))) && (uVar24 == *(uint *)(lVar13 + 0x58))) {
            uVar12 = *(uint *)(*(long *)(lVar13 + 0x28) + 0x4c);
            if (((int)uVar12 < 0) &&
               (uVar9 == (*(ulong *)(*(long *)(param_1[1] + 0x18) +
                                    ((ulong)uVar12 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8))) {
              local_18 = 0;
              local_10 = 0;
              local_8 = 0;
              local_20 = 0x1000000;
              local_1c = uVar12;
              FUN_00a5f49c(param_3[1],*param_3,&local_20);
              uVar6 = uVar12;
              goto joined_r0x008d09c0;
            }
          }
        }
      }
      if (bVar3) goto LAB_008d0ad8;
    }
joined_r0x008d09c0:
    if (uVar4 <= uVar24) {
LAB_008d09c4:
      uVar6 = uVar24 + 1;
      uVar24 = uVar24 + 1;
      if (*(byte *)(param_4 + 4) <= uVar6) {
        return;
      }
      goto LAB_008d0858;
    }
    if (param_5 == 0) {
LAB_008d0a88:
      uVar12 = *(uint *)(param_7 + 2);
      puVar23 = (ulong *)*param_7;
      if (uVar12 != 0) {
        uVar5 = uVar12 - 1;
        uVar7 = uVar5 & uVar24 + uVar2;
LAB_008d0aa4:
        uVar19 = uVar24 + uVar2;
        iVar21 = 1;
        puVar17 = (ulong *)0x0;
LAB_008d0ab0:
        puVar18 = puVar23 + (ulong)uVar7 * 3;
        if ((param_2 != puVar23[(ulong)uVar7 * 3]) || (uVar24 != (uint)puVar18[1])) {
          if (puVar23[(ulong)uVar7 * 3] != 0) break;
          if ((int)puVar18[1] != -1) {
            if (((int)puVar18[1] == -2) && (puVar17 == (ulong *)0x0)) {
              puVar17 = puVar18;
            }
            break;
          }
          iVar21 = (int)param_7[1] + 1;
          if (puVar17 == (ulong *)0x0) {
            puVar17 = puVar18;
          }
          if ((uint)(iVar21 * 4) < uVar12 * 3) {
            if (uVar12 - (iVar21 + *(int *)((long)param_7 + 0xc)) <= uVar12 >> 3) {
              uVar5 = uVar5 | uVar5 >> 1;
              uVar5 = uVar5 | uVar5 >> 2;
              uVar5 = uVar5 | uVar5 >> 4;
              uVar5 = uVar5 | uVar5 >> 8;
              uVar7 = (uVar5 | uVar5 >> 0x10) + 1;
              if (uVar7 < 0x40) {
                uVar7 = 0x40;
              }
              *(uint *)(param_7 + 2) = uVar7;
              puVar11 = operator_new((ulong)uVar7 * 0x18);
              *param_7 = (long)puVar11;
              if (puVar23 == (ulong *)0x0) {
                uVar12 = *(uint *)(param_7 + 2);
                *(undefined4 *)(param_7 + 1) = 0;
                *(undefined4 *)((long)param_7 + 0xc) = 0;
                puVar1 = puVar11 + (ulong)uVar12 * 3;
                if (puVar11 == puVar1) {
                  iVar21 = 1;
                }
                else {
                  do {
                    if (puVar11 != (undefined8 *)0x0) {
                      *puVar11 = 0;
                      *(undefined4 *)(puVar11 + 1) = 0xffffffff;
                    }
                    puVar11 = puVar11 + 3;
                  } while (puVar1 != puVar11);
                  puVar11 = (undefined8 *)*param_7;
                  uVar12 = *(uint *)(param_7 + 2);
                  iVar21 = (int)param_7[1] + 1;
                }
              }
              else {
                *(undefined4 *)(param_7 + 1) = 0;
                *(undefined4 *)((long)param_7 + 0xc) = 0;
                puVar1 = puVar11 + (ulong)*(uint *)(param_7 + 2) * 3;
                for (; puVar11 != puVar1; puVar11 = puVar11 + 3) {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0;
                    *(undefined4 *)(puVar11 + 1) = 0xffffffff;
                  }
                }
                for (puVar17 = puVar23; puVar23 + (ulong)uVar12 * 3 != puVar17;
                    puVar17 = puVar17 + 3) {
                  uVar9 = *puVar17;
                  if ((uVar9 != 0) || (1 < (int)puVar17[1] + 2U)) {
                    if ((int)param_7[2] == 0) goto LAB_008d0da8;
                    iVar21 = 1;
                    uVar7 = ((uint)(uVar9 >> 9) ^ (uint)(uVar9 >> 4)) + (int)puVar17[1];
                    puVar18 = (ulong *)0x0;
LAB_008d0fb0:
                    uVar7 = uVar7 & (int)param_7[2] - 1U;
                    lVar10 = (ulong)uVar7 * 0x18;
                    puVar16 = (ulong *)(*param_7 + lVar10);
                    uVar14 = *(ulong *)(*param_7 + lVar10);
                    if ((uVar9 == uVar14) && ((int)puVar17[1] == (int)puVar16[1]))
                    goto LAB_008d0fe4;
                    if (uVar14 != 0) {
LAB_008d0fc8:
                      uVar7 = iVar21 + uVar7;
                      iVar21 = iVar21 + 1;
                      goto LAB_008d0fb0;
                    }
                    if ((int)puVar16[1] != -1) {
                      if (((int)puVar16[1] == -2) && (puVar18 == (ulong *)0x0)) {
                        puVar18 = puVar16;
                      }
                      goto LAB_008d0fc8;
                    }
                    if (puVar18 == (ulong *)0x0) {
                      puVar18 = puVar16;
                    }
                    puVar16 = puVar18;
LAB_008d0fe4:
                    *puVar16 = *puVar17;
                    *(int *)(puVar16 + 1) = (int)puVar17[1];
                    *(int *)(puVar16 + 2) = (int)puVar17[2];
                    *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                  }
                }
                operator_delete(puVar23);
                puVar11 = (undefined8 *)*param_7;
                uVar12 = *(uint *)(param_7 + 2);
                iVar21 = (int)param_7[1] + 1;
              }
              if (uVar12 == 0) goto LAB_008d0d98;
              iVar20 = 1;
              puVar23 = (ulong *)0x0;
              while( true ) {
                uVar19 = uVar12 - 1 & uVar19;
                puVar17 = puVar11 + (ulong)uVar19 * 3;
                if ((param_2 == puVar11[(ulong)uVar19 * 3]) && (uVar24 == (uint)puVar17[1])) break;
                if (puVar11[(ulong)uVar19 * 3] == 0) {
                  if ((int)puVar17[1] == -1) {
                    if (puVar23 == (ulong *)0x0) {
                      puVar23 = puVar17;
                    }
                    puVar17 = puVar23;
                    break;
                  }
                  if (((int)puVar17[1] == -2) && (puVar23 == (ulong *)0x0)) {
                    puVar23 = puVar17;
                  }
                }
                uVar19 = iVar20 + uVar19;
                iVar20 = iVar20 + 1;
              }
            }
            goto LAB_008d0e38;
          }
          goto LAB_008d0bd0;
        }
        goto LAB_008d09c4;
      }
    }
    else {
      uVar12 = *(uint *)(param_7 + 2);
      puVar23 = (ulong *)*param_7;
      if (uVar12 != 0) {
        uVar5 = uVar12 - 1;
        iVar21 = 1;
        uVar7 = uVar5 & uVar24 + uVar2;
        uVar19 = uVar7;
        while( true ) {
          puVar17 = puVar23 + (ulong)uVar19 * 3;
          if ((param_2 == puVar23[(ulong)uVar19 * 3]) && (uVar24 == (uint)puVar17[1])) {
            *puVar17 = 0;
            *(undefined4 *)(puVar17 + 1) = 0xfffffffe;
            *(int *)(param_7 + 1) = (int)param_7[1] + -1;
            *(int *)((long)param_7 + 0xc) = *(int *)((long)param_7 + 0xc) + 1;
            goto LAB_008d0a88;
          }
          if ((puVar23[(ulong)uVar19 * 3] == 0) && ((int)puVar17[1] == -1)) break;
          uVar19 = iVar21 + uVar19;
          iVar21 = iVar21 + 1;
          uVar19 = uVar19 & uVar5;
        }
        goto LAB_008d0aa4;
      }
    }
LAB_008d0bd0:
    uVar7 = uVar12 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_7 + 2) = uVar7;
    puVar11 = operator_new((ulong)uVar7 * 0x18);
    *param_7 = (long)puVar11;
    if (puVar23 == (ulong *)0x0) {
      uVar12 = *(uint *)(param_7 + 2);
      *(undefined4 *)(param_7 + 1) = 0;
      *(undefined4 *)((long)param_7 + 0xc) = 0;
      puVar1 = puVar11 + (ulong)uVar12 * 3;
      if (puVar11 == puVar1) {
        iVar21 = 1;
      }
      else {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0;
            *(undefined4 *)(puVar11 + 1) = 0xffffffff;
          }
          puVar11 = puVar11 + 3;
        } while (puVar1 != puVar11);
        puVar11 = (undefined8 *)*param_7;
        uVar12 = *(uint *)(param_7 + 2);
        iVar21 = (int)param_7[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_7 + 1) = 0;
      *(undefined4 *)((long)param_7 + 0xc) = 0;
      puVar1 = puVar11 + (ulong)*(uint *)(param_7 + 2) * 3;
      for (; puVar11 != puVar1; puVar11 = puVar11 + 3) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0;
          *(undefined4 *)(puVar11 + 1) = 0xffffffff;
        }
      }
      for (puVar17 = puVar23; puVar17 != puVar23 + (ulong)uVar12 * 3; puVar17 = puVar17 + 3) {
        uVar9 = *puVar17;
        if ((uVar9 != 0) || (1 < (int)puVar17[1] + 2U)) {
          if ((int)param_7[2] == 0) {
LAB_008d0da8:
            uRam0000000000000000 = *puVar17;
            _DAT_00000008 = (undefined4)puVar17[1];
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1000,0x8d0dc0);
            (*pcVar15)();
          }
          iVar21 = 1;
          uVar7 = ((uint)(uVar9 >> 9) ^ (uint)(uVar9 >> 4)) + (int)puVar17[1];
          puVar18 = (ulong *)0x0;
LAB_008d0cac:
          uVar7 = uVar7 & (int)param_7[2] - 1U;
          lVar10 = (ulong)uVar7 * 0x18;
          puVar16 = (ulong *)(*param_7 + lVar10);
          uVar14 = *(ulong *)(*param_7 + lVar10);
          if ((uVar9 == uVar14) && ((int)puVar17[1] == (int)puVar16[1])) goto LAB_008d0e04;
          if (uVar14 != 0) {
LAB_008d0cc4:
            uVar7 = iVar21 + uVar7;
            iVar21 = iVar21 + 1;
            goto LAB_008d0cac;
          }
          if ((int)puVar16[1] != -1) {
            if (((int)puVar16[1] == -2) && (puVar18 == (ulong *)0x0)) {
              puVar18 = puVar16;
            }
            goto LAB_008d0cc4;
          }
          if (puVar18 == (ulong *)0x0) {
            puVar18 = puVar16;
          }
          puVar16 = puVar18;
LAB_008d0e04:
          *puVar16 = *puVar17;
          *(int *)(puVar16 + 1) = (int)puVar17[1];
          *(int *)(puVar16 + 2) = (int)puVar17[2];
          *(int *)(param_7 + 1) = (int)param_7[1] + 1;
        }
      }
      operator_delete(puVar23);
      puVar11 = (undefined8 *)*param_7;
      uVar12 = *(uint *)(param_7 + 2);
      iVar21 = (int)param_7[1] + 1;
    }
    if (uVar12 == 0) {
LAB_008d0d98:
      *(int *)(param_7 + 1) = iVar21;
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1000,0x8d0da8);
      (*pcVar15)();
    }
    iVar20 = 1;
    puVar23 = (ulong *)0x0;
    uVar7 = uVar24 + uVar2;
LAB_008d0d70:
    uVar7 = uVar12 - 1 & uVar7;
    puVar17 = puVar11 + (ulong)uVar7 * 3;
    if ((param_2 == puVar11[(ulong)uVar7 * 3]) && (uVar24 == (uint)puVar17[1])) goto LAB_008d0e38;
    if (puVar11[(ulong)uVar7 * 3] != 0) {
LAB_008d0d88:
      uVar7 = iVar20 + uVar7;
      iVar20 = iVar20 + 1;
      goto LAB_008d0d70;
    }
    if ((int)puVar17[1] != -1) {
      if (((int)puVar17[1] == -2) && (puVar23 == (ulong *)0x0)) {
        puVar23 = puVar17;
      }
      goto LAB_008d0d88;
    }
    if (puVar23 == (ulong *)0x0) {
      puVar23 = puVar17;
    }
    puVar17 = puVar23;
LAB_008d0e38:
    *(int *)(param_7 + 1) = iVar21;
    if ((*puVar17 != 0) || ((int)puVar17[1] != -1)) {
      *(int *)((long)param_7 + 0xc) = *(int *)((long)param_7 + 0xc) + -1;
    }
    *(uint *)(puVar17 + 1) = uVar24;
    uVar12 = uVar24 + 1;
    *puVar17 = param_2;
    uVar24 = uVar24 + 1;
    *(uint *)(puVar17 + 2) = uVar6;
    if (*(byte *)(param_4 + 4) <= uVar12) {
      return;
    }
  } while( true );
  uVar7 = iVar21 + uVar7;
  iVar21 = iVar21 + 1;
  uVar7 = uVar7 & uVar5;
  goto LAB_008d0ab0;
}

