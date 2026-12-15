// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f34528
// address: 0xf34528
// body: available
// range: 0xf34528-0xf346fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f34528(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  puVar9 = (undefined8 *)*param_1;
  puVar13 = (undefined8 *)param_1[1];
  lVar8 = (long)puVar13 - (long)puVar9;
  lVar6 = lVar8 >> 3;
  if (lVar6 * -0x3333333333333333 == 0) {
    uVar12 = 0x28;
  }
  else {
    uVar4 = lVar6 * -0x6666666666666666;
    uVar12 = 0xfffffffffffffff0;
    if (((ulong)(lVar6 * -0x3333333333333333) <= uVar4) && (uVar4 < 0x666666666666667)) {
      puVar7 = (undefined4 *)0x0;
      puVar10 = (undefined4 *)&DAT_00000028;
      uVar12 = lVar6 * 0x10;
      if (uVar4 == 0) goto LAB_00f3458c;
    }
  }
  puVar7 = operator_new(uVar12);
  puVar9 = (undefined8 *)*param_1;
  puVar13 = (undefined8 *)param_1[1];
  puVar10 = puVar7 + 10;
  lVar8 = (long)puVar13 - (long)puVar9;
LAB_00f3458c:
  lVar6 = (long)puVar7 + lVar8;
  if (lVar6 != 0) {
    *(undefined4 *)((long)puVar7 + lVar8) = *param_2;
    uVar2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(lVar6 + 0x10) = uVar2;
    uVar3 = param_2[8];
    *(uint *)(lVar6 + 0x20) = uVar3;
    if (uVar3 < 0x41) {
      *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(param_2 + 6);
      puVar9 = (undefined8 *)*param_1;
      puVar13 = (undefined8 *)param_1[1];
    }
    else {
      FUN_00fd8bd8();
      puVar9 = (undefined8 *)*param_1;
      puVar13 = (undefined8 *)param_1[1];
    }
  }
  if (puVar13 != puVar9) {
    puVar11 = (undefined8 *)(puVar7 + 6);
    puVar9 = puVar9 + 3;
    puVar5 = puVar7;
    do {
      puVar10 = puVar5;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *(undefined4 *)(puVar9 + -3);
        uVar2 = puVar9[-1];
        puVar11[-2] = puVar9[-2];
        puVar11[-1] = uVar2;
        uVar3 = *(uint *)(puVar9 + 1);
        puVar10[8] = uVar3;
        if (uVar3 < 0x41) {
          *puVar11 = *puVar9;
        }
        else {
          FUN_00fd8bd8(puVar11,puVar9);
        }
      }
      puVar1 = puVar9 + 2;
      puVar9 = puVar9 + 5;
      puVar11 = puVar11 + 5;
      puVar5 = puVar10 + 10;
    } while (puVar13 != puVar1);
    puVar13 = (undefined8 *)*param_1;
    puVar10 = puVar10 + 0x14;
    puVar9 = (undefined8 *)param_1[1];
    if (puVar13 != puVar9) {
      do {
        while ((*(uint *)(puVar13 + 4) < 0x41 || ((void *)puVar13[3] == (void *)0x0))) {
          puVar13 = puVar13 + 5;
          if (puVar9 == puVar13) goto LAB_00f34678;
        }
        operator_delete__((void *)puVar13[3]);
        puVar13 = puVar13 + 5;
      } while (puVar9 != puVar13);
LAB_00f34678:
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar7;
  param_1[1] = puVar10;
  param_1[2] = (long)puVar7 + uVar12;
  return;
}

