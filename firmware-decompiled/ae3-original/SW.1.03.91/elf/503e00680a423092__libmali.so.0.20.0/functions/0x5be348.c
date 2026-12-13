// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005be348
// address: 0x5be348
// body: available
// range: 0x5be348-0x5be523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005be348(long param_1)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  short *psVar8;
  short *psVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  
  lVar16 = 0x20;
  plVar15 = *(long **)(param_1 + 0x28);
  do {
    uVar3 = *(ushort *)(PTR_DAT_013836d0 + lVar16);
    pcVar7 = *(code **)(**(long **)(*plVar15 + 0x10) + 0x70);
    if ((pcVar7 == (code *)&LAB_005bb30c) || (lVar6 = (*pcVar7)(), lVar6 == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x5be3a0);
      (*pcVar7)();
    }
    lVar13 = *(long *)(lVar6 + 8);
    uVar14 = 0;
    lVar12 = *(long *)(lVar6 + 0x38);
    uVar1 = *(uint *)(lVar13 + (ulong)uVar3 * 0x18 + 0x10);
    lVar5 = (ulong)(uVar1 >> 4) * 2;
    uVar10 = (ulong)(ushort)(*(short *)(lVar12 + lVar5) + uVar3 * ((ushort)uVar1 & 0xf));
    psVar9 = (short *)(lVar12 + lVar5 + 2);
    uVar11 = 0;
    while (psVar9 != (short *)0x0) {
      uVar4 = *(ushort *)(*(long *)(lVar6 + 0x30) + uVar10 * 4);
      uVar3 = *(ushort *)(*(long *)(lVar6 + 0x30) + uVar10 * 4 + 2);
      uVar11 = (ulong)uVar3;
      if (uVar4 != 0) {
        psVar8 = (short *)(lVar12 + (ulong)*(uint *)(lVar13 + (ulong)(uint)uVar4 * 0x18 + 8) * 2);
        uVar14 = (ulong)uVar4;
        if (psVar8 != (short *)0x0) goto LAB_005be418;
        if (uVar3 != 0) {
          psVar8 = (short *)(lVar12 + (ulong)*(uint *)(lVar13 + (ulong)(uint)uVar3 * 0x18 + 8) * 2);
          uVar14 = uVar11;
          if (psVar8 != (short *)0x0) {
            uVar11 = 0;
            goto LAB_005be418;
          }
        }
        uVar11 = 0;
      }
      sVar2 = *psVar9;
      uVar10 = (ulong)(ushort)(sVar2 + (short)uVar10);
      psVar9 = psVar9 + 1;
      if (sVar2 == 0) {
        psVar9 = (short *)0x0;
      }
    }
    psVar8 = (short *)0x0;
LAB_005be418:
    if (psVar9 != (short *)0x0) {
      if (*(long *)(plVar15[0x1f] + uVar14 * 8) != 0) {
        return 1;
      }
      sVar2 = *psVar8;
      if (sVar2 != 0) break;
      if ((int)uVar11 != 0) goto LAB_005be46c;
      goto LAB_005be43c;
    }
LAB_005be44c:
    lVar16 = lVar16 + 2;
    if (lVar16 == 0x60) {
      return 0;
    }
  } while( true );
  psVar8 = psVar8 + 1;
  uVar14 = (ulong)(ushort)(sVar2 + (short)uVar14);
  if (psVar8 == (short *)0x0) {
    if ((int)uVar11 == 0) {
LAB_005be43c:
      uVar10 = (ulong)(ushort)(*psVar9 + (short)uVar10);
      if ((*psVar9 == 0) || (psVar9 = psVar9 + 1, psVar9 == (short *)0x0)) goto LAB_005be44c;
      uVar14 = (ulong)*(ushort *)(*(long *)(lVar6 + 0x30) + uVar10 * 4);
      psVar8 = (short *)(lVar12 + (ulong)*(uint *)(lVar13 + uVar14 * 0x18 + 8) * 2);
      uVar11 = (ulong)*(ushort *)(*(long *)(lVar6 + 0x30) + uVar10 * 4 + 2);
    }
    else {
LAB_005be46c:
      psVar8 = (short *)(lVar12 + (ulong)*(uint *)(lVar13 + uVar11 * 0x18 + 8) * 2);
      uVar14 = uVar11;
      uVar11 = 0;
    }
  }
  goto LAB_005be418;
}

