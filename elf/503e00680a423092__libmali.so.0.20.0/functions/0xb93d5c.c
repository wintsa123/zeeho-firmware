// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b93d5c
// address: 0xb93d5c
// body: available
// range: 0xb93d5c-0xb940bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b93d5c(long param_1,ushort param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  short *psVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  short *psVar19;
  int iVar20;
  
  lVar16 = *(long *)(param_1 + 0x80);
  if (lVar16 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xb93ec0);
    (*pcVar4)();
  }
  lVar18 = *(long *)(lVar16 + 8);
  lVar17 = *(long *)(lVar16 + 0x38);
  uVar7 = *(uint *)(lVar18 + (ulong)param_2 * 0x18 + 0x10);
  lVar11 = (ulong)(uVar7 >> 4) * 2;
  psVar19 = (short *)(lVar17 + lVar11 + 2);
  uVar15 = (ulong)(ushort)(*(short *)(lVar17 + lVar11) + param_2 * ((ushort)uVar7 & 0xf));
  if (psVar19 != (short *)0x0) {
    uVar7 = *(uint *)(param_1 + 0x3a8);
    uVar12 = uVar15;
    psVar14 = psVar19;
    do {
      bVar1 = *(byte *)(*(long *)(param_1 + 0x3c0) + uVar12);
      uVar8 = (uint)bVar1;
      if (bVar1 < uVar7) {
        lVar11 = *(long *)(param_1 + 0x3a0);
        do {
          if ((uint)uVar12 == (uint)*(ushort *)(lVar11 + (ulong)uVar8 * 2)) {
            if (lVar11 + (ulong)uVar8 * 2 != lVar11 + (ulong)uVar7 * 2) {
              return -1;
            }
            break;
          }
          uVar8 = uVar8 + 0x100;
        } while (uVar8 < uVar7);
      }
      uVar12 = (ulong)(ushort)(*psVar14 + (short)uVar12);
    } while ((*psVar14 != 0) && (psVar14 = psVar14 + 1, psVar14 != (short *)0x0));
  }
  uVar7 = *(uint *)(*(long *)(param_1 + 0x228) + (ulong)param_2 * 4);
  if (uVar7 == 1) {
    iVar5 = 0;
  }
  else if (uVar7 == 0) {
    uVar7 = 0;
    uVar8 = 0;
    while (uVar6 = (uint)param_2, psVar19 != (short *)0x0) {
      uVar8 = (uint)*(ushort *)(*(long *)(lVar16 + 0x30) + uVar15 * 4 + 2);
      uVar9 = (uint)*(ushort *)(*(long *)(lVar16 + 0x30) + uVar15 * 4);
      if (uVar9 != 0) {
        uVar7 = uVar9;
        while( true ) {
          puVar10 = (ushort *)(lVar17 + (ulong)*(uint *)(lVar18 + (ulong)uVar7 * 0x18 + 8) * 2);
          while (puVar10 != (ushort *)0x0) {
            if (uVar6 != uVar7) goto LAB_00b93f48;
            uVar2 = *puVar10;
            uVar7 = uVar2 + uVar6 & 0xffff;
            puVar10 = puVar10 + 1;
            if (uVar2 == 0) {
              puVar10 = (ushort *)0x0;
            }
          }
          if (uVar8 == 0) break;
          uVar7 = uVar8;
          uVar8 = 0;
        }
      }
      sVar3 = *psVar19;
      uVar15 = (ulong)(ushort)(sVar3 + (short)uVar15);
      psVar19 = psVar19 + 1;
      if (sVar3 == 0) {
        psVar19 = (short *)0x0;
      }
    }
    puVar10 = (ushort *)0x0;
LAB_00b93f48:
    iVar5 = 0;
LAB_00b93f58:
    if (psVar19 != (short *)0x0) {
      uVar9 = *(uint *)(*(long *)(param_1 + 0x228) + (ulong)uVar7 * 4);
      if (uVar9 == 1) {
        iVar5 = iVar5 + 1;
      }
      else if (uVar9 != 0) {
        if (uVar9 == 2) {
          return -1;
        }
        for (uVar13 = (uint)*(byte *)(*(long *)(param_1 + 0x200) + (ulong)(uVar9 & 0x7fffffff));
            uVar13 < *(uint *)(param_1 + 0x138); uVar13 = uVar13 + 0x100) {
          lVar11 = *(long *)(param_1 + 0x130) + (ulong)uVar13 * 0x18;
          if ((uVar9 & 0x7fffffff) == (*(uint *)(lVar11 + 8) & 0x7fffffff)) goto LAB_00b93fbc;
        }
        lVar11 = *(long *)(param_1 + 0x130) + (ulong)*(uint *)(param_1 + 0x138) * 0x18;
LAB_00b93fbc:
        iVar20 = 100;
        if (*(char *)(lVar11 + 0x10) == '\0') {
          iVar20 = 0x32;
        }
        iVar5 = iVar5 + iVar20;
      }
      uVar7 = uVar7 + *puVar10;
      if (*puVar10 != 0) goto LAB_00b94020;
      do {
        uVar7 = uVar8;
        if (uVar7 == 0) {
          uVar15 = (ulong)(ushort)(*psVar19 + (short)uVar15);
          if ((*psVar19 == 0) || (psVar19 = psVar19 + 1, psVar19 == (short *)0x0)) break;
          uVar7 = (uint)*(ushort *)(*(long *)(lVar16 + 0x30) + uVar15 * 4);
          uVar8 = (uint)*(ushort *)(*(long *)(lVar16 + 0x30) + uVar15 * 4 + 2);
          puVar10 = (ushort *)(lVar17 + (ulong)*(uint *)(lVar18 + (ulong)uVar7 * 0x18 + 8) * 2);
        }
        else {
          uVar8 = 0;
          puVar10 = (ushort *)(lVar17 + (ulong)*(uint *)(lVar18 + (ulong)uVar7 * 0x18 + 8) * 2);
        }
        do {
          if (uVar6 != uVar7) goto LAB_00b93f58;
          uVar7 = uVar7 + *puVar10;
          if (*puVar10 == 0) break;
LAB_00b94020:
          uVar7 = uVar7 & 0xffff;
          puVar10 = puVar10 + 1;
        } while (puVar10 != (ushort *)0x0);
      } while( true );
    }
  }
  else {
    iVar5 = -1;
    if (uVar7 != 2) {
      uVar6 = *(uint *)(param_1 + 0x138);
      bVar1 = *(byte *)(*(long *)(param_1 + 0x200) + (ulong)(uVar7 & 0x7fffffff));
      uVar8 = (uint)bVar1;
      if (bVar1 < uVar6) {
        lVar16 = *(long *)(param_1 + 0x130);
        do {
          lVar11 = lVar16 + (ulong)uVar8 * 0x18;
          if ((uVar7 & 0x7fffffff) == (*(uint *)(lVar11 + 8) & 0x7fffffff)) goto LAB_00b93e90;
          uVar8 = uVar8 + 0x100;
        } while (uVar8 < uVar6);
      }
      else {
        lVar16 = *(long *)(param_1 + 0x130);
      }
      lVar11 = lVar16 + (ulong)uVar6 * 0x18;
LAB_00b93e90:
      iVar5 = 100;
      if (*(char *)(lVar11 + 0x10) == '\0') {
        iVar5 = 0x32;
      }
    }
  }
  return iVar5;
}

