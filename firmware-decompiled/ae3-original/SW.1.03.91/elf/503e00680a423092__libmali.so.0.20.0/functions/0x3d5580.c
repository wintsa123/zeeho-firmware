// 功能：功能未能确认；函数体调用了 FUN_003d5340。
// rea decompile_all
// name: FUN_003d5580
// address: 0x3d5580
// body: available
// range: 0x3d5580-0x3d56c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003d5580(undefined8 *param_1,code *param_2)

{
  int iVar1;
  undefined8 **ppuVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 **ppuVar6;
  undefined8 **ppuVar7;
  undefined8 local_10;
  undefined8 *local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    puVar4 = param_1;
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      puVar4 = (undefined8 *)*puVar4;
      iVar1 = iVar5 + 1;
    } while (puVar4 != (undefined8 *)0x0);
    if (2 < iVar1) {
      ppuVar2 = (undefined8 **)FUN_003d5340(param_1,iVar5 + 2 >> 1,&local_10,param_2);
      ppuVar3 = (undefined8 **)FUN_003d5340(local_10,iVar1 >> 1,&local_10,param_2);
      ppuVar7 = &local_8;
      while (ppuVar6 = ppuVar2, ppuVar2 = ppuVar3, ppuVar3 != (undefined8 **)0x0) {
        while( true ) {
          ppuVar3 = ppuVar2;
          ppuVar2 = ppuVar3;
          if (ppuVar6 == (undefined8 **)0x0) goto LAB_003d5674;
          iVar1 = (*param_2)(ppuVar6,ppuVar3);
          if (iVar1 < 1) break;
          *ppuVar7 = ppuVar3;
          ppuVar2 = (undefined8 **)*ppuVar3;
          ppuVar7 = ppuVar3;
          if (ppuVar2 == (undefined8 **)0x0) goto LAB_003d5674;
        }
        *ppuVar7 = ppuVar6;
        ppuVar2 = (undefined8 **)*ppuVar6;
        ppuVar7 = ppuVar6;
      }
LAB_003d5674:
      if (ppuVar6 == (undefined8 **)0x0) {
        ppuVar6 = ppuVar2;
      }
      *ppuVar7 = ppuVar6;
      return local_8;
    }
    if (iVar1 == 1) {
      *param_1 = 0;
      return param_1;
    }
    puVar4 = (undefined8 *)*param_1;
    local_10 = *puVar4;
    iVar1 = (*param_2)(param_1,puVar4);
    if (iVar1 < 1) {
      *puVar4 = 0;
      return param_1;
    }
    *puVar4 = param_1;
    *param_1 = 0;
  }
  return puVar4;
}

