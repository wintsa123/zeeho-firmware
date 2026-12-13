// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_00b48d2c
// address: 0xb48d2c
// body: available
// range: 0xb48d2c-0xb49233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b48d2c(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  code *pcVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar4 = 0;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x28);
  pcVar11 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar11 != (code *)&LAB_005bb2fc) {
    uVar4 = (*pcVar11)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x78) = uVar4;
  uVar4 = 0;
  pcVar11 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar11 != (code *)&LAB_005bb30c) {
    uVar4 = (*pcVar11)(*(long **)(param_2 + 0x10));
  }
  *(long *)(param_1 + 0x88) = param_2;
  *(undefined8 *)(param_1 + 0x80) = uVar4;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  uVar1 = *(uint *)(*(long *)(param_2 + 0x28) + 0x20);
  uVar17 = (ulong)uVar1;
  if (uVar17 == 0) {
    return 0;
  }
  lVar15 = 0;
  if (*(uint *)(param_1 + 0x9c) < uVar17) {
    FUN_00ffe354(param_1 + 0x90,param_1 + 0xa0,uVar17,4);
    lVar15 = (ulong)*(uint *)(param_1 + 0x98) << 2;
  }
  lVar14 = *(long *)(param_1 + 0x90);
  uVar2 = *(undefined4 *)(param_1 + 0xa0);
  puVar8 = (undefined4 *)(lVar14 + lVar15);
  puVar10 = (undefined4 *)(lVar14 + uVar17 * 4);
  if (puVar8 != puVar10) {
    uVar12 = (ulong)((long)puVar10 - (long)(puVar8 + 1)) >> 2;
    uVar5 = -((ulong)puVar8 >> 2 & 3) & 3;
    uVar16 = uVar12 + 1;
    uVar6 = uVar16;
    if (uVar5 < uVar16) {
      uVar6 = uVar5;
    }
    if (uVar16 < 7) {
      uVar6 = uVar16;
LAB_00b48e20:
      *puVar8 = uVar2;
      puVar9 = puVar8 + 1;
      if (uVar6 == 1) {
LAB_00b4920c:
        puVar8 = puVar9;
      }
      else {
        puVar8[1] = uVar2;
        puVar9 = puVar8 + 2;
        if (uVar6 == 2) goto LAB_00b4920c;
        puVar8[2] = uVar2;
        puVar9 = puVar8 + 3;
        if (uVar6 == 3) goto LAB_00b4920c;
        puVar8[3] = uVar2;
        puVar9 = puVar8 + 4;
        if (uVar6 == 4) goto LAB_00b4920c;
        puVar8[4] = uVar2;
        puVar9 = puVar8 + 5;
        if (uVar6 != 6) goto LAB_00b4920c;
        puVar8[5] = uVar2;
        puVar8 = puVar8 + 6;
      }
      if (uVar16 == uVar6) goto LAB_00b48eec;
    }
    else if (uVar6 != 0) goto LAB_00b48e20;
    uVar5 = ((uVar16 - uVar6) - 4 >> 2) + 1;
    if (2 < uVar12 - uVar6) {
      uVar12 = 0;
      puVar7 = (undefined8 *)(lVar14 + lVar15 + uVar6 * 4);
      do {
        puVar7[1] = CONCAT44(uVar2,uVar2);
        *puVar7 = CONCAT44(uVar2,uVar2);
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar12 < uVar5);
      puVar8 = puVar8 + uVar5 * 4;
      if (uVar16 - uVar6 == uVar5 * 4) goto LAB_00b48eec;
    }
    *puVar8 = uVar2;
    if ((puVar10 != puVar8 + 1) && (puVar8[1] = uVar2, puVar10 != puVar8 + 2)) {
      puVar8[2] = uVar2;
    }
  }
