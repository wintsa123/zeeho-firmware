// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e8f99c
// address: 0xe8f99c
// body: available
// range: 0xe8f99c-0xe8fa5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8f99c(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  void *__ptr;
  undefined1 auVar8 [16];
  
  lVar7 = **(long **)*param_1;
  auVar8 = FUN_00e8f8d0();
  iVar1 = FUN_010056b0(lVar7 + 0x600,auVar8._0_8_,auVar8._8_8_);
  if (iVar1 == -1) {
    plVar6 = (long *)(*(long *)(lVar7 + 0x600) + (ulong)*(uint *)(lVar7 + 0x608) * 8);
  }
  else {
    plVar6 = (long *)(*(long *)(lVar7 + 0x600) + (long)iVar1 * 8);
  }
  puVar5 = *(undefined8 **)(*plVar6 + 8);
  puVar2 = (undefined8 *)puVar5[4];
  if (puVar2 == (undefined8 *)0x0) {
    plVar4 = (long *)FUN_00f0e9b0(param_1);
    __ptr = (void *)*plVar6;
    FUN_01005824(*plVar4 + 0x600,__ptr);
    free(__ptr);
  }
  else {
    if (param_1 == puVar5) {
      plVar6 = (long *)(*plVar6 + 8);
    }
    else {
      while (puVar3 = puVar2, param_1 != puVar3) {
        puVar5 = puVar3;
        puVar2 = (undefined8 *)puVar3[4];
      }
      puVar2 = (undefined8 *)param_1[4];
      plVar6 = puVar5 + 4;
    }
    *plVar6 = (long)puVar2;
  }
  param_1[4] = 0;
  return;
}

