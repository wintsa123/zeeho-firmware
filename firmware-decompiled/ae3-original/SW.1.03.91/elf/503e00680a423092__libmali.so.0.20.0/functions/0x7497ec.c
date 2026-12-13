// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007497ec
// address: 0x7497ec
// body: available
// range: 0x7497ec-0x74a0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_007497ec(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  uint uVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  
  uVar6 = param_2[1];
  uVar18 = *param_2;
  uVar21 = param_2[2];
  uVar11 = *(uint *)(param_1 + 2);
  puVar20 = (ulong *)*param_1;
  uVar5 = (uint)uVar18;
  puVar7 = puVar20;
  if (uVar11 != 0) {
    uVar2 = uVar11 - 1;
    uVar1 = (uint)(uVar18 >> 4) & 0xfffffff ^ uVar5 >> 9;
    iVar15 = 1;
    puVar19 = (ulong *)0x0;
    uVar4 = uVar1;
    do {
      uVar4 = uVar2 & uVar4;
      puVar23 = puVar20 + (ulong)uVar4 * 4;
      uVar22 = puVar20[(ulong)uVar4 * 4];
      if (((uVar18 == uVar22) && (puVar23[1] == uVar6)) && (puVar23[2] == uVar21)) {
        uVar11 = (uint)puVar23[3];
        goto LAB_00749894;
      }
      if (uVar22 == 0xfffffffffffffff8) {
        if ((puVar23[1] == 0) && (puVar23[2] == 0)) goto code_r0x00749af0;
      }
      else if ((((uVar22 == 0xfffffffffffffff0) && (puVar23[1] == 0)) && (puVar23[2] == 0)) &&
              (puVar19 == (ulong *)0x0)) {
        puVar19 = puVar23;
      }
      uVar4 = iVar15 + uVar4;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_007498dc:
  uVar4 = uVar11 * 2 - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  puVar9 = operator_new((ulong)uVar4 << 5);
  *param_1 = (long)puVar9;
  if (puVar20 == (ulong *)0x0) {
    uVar11 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar13 = puVar9 + (ulong)uVar11 * 4;
    if (puVar13 == puVar9) {
      iVar15 = 1;
    }
    else {
      do {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
          puVar9[1] = 0;
          puVar9[2] = 0;
        }
        puVar9 = puVar9 + 4;
      } while (puVar13 != puVar9);
      puVar13 = (undefined8 *)*param_1;
      uVar11 = *(uint *)(param_1 + 2);
      iVar15 = (int)param_1[1] + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar13 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 4;
    for (; puVar9 != puVar13; puVar9 = puVar9 + 4) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
        puVar9[1] = 0;
        puVar9[2] = 0;
      }
    }
    if (puVar20 != puVar20 + (ulong)uVar11 * 4) {
LAB_00749970:
      uVar22 = *puVar7;
      if (((uVar22 != 0xfffffffffffffff8) && (uVar22 != 0xfffffffffffffff0)) ||
         ((puVar7[1] != 0 || (puVar7[2] != 0)))) {
        if ((int)param_1[2] != 0) {
          uVar4 = (uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9;
          iVar15 = 1;
          puVar19 = (ulong *)0x0;
          do {
            uVar4 = uVar4 & (int)param_1[2] - 1U;
            lVar8 = (ulong)uVar4 * 0x20;
            puVar23 = (ulong *)(*param_1 + lVar8);
            uVar17 = *(ulong *)(*param_1 + lVar8);
            if (((uVar22 == uVar17) && (puVar7[1] == puVar23[1])) && (puVar7[2] == puVar23[2]))
            goto LAB_00749f34;
            if (uVar17 == 0xfffffffffffffff8) {
              if ((puVar23[1] == 0) && (puVar23[2] == 0)) goto code_r0x00749ff4;
            }
            else if ((((uVar17 == 0xfffffffffffffff0) && (puVar23[1] == 0)) && (puVar23[2] == 0)) &&
                    (puVar19 == (ulong *)0x0)) {
              puVar19 = puVar23;
            }
            uVar4 = iVar15 + uVar4;
            iVar15 = iVar15 + 1;
          } while( true );
        }
LAB_007499dc:
        uRam0000000000000000 = *puVar7;
        _DAT_00000008 = puVar7[1];
        _DAT_00000010 = puVar7[2];
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x7499f4);
        (*pcVar3)();
      }
      goto LAB_00749a04;
    }
LAB_00749a10:
    operator_delete(puVar20);
    puVar13 = (undefined8 *)*param_1;
    uVar11 = *(uint *)(param_1 + 2);
    iVar15 = (int)param_1[1] + 1;
  }
  if (uVar11 != 0) {
    uVar5 = uVar5 >> 4 ^ uVar5 >> 9;
    iVar16 = 1;
    puVar7 = (ulong *)0x0;
    do {
      uVar5 = uVar11 - 1 & uVar5;
      puVar19 = puVar13 + (ulong)uVar5 * 4;
      uVar22 = puVar13[(ulong)uVar5 * 4];
      if (((uVar18 == uVar22) && (puVar19[1] == uVar6)) && (puVar19[2] == uVar21))
      goto LAB_00749b28;
      if (uVar22 == 0xfffffffffffffff8) {
        if ((puVar19[1] == 0) && (puVar19[2] == 0)) goto code_r0x0074a02c;
      }
      else if (((uVar22 == 0xfffffffffffffff0) && (puVar19[1] == 0)) &&
              ((puVar19[2] == 0 && (puVar7 == (ulong *)0x0)))) {
        puVar7 = puVar19;
      }
      uVar5 = iVar16 + uVar5;
      iVar16 = iVar16 + 1;
    } while( true );
  }