LAB_00b48eec:
  uVar16 = (ulong)*(uint *)(param_1 + 0xb0);
  *(uint *)(param_1 + 0x98) = uVar1;
  if (uVar17 < uVar16) {
    uVar3 = *(uint *)(param_1 + 200);
    *(uint *)(param_1 + 0xb0) = uVar1;
  }
  else {
    if (uVar16 < uVar17) {
      if (*(uint *)(param_1 + 0xb4) < uVar17) {
        FUN_00ffe354(param_1 + 0xa8,param_1 + 0xb8,uVar17,4);
        uVar16 = (ulong)*(uint *)(param_1 + 0xb0);
      }
      lVar15 = *(long *)(param_1 + 0xa8);
      uVar2 = *(undefined4 *)(param_1 + 0xb8);
      puVar8 = (undefined4 *)(lVar15 + uVar17 * 4);
      puVar10 = (undefined4 *)(lVar15 + uVar16 * 4);
      if (puVar10 != puVar8) {
        puVar9 = puVar10 + 1;
        uVar13 = (ulong)((long)puVar8 - (long)puVar9) >> 2;
        uVar12 = -((ulong)puVar10 >> 2 & 3) & 3;
        uVar6 = uVar13 + 1;
        uVar5 = uVar6;
        if (uVar12 < uVar6) {
          uVar5 = uVar12;
        }
        if (uVar6 < 7) {
          uVar5 = uVar6;
LAB_00b490a4:
          *(undefined4 *)(lVar15 + uVar16 * 4) = uVar2;
          if (uVar5 != 1) {
            puVar10[1] = uVar2;
            puVar9 = puVar10 + 2;
            if (uVar5 != 2) {
              puVar10[2] = uVar2;
              puVar9 = puVar10 + 3;
              if (uVar5 != 3) {
                puVar10[3] = uVar2;
                puVar9 = puVar10 + 4;
                if (uVar5 != 4) {
                  puVar10[4] = uVar2;
                  puVar9 = puVar10 + 5;
                  if (uVar5 == 6) {
                    puVar10[5] = uVar2;
                    puVar9 = puVar10 + 6;
                  }
                }
              }
            }
          }
          puVar10 = puVar9;
          if (uVar6 == uVar5) goto LAB_00b49170;
        }
        else if (uVar5 != 0) goto LAB_00b490a4;
        uVar12 = ((uVar6 - uVar5) - 4 >> 2) + 1;
        if (2 < uVar13 - uVar5) {
          uVar13 = 0;
          puVar7 = (undefined8 *)(lVar15 + (uVar5 + uVar16) * 4);
          do {
            puVar7[1] = CONCAT44(uVar2,uVar2);
            *puVar7 = CONCAT44(uVar2,uVar2);
            uVar13 = uVar13 + 1;
            puVar7 = puVar7 + 2;
          } while (uVar13 < uVar12);
          puVar10 = puVar10 + uVar12 * 4;
          if (uVar6 - uVar5 == uVar12 * 4) goto LAB_00b49170;
        }
        *puVar10 = uVar2;
        if ((puVar8 != puVar10 + 1) && (puVar10[1] = uVar2, puVar8 != puVar10 + 2)) {
          puVar10[2] = uVar2;
        }
      }
LAB_00b49170:
      *(uint *)(param_1 + 0xb0) = uVar1;
    }
    uVar3 = *(uint *)(param_1 + 200);
  }
  uVar16 = (ulong)uVar3;
  if (uVar17 < uVar16) goto LAB_00b49034;
  if (uVar17 <= uVar16) {
    return 0;
  }
  if (*(uint *)(param_1 + 0xcc) < uVar17) {
    FUN_00ffe354(param_1 + 0xc0,param_1 + 0xd0,uVar17,4);
    uVar16 = (ulong)*(uint *)(param_1 + 200);
  }
  lVar15 = *(long *)(param_1 + 0xc0);
  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  puVar8 = (undefined4 *)(lVar15 + uVar17 * 4);
  puVar10 = (undefined4 *)(lVar15 + uVar16 * 4);
  if (puVar10 == puVar8) goto LAB_00b49034;
  puVar9 = puVar10 + 1;
  uVar12 = (ulong)((long)puVar8 - (long)puVar9) >> 2;
  uVar5 = -((ulong)puVar10 >> 2 & 3) & 3;
  uVar17 = uVar12 + 1;
  uVar6 = uVar17;
  if (uVar5 < uVar17) {
    uVar6 = uVar5;
  }
  if (uVar17 < 7) {
    uVar6 = uVar17;
LAB_00b48f68:
    *(undefined4 *)(lVar15 + uVar16 * 4) = uVar2;
    if (uVar6 != 1) {
      puVar10[1] = uVar2;
      puVar9 = puVar10 + 2;
      if (uVar6 != 2) {
        puVar10[2] = uVar2;
        puVar9 = puVar10 + 3;
        if (uVar6 != 3) {
          puVar10[3] = uVar2;
          puVar9 = puVar10 + 4;
          if (uVar6 != 4) {
            puVar10[4] = uVar2;
            puVar9 = puVar10 + 5;
            if (uVar6 == 6) {
              puVar10[5] = uVar2;
              puVar9 = puVar10 + 6;
            }
          }
        }
      }
    }
    puVar10 = puVar9;
    if (uVar6 == uVar17) goto LAB_00b49034;
  }
  else if (uVar6 != 0) goto LAB_00b48f68;
  uVar5 = ((uVar17 - uVar6) - 4 >> 2) + 1;
  if (2 < uVar12 - uVar6) {
    uVar12 = 0;
    puVar7 = (undefined8 *)(lVar15 + (uVar6 + uVar16) * 4);
    do {
      puVar7[1] = CONCAT44(uVar2,uVar2);
      *puVar7 = CONCAT44(uVar2,uVar2);
      uVar12 = uVar12 + 1;
      puVar7 = puVar7 + 2;
    } while (uVar12 < uVar5);
    puVar10 = puVar10 + uVar5 * 4;
    if (uVar5 * 4 == uVar17 - uVar6) goto LAB_00b49034;
  }
  *puVar10 = uVar2;
  if ((puVar8 != puVar10 + 1) && (puVar10[1] = uVar2, puVar8 != puVar10 + 2)) {
    puVar10[2] = uVar2;
  }
LAB_00b49034:
  *(uint *)(param_1 + 200) = uVar1;
  return 0;
}

