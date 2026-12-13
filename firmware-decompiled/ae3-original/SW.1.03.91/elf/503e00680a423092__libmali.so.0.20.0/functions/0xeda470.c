// 功能：功能未能确认；可见对 std::string::swap、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00eda470
// address: 0xeda470
// body: available
// range: 0xeda470-0xedab67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00edab00) */
/* WARNING: Removing unreachable block (ram,0x00edab10) */
/* WARNING: Removing unreachable block (ram,0x00eda854) */

void FUN_00eda470(long *param_1,ulong param_2,string *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  allocator *paVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  long lVar21;
  ulong *puVar22;
  undefined1 *puVar23;
  int *piVar24;
  
  lVar21 = *param_1;
  uVar3 = *(uint *)(lVar21 + 0xa58);
  lVar18 = *(long *)(lVar21 + 0xa48);
  uVar11 = (uint)param_2;
  if (uVar3 != 0) {
    uVar15 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ uVar11 >> 9) & uVar3 - 1);
    lVar7 = uVar15 * 0x10;
    if (param_2 == *(ulong *)(lVar18 + lVar7)) {
LAB_00eda4c0:
      if (lVar18 + lVar7 != lVar18 + (ulong)uVar3 * 0x10) {
        std::string::swap((string *)(lVar18 + lVar7 + 8),param_3);
        return;
      }
    }
    else if (*(ulong *)(lVar18 + lVar7) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar10 = (int)uVar15 + iVar9;
        iVar9 = iVar9 + 1;
        uVar15 = (ulong)(uVar10 & uVar3 - 1);
        lVar7 = uVar15 * 0x10;
        if (param_2 == *(ulong *)(lVar18 + lVar7)) goto LAB_00eda4c0;
      } while (*(ulong *)(lVar18 + lVar7) != 0xfffffffffffffff8);
    }
  }
  puVar23 = *(undefined1 **)param_3;
  *(undefined1 **)param_3 = &DAT_0140e830;
  uVar3 = *(uint *)(lVar21 + 0xa58);
  puVar22 = *(ulong **)(lVar21 + 0xa48);
  if (uVar3 == 0) {
LAB_00eda624:
    uVar10 = uVar3 * 2 - 1;
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
    if (uVar10 < 0x40) {
      uVar10 = 0x40;
    }
    *(uint *)(lVar21 + 0xa58) = uVar10;
    puVar12 = operator_new((ulong)uVar10 << 4);
    *(undefined4 *)(lVar21 + 0xa50) = 0;
    *(undefined8 **)(lVar21 + 0xa48) = puVar12;
    *(undefined4 *)(lVar21 + 0xa54) = 0;
    uVar10 = *(uint *)(lVar21 + 0xa58);
    if (puVar22 == (ulong *)0x0) {
      puVar2 = puVar12 + (ulong)uVar10 * 2;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar2 != puVar12);
        goto LAB_00eda86c;
      }
    }
    else {
      puVar2 = puVar12 + (ulong)uVar10 * 2;
      for (; puVar16 = puVar22, puVar12 != puVar2; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      for (; puVar16 != puVar22 + (ulong)uVar3 * 2; puVar16 = puVar16 + 2) {
        uVar15 = *puVar16;
        if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
          lVar18 = *(long *)(lVar21 + 0xa48);
          if (*(int *)(lVar21 + 0xa58) == 0) goto LAB_00eda738;
          uVar10 = *(int *)(lVar21 + 0xa58) - 1;
          uVar14 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar10);
          puVar17 = (ulong *)(lVar18 + uVar14 * 0x10);
          uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
          if ((uVar15 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar20 = puVar17;
              }
              uVar6 = (int)uVar14 + iVar9;
              iVar9 = iVar9 + 1;
              uVar14 = (ulong)(uVar6 & uVar10);
              puVar17 = (ulong *)(lVar18 + uVar14 * 0x10);
              uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
              if (uVar15 == uVar19) goto LAB_00eda6d8;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar20 != (ulong *)0x0) {
              puVar17 = puVar20;
            }
          }
LAB_00eda6d8:
          *puVar17 = uVar15;
          puVar17[1] = puVar16[1];
          puVar16[1] = (ulong)&DAT_0140e830;
          *(int *)(lVar21 + 0xa50) = *(int *)(lVar21 + 0xa50) + 1;
          paVar13 = (allocator *)(puVar16[1] - 0x18);
          if (paVar13 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar24 = (int *)(puVar16[1] - 8);
            do {
              iVar9 = *piVar24;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
              if (bVar5) {
                *piVar24 = iVar9 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar9 < 1) {
              std::string::_Rep::_M_destroy(paVar13);
            }
          }
        }
      }
      operator_delete(puVar22);
