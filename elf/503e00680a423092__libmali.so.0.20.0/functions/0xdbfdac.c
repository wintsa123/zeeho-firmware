// 功能：功能未能确认；函数体调用了 FUN_00dbfbf4。
// rea decompile_all
// name: FUN_00dbfdac
// address: 0xdbfdac
// body: available
// range: 0xdbfdac-0xdbfe77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dbfdac(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar8 = (undefined8 *)param_1[1];
  lVar4 = *param_1;
  if (puVar8 == (undefined8 *)param_1[2]) {
    FUN_00dbfbf4(param_1);
  }
  else {
    if (puVar8 == param_2) {
      lVar5 = 0;
      lVar6 = lVar4;
      if (puVar8 != (undefined8 *)0x0) {
        uVar1 = param_3[1];
        *puVar8 = *param_3;
        puVar8[1] = uVar1;
        lVar5 = param_1[1];
        lVar6 = *param_1;
      }
      param_1[1] = lVar5 + 0x10;
      return (long)param_2 + (lVar6 - lVar4);
    }
    uVar1 = *param_3;
    uVar2 = param_3[1];
    if (puVar8 == (undefined8 *)0x0) {
      lVar5 = 0;
    }
    else {
      *puVar8 = puVar8[-2];
      puVar8[1] = puVar8[-1];
      lVar5 = param_1[1];
    }
    puVar7 = (undefined8 *)(lVar5 + -0x10);
    param_1[1] = lVar5 + 0x10;
    puVar8 = puVar7;
    puVar9 = puVar7;
    if (0xf < (long)puVar7 - (long)param_2) {
      do {
        puVar10 = puVar9 + -2;
        uVar3 = puVar9[-1];
        *puVar8 = *puVar10;
        puVar8[1] = uVar3;
        puVar8 = puVar8 + -2;
        puVar9 = puVar10;
      } while (puVar10 != (undefined8 *)((long)puVar7 - ((long)puVar7 - (long)param_2)));
    }
    *param_2 = uVar1;
    param_2[1] = uVar2;
  }
  return (long)param_2 + (*param_1 - lVar4);
}

