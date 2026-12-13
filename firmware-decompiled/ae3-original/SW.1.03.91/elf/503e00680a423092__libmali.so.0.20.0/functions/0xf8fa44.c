// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f8fa44
// address: 0xf8fa44
// body: available
// range: 0xf8fa44-0xf8fb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f8fa44(long *param_1,uint param_2,uint param_3,long param_4)

{
  ushort *puVar1;
  long lVar2;
  ushort *puVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  uint uVar8;
  short *psVar9;
  long lVar10;
  uint uVar11;
  
  lVar10 = param_1[6];
  lVar2 = (ulong)*(uint *)(*param_1 + (ulong)param_2 * 0x18 + 8) * 2;
  psVar9 = (short *)(lVar10 + lVar2 + 2);
  sVar4 = *(short *)(lVar10 + lVar2);
  uVar6 = sVar4 + (short)param_2;
  if (sVar4 == 0) {
    psVar9 = (short *)0x0;
  }
  do {
    if (psVar9 == (short *)0x0) {
      return 0;
    }
    if ((uVar6 >> 3 < *(ushort *)(param_4 + 0x16)) &&
       (((int)(uint)*(byte *)(*(long *)(param_4 + 8) + (ulong)(uVar6 >> 3)) >> (uVar6 & 7) & 1U) !=
        0)) {
      lVar2 = *param_1 + (ulong)uVar6 * 0x18;
      lVar7 = (ulong)*(uint *)(lVar2 + 4) * 2;
      lVar2 = (ulong)*(uint *)(lVar2 + 0xc) * 2;
      puVar3 = (ushort *)(param_1[10] + lVar2);
      uVar11 = (uint)*(ushort *)(lVar10 + lVar7);
      uVar8 = uVar6 + uVar11;
      if ((uVar11 == 0) || (puVar1 = (ushort *)(lVar10 + lVar7 + 2), puVar1 == (ushort *)0x0)) {
LAB_00f8fae0:
        uVar8 = 0;
      }
      else {
        uVar5 = *(ushort *)(param_1[10] + lVar2);
        while (uVar8 = uVar8 & 0xffff, param_3 != uVar5) {
          uVar5 = *puVar1;
          puVar3 = puVar3 + 1;
          puVar1 = puVar1 + 1;
          uVar8 = uVar8 + uVar5;
          if ((uVar5 == 0) || (puVar1 == (ushort *)0x0)) goto LAB_00f8fae0;
          uVar5 = *puVar3;
        }
      }
      if (param_2 == uVar8) {
        return (ulong)uVar6;
      }
    }
    sVar4 = *psVar9;
    uVar6 = sVar4 + uVar6;
    psVar9 = psVar9 + 1;
    if (sVar4 == 0) {
      return 0;
    }
  } while( true );
}

