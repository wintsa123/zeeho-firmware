// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00cf09c0
// address: 0xcf09c0
// body: available
// range: 0xcf09c0-0xcf0d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf09c0(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  void *pvVar17;
  ulong uVar18;
  undefined8 *puVar19;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 != (undefined8 *)param_1[2]) {
    uVar12 = *param_2;
    pvVar17 = (void *)*param_3;
    uVar11 = param_3[1];
    *param_3 = 0;
    param_3[1] = 0;
    uVar8 = param_3[2];
    param_3[2] = 0;
    plVar15 = (long *)*param_4;
    plVar14 = (long *)param_4[1];
    uVar7 = param_4[2];
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    if (puVar4 == (undefined8 *)0x0) {
      if (plVar15 != plVar14) {
        plVar13 = plVar15;
        do {
          plVar1 = plVar13 + 1;
          if (*plVar13 != 0) {
            FUN_00ef1b74(plVar13,*plVar13);
          }
          plVar13 = plVar1;
        } while (plVar14 != plVar1);
      }
      if (plVar15 != (long *)0x0) {
        operator_delete(plVar15);
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
    }
    else {
      *puVar4 = uVar12;
      puVar4[1] = 0;
      puVar4[2] = pvVar17;
      puVar4[3] = uVar11;
      puVar4[4] = uVar8;
      puVar4[5] = plVar15;
      puVar4[6] = plVar14;
      puVar4[7] = uVar7;
    }
    param_1[1] = param_1[1] + 0x40;
    return;
  }
  lVar5 = (long)puVar4 - *param_1;
  uVar9 = lVar5 >> 6;
  if (uVar9 == 0) {
    uVar18 = 0x40;
  }
  else {
    uVar3 = uVar9 * 2;
    uVar18 = 0xffffffffffffffc0;
    if ((uVar9 <= uVar3) && (uVar3 < 0x400000000000000)) {
      uVar18 = uVar9 << 7;
      puVar4 = (undefined8 *)&DAT_00000040;
      puVar6 = (undefined8 *)0x0;
      if (uVar3 == 0) goto LAB_00cf0aac;
    }
  }
  puVar6 = operator_new(uVar18);
  puVar4 = puVar6 + 8;
  lVar5 = param_1[1] - *param_1;
LAB_00cf0aac:
  uVar12 = *param_2;
  lVar2 = (long)puVar6 + lVar5;
  pvVar17 = (void *)*param_3;
  uVar11 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  uVar8 = param_3[2];
  param_3[2] = 0;
  plVar15 = (long *)*param_4;
  plVar14 = (long *)param_4[1];
  uVar7 = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  if (lVar2 == 0) {
    if (plVar15 != plVar14) {
      plVar13 = plVar15;
      do {
        plVar1 = plVar13 + 1;
        if (*plVar13 != 0) {
          FUN_00ef1b74(plVar13,*plVar13);
        }
        plVar13 = plVar1;
      } while (plVar14 != plVar1);
    }
    if (plVar15 != (long *)0x0) {
      operator_delete(plVar15);
    }
    if (pvVar17 != (void *)0x0) {
      operator_delete(pvVar17);
    }
  }
  else {
    *(undefined8 *)((long)puVar6 + lVar5) = uVar12;
    *(undefined8 *)(lVar2 + 8) = 0;
    *(void **)(lVar2 + 0x10) = pvVar17;
    *(undefined8 *)(lVar2 + 0x18) = uVar11;
    *(undefined8 *)(lVar2 + 0x20) = uVar8;
    *(long **)(lVar2 + 0x28) = plVar15;
    *(long **)(lVar2 + 0x30) = plVar14;
    *(undefined8 *)(lVar2 + 0x38) = uVar7;
  }
  puVar10 = (undefined8 *)*param_1;
  puVar19 = (undefined8 *)param_1[1];
  if (puVar10 != puVar19) {
    puVar16 = puVar6;
    puVar4 = puVar10;
    do {
      if (puVar16 != (undefined8 *)0x0) {
        *puVar16 = *puVar4;
        puVar16[1] = puVar4[1];
        puVar16[3] = 0;
        puVar16[4] = 0;
        puVar16[2] = 0;
        puVar16[2] = puVar4[2];
        puVar4[2] = 0;
        uVar7 = puVar16[3];
        puVar16[3] = puVar4[3];
        puVar4[3] = uVar7;
        uVar7 = puVar16[4];
        puVar16[4] = puVar4[4];
        puVar4[4] = uVar7;
        puVar16[6] = 0;
        puVar16[7] = 0;
        puVar16[5] = 0;
        puVar16[5] = puVar4[5];
        puVar4[5] = 0;
        uVar7 = puVar16[6];
        puVar16[6] = puVar4[6];
        puVar4[6] = uVar7;
        uVar7 = puVar16[7];
        puVar16[7] = puVar4[7];
        puVar4[7] = uVar7;
      }
      puVar4 = puVar4 + 8;
      puVar16 = puVar16 + 8;
    } while (puVar19 != puVar4);
    puVar16 = (undefined8 *)*param_1;
    uVar9 = (long)puVar19 - (long)(puVar10 + 8);
    puVar19 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)((long)puVar6 + (uVar9 & 0xffffffffffffffc0) + 0x80);
    if (puVar16 != puVar19) {
      do {
        plVar15 = (long *)puVar16[6];
        plVar14 = (long *)puVar16[5];
        if ((long *)puVar16[5] != plVar15) {
          do {
            plVar13 = plVar14 + 1;
            if (*plVar14 != 0) {
              FUN_00ef1b74(plVar14,*plVar14);
            }
            plVar14 = plVar13;
          } while (plVar15 != plVar13);
          plVar15 = (long *)puVar16[5];
        }
        if (plVar15 != (long *)0x0) {
          operator_delete(plVar15);
        }
        if ((void *)puVar16[2] != (void *)0x0) {
          operator_delete((void *)puVar16[2]);
        }
        puVar16 = puVar16 + 8;
      } while (puVar19 != puVar16);
      puVar19 = (undefined8 *)*param_1;
    }
  }
  if (puVar19 != (undefined8 *)0x0) {
    operator_delete(puVar19);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar4;
  param_1[2] = (long)puVar6 + uVar18;
  return;
}

