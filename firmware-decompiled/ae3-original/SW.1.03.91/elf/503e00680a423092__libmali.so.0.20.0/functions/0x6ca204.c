// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006ca204
// address: 0x6ca204
// body: available
// range: 0x6ca204-0x6ca3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006ca204(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  
  if (param_1 != param_2) {
    uVar3 = *(uint *)(param_2 + 1);
    uVar4 = *(uint *)(param_1 + 1);
    uVar13 = (ulong)uVar3;
    uVar5 = (ulong)uVar4;
    if (uVar5 < uVar13) {
      if (*(uint *)((long)param_1 + 0xc) < uVar13) {
        puVar11 = (undefined8 *)*param_1;
        puVar9 = puVar11 + (ulong)uVar4 * 0x1a;
        while (puVar10 = puVar9, puVar11 != puVar9) {
          while( true ) {
            puVar9 = puVar10 + -0x1a;
            if ((undefined8 *)*puVar9 == puVar10 + -0x18) break;
            free((undefined8 *)*puVar9);
            puVar10 = puVar9;
            if (puVar11 == puVar9) goto LAB_006ca388;
          }
        }
LAB_006ca388:
        *(undefined4 *)(param_1 + 1) = 0;
        lVar7 = 0;
        FUN_006c42c4(param_1,uVar13);
        uVar13 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar7 = 0;
        if (uVar5 != 0) {
          lVar12 = *param_1;
          lVar7 = (ulong)uVar4 * 0xd0;
          lVar6 = lVar12;
          lVar8 = *param_2;
          do {
            lVar1 = lVar6 + 0xd0;
            FUN_005ec814(lVar6,lVar8);
            lVar6 = lVar1;
            lVar8 = lVar8 + 0xd0;
          } while (lVar1 != lVar12 + lVar7);
          uVar13 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      lVar6 = *param_2;
      plVar2 = (long *)(*param_1 + lVar7);
      for (lVar7 = lVar6 + lVar7; lVar7 != lVar6 + uVar13 * 0xd0; lVar7 = lVar7 + 0xd0) {
        if (plVar2 != (long *)0x0) {
          *plVar2 = (long)(plVar2 + 2);
          *(undefined4 *)(plVar2 + 1) = 0;
          *(undefined4 *)((long)plVar2 + 0xc) = 4;
          if (*(int *)(lVar7 + 8) != 0) {
            FUN_005ec814(plVar2,lVar7);
          }
        }
        plVar2 = plVar2 + 0x1a;
      }
    }
    else {
      if (uVar13 == 0) {
        puVar11 = (undefined8 *)*param_1;
        puVar9 = puVar11;
      }
      else {
        lVar8 = *param_2;
        lVar12 = *param_1;
        lVar7 = lVar8;
        lVar6 = lVar12;
        do {
          lVar1 = lVar7 + 0xd0;
          FUN_005ec814(lVar6,lVar7);
          lVar7 = lVar1;
          lVar6 = lVar6 + 0xd0;
        } while (lVar1 != lVar8 + (ulong)uVar3 * 0xd0);
        puVar11 = (undefined8 *)*param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
        puVar9 = (undefined8 *)(lVar12 + (ulong)uVar3 * 0xd0);
      }
      puVar11 = puVar11 + uVar5 * 0x1a;
      while (puVar10 = puVar11, puVar9 != puVar11) {
        while( true ) {
          puVar11 = puVar10 + -0x1a;
          if ((undefined8 *)*puVar11 == puVar10 + -0x18) break;
          free((undefined8 *)*puVar11);
          puVar10 = puVar11;
          if (puVar9 == puVar11) {
            *(uint *)(param_1 + 1) = uVar3;
            return param_1;
          }
        }
      }
    }
    *(uint *)(param_1 + 1) = uVar3;
  }
  return param_1;
}

