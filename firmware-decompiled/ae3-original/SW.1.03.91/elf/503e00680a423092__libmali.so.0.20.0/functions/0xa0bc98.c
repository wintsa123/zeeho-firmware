// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a0bc98
// address: 0xa0bc98
// body: available
// range: 0xa0bc98-0xa0beff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a0bc98(long *param_1,long param_2,ushort param_3)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  short *psVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  short *psVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  
  uVar1 = *(uint *)(param_1 + 2);
  bVar2 = *(byte *)(param_1[5] + (ulong)param_3);
  uVar11 = (uint)bVar2;
  if (bVar2 < uVar1) {
    lVar12 = param_1[1];
    do {
      if (param_3 == *(ushort *)(lVar12 + (ulong)uVar11 * 2)) {
        lVar17 = lVar12 + (ulong)uVar1 * 2;
        if (lVar17 != lVar12 + (ulong)uVar11 * 2) {
          return 0;
        }
        goto LAB_00a0bd04;
      }
      uVar11 = uVar11 + 0x100;
    } while (uVar11 < uVar1);
  }
  else {
    lVar12 = param_1[1];
  }
  lVar17 = lVar12 + (ulong)uVar1 * 2;
LAB_00a0bd04:
  if ((1L << (param_3 & 0x3f) & *(ulong *)(*(long *)(param_2 + 0x118) + (ulong)(param_3 >> 6) * 8))
      != 0) {
    return 0;
  }
  lVar18 = *param_1;
  if (lVar18 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xa0beac);
    (*pcVar6)();
  }
  lVar16 = *(long *)(lVar18 + 8);
  uVar10 = 0;
  uVar19 = 0;
  lVar15 = *(long *)(lVar18 + 0x38);
  uVar11 = *(uint *)(lVar16 + (ulong)(uint)param_3 * 0x18 + 0x10);
  lVar5 = (ulong)(uVar11 >> 4) * 2;
  uVar14 = (ulong)(ushort)(*(short *)(lVar15 + lVar5) + param_3 * ((ushort)uVar11 & 0xf));
  psVar13 = (short *)(lVar15 + lVar5 + 2);
  while (psVar13 != (short *)0x0) {
    uVar4 = *(ushort *)(*(long *)(lVar18 + 0x30) + uVar14 * 4);
    uVar19 = (uint)*(ushort *)(*(long *)(lVar18 + 0x30) + uVar14 * 4 + 2);
    uVar7 = (ulong)uVar4;
    if (uVar4 != 0) {
      while( true ) {
        psVar9 = (short *)(lVar15 + (ulong)*(uint *)(lVar16 + uVar7 * 0x18 + 8) * 2);
        while (psVar9 != (short *)0x0) {
          if ((uint)param_3 != (uint)uVar7) goto joined_r0x00a0bdc4;
          sVar3 = *psVar9;
          uVar7 = (ulong)(ushort)(sVar3 + param_3);
          psVar9 = psVar9 + 1;
          if (sVar3 == 0) {
            psVar9 = (short *)0x0;
          }
        }
        uVar8 = (ulong)uVar19;
        uVar10 = uVar7;
        if (uVar19 == 0) break;
        uVar19 = 0;
        uVar7 = uVar8;
      }
    }
    sVar3 = *psVar13;
    uVar14 = (ulong)(ushort)(sVar3 + (short)uVar14);
    psVar13 = psVar13 + 1;
    if (sVar3 == 0) {
      psVar13 = (short *)0x0;
    }
  }
  psVar9 = (short *)0x0;
  uVar7 = uVar10;
joined_r0x00a0bdc4:
  do {
    if (psVar13 == (short *)0x0) {
      return 1;
    }
    for (uVar11 = (uint)*(byte *)(param_1[5] + uVar7); uVar11 < uVar1; uVar11 = uVar11 + 0x100) {
      if ((uint)uVar7 == (uint)*(ushort *)(lVar12 + (ulong)uVar11 * 2)) {
        if (lVar17 != lVar12 + (ulong)uVar11 * 2) {
          return 0;
        }
        break;
      }
    }
    do {
      uVar7 = (ulong)(ushort)((short)uVar7 + *psVar9);
      if ((*psVar9 == 0) || (psVar9 = psVar9 + 1, psVar9 == (short *)0x0)) {
        if (uVar19 == 0) {
          uVar14 = (ulong)(ushort)(*psVar13 + (short)uVar14);
          if (*psVar13 == 0) {
            return 1;
          }
          psVar13 = psVar13 + 1;
          if (psVar13 == (short *)0x0) {
            return 1;
          }
          uVar7 = (ulong)*(ushort *)(*(long *)(lVar18 + 0x30) + uVar14 * 4);
          uVar19 = (uint)*(ushort *)(*(long *)(lVar18 + 0x30) + uVar14 * 4 + 2);
          psVar9 = (short *)(lVar15 + (ulong)*(uint *)(lVar16 + uVar7 * 0x18 + 8) * 2);
        }
        else {
          uVar10 = (ulong)uVar19;
          uVar7 = (ulong)uVar19;
          uVar19 = 0;
          psVar9 = (short *)(lVar15 + (ulong)*(uint *)(lVar16 + uVar10 * 0x18 + 8) * 2);
        }
      }
    } while ((uint)param_3 == (uint)uVar7);
  } while( true );
}

