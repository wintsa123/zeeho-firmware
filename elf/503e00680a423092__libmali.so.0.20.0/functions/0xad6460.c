// 功能：功能未能确认；通过 *plVar9 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ad6460
// address: 0xad6460
// body: available
// range: 0xad6460-0xad6587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad6460(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  code *pcVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  plVar9 = (long *)0x0;
  plVar8 = *(long **)(param_1 + 0x18);
  pcVar7 = *(code **)(**(long **)(*plVar8 + 0x10) + 0x70);
  if (pcVar7 != (code *)&LAB_005bb30c) {
    plVar9 = (long *)(*pcVar7)();
  }
  if ((int)param_2 < 0) {
    uVar10 = *(ulong *)(plVar8[3] + (uVar10 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
    puVar5 = (uint *)(**(code **)(*plVar9 + 0xe8))(plVar9,uVar10);
    piVar6 = (int *)(**(code **)(*plVar9 + 0xc0))(plVar9,uVar10);
    iVar4 = *piVar6;
  }
  else {
    puVar5 = (uint *)(**(code **)(*plVar9 + 0xf0))(plVar9,uVar10);
    iVar4 = (**(code **)(*plVar9 + 200))(plVar9,uVar10);
  }
  if (*puVar5 != 0xffffffff) {
    do {
      *(int *)(*(long *)(param_1 + 0x48) + (ulong)*puVar5 * 4) =
           *(int *)(*(long *)(param_1 + 0x48) + (ulong)*puVar5 * 4) + iVar4;
      uVar1 = *puVar5;
      uVar2 = *(uint *)(*(long *)(param_1 + 0x48) + (ulong)uVar1 * 4);
      uVar3 = *(uint *)(**(long **)(param_1 + 0x30) + (ulong)uVar1 * 4);
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      *(uint *)(**(long **)(param_1 + 0x30) + (ulong)uVar1 * 4) = uVar3;
    } while ((puVar5[1] != 0xffffffff) && (puVar5 = puVar5 + 1, puVar5 != (uint *)0x0));
  }
  return;
}

