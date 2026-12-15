// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00ca14a4
// address: 0xca14a4
// body: available
// range: 0xca14a4-0xca1c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ca14a4(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined1 *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  int iVar19;
  long *plVar20;
  undefined8 uVar21;
  int iVar22;
  long lVar23;
  undefined1 *local_40;
  uint local_38;
  undefined1 *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_38 = FUN_00f04d88(*param_2);
  local_18 = local_38;
  local_8 = local_38;
  if (local_38 < 0x41) {
    local_20 = (void *)0x0;
    local_40 = (undefined1 *)(0xffffffffffffffff >> (-local_38 & 0x3f));
    local_10 = (void *)0x0;
    local_28 = local_38;
  }
  else {
    FUN_00fd8a88(&local_20,0,0);
    FUN_00fd8a88(&local_10,0,0);
    FUN_00fd8a88(&local_40,0xffffffffffffffff,1);
    local_28 = local_38;
    if (0x40 < local_38) {
      FUN_00fd8bd8(&local_30,&local_40);
      goto LAB_00ca1538;
    }
  }
  local_30 = local_40;
  local_38 = local_28;
LAB_00ca1538:
  puVar7 = (undefined8 *)FUN_00c9e1b8(param_1,param_2,&local_30,&local_20,0,param_2);
  if ((0x40 < local_28) && (local_30 != (undefined1 *)0x0)) {
    operator_delete__(local_30);
  }
  if (puVar7 == (undefined8 *)0x0) {
    uVar21 = 0;
  }
  else if ((param_2 == puVar7) || (lVar23 = param_2[1], lVar23 == 0)) {
    uVar21 = 1;
  }
  else {
    plVar20 = *(long **)(param_1 + 8);
    iVar22 = (int)plVar20[1];
    do {
      puVar8 = (undefined1 *)FUN_00f0b6b8(lVar23);
      uVar5 = *(uint *)(plVar20 + 0x104);
      puVar11 = (ulong *)plVar20[0x102];
      local_30 = puVar8;
      if (uVar5 == 0) {
LAB_00ca15e8:
        uVar4 = uVar5 * 2 - 1;
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar4 < 0x40) {
          uVar4 = 0x40;
        }
        *(uint *)(plVar20 + 0x104) = uVar4;
        puVar9 = operator_new((ulong)uVar4 << 4);
        plVar20[0x102] = (long)puVar9;
        if (puVar11 == (ulong *)0x0) {
          uVar5 = *(uint *)(plVar20 + 0x104);
          *(undefined4 *)(plVar20 + 0x103) = 0;
          *(undefined4 *)((long)plVar20 + 0x81c) = 0;
          puVar2 = puVar9 + (ulong)uVar5 * 2;
          if (puVar9 == puVar2) {
            iVar19 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            } while (puVar2 != puVar9);
            puVar9 = (undefined8 *)plVar20[0x102];
            uVar5 = *(uint *)(plVar20 + 0x104);
            iVar19 = (int)plVar20[0x103] + 1;
          }
        }
        else {
          *(undefined4 *)(plVar20 + 0x103) = 0;
          *(undefined4 *)((long)plVar20 + 0x81c) = 0;
          puVar2 = puVar9 + (ulong)*(uint *)(plVar20 + 0x104) * 2;
          while( true ) {
            puVar14 = puVar11;
            uVar21 = uRam0000000000000000;
            if (puVar9 == puVar2) break;
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          }
          for (; puVar14 != puVar11 + (ulong)uVar5 * 2; puVar14 = puVar14 + 2) {
            uRam0000000000000000 = *puVar14;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar15 = plVar20[0x102];
              if ((int)plVar20[0x104] == 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xca16e4);
                (*pcVar3)();
              }
              uVar4 = (int)plVar20[0x104] - 1;
              uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar4);
              puVar13 = (ulong *)(lVar15 + uVar10 * 0x10);
              uVar17 = *(ulong *)(lVar15 + uVar10 * 0x10);
              if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar18 = puVar13;
                  }
                  uVar6 = (int)uVar10 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar10 = (ulong)(uVar6 & uVar4);
                  puVar13 = (ulong *)(lVar15 + uVar10 * 0x10);
                  uVar17 = *(ulong *)(lVar15 + uVar10 * 0x10);
                  if (uRam0000000000000000 == uVar17) goto LAB_00ca1694;
                } while (uVar17 != 0xfffffffffffffff8);
                if (puVar18 != (ulong *)0x0) {
                  puVar13 = puVar18;
                }
              }
