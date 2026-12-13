// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00dc7d0c
// address: 0xdc7d0c
// body: available
// range: 0xdc7d0c-0xdc7dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdc7df8 to 0xdc7ca4 FUN_00dc7ca4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dc7d0c(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  bVar1 = *param_1;
  if (*param_2 == bVar1) {
    if (*param_2 == 0) {
      uVar5 = FUN_00dc7ca4(param_1 + 8,param_2 + 8);
      return uVar5;
    }
    if (*(long *)(*(long *)(param_1 + 8) + -0x18) == *(long *)(*(long *)(param_2 + 8) + -0x18)) {
      iVar2 = FUN_007f1fe0(*(long *)(param_1 + 8));
      iVar3 = FUN_007f1fe0(*(undefined8 *)(param_2 + 8));
      if (iVar2 == iVar3) {
        lVar6 = *(long *)(param_1 + 8);
        plVar8 = (long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
        plVar4 = (long *)FUN_005c7cf0(lVar6);
        plVar7 = (long *)(*(long *)(param_2 + 8) +
                         ((ulong)*(uint *)(*(long *)(param_2 + 8) + 0x14) & 0xfffffff) * -0x18);
        while( true ) {
          if (plVar8 == plVar4) {
            return (ulong)bVar1;
          }
          if (*plVar8 != *plVar7) break;
          plVar8 = plVar8 + 3;
          plVar7 = plVar7 + 3;
        }
      }
    }
  }
  return 0;
}

