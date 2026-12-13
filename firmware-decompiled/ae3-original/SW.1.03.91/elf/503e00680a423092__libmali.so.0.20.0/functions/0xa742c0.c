// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00a742c0
// address: 0xa742c0
// body: available
// range: 0xa742c0-0xa744c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a742c0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  puVar7 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar2 = (long)puVar9 - (long)puVar7;
  lVar5 = lVar2 >> 3;
  if (lVar5 * -0x3333333333333333 == 0) {
    uVar8 = 0x28;
  }
  else {
    uVar4 = lVar5 * -0x6666666666666666;
    uVar8 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * -0x3333333333333333) <= uVar4) && (uVar4 < 0x666666666666667)) {
      puVar3 = (undefined8 *)0x0;
      puVar6 = (undefined8 *)&DAT_00000028;
      uVar8 = lVar5 * 0x10;
      if (uVar4 == 0) goto LAB_00a74328;
    }
  }
  puVar3 = operator_new(uVar8);
  puVar7 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  puVar6 = puVar3 + 5;
  lVar2 = (long)puVar9 - (long)puVar7;
LAB_00a74328:
  puVar1 = (undefined8 *)((long)puVar3 + lVar2);
  lVar2 = *param_2;
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[1] = 2;
    puVar1[2] = 0;
    puVar1[3] = lVar2;
    if ((lVar2 != 0 && lVar2 != -8) && (lVar2 != -0x10)) {
      FUN_00f0ea28();
    }
    puVar1[4] = 0;
    *puVar1 = &PTR_LAB_013a72c0;
    puVar9 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
  }
  if (puVar7 != puVar9) {
    puVar1 = puVar3;
    do {
      puVar6 = puVar1;
      if (puVar6 != (undefined8 *)0x0) {
        uVar4 = puVar7[1];
        puVar6[2] = 0;
        puVar6[1] = uVar4 & 6;
        lVar2 = puVar7[3];
        puVar6[3] = lVar2;
        if ((lVar2 != 0 && lVar2 != -8) && (lVar2 != -0x10)) {
          FUN_00f0e9ec(puVar6 + 1,puVar7[1] & 0xfffffffffffffff8);
        }
        *puVar6 = &PTR_LAB_013a72c0;
        puVar6[4] = puVar7[4];
      }
      puVar7 = puVar7 + 5;
      puVar1 = puVar6 + 5;
    } while (puVar7 != puVar9);
    puVar7 = (undefined8 *)*param_1;
    puVar6 = puVar6 + 10;
    puVar9 = (undefined8 *)param_1[1];
    if (puVar7 != puVar9) {
      do {
        lVar2 = puVar7[3];
        *puVar7 = &PTR_LAB_01395280;
        if ((lVar2 != 0 && lVar2 != -8) && (lVar2 != -0x10)) {
          FUN_00f0f6e0(puVar7 + 1);
        }
        puVar7 = puVar7 + 5;
      } while (puVar9 != puVar7);
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar3;
  param_1[1] = puVar6;
  param_1[2] = (long)puVar3 + uVar8;
  return;
}