LAB_00ca1694:
              *puVar13 = uRam0000000000000000;
              uRam0000000000000000 = uVar21;
              *(int *)(puVar13 + 1) = (int)puVar14[1];
              *(int *)(plVar20 + 0x103) = (int)plVar20[0x103] + 1;
              uVar21 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar21;
            uVar21 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar21;
          operator_delete(puVar11);
          puVar9 = (undefined8 *)plVar20[0x102];
          uVar5 = *(uint *)(plVar20 + 0x104);
          iVar19 = (int)plVar20[0x103] + 1;
        }
        if (uVar5 == 0) {
LAB_00ca1ab4:
          *(int *)(plVar20 + 0x103) = iVar19;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xca1ac4);
          (*pcVar3)();
        }
        uVar10 = (ulong)(uVar5 - 1 & ((uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9));
        puVar11 = puVar9 + uVar10 * 2;
        puVar12 = (undefined1 *)puVar9[uVar10 * 2];
        puVar14 = puVar11;
        if ((puVar8 != puVar12) && (puVar12 != &DAT_fffffffffffffff8)) {
          iVar16 = 1;
          puVar13 = (ulong *)0x0;
          do {
            if ((puVar13 == (ulong *)0x0) && (puVar12 == &DAT_fffffffffffffff0)) {
              puVar13 = puVar11;
            }
            uVar4 = (int)uVar10 + iVar16;
            iVar16 = iVar16 + 1;
            uVar10 = (ulong)(uVar4 & uVar5 - 1);
            puVar11 = puVar9 + uVar10 * 2;
            puVar12 = (undefined1 *)puVar9[uVar10 * 2];
            puVar14 = puVar11;
            if (puVar8 == puVar12) goto LAB_00ca17d8;
          } while (puVar12 != &DAT_fffffffffffffff8);
          puVar14 = puVar13;
          if (puVar13 == (ulong *)0x0) {
            puVar14 = puVar11;
          }
        }
LAB_00ca17d8:
        *(int *)(plVar20 + 0x103) = iVar19;
        if (*puVar14 != 0xfffffffffffffff8) {
          *(int *)((long)plVar20 + 0x81c) = *(int *)((long)plVar20 + 0x81c) + -1;
        }
        *puVar14 = (ulong)puVar8;
        *(int *)(puVar14 + 1) = iVar22;
        uVar5 = *(uint *)(plVar20 + 1);
        if (*(uint *)((long)plVar20 + 0xc) <= uVar5) {
          FUN_00ffe354(plVar20,plVar20 + 2,0,8);
          uVar5 = *(uint *)(plVar20 + 1);
        }
        *(undefined1 **)(*plVar20 + (ulong)uVar5 * 8) = local_30;
        iVar22 = (int)plVar20[1] + 1;
        *(int *)(plVar20 + 1) = iVar22;
      }
      else {
        uVar6 = uVar5 - 1;
        uVar4 = (uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9;
        uVar10 = (ulong)(uVar4 & uVar6);
        puVar14 = puVar11 + uVar10 * 2;
        puVar12 = (undefined1 *)puVar11[uVar10 * 2];
        if (puVar8 != puVar12) {
          if (puVar12 != &DAT_fffffffffffffff8) {
            iVar19 = 1;
            puVar18 = (ulong *)0x0;
            puVar13 = puVar14;
            do {
              if ((puVar18 == (ulong *)0x0) && (puVar12 == &DAT_fffffffffffffff0)) {
                puVar18 = puVar13;
              }
              uVar1 = (int)uVar10 + iVar19;
              iVar19 = iVar19 + 1;
              uVar10 = (ulong)(uVar1 & uVar6);
              puVar13 = puVar11 + uVar10 * 2;
              puVar12 = (undefined1 *)puVar11[uVar10 * 2];
              if (puVar8 == puVar12) goto LAB_00ca15c4;
            } while (puVar12 != &DAT_fffffffffffffff8);
            puVar14 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar14 = puVar13;
            }
          }
          iVar19 = (int)plVar20[0x103] + 1;
          if (uVar5 * 3 <= (uint)(iVar19 * 4)) goto LAB_00ca15e8;
          if ((uVar5 - *(int *)((long)plVar20 + 0x81c)) - iVar19 <= uVar5 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(plVar20 + 0x104) = uVar6;
            puVar9 = operator_new((ulong)uVar6 << 4);
            plVar20[0x102] = (long)puVar9;
            if (puVar11 == (ulong *)0x0) {
              uVar5 = *(uint *)(plVar20 + 0x104);
              *(undefined4 *)(plVar20 + 0x103) = 0;
              *(undefined4 *)((long)plVar20 + 0x81c) = 0;
              puVar2 = puVar9 + (ulong)uVar5 * 2;
              if (puVar9 == puVar2) {
                iVar19 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar2 != puVar9);
                puVar9 = (undefined8 *)plVar20[0x102];
                uVar5 = *(uint *)(plVar20 + 0x104);
                iVar19 = (int)plVar20[0x103] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar20 + 0x103) = 0;
              *(undefined4 *)((long)plVar20 + 0x81c) = 0;
              puVar2 = puVar9 + (ulong)*(uint *)(plVar20 + 0x104) * 2;
              while( true ) {
                puVar14 = puVar11;
                uVar21 = uRam0000000000000000;
                if (puVar9 == puVar2) break;
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 2;
              }
              for (; puVar14 != puVar11 + (ulong)uVar5 * 2; puVar14 = puVar14 + 2) {
                uRam0000000000000000 = *puVar14;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar15 = plVar20[0x102];
                  if ((int)plVar20[0x104] == 0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xca194c);
                    (*pcVar3)();
                  }
                  uVar6 = (int)plVar20[0x104] - 1;
                  uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar6);
                  puVar13 = (ulong *)(lVar15 + uVar10 * 0x10);
                  uVar17 = *(ulong *)(lVar15 + uVar10 * 0x10);
                  if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                    iVar19 = 1;
                    puVar18 = (ulong *)0x0;
                    do {
                      if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar18 = puVar13;
                      }
                      uVar1 = (int)uVar10 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar10 = (ulong)(uVar1 & uVar6);
                      puVar13 = (ulong *)(lVar15 + uVar10 * 0x10);
                      uVar17 = *(ulong *)(lVar15 + uVar10 * 0x10);
                      if (uRam0000000000000000 == uVar17) goto LAB_00ca18fc;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar18 != (ulong *)0x0) {
                      puVar13 = puVar18;
                    }
                  }
