// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005fe44c
// address: 0x5fe44c
// body: available
// range: 0x5fe44c-0x5fe677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005fe44c(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  if (param_1 != param_2) {
    uVar2 = *(uint *)(param_2 + 1);
    uVar3 = *(uint *)(param_1 + 1);
    uVar13 = (ulong)uVar2;
    uVar4 = (ulong)uVar3;
    if (uVar4 < uVar13) {
      if (*(uint *)((long)param_1 + 0xc) < uVar13) {
        puVar10 = (undefined8 *)*param_1;
        puVar5 = puVar10 + (ulong)uVar3 * 5;
        while (puVar6 = puVar5, puVar10 != puVar5) {
          while( true ) {
            puVar5 = puVar6 + -5;
            if ((undefined8 *)*puVar5 == puVar6 + -3) break;
            free((undefined8 *)*puVar5);
            puVar6 = puVar5;
            if (puVar10 == puVar5) goto LAB_005fe520;
          }
        }
LAB_005fe520:
        *(undefined4 *)(param_1 + 1) = 0;
        lVar7 = 0;
        FUN_005f854c(param_1,uVar13);
        uVar13 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar7 = 0;
        if (uVar4 != 0) {
          lVar12 = *param_2;
          lVar7 = (ulong)uVar3 * 0x28;
          lVar9 = lVar12;
          lVar11 = *param_1;
          do {
            lVar1 = lVar9 + 0x28;
            FUN_005fe378(lVar11,lVar9);
            *(undefined8 *)(lVar11 + 0x18) = *(undefined8 *)(lVar9 + 0x18);
            *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)(lVar9 + 0x20);
            *(undefined1 *)(lVar11 + 0x24) = *(undefined1 *)(lVar9 + 0x24);
            *(undefined1 *)(lVar11 + 0x25) = *(undefined1 *)(lVar9 + 0x25);
            lVar9 = lVar1;
            lVar11 = lVar11 + 0x28;
          } while (lVar1 != lVar12 + lVar7);
          uVar13 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      lVar9 = *param_2 + lVar7;
      lVar11 = *param_2 + uVar13 * 0x28;
      plVar8 = (long *)(*param_1 + lVar7);
      if (lVar9 != lVar11) {
        do {
          if (plVar8 != (long *)0x0) {
            *plVar8 = (long)(plVar8 + 2);
            *(undefined4 *)(plVar8 + 1) = 0;
            *(undefined4 *)((long)plVar8 + 0xc) = 1;
            if (*(int *)(lVar9 + 8) != 0) {
              FUN_005fe378(plVar8,lVar9);
            }
            plVar8[3] = *(long *)(lVar9 + 0x18);
            *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(lVar9 + 0x20);
            *(undefined1 *)((long)plVar8 + 0x24) = *(undefined1 *)(lVar9 + 0x24);
            *(undefined1 *)((long)plVar8 + 0x25) = *(undefined1 *)(lVar9 + 0x25);
          }
          lVar9 = lVar9 + 0x28;
          plVar8 = plVar8 + 5;
        } while (lVar11 != lVar9);
        *(uint *)(param_1 + 1) = uVar2;
        return param_1;
      }
    }
    else {
      if (uVar13 == 0) {
        puVar10 = (undefined8 *)*param_1;
        puVar5 = puVar10;
      }
      else {
        puVar5 = (undefined8 *)*param_1 + (ulong)uVar2 * 5;
        puVar10 = (undefined8 *)*param_1;
        lVar7 = *param_2;
        do {
          puVar6 = puVar10 + 5;
          FUN_005fe378(puVar10,lVar7);
          puVar10[3] = *(undefined8 *)(lVar7 + 0x18);
          *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(lVar7 + 0x20);
          *(undefined1 *)((long)puVar10 + 0x24) = *(undefined1 *)(lVar7 + 0x24);
          *(undefined1 *)((long)puVar10 + 0x25) = *(undefined1 *)(lVar7 + 0x25);
          puVar10 = puVar6;
          lVar7 = lVar7 + 0x28;
        } while (puVar6 != puVar5);
        puVar10 = (undefined8 *)*param_1;
        uVar4 = (ulong)*(uint *)(param_1 + 1);
      }
      puVar10 = puVar10 + uVar4 * 5;
      while (puVar6 = puVar10, puVar5 != puVar10) {
        while( true ) {
          puVar10 = puVar6 + -5;
          if ((undefined8 *)*puVar10 == puVar6 + -3) break;
          free((undefined8 *)*puVar10);
          puVar6 = puVar10;
          if (puVar5 == puVar10) goto LAB_005fe4c0;
        }
      }
    }
LAB_005fe4c0:
    *(uint *)(param_1 + 1) = uVar2;
  }
  return param_1;
}

