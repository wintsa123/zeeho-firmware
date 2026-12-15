// 功能：功能未能确认；可见返回表达式 plVar3 + 3。
// rea decompile_all
// name: FUN_009e9550
// address: 0x9e9550
// body: available
// range: 0x9e9550-0x9e9663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009e9550(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8) != 0) {
    uVar2 = FUN_00ea5374();
    if ((*(int *)(param_2 + 8) == 2) && (lVar7 = *(long *)(param_2 + -8), lVar7 != 0)) {
      uVar5 = *(ulong *)(param_1 + 0x48);
      uVar6 = lVar7 + uVar2 * 0x1f;
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = uVar6 / uVar5;
      }
      lVar8 = uVar6 - uVar4 * uVar5;
      plVar3 = *(long **)(*(long *)(param_1 + 0x40) + lVar8 * 8);
      if (plVar3 != (long *)0x0) {
        plVar3 = (long *)*plVar3;
        uVar4 = plVar3[0x1a];
        do {
          if (((uVar6 == uVar4) && (uVar2 == plVar3[1])) && (lVar7 == plVar3[2])) {
            return plVar3 + 3;
          }
          plVar3 = (long *)*plVar3;
          if (plVar3 == (long *)0x0) {
            return (long *)0x0;
          }
          uVar4 = plVar3[0x1a];
          uVar1 = 0;
          if (uVar5 != 0) {
            uVar1 = uVar4 / uVar5;
          }
        } while (lVar8 == uVar4 - uVar1 * uVar5);
      }
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar2 / uVar4;
      }
      lVar7 = uVar2 - uVar6 * uVar4;
      plVar3 = *(long **)(*(long *)(param_1 + 8) + lVar7 * 8);
      if (plVar3 != (long *)0x0) {
        plVar3 = (long *)*plVar3;
        uVar6 = plVar3[1];
        do {
          if (uVar2 == uVar6) {
            return plVar3 + 2;
          }
          plVar3 = (long *)*plVar3;
          if (plVar3 == (long *)0x0) {
            return (long *)0x0;
          }
          uVar6 = plVar3[1];
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = uVar6 / uVar4;
          }
        } while (lVar7 == uVar6 - uVar5 * uVar4);
      }
    }
  }
  return (long *)0x0;
}

