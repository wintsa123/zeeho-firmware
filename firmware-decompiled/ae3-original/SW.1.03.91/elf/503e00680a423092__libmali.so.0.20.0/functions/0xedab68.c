// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00edab68
// address: 0xedab68
// body: available
// range: 0xedab68-0xedb1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00edb140) */
/* WARNING: Removing unreachable block (ram,0x00edb130) */

ulong * FUN_00edab68(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  allocator *paVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  int iVar21;
  long lVar22;
  ulong *puVar23;
  
  lVar22 = *param_1;
  uVar17 = *(uint *)(lVar22 + 0xa58);
  puVar23 = *(ulong **)(lVar22 + 0xa48);
  uVar8 = (uint)param_2;
  if (uVar17 != 0) {
    uVar5 = uVar17 - 1;
    uVar7 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar15 = (ulong)(uVar7 & uVar5);
    puVar9 = puVar23 + uVar15 * 2;
    uVar12 = puVar23[uVar15 * 2];
    if (param_2 == uVar12) {
LAB_00edabb4:
      return puVar9 + 1;
    }
    if (uVar12 != 0xfffffffffffffff8) {
      iVar14 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar19 = puVar9;
        }
        uVar1 = (int)uVar15 + iVar14;
        iVar14 = iVar14 + 1;
        uVar15 = (ulong)(uVar1 & uVar5);
        puVar9 = puVar23 + uVar15 * 2;
        uVar12 = puVar23[uVar15 * 2];
        if (param_2 == uVar12) goto LAB_00edabb4;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar19 != (ulong *)0x0) {
        puVar9 = puVar19;
      }
    }
    iVar14 = *(int *)(lVar22 + 0xa50) + 1;
    if ((uint)(iVar14 * 4) < uVar17 * 3) {
      if (uVar17 >> 3 < (uVar17 - *(int *)(lVar22 + 0xa54)) - iVar14) goto LAB_00edac08;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar8 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(lVar22 + 0xa58) = uVar8;
      puVar10 = operator_new((ulong)uVar8 << 4);
      *(undefined8 **)(lVar22 + 0xa48) = puVar10;
      if (puVar23 == (ulong *)0x0) {
        uVar17 = *(uint *)(lVar22 + 0xa58);
        *(undefined4 *)(lVar22 + 0xa50) = 0;
        *(undefined4 *)(lVar22 + 0xa54) = 0;
        puVar2 = puVar10 + (ulong)uVar17 * 2;
        if (puVar10 != puVar2) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar2 != puVar10);
          goto LAB_00edaf38;
        }
        iVar14 = 1;
      }
      else {
        *(undefined4 *)(lVar22 + 0xa50) = 0;
        *(undefined4 *)(lVar22 + 0xa54) = 0;
        puVar2 = puVar10 + (ulong)*(uint *)(lVar22 + 0xa58) * 2;
        for (; puVar9 = puVar23, puVar10 != puVar2; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar9 != puVar23 + (ulong)uVar17 * 2; puVar9 = puVar9 + 2) {
          uVar12 = *puVar9;
          if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
            lVar16 = *(long *)(lVar22 + 0xa48);
            if (*(int *)(lVar22 + 0xa58) == 0) goto LAB_00edad6c;
            uVar8 = *(int *)(lVar22 + 0xa58) - 1;
            uVar15 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar8);
            puVar19 = (ulong *)(lVar16 + uVar15 * 0x10);
            uVar18 = *(ulong *)(lVar16 + uVar15 * 0x10);
            if ((uVar12 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
              iVar14 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                  puVar20 = puVar19;
                }
                uVar5 = (int)uVar15 + iVar14;
                iVar14 = iVar14 + 1;
                uVar15 = (ulong)(uVar5 & uVar8);
                puVar19 = (ulong *)(lVar16 + uVar15 * 0x10);
                uVar18 = *(ulong *)(lVar16 + uVar15 * 0x10);
                if (uVar12 == uVar18) goto LAB_00edae2c;
              } while (uVar18 != 0xfffffffffffffff8);
              if (puVar20 != (ulong *)0x0) {
                puVar19 = puVar20;
              }
            }
LAB_00edae2c:
            *puVar19 = uVar12;
            puVar19[1] = puVar9[1];
            puVar9[1] = (ulong)&DAT_0140e830;
            *(int *)(lVar22 + 0xa50) = *(int *)(lVar22 + 0xa50) + 1;
            paVar11 = (allocator *)(puVar9[1] - 0x18);
            if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar13 = (int *)(puVar9[1] - 8);
              do {
                iVar14 = *piVar13;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                if (bVar4) {
                  *piVar13 = iVar14 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar14 < 1) {
                std::string::_Rep::_M_destroy(paVar11);
              }
            }
          }
        }
        operator_delete(puVar23);
