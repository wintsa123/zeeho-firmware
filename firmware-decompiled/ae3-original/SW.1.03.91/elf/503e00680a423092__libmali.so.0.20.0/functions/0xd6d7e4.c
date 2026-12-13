// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d6d7e4
// address: 0xd6d7e4
// body: available
// range: 0xd6d7e4-0xd6d96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6d7e4(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *local_8;
  
  uVar4 = param_2 - 1U | param_2 - 1U >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar3 = *(uint *)(param_1 + 2);
  uVar4 = uVar4 | uVar4 >> 4;
  plVar7 = (long *)*param_1;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  puVar5 = operator_new((ulong)uVar4 * 0x18);
  *param_1 = puVar5;
  if (plVar7 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 3;
    if (puVar5 != puVar1) {
      do {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
          *(undefined4 *)(puVar5 + 1) = 0xffffffff;
        }
        puVar5 = puVar5 + 3;
      } while (puVar1 != puVar5);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; puVar5 != puVar1; puVar5 = puVar5 + 3) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0xfffffffffffffff8;
        *(undefined4 *)(puVar5 + 1) = 0xffffffff;
      }
    }
    for (plVar6 = plVar7; plVar6 != plVar7 + (ulong)uVar3 * 3; plVar6 = plVar6 + 3) {
      while (*plVar6 == -8) {
        if ((int)plVar6[1] != -1) goto LAB_00d6d89c;
        plVar6 = plVar6 + 3;
        if (plVar7 + (ulong)uVar3 * 3 == plVar6) goto LAB_00d6d8fc;
      }
      if ((*plVar6 != -0x10) || ((int)plVar6[1] != -2)) {
LAB_00d6d89c:
        FUN_00d6b3dc(param_1,plVar6,&local_8);
        lVar2 = plVar6[1];
        *local_8 = *plVar6;
        local_8[1] = lVar2;
        *(int *)(local_8 + 2) = (int)plVar6[2];
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      }
    }
LAB_00d6d8fc:
    operator_delete(plVar7);
  }
  return;
}

