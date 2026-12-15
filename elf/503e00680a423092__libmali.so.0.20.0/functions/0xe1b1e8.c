// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e1b1e8
// address: 0xe1b1e8
// body: available
// range: 0xe1b1e8-0xe1b3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1b1e8(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *local_8;
  
  uVar3 = param_2 - 1U | param_2 - 1U >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  plVar7 = (long *)*param_1;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar3;
  puVar4 = operator_new((ulong)uVar3 * 0x28);
  *param_1 = puVar4;
  if (plVar7 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 5;
    if (puVar4 != puVar1) {
      do {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
          puVar4[1] = 0xfffffffffffffff8;
        }
        puVar4 = puVar4 + 5;
      } while (puVar1 != puVar4);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 5;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 5) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0xfffffffffffffff8;
        puVar4[1] = 0xfffffffffffffff8;
      }
    }
    for (plVar6 = plVar7; plVar6 != plVar7 + (ulong)uVar2 * 5; plVar6 = plVar6 + 5) {
      while (*plVar6 == -8) {
        if (plVar6[1] != -8) goto LAB_00e1b2a4;
        plVar6 = plVar6 + 5;
        if (plVar7 + (ulong)uVar2 * 5 == plVar6) goto LAB_00e1b370;
      }
      if ((*plVar6 != -0x10) || (plVar6[1] != -0x10)) {
LAB_00e1b2a4:
        FUN_00e19020(param_1,plVar6,&local_8);
        *local_8 = *plVar6;
        local_8[1] = plVar6[1];
        local_8[2] = 6;
        local_8[3] = 0;
        lVar5 = plVar6[4];
        local_8[4] = lVar5;
        if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
          FUN_00f0e9ec(local_8 + 2,plVar6[2] & 0xfffffffffffffff8);
        }
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        lVar5 = plVar6[4];
        if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
          FUN_00f0f6e0(plVar6 + 2);
        }
      }
    }
LAB_00e1b370:
    operator_delete(plVar7);
  }
  return;
}

