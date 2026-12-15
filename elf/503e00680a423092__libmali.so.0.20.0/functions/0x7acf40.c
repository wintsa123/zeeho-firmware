// 功能：功能未能确认；函数体调用了 FUN_007acf40。
// rea decompile_all
// name: FUN_007acf40
// address: 0x7acf40
// body: available
// range: 0x7acf40-0x7ad0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007acf40(long param_1,uint *param_2,uint *param_3,long param_4)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  uint local_8;
  uint local_4;
  
  uVar7 = (uint)*(short *)(param_1 + 0x18);
  do {
    if (uVar7 == 2) {
      puVar11 = *(undefined8 **)(param_1 + 0x20);
      uVar7 = *param_3;
      puVar2 = puVar11 + (ulong)*(ushort *)(param_1 + 0x38) * 5;
      if (puVar11 == puVar2) {
        lVar10 = 0;
      }
      else {
        lVar10 = 0;
        local_4 = uVar7;
        while( true ) {
          local_8 = *param_2;
          lVar6 = FUN_007acf40(*puVar11,&local_8,&local_4,param_4);
          if ((lVar6 != 0) && ((lVar10 == 0 || (uVar7 < local_4)))) {
            lVar10 = lVar6;
            uVar7 = local_4;
          }
          puVar11 = puVar11 + 5;
          if (puVar2 == puVar11) break;
          local_4 = *param_3;
        }
      }
      *param_3 = uVar7;
      return lVar10;
    }
    if ((int)uVar7 < 0) {
      if (*(uint *)(param_4 + 0x28) == ~uVar7) {
        uVar7 = *param_2 + 1;
        *param_2 = uVar7;
        uVar3 = *param_3;
        if (*param_3 < uVar7) {
          uVar3 = uVar7;
        }
        *param_3 = uVar3;
      }
      else if ((*(uint *)(param_4 + 0x24) == ~uVar7) &&
              (uVar7 = *param_2, *param_2 = uVar7 - 1, uVar7 - 1 == 0)) {
        return param_1;
      }
    }
    puVar1 = (ushort *)(param_1 + 0x38);
    plVar8 = *(long **)(param_1 + 0x20);
    if (plVar8 == plVar8 + (ulong)*puVar1 * 5) {
      return 0;
    }
    param_1 = *plVar8;
    cVar4 = *(char *)(*(long *)(param_1 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10);
    plVar5 = plVar8;
    while (cVar4 != '\x01') {
      plVar9 = plVar5 + 5;
      if (plVar8 + (ulong)*puVar1 * 5 == plVar9) {
        return 0;
      }
      param_1 = *plVar9;
      cVar4 = *(char *)(*(long *)(param_1 + 0x28) + (ulong)*(uint *)(plVar5 + 6) * 0x10);
      plVar5 = plVar9;
    }
    uVar7 = (uint)*(short *)(param_1 + 0x18);
  } while (uVar7 != 1);
  return 0;
}