LAB_00eda86c:
      uVar10 = *(uint *)(lVar21 + 0xa58);
    }
    lVar18 = *(long *)(lVar21 + 0xa48);
    if (uVar10 == 0) {
LAB_00eda8a8:
      *(int *)(lVar21 + 0xa50) = *(int *)(lVar21 + 0xa50) + 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xeda8c0);
      (*pcVar8)();
    }
    uVar15 = (ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar10 - 1);
    puVar22 = (ulong *)(lVar18 + uVar15 * 0x10);
    uVar14 = *(ulong *)(lVar18 + uVar15 * 0x10);
    if ((param_2 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar16 = puVar22;
        }
        uVar3 = (int)uVar15 + iVar9;
        iVar9 = iVar9 + 1;
        uVar15 = (ulong)(uVar3 & uVar10 - 1);
        puVar22 = (ulong *)(lVar18 + uVar15 * 0x10);
        uVar14 = *(ulong *)(lVar18 + uVar15 * 0x10);
        if (param_2 == uVar14) goto LAB_00eda89c;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        iVar9 = *(int *)(lVar21 + 0xa50) + 1;
        goto LAB_00eda5f4;
      }
    }
LAB_00eda89c:
    puVar16 = puVar22;
    iVar9 = *(int *)(lVar21 + 0xa50) + 1;
  }
  else {
    uVar6 = uVar3 - 1;
    uVar10 = uVar11 >> 4 ^ uVar11 >> 9;
    uVar14 = (ulong)(uVar10 & uVar6);
    puVar16 = puVar22 + uVar14 * 2;
    uVar15 = puVar22[uVar14 * 2];
    if (param_2 == uVar15) goto LAB_00eda574;
    if (uVar15 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar17 = puVar16;
        }
        uVar1 = (int)uVar14 + iVar9;
        iVar9 = iVar9 + 1;
        uVar14 = (ulong)(uVar1 & uVar6);
        puVar16 = puVar22 + uVar14 * 2;
        uVar15 = puVar22[uVar14 * 2];
        if (param_2 == uVar15) goto LAB_00eda574;
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        puVar16 = puVar17;
      }
    }
    iVar9 = *(int *)(lVar21 + 0xa50) + 1;
    if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_00eda624;
    if ((uVar3 - *(int *)(lVar21 + 0xa54)) - iVar9 <= uVar3 >> 3) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar11 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar11 < 0x40) {
        uVar11 = 0x40;
      }
      *(uint *)(lVar21 + 0xa58) = uVar11;
      puVar12 = operator_new((ulong)uVar11 << 4);
      *(undefined4 *)(lVar21 + 0xa50) = 0;
      *(undefined8 **)(lVar21 + 0xa48) = puVar12;
      *(undefined4 *)(lVar21 + 0xa54) = 0;
      uVar11 = *(uint *)(lVar21 + 0xa58);
      if (puVar22 == (ulong *)0x0) {
        puVar2 = puVar12 + (ulong)uVar11 * 2;
        if (puVar12 != puVar2) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
            puVar12 = puVar12 + 2;
          } while (puVar2 != puVar12);
          goto LAB_00eda8c8;
        }
      }
      else {
        puVar2 = puVar12 + (ulong)uVar11 * 2;
        for (; puVar16 = puVar22, puVar12 != puVar2; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
        for (; puVar16 != puVar22 + (ulong)uVar3 * 2; puVar16 = puVar16 + 2) {
          uVar15 = *puVar16;
          if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
            lVar18 = *(long *)(lVar21 + 0xa48);
            if (*(int *)(lVar21 + 0xa58) == 0) {
LAB_00eda738:
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0xeda744);
              uRam0000000000000000 = uVar15;
              (*pcVar8)();
            }
            uVar11 = *(int *)(lVar21 + 0xa58) - 1;
            uVar14 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar11);
            puVar17 = (ulong *)(lVar18 + uVar14 * 0x10);
            uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
            if ((uVar15 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar20 = puVar17;
                }
                uVar6 = (int)uVar14 + iVar9;
                iVar9 = iVar9 + 1;
                uVar14 = (ulong)(uVar6 & uVar11);
                puVar17 = (ulong *)(lVar18 + uVar14 * 0x10);
                uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                if (uVar15 == uVar19) goto LAB_00eda7f0;
              } while (uVar19 != 0xfffffffffffffff8);
              if (puVar20 != (ulong *)0x0) {
                puVar17 = puVar20;
              }
            }
