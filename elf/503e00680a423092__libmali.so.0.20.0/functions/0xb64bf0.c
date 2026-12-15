// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b64bf0
// address: 0xb64bf0
// body: available
// range: 0xb64bf0-0xb64e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b64bf0(long *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  int iVar8;
  short *psVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  
  bVar3 = *(byte *)(param_1[3] + (param_2 & 0xffffffff));
  uVar12 = (ulong)bVar3;
  if ((bVar3 < 0x20) &&
     (plVar14 = param_1 + uVar12 * 0x5a + 6, (int)param_2 == (int)param_1[uVar12 * 0x5a + 6])) {
    lVar13 = *param_1;
    lVar11 = param_1[1];
    iVar1 = (int)plVar14[7];
    if (lVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xb64e08);
      (*pcVar6)();
    }
    uVar15 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)*(uint *)(param_1 + uVar12 * 0x5a + 6) * 0x18
                      + 0x10);
    lVar5 = (ulong)(uVar15 >> 4) * 2;
    psVar9 = (short *)(*(long *)(lVar13 + 0x38) + lVar5 + 2);
    uVar7 = (ulong)(ushort)(*(short *)(*(long *)(lVar13 + 0x38) + lVar5) +
                           ((ushort)uVar15 & 0xf) * (short)*(uint *)(param_1 + uVar12 * 0x5a + 6));
    if (psVar9 == (short *)0x0) {
      iVar8 = 0;
LAB_00b64d5c:
      if (iVar1 == iVar8) {
        return plVar14;
      }
    }
    else if ((iVar1 != 0) && (*(int *)(plVar14[6] + 0x58) == *(int *)(lVar11 + uVar7 * 0xd8))) {
      iVar8 = 0;
      piVar10 = (int *)(plVar14[6] + 200);
      do {
        uVar7 = (ulong)(ushort)((short)uVar7 + *psVar9);
        if (*psVar9 == 0) {
          iVar8 = iVar8 + 1;
          goto LAB_00b64d5c;
        }
        psVar9 = psVar9 + 1;
        iVar8 = iVar8 + 1;
        if (psVar9 == (short *)0x0) goto LAB_00b64d5c;
      } while ((iVar8 != iVar1) &&
              (iVar2 = *piVar10, piVar10 = piVar10 + 0x1c, iVar2 == *(int *)(lVar11 + uVar7 * 0xd8))
              );
    }
    uVar7 = 0;
    *(int *)((long)param_1 + uVar12 * 0x2d0 + 0x34) =
         *(int *)((long)param_1 + uVar12 * 0x2d0 + 0x34) + 1;
    plVar14[5] = 0;
    uVar15 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)*(uint *)(param_1 + uVar12 * 0x5a + 6) * 0x18
                      + 0x10);
    lVar5 = (ulong)(uVar15 >> 4) * 2;
    uVar4 = *(short *)(*(long *)(lVar13 + 0x38) + lVar5) +
            ((ushort)uVar15 & 0xf) * (short)*(uint *)(param_1 + uVar12 * 0x5a + 6);
    for (psVar9 = (short *)(*(long *)(lVar13 + 0x38) + lVar5 + 2); psVar9 != (short *)0x0;
        psVar9 = psVar9 + 1) {
      *(undefined4 *)(plVar14[6] + uVar7 * 0x70 + 0x58) =
           *(undefined4 *)(lVar11 + (ulong)uVar4 * 0xd8);
      uVar4 = *psVar9 + uVar4;
      if (*psVar9 == 0) {
        return plVar14;
      }
      uVar7 = (ulong)((int)uVar7 + 1);
    }
  }
  else {
    uVar15 = *(uint *)(param_1 + 5);
    iVar1 = uVar15 + 1;
    if (iVar1 == 0x20) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 5) = iVar1;
    while (plVar14 = param_1 + (ulong)uVar15 * 0x5a + 6, (int)param_1[(ulong)uVar15 * 0x5a + 7] != 0
          ) {
      uVar15 = uVar15 + 1;
      if (uVar15 == 0x20) {
        uVar15 = 0;
      }
    }
    FUN_00b647e8(plVar14,param_2,param_1[1],*param_1,param_1[2]);
    *(char *)(param_1[3] + (param_2 & 0xffffffff)) = (char)uVar15;
  }
  return plVar14;
}

