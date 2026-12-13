// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b94bc0
// address: 0xb94bc0
// body: available
// range: 0xb94bc0-0xb9506b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b94bc0(long param_1,undefined8 param_2,ushort param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  code *pcVar7;
  uint uVar8;
  short *psVar9;
  uint uVar10;
  ulong uVar11;
  ushort *puVar12;
  long lVar13;
  undefined4 *puVar14;
  short *psVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  
  uVar19 = (ulong)param_3;
  lVar13 = *(long *)(param_1 + 0x80);
  if (lVar13 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xb94d8c);
    (*pcVar7)();
  }
  lVar20 = uVar19 * 0x18;
  uVar1 = *(uint *)(*(long *)(lVar13 + 8) + lVar20 + 0x10);
  lVar18 = (ulong)(uVar1 >> 4) * 2;
  puVar12 = (ushort *)(*(long *)(lVar13 + 0x38) + lVar18 + 2);
  uVar1 = (uint)*(ushort *)(*(long *)(lVar13 + 0x38) + lVar18) + (uint)param_3 * (uVar1 & 0xf);
  if (puVar12 != (ushort *)0x0) {
    uVar10 = *(uint *)(param_1 + 0x3a8);
    do {
      uVar6 = (ushort)uVar1;
      bVar3 = *(byte *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar6);
      uVar17 = (ulong)bVar3;
      if (bVar3 < uVar10) {
        lVar18 = *(long *)(param_1 + 0x3a0);
        lVar13 = (ulong)(uint)bVar3 * 2;
        uVar5 = *(ushort *)(lVar18 + lVar13);
        while ((uVar1 & 0xffff) != (uint)uVar5) {
          uVar8 = (int)uVar17 + 0x100;
          uVar17 = (ulong)uVar8;
          if (uVar10 <= uVar8) goto LAB_00b94c94;
          lVar13 = uVar17 * 2;
          uVar5 = *(ushort *)(lVar18 + lVar13);
        }
        if (lVar18 + lVar13 == lVar18 + (ulong)uVar10 * 2) goto LAB_00b94c94;
      }
      else {
LAB_00b94c94:
        *(char *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar6) = (char)uVar10;
        uVar10 = *(uint *)(param_1 + 0x3a8);
        if (*(uint *)(param_1 + 0x3ac) <= uVar10) {
          FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
          uVar10 = *(uint *)(param_1 + 0x3a8);
        }
        *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar10 * 2) = uVar6;
        uVar10 = *(int *)(param_1 + 0x3a8) + 1;
        *(uint *)(param_1 + 0x3a8) = uVar10;
      }
      uVar1 = (uint)*puVar12 + (uVar1 & 0xffff);
    } while ((*puVar12 != 0) && (puVar12 = puVar12 + 1, puVar12 != (ushort *)0x0));
  }
  lVar18 = *(long *)(param_1 + 0x228);
  lVar13 = uVar19 * 4;
  puVar14 = (undefined4 *)(lVar18 + lVar13);
  uVar1 = *(uint *)(lVar18 + (ulong)(uint)param_3 * 4);
  if (uVar1 == 0) {
    *(undefined4 *)(lVar18 + uVar19 * 4) = param_4;
    lVar13 = *(long *)(param_1 + 0x80);
    if (lVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xb94ff8);
      (*pcVar7)();
    }
    uVar19 = 0;
    uVar10 = 0;
    lVar16 = *(long *)(lVar13 + 0x38);
    uVar1 = *(uint *)(*(long *)(lVar13 + 8) + lVar20 + 0x10);
    lVar18 = (ulong)(uVar1 >> 4) * 2;
    uVar17 = (ulong)(ushort)(*(short *)(lVar16 + lVar18) + param_3 * ((ushort)uVar1 & 0xf));
    psVar15 = (short *)(lVar16 + lVar18 + 2);
    while (psVar15 != (short *)0x0) {
      uVar6 = *(ushort *)(*(long *)(lVar13 + 0x30) + uVar17 * 4);
      uVar10 = (uint)*(ushort *)(*(long *)(lVar13 + 0x30) + uVar17 * 4 + 2);
      uVar11 = (ulong)uVar6;
      if (uVar6 != 0) {
        while( true ) {
          uVar19 = uVar11;
          psVar9 = (short *)(lVar16 + (ulong)*(uint *)(*(long *)(lVar13 + 8) + uVar19 * 0x18 + 8) *
                                      2);
          while (psVar9 != (short *)0x0) {
            if ((uint)param_3 != (uint)uVar19) goto LAB_00b94e30;
            sVar4 = *psVar9;
            uVar19 = (ulong)(ushort)(sVar4 + param_3);
            psVar9 = psVar9 + 1;
            if (sVar4 == 0) {
              psVar9 = (short *)0x0;
            }
          }
          uVar11 = (ulong)uVar10;
          if (uVar10 == 0) break;
          uVar10 = 0;
        }
      }
      sVar4 = *psVar15;
      uVar17 = (ulong)(ushort)(sVar4 + (short)uVar17);
      psVar15 = psVar15 + 1;
      if (sVar4 == 0) {
        psVar15 = (short *)0x0;
      }
    }
    psVar9 = (short *)0x0;
