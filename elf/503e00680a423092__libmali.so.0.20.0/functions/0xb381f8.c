// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b381f8
// address: 0xb381f8
// body: available
// range: 0xb381f8-0xb382f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00b381f8(long param_1,long param_2,ushort *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ushort uVar4;
  long lVar5;
  code *pcVar6;
  
  if ((DAT_013f0e58 != '\0') && (lVar5 = *(long *)(param_1 + 0x28), lVar5 != 0)) {
    if (param_3 == (ushort *)0x0) {
      uVar2 = (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + 6);
      param_3 = (ushort *)(lVar5 + uVar2 * 0xe);
      uVar4 = *(ushort *)(lVar5 + uVar2 * 0xe) & 0x3fff;
      if (uVar4 == 0x3fff) {
        return 0;
      }
      while (uVar4 == 0x3ffe) {
        lVar3 = 0;
        pcVar6 = *(code **)(**(long **)(param_1 + 0xb0) + 0x88);
        if (pcVar6 == (code *)&LAB_00b37fe4) {
          uVar2 = 0;
        }
        else {
          uVar1 = (*pcVar6)(*(long **)(param_1 + 0xb0),uVar2,param_2,param_1);
          uVar2 = uVar1 & 0xffffffff;
          lVar5 = *(long *)(param_1 + 0x28);
          lVar3 = (uVar1 & 0xffffffff) * 0xe;
        }
        param_3 = (ushort *)(lVar5 + lVar3);
        uVar4 = *(ushort *)(lVar5 + lVar3) & 0x3fff;
      }
    }
    else {
      uVar4 = *param_3 & 0x3fff;
    }
    if (uVar4 != 0x3fff) {
      return *(byte *)((long)param_3 + 1) >> 6 & 1;
    }
  }
  return 0;
}

