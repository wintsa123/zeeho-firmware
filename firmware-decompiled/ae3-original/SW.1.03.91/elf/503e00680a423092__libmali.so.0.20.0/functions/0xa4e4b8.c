// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00a4e4b8
// address: 0xa4e4b8
// body: available
// range: 0xa4e4b8-0xa4e60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4e4b8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  puVar8 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar2 - (long)puVar8;
  lVar7 = lVar6 >> 3;
  if (lVar7 * -0x3333333333333333 == 0) {
    uVar10 = 0x28;
  }
  else {
    uVar4 = lVar7 * -0x6666666666666666;
    uVar10 = 0xfffffffffffffff0;
    if (((ulong)(lVar7 * -0x3333333333333333) <= uVar4) && (uVar4 < 0x666666666666667)) {
      puVar3 = (undefined8 *)0x0;
      puVar9 = (undefined8 *)&DAT_00000028;
      uVar10 = lVar7 * 0x10;
      if (uVar4 == 0) goto LAB_00a4e518;
    }
  }
  puVar3 = operator_new(uVar10);
  puVar8 = (undefined8 *)*param_1;
  puVar9 = puVar3 + 5;
  puVar2 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar2 - (long)puVar8;
LAB_00a4e518:
  puVar5 = (undefined8 *)((long)puVar3 + lVar6);
  if (puVar5 != (undefined8 *)0x0) {
    uVar1 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    uVar1 = param_2[3];
    puVar5[2] = param_2[2];
    puVar5[3] = uVar1;
    puVar5[4] = param_2[4];
    puVar2 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
  }
  if (puVar8 != puVar2) {
    puVar5 = puVar3;
    puVar9 = puVar8;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        uVar1 = puVar9[1];
        *puVar5 = *puVar9;
        puVar5[1] = uVar1;
        uVar1 = puVar9[3];
        puVar5[2] = puVar9[2];
        puVar5[3] = uVar1;
        puVar5[4] = puVar9[4];
      }
      puVar9 = puVar9 + 5;
      puVar5 = puVar5 + 5;
    } while (puVar9 != puVar2);
    uVar4 = (long)puVar2 - (long)(puVar8 + 5);
    puVar2 = (undefined8 *)*param_1;
    puVar9 = puVar3 + ((uVar4 >> 3) * 0xccccccccccccccd & 0x1fffffffffffffff) * 5 + 10;
  }
  if (puVar2 != (undefined8 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar3;
  param_1[1] = puVar9;
  param_1[2] = (long)puVar3 + uVar10;
  return;
}