LAB_00749a80:
  *(int *)(param_1 + 1) = iVar15;
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x749a90);
  (*pcVar3)();
code_r0x00749af0:
  iVar15 = (int)param_1[1] + 1;
  if (puVar19 == (ulong *)0x0) {
    puVar19 = puVar23;
  }
  if (uVar11 * 3 <= (uint)(iVar15 * 4)) goto LAB_007498dc;
  if ((uVar11 - *(int *)((long)param_1 + 0xc)) - iVar15 <= uVar11 >> 3) {
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar5;
    puVar9 = operator_new((ulong)uVar5 << 5);
    *param_1 = (long)puVar9;
    if (puVar20 == (ulong *)0x0) {
      uVar11 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar13 = puVar9 + (ulong)uVar11 * 4;
      if (puVar13 == puVar9) {
        iVar15 = 1;
      }
      else {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
            puVar9[1] = 0;
            puVar9[2] = 0;
          }
          puVar9 = puVar9 + 4;
        } while (puVar13 != puVar9);
        puVar13 = (undefined8 *)*param_1;
        uVar11 = *(uint *)(param_1 + 2);
        iVar15 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar13 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 4;
      for (; puVar13 != puVar9; puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
          puVar9[1] = 0;
          puVar9[2] = 0;
        }
      }
      if (puVar20 != puVar20 + (ulong)uVar11 * 4) {
LAB_00749c5c:
        uVar22 = *puVar7;
        if (((uVar22 == 0xfffffffffffffff8) || (uVar22 == 0xfffffffffffffff0)) &&
           ((puVar7[1] == 0 && (puVar7[2] == 0)))) goto LAB_00749cd8;
        if ((int)param_1[2] != 0) {
          uVar5 = (uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9;
          iVar15 = 1;
          puVar19 = (ulong *)0x0;
          do {
            uVar5 = uVar5 & (int)param_1[2] - 1U;
            lVar8 = (ulong)uVar5 * 0x20;
            puVar23 = (ulong *)(*param_1 + lVar8);
            uVar17 = *(ulong *)(*param_1 + lVar8);
            if (((uVar22 == uVar17) && (puVar7[1] == puVar23[1])) && (puVar7[2] == puVar23[2]))
            goto LAB_00749f7c;
            if (uVar17 == 0xfffffffffffffff8) {
              if ((puVar23[1] == 0) && (puVar23[2] == 0)) goto code_r0x0074a010;
            }
            else if (((uVar17 == 0xfffffffffffffff0) && (puVar23[1] == 0)) &&
                    ((puVar23[2] == 0 && (puVar19 == (ulong *)0x0)))) {
              puVar19 = puVar23;
            }
            uVar5 = iVar15 + uVar5;
            iVar15 = iVar15 + 1;
          } while( true );
        }
        goto LAB_007499dc;
      }
LAB_00749ce4:
      operator_delete(puVar20);
      puVar13 = (undefined8 *)*param_1;
      uVar11 = *(uint *)(param_1 + 2);
      iVar15 = (int)param_1[1] + 1;
    }
    if (uVar11 != 0) {
      iVar16 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar1 = uVar11 - 1 & uVar1;
        puVar19 = puVar13 + (ulong)uVar1 * 4;
        uVar22 = puVar13[(ulong)uVar1 * 4];
        if (((uVar18 == uVar22) && (puVar19[1] == uVar6)) && (puVar19[2] == uVar21))
        goto LAB_00749b28;
        if (uVar22 == 0xfffffffffffffff8) {
          if ((puVar19[1] == 0) && (puVar19[2] == 0)) goto code_r0x0074a048;
        }
        else if (((uVar22 == 0xfffffffffffffff0) && (puVar19[1] == 0)) &&
                ((puVar19[2] == 0 && (puVar7 == (ulong *)0x0)))) {
          puVar7 = puVar19;
        }
        uVar1 = iVar16 + uVar1;
        iVar16 = iVar16 + 1;
      } while( true );
    }
    goto LAB_00749a80;
  }
  goto LAB_00749b28;