LAB_00edaf38:
        puVar10 = *(undefined8 **)(lVar22 + 0xa48);
        uVar17 = *(uint *)(lVar22 + 0xa58);
        iVar14 = *(int *)(lVar22 + 0xa50) + 1;
      }
      if (uVar17 == 0) goto LAB_00edaf20;
      uVar15 = (ulong)(uVar17 - 1 & uVar7);
      puVar9 = puVar10 + uVar15 * 2;
      uVar12 = puVar10[uVar15 * 2];
      if ((param_2 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar21 = 1;
        puVar23 = (ulong *)0x0;
        do {
          if ((puVar23 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar23 = puVar9;
          }
          uVar8 = (int)uVar15 + iVar21;
          iVar21 = iVar21 + 1;
          uVar15 = (ulong)(uVar8 & uVar17 - 1);
          puVar9 = puVar10 + uVar15 * 2;
          uVar12 = puVar10[uVar15 * 2];
          if (param_2 == uVar12) goto LAB_00edac08;
        } while (uVar12 != 0xfffffffffffffff8);
        if (puVar23 != (ulong *)0x0) {
          puVar9 = puVar23;
        }
      }
      goto LAB_00edac08;
    }
  }
  uVar7 = uVar17 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(lVar22 + 0xa58) = uVar7;
  puVar10 = operator_new((ulong)uVar7 << 4);
  *(undefined8 **)(lVar22 + 0xa48) = puVar10;
  if (puVar23 == (ulong *)0x0) {
    uVar17 = *(uint *)(lVar22 + 0xa58);
    *(undefined4 *)(lVar22 + 0xa50) = 0;
    *(undefined4 *)(lVar22 + 0xa54) = 0;
    puVar2 = puVar10 + (ulong)uVar17 * 2;
    if (puVar10 != puVar2) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
        puVar10 = puVar10 + 2;
      } while (puVar2 != puVar10);
      goto LAB_00edae98;
    }
    iVar14 = 1;
  }
  else {
    *(undefined4 *)(lVar22 + 0xa50) = 0;
    *(undefined4 *)(lVar22 + 0xa54) = 0;
    puVar2 = puVar10 + (ulong)*(uint *)(lVar22 + 0xa58) * 2;
    for (; puVar9 = puVar23, puVar10 != puVar2; puVar10 = puVar10 + 2) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    for (; puVar9 != puVar23 + (ulong)uVar17 * 2; puVar9 = puVar9 + 2) {
      uVar12 = *puVar9;
      if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
        lVar16 = *(long *)(lVar22 + 0xa48);
        if (*(int *)(lVar22 + 0xa58) == 0) {
LAB_00edad6c:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xedad78);
          uRam0000000000000000 = uVar12;
          (*pcVar6)();
        }
        uVar7 = *(int *)(lVar22 + 0xa58) - 1;
        uVar15 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar7);
        puVar19 = (ulong *)(lVar16 + uVar15 * 0x10);
        uVar18 = *(ulong *)(lVar16 + uVar15 * 0x10);
        if ((uVar12 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
          iVar14 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar20 = puVar19;
            }
            uVar5 = (int)uVar15 + iVar14;
            iVar14 = iVar14 + 1;
            uVar15 = (ulong)(uVar5 & uVar7);
            puVar19 = (ulong *)(lVar16 + uVar15 * 0x10);
            uVar18 = *(ulong *)(lVar16 + uVar15 * 0x10);
            if (uVar12 == uVar18) goto LAB_00edad0c;
          } while (uVar18 != 0xfffffffffffffff8);
          if (puVar20 != (ulong *)0x0) {
            puVar19 = puVar20;
          }
        }
LAB_00edad0c:
        *puVar19 = uVar12;
        puVar19[1] = puVar9[1];
        puVar9[1] = (ulong)&DAT_0140e830;
        *(int *)(lVar22 + 0xa50) = *(int *)(lVar22 + 0xa50) + 1;
        paVar11 = (allocator *)(puVar9[1] - 0x18);
        if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar13 = (int *)(puVar9[1] - 8);
          do {
            iVar14 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar14 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar11);
          }
        }
      }
    }
    operator_delete(puVar23);
LAB_00edae98:
    puVar10 = *(undefined8 **)(lVar22 + 0xa48);
    uVar17 = *(uint *)(lVar22 + 0xa58);
    iVar14 = *(int *)(lVar22 + 0xa50) + 1;
  }
  if (uVar17 == 0) {
LAB_00edaf20:
    *(int *)(lVar22 + 0xa50) = iVar14;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xedaf30);
    (*pcVar6)();
  }
  uVar12 = (ulong)(uVar17 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
  puVar9 = puVar10 + uVar12 * 2;
  uVar15 = puVar10[uVar12 * 2];
  if ((param_2 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
    iVar21 = 1;
    puVar23 = (ulong *)0x0;
    do {
      if ((puVar23 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
        puVar23 = puVar9;
      }
      uVar8 = (int)uVar12 + iVar21;
      iVar21 = iVar21 + 1;
      uVar12 = (ulong)(uVar8 & uVar17 - 1);
      puVar9 = puVar10 + uVar12 * 2;
      uVar15 = puVar10[uVar12 * 2];
      if (param_2 == uVar15) goto LAB_00edac08;
    } while (uVar15 != 0xfffffffffffffff8);
    if (puVar23 != (ulong *)0x0) {
      puVar9 = puVar23;
    }
  }
LAB_00edac08:
  *(int *)(lVar22 + 0xa50) = iVar14;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(lVar22 + 0xa54) = *(int *)(lVar22 + 0xa54) + -1;
  }
  *puVar9 = param_2;
  puVar9[1] = (ulong)&DAT_0140e830;
  return puVar9 + 1;
}

