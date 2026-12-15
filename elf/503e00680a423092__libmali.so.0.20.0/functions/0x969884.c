// 功能：功能未能确认；通过 *plVar8 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00969884
// address: 0x969884
// body: available
// range: 0x969884-0x9699e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00969884(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  
  plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  pcVar9 = *(code **)(*plVar8 + 0xa0);
  lVar6 = FUN_0095077c(*(long *)(param_1 + 8));
  (*pcVar9)(plVar8,*(undefined8 *)(lVar6 + 0x100),0);
  lVar6 = *(long *)(param_1 + 0x4a8);
  lVar2 = lVar6 + (ulong)*(uint *)(param_1 + 0x4b0) * 0x18;
  if (lVar6 != lVar2) {
    do {
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      (**(code **)(*plVar8 + 0xb0))(plVar8,*(undefined8 *)(lVar6 + 8),0);
      lVar7 = *(long *)(lVar6 + 0x10);
      uVar1 = (lVar6 - *(long *)(param_1 + 0x4a8) >> 3) * -0x5555555555555555 + 1;
      if (uVar1 == *(uint *)(param_1 + 0x4b0)) {
        lVar10 = (ulong)*(uint *)(param_1 + 0x520) - lVar7;
      }
      else {
        lVar10 = *(long *)(*(long *)(param_1 + 0x4a8) + uVar1 * 0x18 + 0x10) - lVar7;
      }
      puVar3 = (undefined8 *)(*(long *)(param_1 + 0x518) + lVar7 * 0x20);
      puVar4 = puVar3 + lVar10 * 4;
      for (; puVar4 != puVar3; puVar3 = puVar3 + 4) {
        FUN_0095144c(*(undefined8 *)(param_1 + 8),3);
        uVar5 = FUN_00995990(param_1 + 0x11f8,*puVar3,0);
        FUN_0095d240(*(undefined8 *)(param_1 + 8),uVar5,0);
        FUN_009514b8(*(undefined8 *)(param_1 + 8),puVar3[1],*puVar3,4);
        FUN_00968fe4(param_1,puVar3);
      }
      lVar6 = lVar6 + 0x18;
      FUN_0095144c(*(undefined8 *)(param_1 + 8),0);
    } while (lVar6 != lVar2);
  }
  return;
}

