// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a6d5c
// address: 0x9a6d5c
// body: available
// range: 0x9a6d5c-0x9a6f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009a6d5c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar2 = *(uint *)(param_2 + 1);
  uVar7 = (ulong)*(uint *)(param_1 + 1);
  uVar4 = (ulong)uVar2;
  if (uVar7 < uVar4) {
    if (*(uint *)((long)param_1 + 0xc) < uVar4) {
      *(undefined4 *)(param_1 + 1) = 0;
      FUN_009a5ac4();
      puVar9 = (undefined8 *)*param_2;
      puVar8 = (undefined8 *)*param_1;
      puVar6 = puVar9 + (ulong)*(uint *)(param_2 + 1) * 2;
      if (puVar9 != puVar6) goto LAB_009a6e84;
    }
    else {
      lVar3 = 0;
      if (uVar7 != 0) {
        lVar3 = uVar7 * 0x10;
        puVar8 = (undefined8 *)*param_2;
        puVar9 = (undefined8 *)*param_1;
        if (((ulong)(lVar3 >> 4) < 7) || (puVar8 < puVar9 + 4 && puVar9 < puVar8 + 4)) {
          puVar6 = puVar8;
          do {
            puVar1 = puVar6 + 2;
            *puVar9 = *puVar6;
            puVar9[1] = puVar6[1];
            puVar6 = puVar1;
            puVar9 = puVar9 + 2;
          } while (puVar1 != puVar8 + uVar7 * 2);
          uVar4 = (ulong)*(uint *)(param_2 + 1);
        }
        else {
          lVar5 = 0;
          uVar4 = 0;
          do {
            uVar10 = *(undefined8 *)((long)puVar8 + lVar5);
            uVar4 = uVar4 + 1;
            ((undefined8 *)((long)puVar9 + lVar5))[1] = ((undefined8 *)((long)puVar8 + lVar5))[1];
            *(undefined8 *)((long)puVar9 + lVar5) = uVar10;
            lVar5 = lVar5 + 0x10;
          } while (uVar4 < (ulong)(lVar3 >> 4));
          uVar4 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      puVar9 = (undefined8 *)(*param_2 + lVar3);
      puVar6 = (undefined8 *)(*param_2 + uVar4 * 0x10);
      puVar8 = (undefined8 *)(*param_1 + lVar3);
      if (puVar9 != puVar6) {
LAB_009a6e84:
        do {
          if (puVar8 != (undefined8 *)0x0) {
            uVar10 = puVar9[1];
            *puVar8 = *puVar9;
            puVar8[1] = uVar10;
          }
          puVar9 = puVar9 + 2;
          puVar8 = puVar8 + 2;
        } while (puVar6 != puVar9);
        *(uint *)(param_1 + 1) = uVar2;
        return param_1;
      }
    }
  }
  else if (uVar4 != 0) {
    puVar9 = (undefined8 *)*param_2;
    uVar7 = (long)(uVar4 * 0x10) >> 4;
    puVar8 = (undefined8 *)*param_1;
    if ((uVar7 < 7) || (puVar9 < puVar8 + 4 && puVar8 < puVar9 + 4)) {
      puVar6 = puVar8;
      do {
        puVar1 = puVar6 + 2;
        *puVar6 = *puVar9;
        puVar6[1] = puVar9[1];
        puVar6 = puVar1;
        puVar9 = puVar9 + 2;
      } while (puVar1 != puVar8 + uVar4 * 2);
      *(uint *)(param_1 + 1) = uVar2;
      return param_1;
    }
    lVar3 = 0;
    uVar4 = 0;
    do {
      uVar10 = *(undefined8 *)((long)puVar9 + lVar3);
      uVar4 = uVar4 + 1;
      ((undefined8 *)((long)puVar8 + lVar3))[1] = ((undefined8 *)((long)puVar9 + lVar3))[1];
      *(undefined8 *)((long)puVar8 + lVar3) = uVar10;
      lVar3 = lVar3 + 0x10;
    } while (uVar4 < uVar7);
  }
  *(uint *)(param_1 + 1) = uVar2;
  return param_1;
}

