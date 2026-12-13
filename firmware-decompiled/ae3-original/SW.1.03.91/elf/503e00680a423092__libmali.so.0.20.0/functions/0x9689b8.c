// 功能：功能未能确认；函数体调用了 FUN_0099ef78、FUN_0095077c。
// rea decompile_all
// name: FUN_009689b8
// address: 0x9689b8
// body: available
// range: 0x9689b8-0x968b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009689b8(long param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  
  lVar8 = *(long *)(param_1 + 0x240);
  for (lVar6 = *(long *)(param_1 + 0x238); lVar8 != lVar6; lVar6 = lVar6 + 0x10) {
    lVar5 = *(long *)(lVar6 + 8);
    cVar2 = FUN_0099ef78(lVar5);
    if (cVar2 != '\0') {
      lVar3 = *(long *)(param_1 + 8);
      plVar7 = *(long **)(lVar3 + 0x88);
      bVar1 = *(int *)(*(long *)(lVar5 + 0x50) + 0x34) == 1;
      pcVar9 = *(code **)(*plVar7 + 0xa0);
      if (bVar1) {
        lVar3 = FUN_0095077c(lVar3);
        (*pcVar9)(plVar7,*(undefined8 *)(lVar3 + 0x148),0);
        FUN_00968270(param_1,1,"Names",5,lVar5,lVar5 + 0x188);
        plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        pcVar9 = *(code **)(*plVar7 + 0xa0);
        lVar3 = FUN_0095077c(*(long *)(param_1 + 8));
        uVar4 = *(undefined8 *)(lVar3 + 0x150);
      }
      else {
        lVar3 = FUN_0095077c(lVar3);
        (*pcVar9)(plVar7,*(undefined8 *)(lVar3 + 0xa8),0);
        FUN_00968270(param_1,0,"Names",5,lVar5,lVar5 + 0x188);
        plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        pcVar9 = *(code **)(*plVar7 + 0xa0);
        lVar3 = FUN_0095077c(*(long *)(param_1 + 8));
        uVar4 = *(undefined8 *)(lVar3 + 0x70);
      }
      (*pcVar9)(plVar7,uVar4,0);
      FUN_00968270(param_1,bVar1,"Types",5,lVar5,lVar5 + 0x1a8);
    }
  }
  return;
}

