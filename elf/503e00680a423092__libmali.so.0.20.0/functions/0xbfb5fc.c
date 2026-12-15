// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_005deaf0。
// rea decompile_all
// name: FUN_00bfb5fc
// address: 0xbfb5fc
// body: available
// range: 0xbfb5fc-0xbfb707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfb5fc(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined1 auVar7 [12];
  
  lVar6 = *(long *)(param_2 + 8);
  do {
    if (lVar6 == 0) {
      return;
    }
    while( true ) {
      uVar2 = FUN_00f0b6b8(lVar6);
      auVar7 = FUN_005deaf0(param_1 + 10,uVar2);
      plVar3 = auVar7._0_8_;
      if (param_1[10] == param_1[0xb]) {
        plVar5 = (long *)(param_1[10] + (ulong)*(uint *)((long)param_1 + 100) * 8);
      }
      else {
        plVar5 = (long *)(param_1[0xb] + (ulong)*(uint *)(param_1 + 0xc) * 8);
      }
      if (plVar3 != plVar5) {
        lVar4 = *plVar3;
        while ((lVar4 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar5))) {
          lVar4 = *plVar3;
        }
      }
      if ((auVar7._8_4_ & 0xff) == 0) break;
      uVar1 = *(uint *)(param_1 + 1);
      if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
        FUN_00ffe354(param_1,param_1 + 2,0,8);
        uVar1 = *(uint *)(param_1 + 1);
      }
      *(long *)(*param_1 + (ulong)uVar1 * 8) = lVar6;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      lVar6 = *(long *)(lVar6 + 8);
      if (lVar6 == 0) {
        return;
      }
    }
    lVar6 = *(long *)(lVar6 + 8);
  } while( true );
}