LAB_00ca18fc:
                  *puVar13 = uRam0000000000000000;
                  uRam0000000000000000 = uVar21;
                  *(int *)(puVar13 + 1) = (int)puVar14[1];
                  *(int *)(plVar20 + 0x103) = (int)plVar20[0x103] + 1;
                  uVar21 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar21;
                uVar21 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar21;
              operator_delete(puVar11);
              puVar9 = (undefined8 *)plVar20[0x102];
              uVar5 = *(uint *)(plVar20 + 0x104);
              iVar19 = (int)plVar20[0x103] + 1;
            }
            if (uVar5 == 0) goto LAB_00ca1ab4;
            uVar10 = (ulong)(uVar5 - 1 & uVar4);
            puVar14 = puVar9 + uVar10 * 2;
            puVar12 = (undefined1 *)puVar9[uVar10 * 2];
            if ((puVar12 != puVar8) && (puVar12 != &DAT_fffffffffffffff8)) {
              iVar16 = 1;
              puVar11 = (ulong *)0x0;
              do {
                if ((puVar11 == (ulong *)0x0) && (puVar12 == &DAT_fffffffffffffff0)) {
                  puVar11 = puVar14;
                }
                uVar4 = (int)uVar10 + iVar16;
                iVar16 = iVar16 + 1;
                uVar10 = (ulong)(uVar4 & uVar5 - 1);
                puVar14 = puVar9 + uVar10 * 2;
                puVar12 = (undefined1 *)puVar9[uVar10 * 2];
                if (puVar8 == puVar12) goto LAB_00ca17d8;
              } while (puVar12 != &DAT_fffffffffffffff8);
              if (puVar11 != (ulong *)0x0) {
                puVar14 = puVar11;
              }
            }
          }
          goto LAB_00ca17d8;
        }
      }
LAB_00ca15c4:
      lVar23 = *(long *)(lVar23 + 8);
    } while (lVar23 != 0);
    uVar21 = 1;
    FUN_00f11284(param_2,puVar7);
  }
  if ((0x40 < local_38) && (local_40 != (undefined1 *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  return uVar21;
}

