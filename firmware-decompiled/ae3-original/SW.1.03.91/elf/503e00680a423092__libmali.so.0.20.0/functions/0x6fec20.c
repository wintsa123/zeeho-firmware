// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006fec20
// address: 0x6fec20
// body: available
// range: 0x6fec20-0x6fecd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006fec20(ulong param_1,int param_2,long param_3)

{
  long lVar1;
  short sVar2;
  long lVar3;
  code *pcVar4;
  ulong uVar5;
  short *psVar6;
  ushort *puVar7;
  
  if (param_2 != -1) {
    if (param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x6fec70);
      (*pcVar4)();
    }
    lVar1 = *(long *)(param_3 + 8) + (param_1 & 0xffffffff) * 0x18;
    lVar3 = (ulong)*(uint *)(lVar1 + 4) * 2;
    sVar2 = *(short *)(*(long *)(param_3 + 0x38) + lVar3);
    uVar5 = (ulong)(ushort)(sVar2 + (short)param_1);
    if (sVar2 != 0) {
      psVar6 = (short *)(*(long *)(param_3 + 0x38) + lVar3 + 2);
      lVar1 = (ulong)*(uint *)(lVar1 + 0xc) * 2;
      puVar7 = (ushort *)(*(long *)(param_3 + 0x58) + lVar1);
      if (psVar6 != (short *)0x0) {
        if (*(int *)(*(long *)(param_3 + 0xe8) +
                    (ulong)*(ushort *)(*(long *)(param_3 + 0x58) + lVar1) * 4) == param_2) {
          return uVar5;
        }
        while( true ) {
          puVar7 = puVar7 + 1;
          uVar5 = (ulong)(ushort)((short)uVar5 + *psVar6);
          if (*psVar6 == 0) {
            return 0;
          }
          psVar6 = psVar6 + 1;
          if (psVar6 == (short *)0x0) break;
          if (*(int *)(*(long *)(param_3 + 0xe8) + (ulong)*puVar7 * 4) == param_2) {
            return uVar5;
          }
        }
      }
    }
    param_1 = 0;
  }
  return param_1;
}

