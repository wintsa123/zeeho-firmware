// 功能：功能未能确认；通过 *plVar6 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0091c398
// address: 0x91c398
// body: available
// range: 0x91c398-0x91c457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0091c398(long param_1)

{
  code *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  pvVar2 = operator_new(200);
  FUN_0094afe4(pvVar2,param_1);
  puVar3 = operator_new(0x2f8);
  lVar7 = *(long *)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0xa8);
  FUN_007ba5b8(puVar3,lVar7);
  puVar3[0x59] = pvVar2;
  puVar3[0x5a] = 0;
  puVar3[0x5b] = 0;
  puVar3[0x5c] = 0;
  puVar3[0x5e] = uVar5;
  *puVar3 = &PTR_FUN_013a4e70;
  plVar6 = *(long **)(lVar7 + 0x10);
  if (*(code **)(*plVar6 + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x91c424);
    (*pcVar1)();
  }
  plVar4 = (long *)(**(code **)(*plVar6 + 0x28))(plVar6);
  uVar5 = (**(code **)(*plVar4 + 0x2d0))(plVar4,plVar6,puVar3);
  puVar3[0x5d] = uVar5;
  return puVar3;
}

