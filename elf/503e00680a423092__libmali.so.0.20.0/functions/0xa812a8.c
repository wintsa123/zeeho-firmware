// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a812a8
// address: 0xa812a8
// body: available
// range: 0xa812a8-0xa8157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00a812a8(long *param_1,ulong param_2)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ulong uVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  short *psVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  short *psVar16;
  
  pcVar9 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
  if (pcVar9 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0xa812ec);
    (*pcVar9)();
  }
  plVar6 = (long *)(*pcVar9)(*(long **)(*param_1 + 0x10));
  if ((*(code **)(*plVar6 + 0x50) == (code *)&LAB_005bb244) ||
     (cVar5 = (**(code **)(*plVar6 + 0x50))(plVar6,param_2 & 0xffffffff), cVar5 == '\0')) {
    uVar12 = 0;
    uVar15 = 0;
    lVar11 = plVar6[1];
    lVar10 = plVar6[7];
    uVar1 = *(uint *)(lVar11 + (param_2 & 0xffffffff) * 0x18 + 0x10);
    lVar7 = (ulong)(uVar1 >> 4) * 2;
    uVar13 = (ulong)(ushort)(*(short *)(lVar10 + lVar7) + (short)param_2 * ((ushort)uVar1 & 0xf));
    psVar16 = (short *)(lVar10 + lVar7 + 2);
    while (psVar16 != (short *)0x0) {
      uVar3 = *(ushort *)(plVar6[6] + uVar13 * 4);
      uVar14 = (ulong)uVar3;
      uVar15 = (uint)*(ushort *)(plVar6[6] + uVar13 * 4 + 2);
      if (uVar3 != 0) {
        psVar8 = (short *)(lVar10 + (ulong)*(uint *)(lVar11 + (ulong)(uint)uVar3 * 0x18 + 8) * 2);
        if (psVar8 != (short *)0x0) goto LAB_00a8139c;
        uVar14 = (ulong)uVar15;
        uVar12 = (uint)uVar3;
        if (uVar15 != 0) {
          psVar8 = (short *)(lVar10 + (ulong)*(uint *)(lVar11 + (ulong)uVar15 * 0x18 + 8) * 2);
          if (psVar8 != (short *)0x0) {
            uVar15 = 0;
            goto LAB_00a8139c;
          }
          uVar12 = uVar15;
        }
        uVar15 = 0;
      }
      sVar2 = *psVar16;
      uVar13 = (ulong)(ushort)(sVar2 + (short)uVar13);
      psVar16 = psVar16 + 1;
      if (sVar2 == 0) {
        psVar16 = (short *)0x0;
      }
    }
    uVar14 = (ulong)uVar12;
    psVar8 = (short *)0x0;
LAB_00a8139c:
    while (psVar16 != (short *)0x0) {
      lVar7 = *(long *)(param_1[0x1f] + uVar14 * 8);
      if ((lVar7 != 0) &&
         (((*(byte *)(lVar7 + 3) & 1) != 0 ||
          ((*(long *)(lVar7 + 0x18) != 0 && ((*(byte *)(*(long *)(lVar7 + 0x18) + 3) & 1) != 0))))))
      {
        return '\0';
      }
      pcVar9 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
      if (pcVar9 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0xa813ec);
        (*pcVar9)();
      }
      lVar7 = (*pcVar9)();
      if ((*(char *)(*(long *)(lVar7 + 0xd8) + uVar14 * 8 + 4) != '\0') &&
         ((1L << ((uint)uVar14 & 0x3f) & *(ulong *)(param_1[0x23] + (uVar14 >> 6) * 8)) == 0)) {
        return '\0';
      }
      sVar2 = *psVar8;
      psVar8 = psVar8 + 1;
      uVar14 = (ulong)(ushort)(sVar2 + (short)uVar14);
      if ((sVar2 == 0) || (psVar8 == (short *)0x0)) {
        if (uVar15 == 0) {
          uVar13 = (ulong)(ushort)(*psVar16 + (short)uVar13);
          if (*psVar16 == 0) {
            psVar16 = (short *)0x0;
            psVar8 = (short *)0x0;
          }
          else {
            psVar16 = psVar16 + 1;
            psVar8 = (short *)0x0;
            if (psVar16 != (short *)0x0) {
              uVar14 = (ulong)*(ushort *)(plVar6[6] + uVar13 * 4);
              uVar15 = (uint)*(ushort *)(plVar6[6] + uVar13 * 4 + 2);
              psVar8 = (short *)(plVar6[7] + (ulong)*(uint *)(plVar6[1] + uVar14 * 0x18 + 8) * 2);
            }
          }
        }
        else {
          uVar4 = (ulong)uVar15;
          uVar14 = (ulong)uVar15;
          uVar15 = 0;
          psVar8 = (short *)(plVar6[7] + (ulong)*(uint *)(plVar6[1] + uVar4 * 0x18 + 8) * 2);
        }
      }
    }
    cVar5 = '\x01';
  }
  return cVar5;
}

