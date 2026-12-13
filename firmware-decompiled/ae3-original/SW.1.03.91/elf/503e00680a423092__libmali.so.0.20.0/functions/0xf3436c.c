// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f3436c
// address: 0xf3436c
// body: available
// range: 0xf3436c-0xf34527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3436c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  
  puVar10 = (undefined8 *)*param_1;
  puVar14 = (undefined8 *)param_1[1];
  lVar9 = (long)puVar14 - (long)puVar10;
  lVar5 = lVar9 >> 3;
  if (lVar5 * -0x3333333333333333 == 0) {
    uVar13 = 0x28;
  }
  else {
    uVar3 = lVar5 * -0x6666666666666666;
    uVar13 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * -0x3333333333333333) <= uVar3) && (uVar3 < 0x666666666666667)) {
      puVar6 = (undefined4 *)0x0;
      puVar11 = (undefined4 *)&DAT_00000028;
      uVar13 = lVar5 * 0x10;
      if (uVar3 == 0) goto LAB_00f343d8;
    }
  }
  puVar6 = operator_new(uVar13);
  puVar10 = (undefined8 *)*param_1;
  puVar14 = (undefined8 *)param_1[1];
  puVar11 = puVar6 + 10;
  lVar9 = (long)puVar14 - (long)puVar10;
LAB_00f343d8:
  lVar5 = (long)puVar6 + lVar9;
  uVar8 = *param_3;
  uVar7 = param_3[1];
  if (lVar5 != 0) {
    *(undefined4 *)((long)puVar6 + lVar9) = *param_2;
    *(undefined8 *)(lVar5 + 8) = uVar8;
    *(undefined8 *)(lVar5 + 0x10) = uVar7;
    *(undefined4 *)(lVar5 + 0x20) = 0x40;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    puVar10 = (undefined8 *)*param_1;
    puVar14 = (undefined8 *)param_1[1];
  }
  if (puVar14 != puVar10) {
    puVar12 = (undefined8 *)(puVar6 + 6);
    puVar10 = puVar10 + 3;
    puVar4 = puVar6;
    do {
      puVar11 = puVar4;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = *(undefined4 *)(puVar10 + -3);
        uVar7 = puVar10[-1];
        puVar12[-2] = puVar10[-2];
        puVar12[-1] = uVar7;
        uVar2 = *(uint *)(puVar10 + 1);
        puVar11[8] = uVar2;
        if (uVar2 < 0x41) {
          *puVar12 = *puVar10;
        }
        else {
          FUN_00fd8bd8(puVar12,puVar10);
        }
      }
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 5;
      puVar12 = puVar12 + 5;
      puVar4 = puVar11 + 10;
    } while (puVar14 != puVar1);
    puVar14 = (undefined8 *)*param_1;
    puVar11 = puVar11 + 0x14;
    puVar10 = (undefined8 *)param_1[1];
    if (puVar14 != puVar10) {
      do {
        while ((*(uint *)(puVar14 + 4) < 0x41 || ((void *)puVar14[3] == (void *)0x0))) {
          puVar14 = puVar14 + 5;
          if (puVar10 == puVar14) goto LAB_00f344b0;
        }
        operator_delete__((void *)puVar14[3]);
        puVar14 = puVar14 + 5;
      } while (puVar10 != puVar14);
LAB_00f344b0:
      puVar10 = (undefined8 *)*param_1;
    }
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar6;
  param_1[1] = puVar11;
  param_1[2] = (long)puVar6 + uVar13;
  return;
}

