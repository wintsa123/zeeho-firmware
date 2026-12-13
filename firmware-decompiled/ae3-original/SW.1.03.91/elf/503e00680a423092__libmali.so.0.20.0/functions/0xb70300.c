// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b70300
// address: 0xb70300
// body: available
// range: 0xb70300-0xb703e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b70300(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  code *pcVar6;
  ushort *puVar7;
  long lVar8;
  short *psVar9;
  uint *puVar10;
  ushort *puVar11;
  
  puVar7 = (ushort *)FUN_00a256f0(param_2);
  puVar11 = *(ushort **)(param_2 + 0xa0);
  do {
    if (puVar11 == puVar7) {
      return;
    }
    lVar8 = *param_1;
    uVar2 = *(uint *)(puVar7 + 2);
    if (lVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xb703e8);
      (*pcVar6)();
    }
    lVar1 = *(long *)(lVar8 + 8) + (ulong)*puVar7 * 0x18;
    uVar3 = *(uint *)(lVar1 + 0x10);
    lVar5 = (ulong)(uVar3 >> 4) * 2;
    puVar10 = (uint *)(*(long *)(lVar8 + 0x40) + (ulong)*(ushort *)(lVar1 + 0x14) * 4);
    psVar9 = (short *)(*(long *)(lVar8 + 0x38) + lVar5);
    uVar4 = *(short *)(*(long *)(lVar8 + 0x38) + lVar5) + *puVar7 * ((ushort)uVar3 & 0xf);
    do {
      psVar9 = psVar9 + 1;
      if (psVar9 == (short *)0x0) break;
      if ((*puVar10 == 0) || ((*puVar10 & uVar2) != 0)) {
        *(ulong *)(param_1[1] + (ulong)(uVar4 >> 6) * 8) =
             *(ulong *)(param_1[1] + (ulong)(uVar4 >> 6) * 8) | 1L << (uVar4 & 0x3f);
      }
      puVar10 = puVar10 + 1;
      uVar4 = *psVar9 + uVar4;
    } while (*psVar9 != 0);
    puVar7 = puVar7 + 4;
  } while( true );
}

