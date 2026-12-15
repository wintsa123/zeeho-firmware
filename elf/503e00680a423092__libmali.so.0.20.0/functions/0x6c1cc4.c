// 功能：功能未能确认；函数体调用了 FUN_006cdb58。
// rea decompile_all
// name: FUN_006c1cc4
// address: 0x6c1cc4
// body: available
// range: 0x6c1cc4-0x6c1db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c1dac to 0x6cdb58 FUN_006cdb58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006c1cc4(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  
  iVar6 = (int)param_1[1];
  if (iVar6 == (int)param_2[1]) {
    if (iVar6 == 0) {
      iVar6 = *(int *)(*param_1 + 0x10);
      uVar4 = *(ulong *)(*param_1 + 0x18);
      if (iVar6 == 0) {
        uVar4 = uVar4 & 0xfffffffffffffff0;
      }
      iVar1 = *(int *)(*param_2 + 0x10);
      uVar7 = *(ulong *)(*param_2 + 0x18);
      if (iVar1 == 0) {
        uVar7 = uVar7 & 0xfffffffffffffff0;
      }
      if (iVar6 != iVar1) {
        return 0;
      }
      if (iVar6 == 0) {
        if (uVar4 == uVar7) {
          return 1;
        }
      }
      else {
        cVar2 = FUN_006cdb58(uVar4,uVar7);
        if (cVar2 != '\0') {
          return 1;
        }
      }
      iVar6 = (int)param_1[1];
    }
    if (iVar6 == 1) {
      lVar3 = *param_1;
      lVar5 = *param_2;
      if (lVar3 == lVar5) {
        return 1;
      }
      if (*(int *)(lVar3 + 0x10) == *(int *)(lVar5 + 0x10)) {
        if (*(int *)(lVar3 + 0x10) == 0) {
          return (ulong)(*(long *)(lVar3 + 0x18) == *(long *)(lVar5 + 0x18));
        }
        uVar4 = FUN_006cdb58(*(undefined8 *)(lVar3 + 0x18),*(undefined8 *)(lVar5 + 0x18));
        return uVar4;
      }
    }
  }
  return 0;
}

