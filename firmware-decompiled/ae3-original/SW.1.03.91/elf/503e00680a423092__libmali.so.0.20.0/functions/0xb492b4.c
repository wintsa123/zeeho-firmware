// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00b492b4
// address: 0xb492b4
// body: available
// range: 0xb492b4-0xb49727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b492b4(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  
  uVar9 = (ulong)*(uint *)(param_1 + 0x98);
  uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + 0x20);
  uVar13 = (ulong)uVar2;
  if (uVar13 < uVar9) {
LAB_00b496d8:
    *(uint *)(param_1 + 0x98) = uVar2;
  }
  else if (uVar9 < uVar13) {
    if (*(uint *)(param_1 + 0x9c) < uVar13) {
      FUN_00ffe354(param_1 + 0x90,param_1 + 0xa0,uVar13,4);
      uVar9 = (ulong)*(uint *)(param_1 + 0x98);
    }
    lVar12 = *(long *)(param_1 + 0x90);
    uVar3 = *(undefined4 *)(param_1 + 0xa0);
    puVar1 = (undefined4 *)(lVar12 + uVar13 * 4);
    puVar8 = (undefined4 *)(lVar12 + uVar9 * 4);
    if (puVar8 == puVar1) goto LAB_00b496d8;
    puVar7 = puVar8 + 1;
    uVar11 = (ulong)((long)puVar1 - (long)puVar7) >> 2;
    uVar10 = -((ulong)puVar8 >> 2 & 3) & 3;
    uVar5 = uVar11 + 1;
    uVar4 = uVar5;
    if (uVar10 < uVar5) {
      uVar4 = uVar10;
    }
    if (uVar5 < 7) {
      uVar4 = uVar5;
LAB_00b4960c:
      *(undefined4 *)(lVar12 + uVar9 * 4) = uVar3;
      if (uVar4 != 1) {
        puVar8[1] = uVar3;
        puVar7 = puVar8 + 2;
        if (uVar4 != 2) {
          puVar8[2] = uVar3;
          puVar7 = puVar8 + 3;
          if (uVar4 != 3) {
            puVar8[3] = uVar3;
            puVar7 = puVar8 + 4;
            if (uVar4 != 4) {
              puVar8[4] = uVar3;
              puVar7 = puVar8 + 5;
              if (uVar4 == 6) {
                puVar8[5] = uVar3;
                puVar7 = puVar8 + 6;
              }
            }
          }
        }
      }
      puVar8 = puVar7;
      if (uVar5 == uVar4) goto LAB_00b496d8;
    }
    else if (uVar4 != 0) goto LAB_00b4960c;
    uVar10 = ((uVar5 - uVar4) - 4 >> 2) + 1;
    if (2 < uVar11 - uVar4) {
      uVar11 = 0;
      puVar6 = (undefined8 *)(lVar12 + (uVar4 + uVar9) * 4);
      do {
        puVar6[1] = CONCAT44(uVar3,uVar3);
        *puVar6 = CONCAT44(uVar3,uVar3);
        uVar11 = uVar11 + 1;
        puVar6 = puVar6 + 2;
      } while (uVar11 < uVar10);
      puVar8 = puVar8 + uVar10 * 4;
      if (uVar5 - uVar4 == uVar10 * 4) goto LAB_00b496d8;
    }
    *puVar8 = uVar3;
    if ((puVar1 != puVar8 + 1) && (puVar8[1] = uVar3, puVar1 != puVar8 + 2)) {
      puVar8[2] = uVar3;
    }
    goto LAB_00b496d8;
  }
  uVar9 = (ulong)*(uint *)(param_1 + 0xb0);
  if (uVar13 < uVar9) {
LAB_00b49594:
    *(uint *)(param_1 + 0xb0) = uVar2;
  }
  else if (uVar9 < uVar13) {
    if (*(uint *)(param_1 + 0xb4) < uVar13) {
      FUN_00ffe354(param_1 + 0xa8,param_1 + 0xb8,uVar13,4);
      uVar9 = (ulong)*(uint *)(param_1 + 0xb0);
    }
    lVar12 = *(long *)(param_1 + 0xa8);
    uVar3 = *(undefined4 *)(param_1 + 0xb8);
    puVar1 = (undefined4 *)(lVar12 + uVar13 * 4);
    puVar8 = (undefined4 *)(lVar12 + uVar9 * 4);
    if (puVar8 == puVar1) goto LAB_00b49594;
    puVar7 = puVar8 + 1;
    uVar11 = (ulong)((long)puVar1 - (long)puVar7) >> 2;
    uVar10 = -((ulong)puVar8 >> 2 & 3) & 3;
    uVar5 = uVar11 + 1;
    uVar4 = uVar5;
    if (uVar10 < uVar5) {
      uVar4 = uVar10;
    }
    if (uVar5 < 7) {
      uVar4 = uVar5;
LAB_00b494c8:
      *(undefined4 *)(lVar12 + uVar9 * 4) = uVar3;
      if (uVar4 != 1) {
        puVar8[1] = uVar3;
        puVar7 = puVar8 + 2;
        if (uVar4 != 2) {
          puVar8[2] = uVar3;
          puVar7 = puVar8 + 3;
          if (uVar4 != 3) {
            puVar8[3] = uVar3;
            puVar7 = puVar8 + 4;
            if (uVar4 != 4) {
              puVar8[4] = uVar3;
              puVar7 = puVar8 + 5;
              if (uVar4 == 6) {
                puVar8[5] = uVar3;
                puVar7 = puVar8 + 6;
              }
            }
          }
        }
      }
      puVar8 = puVar7;
      if (uVar5 == uVar4) goto LAB_00b49594;
    }
    else if (uVar4 != 0) goto LAB_00b494c8;
    uVar10 = ((uVar5 - uVar4) - 4 >> 2) + 1;
    if (2 < uVar11 - uVar4) {
      uVar11 = 0;
      puVar6 = (undefined8 *)(lVar12 + (uVar4 + uVar9) * 4);
      do {
        puVar6[1] = CONCAT44(uVar3,uVar3);
        *puVar6 = CONCAT44(uVar3,uVar3);
        uVar11 = uVar11 + 1;
        puVar6 = puVar6 + 2;
      } while (uVar11 < uVar10);
      puVar8 = puVar8 + uVar10 * 4;
      if (uVar5 - uVar4 == uVar10 * 4) goto LAB_00b49594;
    }
    *puVar8 = uVar3;
    if ((puVar1 != puVar8 + 1) && (puVar8[1] = uVar3, puVar1 != puVar8 + 2)) {
      puVar8[2] = uVar3;
    }
    goto LAB_00b49594;
  }
  uVar9 = (ulong)*(uint *)(param_1 + 200);
  if (uVar13 < uVar9) goto LAB_00b49448;
  if (uVar13 <= uVar9) {
    return;
  }
  if (*(uint *)(param_1 + 0xcc) < uVar13) {
    FUN_00ffe354(param_1 + 0xc0,param_1 + 0xd0,uVar13,4);
    uVar9 = (ulong)*(uint *)(param_1 + 200);
  }
  lVar12 = *(long *)(param_1 + 0xc0);
  uVar3 = *(undefined4 *)(param_1 + 0xd0);
  puVar1 = (undefined4 *)(lVar12 + uVar13 * 4);
  puVar8 = (undefined4 *)(lVar12 + uVar9 * 4);
  if (puVar8 == puVar1) goto LAB_00b49448;
  puVar7 = puVar8 + 1;
  uVar10 = (ulong)((long)puVar1 - (long)puVar7) >> 2;
  uVar4 = -((ulong)puVar8 >> 2 & 3) & 3;
  uVar13 = uVar10 + 1;
  uVar5 = uVar13;
  if (uVar4 < uVar13) {
    uVar5 = uVar4;
  }
  if (uVar13 < 7) {
    uVar5 = uVar13;
LAB_00b4937c:
    *(undefined4 *)(lVar12 + uVar9 * 4) = uVar3;
    if (uVar5 != 1) {
      puVar8[1] = uVar3;
      puVar7 = puVar8 + 2;
      if (uVar5 != 2) {
        puVar8[2] = uVar3;
        puVar7 = puVar8 + 3;
        if (uVar5 != 3) {
          puVar8[3] = uVar3;
          puVar7 = puVar8 + 4;
          if (uVar5 != 4) {
            puVar8[4] = uVar3;
            puVar7 = puVar8 + 5;
            if (uVar5 == 6) {
              puVar8[5] = uVar3;
              puVar7 = puVar8 + 6;
            }
          }
        }
      }
    }
    puVar8 = puVar7;
    if (uVar13 == uVar5) goto LAB_00b49448;
  }
  else if (uVar5 != 0) goto LAB_00b4937c;
  uVar4 = ((uVar13 - uVar5) - 4 >> 2) + 1;
  if (2 < uVar10 - uVar5) {
    uVar10 = 0;
    puVar6 = (undefined8 *)(lVar12 + (uVar5 + uVar9) * 4);
    do {
      puVar6[1] = CONCAT44(uVar3,uVar3);
      *puVar6 = CONCAT44(uVar3,uVar3);
      uVar10 = uVar10 + 1;
      puVar6 = puVar6 + 2;
    } while (uVar10 < uVar4);
    puVar8 = puVar8 + uVar4 * 4;
    if (uVar4 * 4 == uVar13 - uVar5) goto LAB_00b49448;
  }
  *puVar8 = uVar3;
  if ((puVar1 != puVar8 + 1) && (puVar8[1] = uVar3, puVar1 != puVar8 + 2)) {
    puVar8[2] = uVar3;
  }
LAB_00b49448:
  *(uint *)(param_1 + 200) = uVar2;
  return;
}

