// 功能：功能未能确认；函数体调用了 FUN_007acdf8。
// rea decompile_all
// name: FUN_007acdf8
// address: 0x7acdf8
// body: available
// range: 0x7acdf8-0x7acf3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_007acdf8(long param_1,long param_2,int param_3,long param_4)

{
  ushort *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  if (param_1 == param_2) {
LAB_007acf38:
    cVar4 = '\x01';
  }
  else {
    uVar6 = (uint)*(short *)(param_1 + 0x18);
    if (*(short *)(param_1 + 0x18) != 2) {
      do {
        if ((int)uVar6 < 0) {
          if (*(uint *)(param_4 + 0x28) == ~uVar6) {
            param_3 = param_3 + 1;
          }
          else if (*(uint *)(param_4 + 0x24) == ~uVar6) {
            if (param_3 == 0) goto LAB_007acef4;
            param_3 = param_3 + -1;
          }
        }
        puVar1 = (ushort *)(param_1 + 0x38);
        plVar7 = *(long **)(param_1 + 0x20);
        if (plVar7 == plVar7 + (ulong)*puVar1 * 5) goto LAB_007acef4;
        param_1 = *plVar7;
        cVar4 = *(char *)(*(long *)(param_1 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10);
        plVar3 = plVar7;
        while (cVar4 != '\x01') {
          plVar8 = plVar3 + 5;
          if (plVar7 + (ulong)*puVar1 * 5 == plVar8) goto LAB_007acef4;
          param_1 = *plVar8;
          cVar4 = *(char *)(*(long *)(param_1 + 0x28) + (ulong)*(uint *)(plVar3 + 6) * 0x10);
          plVar3 = plVar8;
        }
        uVar6 = (uint)*(short *)(param_1 + 0x18);
        if (uVar6 == 1) goto LAB_007acef4;
        if (param_2 == param_1) goto LAB_007acf38;
      } while (uVar6 != 2);
    }
    puVar9 = *(undefined8 **)(param_1 + 0x20);
    puVar2 = puVar9 + (ulong)*(ushort *)(param_1 + 0x38) * 5;
    if (puVar9 == puVar2) {
LAB_007acef4:
      cVar4 = '\0';
    }
    else {
      do {
        uVar5 = *puVar9;
        puVar9 = puVar9 + 5;
        cVar4 = FUN_007acdf8(uVar5,param_2,param_3,param_4);
        if (cVar4 != '\0') {
          return cVar4;
        }
        cVar4 = '\0';
      } while (puVar2 != puVar9);
    }
  }
  return cVar4;
}

