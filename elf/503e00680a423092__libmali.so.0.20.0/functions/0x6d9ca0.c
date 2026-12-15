// 功能：功能未能确认；函数体调用了 FUN_0102a4f4。
// rea decompile_all
// name: FUN_006d9ca0
// address: 0x6d9ca0
// body: available
// range: 0x6d9ca0-0x6d9da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d9ca0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  uVar3 = *(uint *)(param_2 + 1);
  plVar6 = (long *)*param_1;
  if (uVar3 == 0) {
    return;
  }
  lVar7 = *plVar6;
  uVar4 = FUN_0102a4f4(plVar6[1],0x10);
  *(undefined8 *)(lVar7 + 0x50) = uVar4;
  **(uint **)(*plVar6 + 0x50) = uVar3;
  lVar8 = *(long *)(*plVar6 + 0x50);
  uVar4 = FUN_0102a4f4(plVar6[1],(ulong)uVar3 * 0xc);
  lVar7 = 0;
  *(undefined8 *)(lVar8 + 8) = uVar4;
  lVar8 = 0;
  do {
    uVar5 = 4;
    if (*(int *)(*param_2 + lVar7 + 8) != 0) {
      uVar5 = 3;
    }
    *(undefined4 *)(*(long *)(*(long *)(*plVar6 + 0x50) + 8) + lVar8 + 4) = uVar5;
    puVar1 = (undefined8 *)(*param_2 + lVar7);
    lVar7 = lVar7 + 0x10;
    *(int *)(*(long *)(*(long *)(*plVar6 + 0x50) + 8) + lVar8) = (int)*puVar1;
    lVar2 = *(long *)(*(long *)(*plVar6 + 0x50) + 8) + lVar8;
    lVar8 = lVar8 + 0xc;
    *(char *)(lVar2 + 8) = (char)plVar6[2];
  } while (lVar8 != ((ulong)(uVar3 - 1) + 1) * 0xc);
  return;
}

