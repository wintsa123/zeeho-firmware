// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00da4fbc
// address: 0xda4fbc
// body: available
// range: 0xda4fbc-0xda50e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00da4fbc(undefined4 param_1,long param_2,long param_3,long param_4,int param_5)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_5 != 0) {
    lVar8 = param_2;
    if (*(char *)(param_2 + 0x10) != 'N') {
      param_1 = FUN_00ed61b8();
      lVar8 = param_3;
      param_3 = param_2;
    }
    cVar3 = FUN_00d95cc4(param_3,lVar8,*(undefined8 *)(param_4 + 0x10));
    if (cVar3 != '\0') {
      if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
        uVar2 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
        plVar5 = (long *)(lVar8 + uVar2 * -0x18);
      }
      else {
        plVar5 = *(long **)(lVar8 + -8);
        uVar2 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
      }
      plVar1 = plVar5 + uVar2 * 3;
      lVar6 = 0;
      if (plVar5 != plVar1) {
        lVar7 = lVar6;
        do {
          lVar4 = *plVar5;
          plVar5 = plVar5 + 3;
          lVar6 = lVar7;
          if (lVar4 != lVar8) {
            lVar6 = FUN_00da4f8c(param_1,lVar4,param_3,param_4,param_5 + -1);
            if (lVar6 == 0) {
              return 0;
            }
            if ((lVar6 != lVar7) && (lVar7 != 0)) {
              return 0;
            }
          }
          lVar7 = lVar6;
        } while (plVar1 != plVar5);
      }
      return lVar6;
    }
  }
  return 0;
}

