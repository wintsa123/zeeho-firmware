// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ae0f44
// address: 0xae0f44
// body: available
// range: 0xae0f44-0xae10b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00ae0f44(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  
  lVar7 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x78) = lVar7;
  if (*(char *)(lVar7 + 0x10) == '\0') {
    return 0;
  }
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar3[1];
    if (puVar8 == (undefined8 *)puVar3[2]) {
LAB_00ae0fe4:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xae0ff0);
      (*pcVar6)();
    }
    if ((undefined *)*puVar8 != &DAT_013e9919) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar3[2] == puVar8) goto LAB_00ae0fe4;
      } while ((undefined *)*puVar8 != &DAT_013e9919);
    }
    plVar4 = (long *)puVar8[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013e9919);
  }
  uVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013e9919);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  uVar5 = 0;
  pcVar6 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar6 != (code *)&LAB_005bb2fc) {
    uVar5 = (*pcVar6)(*(long **)(param_2 + 0x10));
  }
  bVar10 = 0;
  *(undefined8 *)(param_1 + 0x80) = uVar5;
  uVar11 = (ulong)*(uint *)(*(long *)(param_1 + 0x78) + 0x20);
  if (uVar11 != 0) {
    uVar9 = 0;
    do {
      uVar1 = (uint)uVar9 & 0x7fffffff;
      if (((uVar1 < *(uint *)(*(long *)(param_1 + 0x70) + 0x120)) &&
          (lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0x118) + (ulong)uVar1 * 8),
          lVar7 != 0)) && (*(long *)(lVar7 + 0x68) != 0)) {
        bVar2 = FUN_00adea64(param_1);
        bVar10 = bVar2 | bVar10;
      }
      uVar9 = uVar9 + 1;
    } while (uVar11 != uVar9);
  }
  return bVar10;
}

