// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_00b38034
// address: 0xb38034
// body: available
// range: 0xb38034-0xb381f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b38034(uint *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  
  *(long **)(param_1 + 0x2c) = param_2;
  puVar6 = (undefined8 *)param_2[0xe];
  uVar10 = puVar6[1];
  *(undefined8 *)param_1 = *puVar6;
  *(undefined8 *)(param_1 + 2) = uVar10;
  uVar10 = puVar6[3];
  *(undefined8 *)(param_1 + 4) = puVar6[2];
  *(undefined8 *)(param_1 + 6) = uVar10;
  uVar10 = puVar6[5];
  *(undefined8 *)(param_1 + 8) = puVar6[4];
  *(undefined8 *)(param_1 + 10) = uVar10;
  uVar10 = puVar6[7];
  *(undefined8 *)(param_1 + 0xc) = puVar6[6];
  *(undefined8 *)(param_1 + 0xe) = uVar10;
  *(undefined8 *)(param_1 + 0x10) = puVar6[8];
  uVar10 = 0;
  if (*(code **)(*param_2 + 0x28) != (code *)&LAB_005bb2fc) {
    uVar10 = (**(code **)(*param_2 + 0x28))(param_2);
    param_2 = *(long **)(param_1 + 0x2c);
  }
  *(undefined8 *)(param_1 + 0x2e) = uVar10;
  FUN_00f9ad58(param_2,param_1 + 0x12);
  uVar2 = param_1[0xc];
  uVar7 = (ulong)param_1[0x32];
  uVar15 = (ulong)uVar2;
  if (uVar7 <= uVar15) {
    if (uVar15 <= uVar7) goto LAB_00b380b4;
    if (param_1[0x33] < uVar15) {
      FUN_00ffe354(param_1 + 0x30,param_1 + 0x34,uVar15,4);
      uVar7 = (ulong)param_1[0x32];
    }
    lVar13 = *(long *)(param_1 + 0x30);
    for (puVar1 = (undefined4 *)(lVar13 + uVar7 * 4); puVar1 != (undefined4 *)(lVar13 + uVar15 * 4);
        puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  param_1[0x32] = uVar2;
LAB_00b380b4:
  uVar3 = *param_1;
  param_1[0x45] = uVar3;
  if (uVar2 == 0) {
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = uVar3 / uVar3;
    }
    param_1[0x44] = uVar2;
  }
  else {
    lVar13 = *(long *)(param_1 + 8);
    puVar14 = (uint *)(lVar13 + 8);
    uVar11 = uVar3;
    do {
      uVar4 = *puVar14;
      if (uVar4 != 0) {
        uVar7 = (ulong)uVar11;
        uVar9 = uVar4;
        while( true ) {
          uVar5 = 0;
          if (uVar9 != 0) {
            uVar5 = uVar11 / uVar9;
          }
          uVar5 = uVar11 - uVar5 * uVar9;
          if (uVar5 == 0) break;
          uVar11 = uVar9;
          uVar9 = uVar5;
        }
        uVar11 = 0;
        if ((ulong)uVar9 != 0) {
          uVar11 = (uint)((uVar4 * uVar7) / (ulong)uVar9);
        }
        param_1[0x45] = uVar11;
      }
      puVar14 = puVar14 + 8;
    } while (puVar14 != (uint *)(lVar13 + (ulong)(uVar2 - 1) * 0x20 + 0x28));
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar11 / uVar3;
    }
    param_1[0x44] = uVar4;
    lVar12 = 0;
    lVar8 = 0;
    while( true ) {
      lVar13 = lVar13 + lVar8;
      lVar8 = lVar8 + 0x20;
      uVar11 = 0;
      puVar14 = (uint *)(*(long *)(param_1 + 0x30) + lVar12);
      uVar3 = *(uint *)(lVar13 + 8);
      lVar12 = lVar12 + 4;
      if (uVar3 != 0) {
        uVar11 = 0;
        if (uVar3 != 0) {
          uVar11 = param_1[0x45] / uVar3;
        }
      }
      *puVar14 = uVar11;
      if (lVar8 == ((ulong)(uVar2 - 1) + 1) * 0x20) break;
      lVar13 = *(long *)(param_1 + 8);
    }
  }
  return;
}

