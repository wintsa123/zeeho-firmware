// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_009a6f30
// address: 0x9a6f30
// body: available
// range: 0x9a6f30-0x9a70bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a6f30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  puVar9 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar5 = (long)puVar11 - (long)puVar9;
  lVar7 = lVar5 >> 5;
  if (lVar7 * -0x5555555555555555 == 0) {
    uVar10 = 0x60;
  }
  else {
    uVar4 = lVar7 * 0x5555555555555556;
    uVar10 = 0xffffffffffffffc0;
    if (((ulong)(lVar7 * -0x5555555555555555) <= uVar4) && (uVar4 < 0x2aaaaaaaaaaaaab)) {
      puVar8 = (undefined8 *)&DAT_00000060;
      puVar6 = (undefined8 *)0x0;
      uVar10 = lVar7 << 6;
      if (uVar4 == 0) goto LAB_009a6f94;
    }
  }
  puVar6 = operator_new(uVar10);
  puVar9 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  puVar8 = puVar6 + 0xc;
  lVar5 = (long)puVar11 - (long)puVar9;
LAB_009a6f94:
  puVar2 = (undefined8 *)((long)puVar6 + lVar5);
  if (puVar2 != (undefined8 *)0x0) {
    uVar3 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar3;
    *(undefined4 *)(puVar2 + 3) = 0;
    puVar2[2] = puVar2 + 4;
    *(undefined4 *)((long)puVar2 + 0x1c) = 4;
    if (*(int *)(param_2 + 3) != 0) {
      FUN_009a5df0(puVar2 + 2,param_2 + 2);
    }
    puVar11 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar11) {
    puVar2 = puVar6;
    do {
      puVar8 = puVar2;
      if (puVar8 != (undefined8 *)0x0) {
        uVar3 = puVar9[1];
        *puVar8 = *puVar9;
        puVar8[1] = uVar3;
        *(undefined4 *)(puVar8 + 3) = 0;
        puVar8[2] = puVar8 + 4;
        *(undefined4 *)((long)puVar8 + 0x1c) = 4;
        if (*(int *)(puVar9 + 3) != 0) {
          FUN_009a6d5c(puVar8 + 2,puVar9 + 2);
        }
      }
      puVar9 = puVar9 + 0xc;
      puVar2 = puVar8 + 0xc;
    } while (puVar9 != puVar11);
    puVar9 = (undefined8 *)*param_1;
    puVar8 = puVar8 + 0x18;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar9 != puVar11) {
      do {
        puVar2 = puVar9 + 2;
        puVar1 = puVar9 + 4;
        puVar9 = puVar9 + 0xc;
        if ((undefined8 *)*puVar2 != puVar1) {
          free((undefined8 *)*puVar2);
        }
      } while (puVar11 != puVar9);
      puVar11 = (undefined8 *)*param_1;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar6;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar6 + uVar10;
  return;
}

