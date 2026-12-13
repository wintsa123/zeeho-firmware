// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00715728
// address: 0x715728
// body: available
// range: 0x715728-0x715887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00715728(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  long *local_8;
  
  uVar4 = param_2 - 1U | param_2 - 1U >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  uVar4 = uVar4 | uVar4 >> 8;
  plVar7 = (long *)*param_1;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  puVar5 = operator_new((ulong)uVar4 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = puVar5;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (plVar7 == (long *)0x0) {
    puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
    if (puVar5 != puVar1) {
      do {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
        puVar5 = puVar5 + 2;
      } while (puVar1 != puVar5);
      return;
    }
  }
  else {
    puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0xfffffffffffffff8;
      }
    }
    for (plVar3 = plVar7; plVar3 != plVar7 + (ulong)uVar2 * 2; plVar3 = plVar3 + 2) {
      if ((*plVar3 != -8) && (*plVar3 != -0x10)) {
        FUN_00714798(param_1,plVar3,&local_8);
        *local_8 = *plVar3;
        lVar6 = plVar3[1];
        plVar3[1] = 0;
        local_8[1] = lVar6;
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        pvVar8 = (void *)plVar3[1];
        if (pvVar8 != (void *)0x0) {
          FUN_0100bfc0(pvVar8);
          operator_delete(pvVar8);
        }
      }
    }
    operator_delete(plVar7);
  }
  return;
}

