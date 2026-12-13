// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x6e8 处的操作。
// rea decompile_all
// name: FUN_00a721ec
// address: 0xa721ec
// body: available
// range: 0xa721ec-0xa72343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a721ec(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  void *pvVar12;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar5[1];
    if (puVar9 == (undefined8 *)puVar5[2]) {
LAB_00a72258:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xa72264);
      (*pcVar4)();
    }
    if ((undefined *)*puVar9 != &DAT_013eb092) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar5[2] == puVar9) goto LAB_00a72258;
      } while ((undefined *)*puVar9 != &DAT_013eb092);
    }
    plVar6 = (long *)puVar9[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013eb092);
  }
  lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013eb092);
  lVar10 = *(long *)(lVar7 + 0x6c8);
  if (*(int *)(lVar7 + 0x6d8) != 0) {
    uVar2 = *(int *)(lVar7 + 0x6d8) - 1;
    uVar8 = (ulong)(uVar2 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar3 = uVar8 * 0x10;
    if (param_2 == *(ulong *)(lVar10 + lVar3)) {
LAB_00a722ac:
      pvVar12 = (void *)((undefined8 *)(lVar10 + lVar3))[1];
      if (pvVar12 != (void *)0x0) {
        FUN_00a56518(pvVar12);
        operator_delete(pvVar12);
      }
      *(undefined8 *)(lVar10 + lVar3) = 0xfffffffffffffff0;
      *(int *)(lVar7 + 0x6d0) = *(int *)(lVar7 + 0x6d0) + -1;
      *(int *)(lVar7 + 0x6d4) = *(int *)(lVar7 + 0x6d4) + 1;
    }
    else if (*(ulong *)(lVar10 + lVar3) != 0xfffffffffffffff8) {
      iVar11 = 1;
      do {
        uVar1 = (int)uVar8 + iVar11;
        iVar11 = iVar11 + 1;
        uVar8 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar8 * 0x10;
        if (param_2 == *(ulong *)(lVar10 + lVar3)) goto LAB_00a722ac;
      } while (*(ulong *)(lVar10 + lVar3) != 0xfffffffffffffff8);
    }
  }
  *(undefined8 *)(lVar7 + 0x6e8) = 0;
  *(undefined8 *)(lVar7 + 0x6f0) = 0;
  return 1;
}

