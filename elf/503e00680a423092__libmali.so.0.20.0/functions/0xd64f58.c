// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d64f58
// address: 0xd64f58
// body: available
// range: 0xd64f58-0xd65133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d64f58(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *local_8;
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar4 = *(uint *)(param_1 + 2);
  uVar6 = uVar6 | uVar6 >> 4;
  plVar9 = (long *)*param_1;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x28);
  *param_1 = puVar7;
  if (plVar9 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 5;
    if (puVar7 != puVar1) {
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
          *(undefined4 *)(puVar7 + 1) = 0xffffffff;
        }
        puVar7 = puVar7 + 5;
      } while (puVar1 != puVar7);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 5;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 5) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
        *(undefined4 *)(puVar7 + 1) = 0xffffffff;
      }
    }
    for (plVar8 = plVar9; plVar8 != plVar9 + (ulong)uVar4 * 5; plVar8 = plVar8 + 5) {
      while (*plVar8 == -8) {
        if ((int)plVar8[1] != -1) goto LAB_00d65010;
        plVar8 = plVar8 + 5;
        if (plVar9 + (ulong)uVar4 * 5 == plVar8) goto LAB_00d650c0;
      }
      if ((*plVar8 != -0x10) || ((int)plVar8[1] != -2)) {
LAB_00d65010:
        FUN_00d637b8(param_1,plVar8,&local_8);
        lVar2 = *plVar8;
        lVar3 = plVar8[1];
        *(undefined4 *)(local_8 + 4) = 0;
        *local_8 = lVar2;
        local_8[1] = lVar3;
        local_8[2] = 0;
        *(undefined4 *)(local_8 + 3) = 0;
        *(undefined4 *)((long)local_8 + 0x1c) = 0;
        local_8[2] = plVar8[2];
        plVar8[2] = 0;
        lVar2 = local_8[3];
        *(int *)(local_8 + 3) = (int)plVar8[3];
        *(int *)(plVar8 + 3) = (int)lVar2;
        uVar5 = *(undefined4 *)((long)local_8 + 0x1c);
        *(undefined4 *)((long)local_8 + 0x1c) = *(undefined4 *)((long)plVar8 + 0x1c);
        *(undefined4 *)((long)plVar8 + 0x1c) = uVar5;
        lVar2 = local_8[4];
        *(int *)(local_8 + 4) = (int)plVar8[4];
        *(int *)(plVar8 + 4) = (int)lVar2;
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        operator_delete((void *)plVar8[2]);
      }
    }
LAB_00d650c0:
    operator_delete(plVar9);
  }
  return;
}

