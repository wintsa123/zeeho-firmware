// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006ffba4
// address: 0x6ffba4
// body: available
// range: 0x6ffba4-0x6ffcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006ffba4(long *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  short *psVar7;
  long lVar8;
  uint *puVar9;
  
  lVar5 = *param_1;
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x6ffce4);
    (*pcVar4)();
  }
  lVar8 = *(long *)(lVar5 + 0x38);
  uVar2 = *(uint *)(*(long *)(lVar5 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar6 = (ulong)(uVar2 >> 4) * 2;
  psVar7 = (short *)(lVar8 + lVar6 + 2);
  uVar3 = *(short *)(lVar8 + lVar6) + (short)param_2 * ((ushort)uVar2 & 0xf);
  if (psVar7 != (short *)0x0) {
    do {
      uVar2 = *(uint *)(param_1[4] + (ulong)uVar3 * 0xc + 8);
      if (uVar2 != 0xffffffff) {
        lVar6 = (ulong)uVar2 * 0x70;
        goto LAB_006ffc24;
      }
      uVar3 = uVar3 + *psVar7;
    } while ((*psVar7 != 0) && (psVar7 = psVar7 + 1, psVar7 != (short *)0x0));
  }
  lVar6 = 0x6fffffff90;
LAB_006ffc24:
  puVar9 = *(uint **)(param_1[1] + lVar6 + 0x50);
  puVar1 = puVar9 + *(uint *)(param_1[1] + lVar6 + 0x58);
  do {
    if (puVar9 == puVar1) {
      return 0;
    }
    uVar2 = *(uint *)(*(long *)(lVar5 + 8) + (ulong)*puVar9 * 0x18 + 0x10);
    lVar6 = (ulong)(uVar2 >> 4) * 2;
    psVar7 = (short *)(lVar8 + lVar6 + 2);
    uVar3 = *(short *)(lVar8 + lVar6) + (short)*puVar9 * ((ushort)uVar2 & 0xf);
    if (psVar7 != (short *)0x0) {
      do {
        if ((*(int *)(param_1[4] + (ulong)uVar3 * 0xc + 4) != -1) &&
           (*(int *)(param_1[4] + (ulong)uVar3 * 0xc) == -1)) {
          return 1;
        }
        uVar3 = *psVar7 + uVar3;
      } while ((*psVar7 != 0) && (psVar7 = psVar7 + 1, psVar7 != (short *)0x0));
    }
    puVar9 = puVar9 + 1;
  } while( true );
}

