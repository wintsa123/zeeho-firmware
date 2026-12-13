// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00be4778
// address: 0xbe4778
// body: available
// range: 0xbe4778-0xbe494b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be4778(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  iVar4 = *(int *)(param_1 + 1);
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0xc) != 0) {
      uVar6 = *(uint *)(param_1 + 2);
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00be4854;
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 2);
    if ((uVar6 <= (uint)(iVar4 * 4)) || (uVar6 < 0x41)) {
LAB_00be4854:
      plVar5 = (long *)*param_1;
      plVar3 = plVar5 + (ulong)uVar6 * 3;
      for (; plVar5 != plVar3; plVar5 = plVar5 + 3) {
        while ((*plVar5 != -8 || (plVar5[1] != 0x7ffffffffffffffe))) {
          *plVar5 = -8;
          plVar1 = plVar5 + 3;
          plVar5[1] = 0x7ffffffffffffffe;
          plVar5 = plVar1;
          if (plVar1 == plVar3) goto LAB_00be48b0;
        }
      }
LAB_00be48b0:
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
    if ((iVar4 + -1 == 0) ||
       (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar8 < 0x41)) {
      uVar8 = 0x40;
    }
    else if (uVar6 == uVar8) {
      puVar7 = (undefined8 *)*param_1;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar9 = puVar7 + (ulong)uVar6 * 3;
      for (; puVar7 != puVar9; puVar7 = puVar7 + 3) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
          puVar7[1] = 0x7ffffffffffffffe;
        }
      }
      return;
    }
    operator_delete((void *)*param_1);
    uVar6 = (uVar8 << 2) / 3 + 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    lVar2 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
    *(int *)(param_1 + 2) = (int)lVar2;
    puVar7 = operator_new(lVar2 * 0x18);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = puVar7;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar9 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; puVar7 != puVar9; puVar7 = puVar7 + 3) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
        puVar7[1] = 0x7ffffffffffffffe;
      }
    }
  }
  return;
}

