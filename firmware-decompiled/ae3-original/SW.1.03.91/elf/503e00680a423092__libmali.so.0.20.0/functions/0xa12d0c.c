// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a12d0c
// address: 0xa12d0c
// body: available
// range: 0xa12d0c-0xa12dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a12d0c(long param_1,uint param_2)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x70);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xa12da4);
    (*pcVar5)();
  }
  uVar2 = *(uint *)(*(long *)(lVar7 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar4 = (ulong)(uVar2 >> 4) * 2;
  psVar1 = (short *)(*(long *)(lVar7 + 0x38) + lVar4 + 2);
  uVar6 = (ulong)(ushort)(*(short *)(*(long *)(lVar7 + 0x38) + lVar4) +
                         (short)param_2 * ((ushort)uVar2 & 0xf));
  if (psVar1 != (short *)0x0) {
    iVar3 = *(int *)(*(long *)(param_1 + 0x108) + uVar6 * 0xd8 + 0xcc);
    while( true ) {
      if (iVar3 != 0) {
        return 1;
      }
      uVar6 = (ulong)(ushort)((short)uVar6 + *psVar1);
      if ((*psVar1 == 0) || (psVar1 = psVar1 + 1, psVar1 == (short *)0x0)) break;
      iVar3 = *(int *)(*(long *)(param_1 + 0x108) + uVar6 * 0xd8 + 0xcc);
    }
  }
  return 0;
}

