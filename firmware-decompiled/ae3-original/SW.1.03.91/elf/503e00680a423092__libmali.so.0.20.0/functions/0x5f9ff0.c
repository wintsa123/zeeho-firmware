// 功能：功能未能确认；函数体调用了 FUN_005f5808、FUN_005f5798。
// rea decompile_all
// name: FUN_005f9ff0
// address: 0x5f9ff0
// body: available
// range: 0x5f9ff0-0x5fa163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f9ff0(long *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  lVar1 = (long)(param_2 - (long)param_1) >> 3;
  if ((long)(param_2 - (long)param_1) < 0x10) {
LAB_005fa0e8:
    if (param_2 < param_3) {
      lVar9 = 0;
      lVar3 = (~param_2 + param_3 >> 3) + 1;
      do {
        while (*(uint *)(*param_1 + 0x20) < *(uint *)(*(long *)(param_2 + lVar9 * 8) + 0x20)) {
          *(long *)(param_2 + lVar9 * 8) = *param_1;
          lVar9 = lVar9 + 1;
          FUN_005f5808(param_1,lVar1);
          if (lVar9 == lVar3) {
            return;
          }
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar3);
    }
    return;
  }
  lVar7 = lVar1 + -2 >> 1;
  lVar8 = lVar1 + -1 >> 1;
  plVar10 = param_1 + lVar7;
  lVar5 = *plVar10;
  lVar9 = lVar7;
  lVar3 = lVar7;
  plVar6 = plVar10;
  if (lVar8 <= lVar7) goto LAB_005fa0e0;
  do {
    lVar4 = lVar9;
    do {
      lVar2 = lVar4 + 1;
      lVar3 = lVar2 * 2;
      plVar6 = param_1 + lVar2 * 2;
      lVar2 = param_1[lVar2 * 2];
      if (*(uint *)(plVar6[-1] + 0x20) < *(uint *)(lVar2 + 0x20)) {
        lVar3 = lVar3 + -1;
        plVar6 = param_1 + lVar3;
        lVar2 = param_1[lVar3];
      }
      param_1[lVar4] = lVar2;
      lVar4 = lVar3;
    } while (lVar3 < lVar8);
    while( true ) {
      if ((lVar3 == lVar7) && (((uint)lVar1 & 1) != 1)) {
        lVar4 = lVar3 + 1;
        lVar3 = lVar4 * 2 + -1;
        *plVar6 = param_1[lVar4 * 2 + -1];
      }
      plVar10 = plVar10 + -1;
      FUN_005f5798(param_1,lVar3,lVar9,lVar5);
      if (lVar9 == 0) goto LAB_005fa0e8;
      lVar9 = lVar9 + -1;
      lVar5 = *plVar10;
      lVar3 = lVar9;
      plVar6 = plVar10;
      if (lVar9 < lVar8) break;
LAB_005fa0e0:
      lVar9 = lVar3;
      plVar10 = plVar6;
    }
  } while( true );
}

