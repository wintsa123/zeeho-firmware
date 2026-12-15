// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00708634
// address: 0x708634
// body: available
// range: 0x708634-0x70882f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00708634(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_2 + 0x10);
  uVar3 = *(uint *)(param_2 + 8);
  uVar10 = (ulong)uVar3;
  uVar4 = *(uint *)(lVar11 + 0x20);
  plVar5 = *(long **)(lVar11 + 0x18);
  plVar1 = plVar5 + uVar4;
  lVar9 = (long)((ulong)uVar4 * 8) >> 3;
  while (0 < lVar9) {
    lVar7 = lVar9 >> 1;
    lVar8 = lVar7;
    if (*(uint *)(plVar5[lVar7] + 8) < uVar3) {
      lVar8 = lVar9;
    }
    else {
      while( true ) {
        lVar7 = lVar8 >> 1;
        if (lVar8 == 0) goto LAB_007086a8;
        if (*(uint *)(plVar5[lVar7] + 8) < uVar3) break;
        lVar8 = lVar7;
      }
    }
    plVar5 = plVar5 + lVar7 + 1;
    lVar9 = (lVar8 - lVar7) + -1;
  }
LAB_007086a8:
  if ((plVar1 != plVar5) && (uVar3 == *(uint *)(*plVar5 + 8))) {
    sVar6 = (long)plVar1 - (long)(plVar5 + 1);
    if ((long)sVar6 >> 3 == 0) {
      *(uint *)(lVar11 + 0x20) = uVar4 - 1;
    }
    else {
      memmove(plVar5,plVar5 + 1,sVar6);
      *(int *)(lVar11 + 0x20) = *(int *)(lVar11 + 0x20) + -1;
    }
  }
  lVar11 = *(long *)(param_2 + 0x18);
  uVar3 = *(uint *)(lVar11 + 0x20);
  plVar5 = *(long **)(lVar11 + 0x18);
  plVar1 = plVar5 + uVar3;
  lVar9 = (long)((ulong)uVar3 * 8) >> 3;
  while (0 < lVar9) {
    lVar7 = lVar9 >> 1;
    lVar8 = lVar7;
    if (*(uint *)(plVar5[lVar7] + 8) < *(uint *)(param_2 + 8)) {
      lVar8 = lVar9;
    }
    else {
      while( true ) {
        lVar7 = lVar8 >> 1;
        if (lVar8 == 0) goto LAB_00708720;
        if (*(uint *)(plVar5[lVar7] + 8) < *(uint *)(param_2 + 8)) break;
        lVar8 = lVar7;
      }
    }
    plVar5 = plVar5 + lVar7 + 1;
    lVar9 = (lVar8 - lVar7) + -1;
  }
LAB_00708720:
  if ((plVar1 == plVar5) || (*(int *)(*plVar5 + 8) != *(int *)(param_2 + 8))) {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + uVar10 * 8);
    plVar5 = *(long **)(*(long *)(param_1 + 0x20) + uVar10 * 8);
  }
  else {
    sVar6 = (long)plVar1 - (long)(plVar5 + 1);
    if ((long)sVar6 >> 3 == 0) {
      *(uint *)(lVar11 + 0x20) = uVar3 - 1;
    }
    else {
      memmove(plVar5,plVar5 + 1,sVar6);
      *(int *)(lVar11 + 0x20) = *(int *)(lVar11 + 0x20) + -1;
    }
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + uVar10 * 8);
    plVar5 = *(long **)(*(long *)(param_1 + 0x20) + uVar10 * 8);
  }
  if (plVar5 == (long *)0x0) {
    *puVar2 = 0;
    return;
  }
  (**(code **)(*plVar5 + 8))();
  *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar10 * 8) = 0;
  return;
}

