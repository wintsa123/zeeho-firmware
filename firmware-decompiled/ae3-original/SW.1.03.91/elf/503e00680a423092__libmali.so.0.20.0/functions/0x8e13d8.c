// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008e13d8
// address: 0x8e13d8
// body: available
// range: 0x8e13d8-0x8e1ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e13d8(long param_1,ulong param_2,long param_3)

{
  code *pcVar1;
  ulong uVar2;
  ulong *puVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  int iVar9;
  ulong *puVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  
  FUN_007ed190(*(undefined8 *)(param_1 + 0x10));
  if (*(ushort *)(param_2 + 0x3a) != 0) {
    lVar13 = 0;
    lVar17 = ((ulong)(*(ushort *)(param_2 + 0x3a) - 1) + 1) * 0x10;
    do {
      while (puVar11 = *(uint **)(param_1 + 0x20), puVar11 != (uint *)0x0) {
        uVar16 = *(ulong *)(param_3 + lVar13);
        puVar14 = puVar11 + 2;
        uVar15 = (uint)uVar16;
        if ((*puVar11 & 1) == 0) {
          puVar4 = *(uint **)(puVar11 + 2);
          if (puVar11[4] != 0) {
            uVar6 = puVar11[4] - 1;
            uVar2 = (ulong)(uVar6 & (uVar15 >> 4 ^ uVar15 >> 9));
            puVar3 = (ulong *)(puVar4 + uVar2 * 2);
            uVar5 = *(ulong *)(puVar4 + uVar2 * 2);
            if (uVar16 != uVar5) goto LAB_008e1670;
            break;
          }
          uVar2 = (ulong)*puVar11;
          uVar6 = 0;
          puVar3 = (ulong *)0x0;
          iVar9 = (*puVar11 >> 1) + 1;
LAB_008e1490:
          if ((uint)(iVar9 * 4) < uVar6 * 3) goto LAB_008e14a4;
LAB_008e1698:
          FUN_008b2a38(puVar11,uVar6 * 2);
          uVar6 = 0xf;
          if ((*puVar11 & 1) == 0) {
            puVar14 = *(uint **)puVar14;
            if (puVar11[4] == 0) goto LAB_008e16bc;
            uVar6 = puVar11[4] - 1;
          }
          uVar2 = (ulong)(uVar6 & (uVar15 >> 4 ^ uVar15 >> 9));
          puVar10 = (ulong *)(puVar14 + uVar2 * 2);
          uVar5 = *(ulong *)(puVar14 + uVar2 * 2);
          if ((uVar16 != uVar5) && (uVar5 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar3 = (ulong *)0x0;
            do {
              if ((puVar3 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
                puVar3 = puVar10;
              }
              uVar15 = (int)uVar2 + iVar9;
              iVar9 = iVar9 + 1;
              uVar2 = (ulong)(uVar15 & uVar6);
              puVar10 = (ulong *)(puVar14 + uVar2 * 2);
              uVar5 = *(ulong *)(puVar14 + uVar2 * 2);
              if (uVar16 == uVar5) goto LAB_008e17b4;
            } while (uVar5 != 0xfffffffffffffff8);
            if (puVar3 != (ulong *)0x0) {
              uVar2 = (ulong)*puVar11;
              goto LAB_008e14b8;
            }
          }
LAB_008e17b4:
          puVar3 = puVar10;
          uVar2 = (ulong)*puVar11;
        }
        else {
          uVar6 = 0xf;
          uVar2 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ uVar15 >> 9) & 0xf);
          puVar3 = (ulong *)(puVar14 + uVar2 * 2);
          uVar5 = *(ulong *)(puVar14 + uVar2 * 2);
          puVar4 = puVar14;
          if (uVar16 == uVar5) break;
LAB_008e1670:
          if (uVar5 != 0xfffffffffffffff8) {
            iVar9 = 1;
            puVar8 = (ulong *)0x0;
            puVar10 = puVar3;
            do {
              if ((puVar8 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
                puVar8 = puVar10;
              }
              uVar7 = (int)uVar2 + iVar9;
              iVar9 = iVar9 + 1;
              uVar2 = (ulong)(uVar7 & uVar6);
              puVar10 = (ulong *)(puVar4 + uVar2 * 2);
              uVar5 = *(ulong *)(puVar4 + uVar2 * 2);
              if (uVar16 == uVar5) goto LAB_008e1444;
            } while (uVar5 != 0xfffffffffffffff8);
            puVar3 = puVar8;
            if (puVar8 == (ulong *)0x0) {
              puVar3 = puVar10;
            }
          }
          uVar2 = (ulong)*puVar11;
          iVar9 = (*puVar11 >> 1) + 1;
          if ((*puVar11 & 1) == 0) {
            uVar6 = puVar11[4];
            goto LAB_008e1490;
          }
          uVar6 = 0x10;
          if (0x2f < (uint)(iVar9 * 4)) goto LAB_008e1698;
LAB_008e14a4:
          if ((uVar6 - puVar11[1]) - iVar9 <= uVar6 >> 3) {
            FUN_008b2a38(puVar11);
            uVar6 = 0xf;
            if ((*puVar11 & 1) == 0) {
              puVar14 = *(uint **)puVar14;
              if (puVar11[4] == 0) goto LAB_008e16bc;
              uVar6 = puVar11[4] - 1;
            }
            uVar2 = (ulong)(uVar6 & (uVar15 >> 4 ^ uVar15 >> 9));
            puVar10 = (ulong *)(puVar14 + uVar2 * 2);
            uVar5 = *(ulong *)(puVar14 + uVar2 * 2);
            if ((uVar16 == uVar5) || (uVar5 == 0xfffffffffffffff8)) goto LAB_008e17b4;
            iVar9 = 1;
            puVar8 = (ulong *)0x0;
            do {
              if ((puVar8 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
                puVar8 = puVar10;
              }
              uVar15 = (int)uVar2 + iVar9;
              iVar9 = iVar9 + 1;
              uVar2 = (ulong)(uVar15 & uVar6);
              puVar10 = (ulong *)(puVar14 + uVar2 * 2);
              uVar5 = *(ulong *)(puVar14 + uVar2 * 2);
              if (uVar16 == uVar5) goto LAB_008e17b4;
            } while (uVar5 != 0xfffffffffffffff8);
            uVar2 = (ulong)*puVar11;
            puVar3 = puVar10;
            if (puVar8 != (ulong *)0x0) {
              puVar3 = puVar8;
            }
          }
        }
LAB_008e14b8:
        *puVar11 = (uint)uVar2 & 1 | ((int)(uVar2 >> 1) + 1) * 2;
        if (*puVar3 != 0xfffffffffffffff8) {
          puVar11[1] = puVar11[1] - 1;
        }
        *puVar3 = uVar16;
        uVar15 = puVar11[0x24];
        if (puVar11[0x25] <= uVar15) {
          FUN_00ffe354(puVar11 + 0x22,puVar11 + 0x26,0,8);
          uVar15 = puVar11[0x24];
        }
        lVar13 = lVar13 + 0x10;
        *(ulong *)(*(long *)(puVar11 + 0x22) + (ulong)uVar15 * 8) = uVar16;
        puVar11[0x24] = puVar11[0x24] + 1;
        if (lVar13 == lVar17) goto LAB_008e1518;
      }
LAB_008e1444:
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != lVar17);
  }
LAB_008e1518:
  plVar12 = *(long **)(param_1 + 0x18);
  puVar3 = (ulong *)*plVar12;
  if (puVar3 == (ulong *)plVar12[1]) {
    puVar10 = puVar3 + *(uint *)((long)plVar12 + 0x14);
    if (puVar3 == puVar10) {
      puVar10 = puVar3;
    }
    else {
      do {
        if (param_2 == *puVar3) goto LAB_008e1564;
        puVar3 = puVar3 + 1;
      } while (puVar10 != puVar3);
      puVar3 = puVar10;
    }
  }
  else {
    puVar3 = (ulong *)FUN_00ffdd34(plVar12,param_2);
    if (param_2 == *puVar3) {
      if (*plVar12 == plVar12[1]) {
        puVar10 = (ulong *)(*plVar12 + (ulong)*(uint *)((long)plVar12 + 0x14) * 8);
      }
      else {
        puVar10 = (ulong *)(plVar12[1] + (ulong)*(uint *)(plVar12 + 2) * 8);
      }
    }
    else if (*plVar12 == plVar12[1]) {
      puVar3 = (ulong *)(*plVar12 + (ulong)*(uint *)((long)plVar12 + 0x14) * 8);
      puVar10 = puVar3;
    }
    else {
      puVar3 = (ulong *)(plVar12[1] + (ulong)*(uint *)(plVar12 + 2) * 8);
      puVar10 = puVar3;
    }
  }
LAB_008e1564:
  if (puVar10 != puVar3) {
    *puVar3 = 0xfffffffffffffffe;
    *(int *)(plVar12 + 3) = (int)plVar12[3] + 1;
  }
  puVar11 = *(uint **)(param_1 + 0x20);
  if (puVar11 == (uint *)0x0) {
    return;
  }
  puVar14 = puVar11 + 2;
  uVar15 = (uint)param_2;
  if ((*puVar11 & 1) == 0) {
    if (puVar11[4] != 0) {
      uVar6 = puVar11[4] - 1;
      puVar4 = *(uint **)(puVar11 + 2);
      goto LAB_008e16e4;
    }
    uVar16 = (ulong)*puVar11;
    uVar6 = 0;
    puVar3 = (ulong *)0x0;
    iVar9 = (*puVar11 >> 1) + 1;
LAB_008e15b8:
    uVar7 = uVar6 * 3;
  }
  else {
    uVar6 = 0xf;
    puVar4 = puVar14;
LAB_008e16e4:
    uVar16 = (ulong)(uVar6 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar15 >> 9));
    puVar3 = (ulong *)(puVar4 + uVar16 * 2);
    uVar2 = *(ulong *)(puVar4 + uVar16 * 2);
    if (param_2 == uVar2) {
      return;
    }
    if (uVar2 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar2 == 0xfffffffffffffff0)) {
          puVar10 = puVar3;
        }
        uVar7 = (int)uVar16 + iVar9;
        iVar9 = iVar9 + 1;
        uVar16 = (ulong)(uVar7 & uVar6);
        puVar3 = (ulong *)(puVar4 + uVar16 * 2);
        uVar2 = *(ulong *)(puVar4 + uVar16 * 2);
        if (param_2 == uVar2) {
          return;
        }
      } while (uVar2 != 0xfffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar3 = puVar10;
      }
    }
    uVar16 = (ulong)*puVar11;
    iVar9 = (*puVar11 >> 1) + 1;
    if ((*puVar11 & 1) == 0) {
      uVar6 = puVar11[4];
      goto LAB_008e15b8;
    }
    uVar7 = 0x30;
    uVar6 = 0x10;
  }
  if ((uint)(iVar9 * 4) < uVar7) {
    if (uVar6 >> 3 < (uVar6 - puVar11[1]) - iVar9) goto LAB_008e15e0;
    FUN_008b2a38(puVar11);
    uVar6 = 0xf;
    if ((*puVar11 & 1) == 0) {
      puVar14 = *(uint **)(puVar11 + 2);
      if (puVar11[4] == 0) goto LAB_008e16bc;
      uVar6 = puVar11[4] - 1;
    }
    uVar16 = (ulong)(uVar6 & (uVar15 >> 4 ^ uVar15 >> 9));
    puVar10 = (ulong *)(puVar14 + uVar16 * 2);
    uVar2 = *(ulong *)(puVar14 + uVar16 * 2);
    if ((param_2 != uVar2) && (uVar2 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar2 == 0xfffffffffffffff0)) {
          puVar8 = puVar10;
        }
        uVar15 = (int)uVar16 + iVar9;
        iVar9 = iVar9 + 1;
        uVar16 = (ulong)(uVar15 & uVar6);
        puVar10 = (ulong *)(puVar14 + uVar16 * 2);
        uVar2 = *(ulong *)(puVar14 + uVar16 * 2);
        if (param_2 == uVar2) goto LAB_008e18ac;
      } while (uVar2 != 0xfffffffffffffff8);
      uVar16 = (ulong)*puVar11;
      puVar3 = puVar10;
      if (puVar8 != (ulong *)0x0) {
        puVar3 = puVar8;
      }
      goto LAB_008e15e0;
    }
  }
  else {
    FUN_008b2a38(puVar11,uVar6 * 2);
    uVar6 = 0xf;
    if ((*puVar11 & 1) == 0) {
      puVar14 = *(uint **)(puVar11 + 2);
      if (puVar11[4] == 0) {
LAB_008e16bc:
        *puVar11 = *puVar11 & 1 | ((*puVar11 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x8e16dc);
        (*pcVar1)();
      }
      uVar6 = puVar11[4] - 1;
    }
    uVar16 = (ulong)(uVar6 & (uVar15 >> 4 ^ uVar15 >> 9));
    puVar10 = (ulong *)(puVar14 + uVar16 * 2);
    uVar2 = *(ulong *)(puVar14 + uVar16 * 2);
    if ((param_2 != uVar2) && (uVar2 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar3 = (ulong *)0x0;
      do {
        if ((puVar3 == (ulong *)0x0) && (uVar2 == 0xfffffffffffffff0)) {
          puVar3 = puVar10;
        }
        uVar15 = (int)uVar16 + iVar9;
        iVar9 = iVar9 + 1;
        uVar16 = (ulong)(uVar15 & uVar6);
        puVar10 = (ulong *)(puVar14 + uVar16 * 2);
        uVar2 = *(ulong *)(puVar14 + uVar16 * 2);
        if (param_2 == uVar2) goto LAB_008e18ac;
      } while (uVar2 != 0xfffffffffffffff8);
      if (puVar3 != (ulong *)0x0) {
        uVar16 = (ulong)*puVar11;
        goto LAB_008e15e0;
      }
    }
  }
LAB_008e18ac:
  uVar16 = (ulong)*puVar11;
  puVar3 = puVar10;
LAB_008e15e0:
  *puVar11 = (uint)uVar16 & 1 | ((int)(uVar16 >> 1) + 1) * 2;
  if (*puVar3 != 0xfffffffffffffff8) {
    puVar11[1] = puVar11[1] - 1;
  }
  *puVar3 = param_2;
  uVar15 = puVar11[0x24];
  if (puVar11[0x25] <= uVar15) {
    FUN_00ffe354(puVar11 + 0x22,puVar11 + 0x26,0,8);
    uVar15 = puVar11[0x24];
  }
  *(ulong *)(*(long *)(puVar11 + 0x22) + (ulong)uVar15 * 8) = param_2;
  puVar11[0x24] = puVar11[0x24] + 1;
  return;
}