code_r0x0074a010:
  if (puVar19 == (ulong *)0x0) {
    puVar19 = puVar23;
  }
  puVar23 = puVar19;
LAB_00749f7c:
  uVar22 = puVar7[1];
  *puVar23 = *puVar7;
  puVar23[1] = uVar22;
  puVar23[2] = puVar7[2];
  *(int *)(puVar23 + 3) = (int)puVar7[3];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00749cd8:
  puVar7 = puVar7 + 4;
  if (puVar20 + (ulong)uVar11 * 4 == puVar7) goto LAB_00749ce4;
  goto LAB_00749c5c;
code_r0x0074a048:
  if (puVar7 == (ulong *)0x0) {
    puVar7 = puVar19;
  }
  puVar19 = puVar7;
  goto LAB_00749b28;
code_r0x00749ff4:
  if (puVar19 == (ulong *)0x0) {
    puVar19 = puVar23;
  }
  puVar23 = puVar19;
LAB_00749f34:
  uVar22 = puVar7[1];
  *puVar23 = *puVar7;
  puVar23[1] = uVar22;
  puVar23[2] = puVar7[2];
  *(int *)(puVar23 + 3) = (int)puVar7[3];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00749a04:
  puVar7 = puVar7 + 4;
  if (puVar20 + (ulong)uVar11 * 4 == puVar7) goto LAB_00749a10;
  goto LAB_00749970;
code_r0x0074a02c:
  if (puVar7 == (ulong *)0x0) {
    puVar7 = puVar19;
  }
  puVar19 = puVar7;