LAB_00eda7f0:
            *puVar17 = uVar15;
            puVar17[1] = puVar16[1];
            puVar16[1] = (ulong)&DAT_0140e830;
            *(int *)(lVar21 + 0xa50) = *(int *)(lVar21 + 0xa50) + 1;
            paVar13 = (allocator *)(puVar16[1] - 0x18);
            if (paVar13 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar24 = (int *)(puVar16[1] - 8);
              do {
                iVar9 = *piVar24;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
                if (bVar5) {
                  *piVar24 = iVar9 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar9 < 1) {
                std::string::_Rep::_M_destroy(paVar13);
              }
            }
          }
        }
        operator_delete(puVar22);
LAB_00eda8c8:
        uVar11 = *(uint *)(lVar21 + 0xa58);
      }
      lVar18 = *(long *)(lVar21 + 0xa48);
      if (uVar11 == 0) goto LAB_00eda8a8;
      uVar14 = (ulong)(uVar10 & uVar11 - 1);
      puVar22 = (ulong *)(lVar18 + uVar14 * 0x10);
      uVar15 = *(ulong *)(lVar18 + uVar14 * 0x10);
      if ((param_2 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
        iVar9 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
            puVar16 = puVar22;
          }
          uVar3 = (int)uVar14 + iVar9;
          iVar9 = iVar9 + 1;
          uVar14 = (ulong)(uVar3 & uVar11 - 1);
          puVar22 = (ulong *)(lVar18 + uVar14 * 0x10);
          uVar15 = *(ulong *)(lVar18 + uVar14 * 0x10);
          if (param_2 == uVar15) goto LAB_00eda89c;
        } while (uVar15 != 0xfffffffffffffff8);
        if (puVar16 != (ulong *)0x0) {
          iVar9 = *(int *)(lVar21 + 0xa50) + 1;
          goto LAB_00eda5f4;
        }
      }
      goto LAB_00eda89c;
    }
  }
LAB_00eda5f4:
  *(int *)(lVar21 + 0xa50) = iVar9;
  if (*puVar16 != 0xfffffffffffffff8) {
    *(int *)(lVar21 + 0xa54) = *(int *)(lVar21 + 0xa54) + -1;
  }
  *puVar16 = param_2;
  puVar16[1] = (ulong)puVar23;
  puVar23 = &DAT_0140e830;
LAB_00eda574:
  if ((allocator *)(puVar23 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar24 = (int *)(puVar23 + -8);
    do {
      iVar9 = *piVar24;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
      if (bVar5) {
        *piVar24 = iVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(puVar23 + -0x18));
    }
  }
  return;
}