LAB_00b94e30:
    if (psVar15 != (short *)0x0) {
      lVar18 = *(long *)(param_1 + 0x228);
      uVar1 = *(uint *)(lVar18 + uVar19 * 4);
      if (uVar1 != 0) {
        if (2 < uVar1) {
          uVar8 = *(uint *)(param_1 + 0x138);
          lVar18 = *(long *)(param_1 + 0x130);
          bVar3 = *(byte *)(*(long *)(param_1 + 0x200) + (ulong)(uVar1 & 0x7fffffff));
          uVar11 = (ulong)bVar3;
          if (bVar3 < uVar8) {
            lVar16 = lVar18 + (ulong)(uint)bVar3 * 0x18;
            uVar2 = *(uint *)(lVar16 + 8);
            while ((uVar1 & 0x7fffffff) != (uVar2 & 0x7fffffff)) {
              uVar2 = (int)uVar11 + 0x100;
              uVar11 = (ulong)uVar2;
              if (uVar8 <= uVar2) goto LAB_00b94eb0;
              lVar16 = lVar18 + uVar11 * 0x18;
              uVar2 = *(uint *)(lVar16 + 8);
            }
          }
          else {
LAB_00b94eb0:
            lVar16 = lVar18 + (ulong)uVar8 * 0x18;
          }
          FUN_00b94278(param_1,param_2,lVar16);
          lVar18 = *(long *)(param_1 + 0x228);
        }
        *(undefined4 *)(lVar18 + uVar19 * 4) = 0;
        lVar16 = *(long *)(*(long *)(param_1 + 0x80) + 0x38);
        lVar18 = (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + lVar20 + 8) * 2;
        puVar12 = (ushort *)(lVar16 + lVar18 + 2);
        uVar8 = (uint)*(ushort *)(lVar16 + lVar18);
        uVar1 = uVar8 + param_3;
        if (uVar8 == 0) {
          puVar12 = (ushort *)0x0;
        }
        do {
          if (puVar12 == (ushort *)0x0) break;
          if ((uVar1 & 0xffff) == (uint)uVar19) {
            return;
          }
          uVar6 = *puVar12;
          uVar1 = (uint)uVar6 + (uVar1 & 0xffff);
          puVar12 = puVar12 + 1;
        } while (uVar6 != 0);
      }
      uVar6 = (short)uVar19 + *psVar9;
      if (*psVar9 != 0) goto LAB_00b94f94;
      do {
        if (uVar10 == 0) {
          uVar17 = (ulong)(ushort)(*psVar15 + (short)uVar17);
          if (*psVar15 == 0) {
            return;
          }
          psVar15 = psVar15 + 1;
          if (psVar15 == (short *)0x0) {
            return;
          }
          uVar19 = (ulong)*(ushort *)(*(long *)(lVar13 + 0x30) + uVar17 * 4);
          uVar10 = (uint)*(ushort *)(*(long *)(lVar13 + 0x30) + uVar17 * 4 + 2);
          psVar9 = (short *)(*(long *)(lVar13 + 0x38) +
                            (ulong)*(uint *)(*(long *)(lVar13 + 8) + uVar19 * 0x18 + 8) * 2);
        }
        else {
          uVar11 = (ulong)uVar10;
          uVar19 = (ulong)uVar10;
          uVar10 = 0;
          psVar9 = (short *)(*(long *)(lVar13 + 0x38) +
                            (ulong)*(uint *)(*(long *)(lVar13 + 8) + uVar11 * 0x18 + 8) * 2);
        }
        do {
          if ((uint)param_3 != (uint)uVar19) goto LAB_00b94e30;
          uVar6 = (short)uVar19 + *psVar9;
          if (*psVar9 == 0) break;
LAB_00b94f94:
          uVar19 = (ulong)uVar6;
          psVar9 = psVar9 + 1;
        } while (psVar9 != (short *)0x0);
      } while( true );
    }
  }
  else {
    if (2 < uVar1) {
      uVar8 = *(uint *)(param_1 + 0x138);
      bVar3 = *(byte *)(*(long *)(param_1 + 0x200) + (ulong)(uVar1 & 0x7fffffff));
      uVar10 = (uint)bVar3;
      if (bVar3 < uVar8) {
        lVar18 = *(long *)(param_1 + 0x130);
        do {
          if ((uVar1 & 0x7fffffff) == (*(uint *)(lVar18 + (ulong)uVar10 * 0x18 + 8) & 0x7fffffff)) {
            FUN_00b94278(param_1,param_2);
            puVar14 = (undefined4 *)(*(long *)(param_1 + 0x228) + lVar13);
            goto LAB_00b94d54;
          }
          uVar10 = uVar10 + 0x100;
        } while (uVar10 < uVar8);
      }
      else {
        lVar18 = *(long *)(param_1 + 0x130);
      }
      FUN_00b94278(param_1,param_2,lVar18 + (ulong)uVar8 * 0x18);
      puVar14 = (undefined4 *)(*(long *)(param_1 + 0x228) + lVar13);
    }
LAB_00b94d54:
    *puVar14 = param_4;
  }
  return;
}

