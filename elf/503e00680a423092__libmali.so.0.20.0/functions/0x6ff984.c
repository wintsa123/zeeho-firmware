// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006ff984
// address: 0x6ff984
// body: available
// range: 0x6ff984-0x6ffaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006ff984(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  short *psVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *param_1;
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x6ffaa8);
    (*pcVar3)();
  }
  lVar9 = *(long *)(lVar8 + 0x38);
  uVar7 = *(uint *)(*(long *)(lVar8 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar6 = (ulong)(uVar7 >> 4) * 2;
  psVar4 = (short *)(lVar9 + lVar6 + 2);
  uVar2 = *(short *)(lVar9 + lVar6) + (short)param_2 * ((ushort)uVar7 & 0xf);
  if (psVar4 == (short *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      uVar5 = (ulong)uVar2;
      uVar2 = *psVar4 + uVar2;
      uVar1 = *(uint *)(param_1[4] + uVar5 * 0xc + 4);
      if (uVar7 < uVar1) {
        uVar7 = uVar1;
      }
    } while ((*psVar4 != 0) && (psVar4 = psVar4 + 1, psVar4 != (short *)0x0));
  }
  uVar1 = *(uint *)(*(long *)(lVar8 + 8) + (ulong)param_3 * 0x18 + 0x10);
  lVar8 = (ulong)(uVar1 >> 4) * 2;
  psVar4 = (short *)(lVar9 + lVar8 + 2);
  uVar2 = *(short *)(lVar9 + lVar8) + (short)param_3 * ((ushort)uVar1 & 0xf);
  if (psVar4 != (short *)0x0) {
    lVar8 = param_1[4];
    do {
      lVar6 = (ulong)uVar2 * 0xc;
      if ((((*(int *)(lVar8 + lVar6 + 4) != -1) && (*(int *)(lVar8 + lVar6) == -1)) ||
          (*(int *)(lVar8 + lVar6 + 8) != -1)) || (*(uint *)(lVar8 + lVar6) < uVar7)) {
        return 0;
      }
      uVar2 = *psVar4 + uVar2;
    } while ((*psVar4 != 0) && (psVar4 = psVar4 + 1, psVar4 != (short *)0x0));
  }
  return 1;
}

