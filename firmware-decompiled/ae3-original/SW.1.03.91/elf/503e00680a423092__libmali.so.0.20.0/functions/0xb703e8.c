// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b703e8
// address: 0xb703e8
// body: available
// range: 0xb703e8-0xb7047b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b703e8(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  lVar5 = *param_1;
  uVar2 = *(uint *)(lVar5 + 0x2c);
  if (uVar2 != 0) {
    uVar9 = 0;
    lVar10 = 0;
    while( true ) {
      uVar3 = *(ushort *)(*(long *)(lVar5 + 0x30) + lVar10);
      if (uVar3 != 0) {
        lVar8 = (uVar9 >> 6) * 8;
        uVar6 = (ulong)uVar3;
        uVar7 = (ulong)*(ushort *)(*(long *)(lVar5 + 0x30) + lVar10 + 2);
        while( true ) {
          if ((*(uint *)(param_2 + (uVar6 >> 5) * 4) >> (ulong)((uint)uVar6 & 0x1f) & 1) == 0) {
            *(ulong *)(param_1[1] + lVar8) =
                 *(ulong *)(param_1[1] + lVar8) | 1L << ((uint)uVar9 & 0x3f);
          }
          if ((int)uVar7 == 0) break;
          uVar6 = uVar7;
          uVar7 = 0;
        }
      }
      uVar1 = (uint)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      lVar10 = lVar10 + 4;
      if (uVar1 == uVar2) break;
      lVar5 = *param_1;
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xb70478);
        (*pcVar4)();
      }
    }
  }
  return;
}