LAB_00749b28:
  *(int *)(param_1 + 1) = iVar15;
  if (((*puVar19 != 0xfffffffffffffff8) || (puVar19[1] != 0)) || (puVar19[2] != 0)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  puVar19[2] = uVar21;
  *puVar19 = uVar18;
  puVar19[1] = uVar6;
  *(undefined4 *)(puVar19 + 3) = 0;
  puVar7 = (ulong *)param_1[4];
  uVar6 = *param_2;
  uVar18 = param_2[1];
  uVar21 = param_2[2];
  if (puVar7 != (ulong *)param_1[5]) {
    lVar8 = 0;
    if (puVar7 != (ulong *)0x0) {
      *puVar7 = uVar6;
      puVar7[1] = uVar18;
      puVar7[2] = uVar21;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      lVar8 = param_1[4];
    }
    puVar20 = (ulong *)(lVar8 + 0x30);
    param_1[4] = (long)puVar20;
    puVar23 = (ulong *)param_1[3];
    goto LAB_00749ba0;
  }
  puVar12 = (ulong *)param_1[3];
  lVar8 = (long)puVar7 - (long)puVar12;
  lVar14 = lVar8 >> 4;
  if (lVar14 * -0x5555555555555555 == 0) {
    uVar22 = 0x30;
LAB_00749d78:
    puVar23 = operator_new(uVar22);
    puVar7 = (ulong *)param_1[4];
    puVar12 = (ulong *)param_1[3];
    puVar20 = puVar23 + 6;
    lVar8 = (long)puVar7 - (long)puVar12;
  }
  else {
    uVar17 = lVar14 * 0x5555555555555556;
    uVar22 = 0xfffffffffffffff0;
    if ((uVar17 < (ulong)(lVar14 * -0x5555555555555555)) || (0x555555555555555 < uVar17))
    goto LAB_00749d78;
    puVar20 = (ulong *)&DAT_00000030;
    uVar22 = lVar14 * 0x20;
    if (uVar17 != 0) goto LAB_00749d78;
    puVar23 = (ulong *)0x0;
  }
  puVar10 = (ulong *)((long)puVar23 + lVar8);
  if (puVar10 != (ulong *)0x0) {
    puVar10[3] = 0;
    puVar10[2] = uVar21;
    *puVar10 = uVar6;
    puVar10[1] = uVar18;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar7 = (ulong *)param_1[4];
    puVar12 = (ulong *)param_1[3];
  }
  if (puVar7 != puVar12) {
    puVar10 = puVar23;
    puVar20 = puVar12;
    do {
      if (puVar10 != (ulong *)0x0) {
        uVar6 = puVar20[1];
        *puVar10 = *puVar20;
        puVar10[1] = uVar6;
        puVar10[2] = puVar20[2];
        puVar10[4] = 0;
        puVar10[5] = 0;
        puVar10[3] = 0;
        puVar10[3] = puVar20[3];
        puVar20[3] = 0;
        uVar6 = puVar10[4];
        puVar10[4] = puVar20[4];
        puVar20[4] = uVar6;
        uVar6 = puVar10[5];
        puVar10[5] = puVar20[5];
        puVar20[5] = uVar6;
      }
      puVar20 = puVar20 + 6;
      puVar10 = puVar10 + 6;
    } while (puVar7 != puVar20);
    uVar6 = (long)puVar7 - (long)(puVar12 + 6);
    puVar12 = (ulong *)param_1[3];
    puVar7 = (ulong *)param_1[4];
    puVar20 = puVar23 + (((uVar6 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6 + 6;
    if (puVar12 != puVar7) {
      do {
        if ((void *)puVar12[3] != (void *)0x0) {
          operator_delete((void *)puVar12[3]);
        }
        puVar12 = puVar12 + 6;
      } while (puVar7 != puVar12);
      puVar7 = (ulong *)param_1[3];
    }
  }
  if (puVar7 != (ulong *)0x0) {
    operator_delete(puVar7);
  }
  param_1[3] = (long)puVar23;
  param_1[4] = (long)puVar20;
  param_1[5] = (long)puVar23 + uVar22;
LAB_00749ba0:
  uVar11 = (int)((long)puVar20 - (long)puVar23 >> 4) * -0x55555555 - 1;
  *(uint *)(puVar19 + 3) = uVar11;
LAB_00749894:
  return param_1[3] + (ulong)uVar11 * 0x30 + 0x18;
}

