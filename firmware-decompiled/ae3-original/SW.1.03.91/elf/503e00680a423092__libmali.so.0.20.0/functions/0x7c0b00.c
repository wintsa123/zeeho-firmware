// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_007c0b00
// address: 0x7c0b00
// body: available
// range: 0x7c0b00-0x7c26db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007c0b00(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  ulong uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 auVar30 [12];
  long local_148;
  ulong local_128;
  long *local_118;
  long local_110;
  long *local_108;
  long *local_100;
  uint local_f8;
  uint local_f4;
  long local_f0 [4];
  long *local_d0;
  uint local_c8;
  uint local_c4;
  long local_c0 [4];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  lVar9 = (ulong)(*(ushort *)(param_2 + 0x38) - 1) * 0x28;
  lVar12 = *(long *)(*(long *)(param_2 + 0x20) + lVar9);
  if (*(char *)(*(long *)(lVar12 + 0x28) +
               (ulong)*(uint *)(*(long *)(param_2 + 0x20) + lVar9 + 8) * 0x10) != '\x01') {
    return;
  }
  lVar9 = *(long *)(lVar12 + 0x30);
  local_100 = local_f0;
  local_a0 = local_80;
  plVar22 = (long *)0x0;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_f8 = 0;
  local_f4 = 4;
  local_98 = local_a0;
  if (lVar9 == 0) goto LAB_007c0e40;
  uVar27 = 0;
  iVar24 = 0;
  iVar15 = 0;
  plVar22 = (long *)0x0;
  uVar3 = 0;
  bVar1 = false;
  local_148 = param_2;
  do {
    lVar12 = *(long *)(lVar9 + 0x10);
    if (param_2 == lVar12) {
LAB_007c0c5c:
      uVar3 = uVar3 + 1;
      cVar2 = uVar3 < 100;
    }
    else {
      if (local_a0 == local_98) {
        plVar11 = local_a0 + local_8c;
        if (local_a0 == plVar11) {
LAB_007c1654:
          if (local_90 <= local_8c) goto LAB_007c0c18;
          *plVar11 = lVar12;
          uVar6 = 1;
          plVar18 = local_a0 + local_8c;
          local_8c = local_8c + 1;
          goto LAB_007c0c2c;
        }
        plVar18 = (long *)0x0;
        lVar5 = *local_a0;
        plVar7 = local_a0;
        while (lVar12 != lVar5) {
          if (lVar5 == -2) {
            plVar18 = plVar7;
          }
          plVar7 = plVar7 + 1;
          if (plVar11 == plVar7) {
            if (plVar18 == (long *)0x0) goto LAB_007c1654;
            *plVar18 = lVar12;
            uVar6 = 1;
            local_88 = local_88 + -1;
            goto LAB_007c0c2c;
          }
          lVar5 = *plVar7;
        }
        uVar6 = 0;
      }
      else {
LAB_007c0c18:
        auVar30 = FUN_00ffdf30(&local_a0,lVar12);
        plVar18 = auVar30._0_8_;
        uVar6 = auVar30._8_4_ & 0xff;
LAB_007c0c2c:
        plVar7 = plVar18;
        if (local_98 == local_a0) {
          plVar11 = local_a0 + local_8c;
        }
        else {
          plVar11 = local_98 + local_90;
        }
      }
      if ((plVar11 != plVar7) && (*plVar7 + 2U < 2)) {
        do {
          plVar7 = plVar7 + 1;
          if (plVar7 == plVar11) goto LAB_007c0c58;
        } while (*plVar7 + 2U < 2);
        if (uVar6 != 0) goto LAB_007c0eb8;
        goto LAB_007c0c5c;
      }
LAB_007c0c58:
      if (uVar6 == 0) goto LAB_007c0c5c;
LAB_007c0eb8:
      pcVar17 = *(code **)(**(long **)(param_1 + 0x10) + 0x220);
      if (pcVar17 == (code *)&LAB_006616ec) goto LAB_007c0c5c;
      cVar2 = (*pcVar17)(*(long **)(param_1 + 0x10),local_148,lVar12,&local_108,&local_d0);
      plVar11 = local_108;
      if ((cVar2 == '\0') || (local_108 == local_d0)) goto LAB_007c0c5c;
      uVar3 = (uint)uVar27;
      iVar8 = (int)local_108;
      if (uVar3 == 0) {
LAB_007c1270:
        uVar3 = uVar3 * 2 - 1;
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar3 < 0x40) {
          uVar3 = 0x40;
        }
        uVar13 = (ulong)uVar3;
        plVar18 = operator_new(uVar13 * 0x10);
        plVar7 = plVar18;
        if (plVar22 == (long *)0x0) {
          for (; plVar7 != plVar18 + uVar13 * 2; plVar7 = plVar7 + 2) {
            if (plVar7 != (long *)0x0) {
              *plVar7 = 0x7ffffffffffffffe;
            }
          }
          iVar15 = 1;
        }
        else {
          for (; plVar7 != plVar18 + uVar13 * 2; plVar7 = plVar7 + 2) {
            if (plVar7 != (long *)0x0) {
              *plVar7 = 0x7ffffffffffffffe;
            }
          }
          if (plVar22 + uVar27 * 2 == plVar22) {
            iVar15 = 1;
          }
          else {
            iVar15 = 0;
            plVar7 = plVar22;
            do {
              lVar5 = *plVar7;
              if ((lVar5 != 0x7ffffffffffffffe) && (lVar5 != -0x8000000000000000)) {
                uVar23 = (ulong)((int)lVar5 * 0x25 & uVar3 - 1);
                plVar21 = plVar18 + uVar23 * 2;
                lVar20 = plVar18[uVar23 * 2];
                if ((lVar5 != lVar20) && (lVar20 != 0x7ffffffffffffffe)) {
                  iVar24 = 1;
                  plVar14 = (long *)0x0;
                  do {
                    uVar23 = (ulong)((int)uVar23 + iVar24 & uVar3 - 1);
                    if ((plVar14 == (long *)0x0) && (lVar20 == -0x8000000000000000)) {
                      plVar14 = plVar21;
                    }
                    iVar24 = iVar24 + 1;
                    plVar21 = plVar18 + uVar23 * 2;
                    lVar20 = plVar18[uVar23 * 2];
                    if (lVar5 == lVar20) goto LAB_007c133c;
                  } while (lVar20 != 0x7ffffffffffffffe);
                  if (plVar14 != (long *)0x0) {
                    plVar21 = plVar14;
                  }
                }
LAB_007c133c:
                *plVar21 = lVar5;
                iVar15 = iVar15 + 1;
                plVar21[1] = plVar7[1];
              }
              plVar7 = plVar7 + 2;
            } while (plVar22 + uVar27 * 2 != plVar7);
            iVar15 = iVar15 + 1;
          }
          operator_delete(plVar22);
        }
        uVar27 = (ulong)(uVar3 - 1 & iVar8 * 0x25);
        plVar21 = plVar18 + uVar27 * 2;
        plVar7 = (long *)plVar18[uVar27 * 2];
        plVar22 = plVar18;
        if (plVar11 == plVar7) {
LAB_007c138c:
          iVar24 = 0;
LAB_007c1398:
          if (plVar7 != (long *)0x7ffffffffffffffe) {
            iVar24 = iVar24 + -1;
          }
        }
        else {
          if (plVar7 != (long *)0x7ffffffffffffffe) {
            iVar24 = 1;
            plVar14 = (long *)0x0;
            do {
              uVar27 = (ulong)((int)uVar27 + iVar24 & uVar3 - 1);
              if ((plVar14 == (long *)0x0) && (plVar7 == (long *)0x8000000000000000)) {
                plVar14 = plVar21;
              }
              iVar24 = iVar24 + 1;
              plVar21 = plVar18 + uVar27 * 2;
              plVar7 = (long *)plVar18[uVar27 * 2];
              if (plVar11 == plVar7) goto LAB_007c138c;
            } while (plVar7 != (long *)0x7ffffffffffffffe);
LAB_007c23f0:
            if (plVar14 != (long *)0x0) {
              plVar7 = (long *)*plVar14;
              iVar24 = 0;
              plVar21 = plVar14;
              goto LAB_007c1398;
            }
          }
LAB_007c1dd0:
          iVar24 = 0;
        }
        *plVar21 = (long)plVar11;
        plVar21[1] = local_148;
        if (local_f4 <= local_f8) {
          FUN_00ffe354(&local_100,local_f0,0,8);
        }
        local_100[local_f8] = (long)local_108;
        local_f8 = local_f8 + 1;
        if ((int)uVar13 != 0) {
          uVar23 = (ulong)((int)uVar13 - 1);
          uVar27 = uVar13;
          goto LAB_007c0f24;
        }
        uVar3 = (int)local_d0 * 0x25;
LAB_007c13f0:
        local_118 = local_d0;
        uVar6 = (int)uVar13 * 2 - 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        uVar23 = (ulong)uVar6;
        plVar7 = operator_new(uVar23 * 0x10);
        plVar11 = plVar7;
        if (plVar22 == (long *)0x0) {
          for (; plVar11 != plVar7 + uVar23 * 2; plVar11 = plVar11 + 2) {
            if (plVar11 != (long *)0x0) {
              *plVar11 = 0x7ffffffffffffffe;
            }
          }
          iVar15 = 1;
        }
        else {
          for (; plVar11 != plVar7 + uVar23 * 2; plVar11 = plVar11 + 2) {
            if (plVar11 != (long *)0x0) {
              *plVar11 = 0x7ffffffffffffffe;
            }
          }
          if (plVar22 == plVar22 + uVar13 * 2) {
            iVar15 = 1;
          }
          else {
            iVar15 = 0;
            plVar11 = plVar22;
            do {
              lVar5 = *plVar11;
              if ((lVar5 != 0x7ffffffffffffffe) && (lVar5 != -0x8000000000000000)) {
                uVar27 = (ulong)((int)lVar5 * 0x25 & uVar6 - 1);
                plVar18 = plVar7 + uVar27 * 2;
                lVar20 = plVar7[uVar27 * 2];
                plVar21 = plVar18;
                if ((lVar5 != lVar20) && (lVar20 != 0x7ffffffffffffffe)) {
                  iVar24 = 1;
                  plVar14 = (long *)0x0;
                  do {
                    uVar27 = (ulong)((int)uVar27 + iVar24 & uVar6 - 1);
                    if ((plVar14 == (long *)0x0) && (lVar20 == -0x8000000000000000)) {
                      plVar14 = plVar18;
                    }
                    iVar24 = iVar24 + 1;
                    plVar18 = plVar7 + uVar27 * 2;
                    lVar20 = plVar7[uVar27 * 2];
                    plVar21 = plVar18;
                    if (lVar5 == lVar20) goto LAB_007c14bc;
                  } while (lVar20 != 0x7ffffffffffffffe);
                  plVar21 = plVar14;
                  if (plVar14 == (long *)0x0) {
                    plVar21 = plVar18;
                  }
                }
LAB_007c14bc:
                *plVar21 = lVar5;
                iVar15 = iVar15 + 1;
                plVar21[1] = plVar11[1];
              }
              plVar11 = plVar11 + 2;
            } while (plVar22 + uVar13 * 2 != plVar11);
            iVar15 = iVar15 + 1;
          }
          operator_delete(plVar22);
        }
        uVar27 = (ulong)(uVar6 - 1 & uVar3);
        plVar18 = plVar7 + uVar27 * 2;
        plVar11 = (long *)plVar7[uVar27 * 2];
        plVar22 = plVar7;
        if (plVar11 == local_118) {
LAB_007c150c:
          iVar24 = 0;
          plVar11 = local_118;
LAB_007c151c:
          uVar27 = uVar23;
          if (plVar11 != (long *)0x7ffffffffffffffe) {
            iVar24 = iVar24 + -1;
          }
        }
        else {
          if (plVar11 != (long *)0x7ffffffffffffffe) {
            iVar24 = 1;
            plVar21 = (long *)0x0;
            do {
              uVar27 = (ulong)((int)uVar27 + iVar24 & uVar6 - 1);
              if ((plVar21 == (long *)0x0) && (plVar11 == (long *)0x8000000000000000)) {
                plVar21 = plVar18;
              }
              iVar24 = iVar24 + 1;
              plVar18 = plVar7 + uVar27 * 2;
              plVar11 = (long *)plVar7[uVar27 * 2];
              if (plVar11 == local_118) goto LAB_007c150c;
            } while (plVar11 != (long *)0x7ffffffffffffffe);
LAB_007c24b0:
            if (plVar21 != (long *)0x0) {
              iVar24 = 0;
              plVar11 = (long *)*plVar21;
              plVar18 = plVar21;
              goto LAB_007c151c;
            }
          }
LAB_007c1c00:
          iVar24 = 0;
          uVar27 = uVar23;
        }
        *plVar18 = (long)local_118;
        plVar18[1] = lVar12;
      }
      else {
        uVar6 = iVar8 * 0x25;
        uVar28 = uVar3 - 1;
        uVar23 = (ulong)uVar28;
        uVar13 = (ulong)(uVar28 & uVar6);
        plVar7 = plVar22 + uVar13 * 2;
        plVar18 = (long *)plVar22[uVar13 * 2];
        if (local_108 != plVar18) {
          if (plVar18 == (long *)0x7ffffffffffffffe) {
LAB_007c19b4:
            plVar21 = plVar7;
          }
          else {
            iVar16 = 1;
            plVar21 = (long *)0x0;
            do {
              uVar13 = (ulong)((int)uVar13 + iVar16 & uVar28);
              if ((plVar21 == (long *)0x0) && (plVar18 == (long *)0x8000000000000000)) {
                plVar21 = plVar7;
              }
              iVar16 = iVar16 + 1;
              plVar7 = plVar22 + uVar13 * 2;
              plVar18 = (long *)plVar22[uVar13 * 2];
              if (local_108 == plVar18) goto LAB_007c0f24;
            } while (plVar18 != (long *)0x7ffffffffffffffe);
            if (plVar21 == (long *)0x0) goto LAB_007c19b4;
          }
          iVar15 = iVar15 + 1;
          if (uVar3 * 3 <= (uint)(iVar15 * 4)) goto LAB_007c1270;
          if (uVar3 >> 3 < (uVar3 - iVar24) - iVar15) {
            plVar7 = (long *)*plVar21;
            uVar13 = uVar27;
            goto LAB_007c1398;
          }
          uVar28 = uVar28 | uVar28 >> 1;
          uVar28 = uVar28 | uVar28 >> 2;
          uVar28 = uVar28 | uVar28 >> 4;
          uVar28 = uVar28 | uVar28 >> 8;
          uVar3 = (uVar28 | uVar28 >> 0x10) + 1;
          if (uVar3 < 0x40) {
            uVar3 = 0x40;
          }
          uVar13 = (ulong)uVar3;
          plVar18 = operator_new(uVar13 * 0x10);
          plVar7 = plVar18;
          if (plVar22 == (long *)0x0) {
            for (; plVar7 != plVar18 + uVar13 * 2; plVar7 = plVar7 + 2) {
              if (plVar7 != (long *)0x0) {
                *plVar7 = 0x7ffffffffffffffe;
              }
            }
            iVar15 = 1;
          }
          else {
            for (; plVar7 != plVar18 + uVar13 * 2; plVar7 = plVar7 + 2) {
              if (plVar7 != (long *)0x0) {
                *plVar7 = 0x7ffffffffffffffe;
              }
            }
            if (plVar22 + uVar27 * 2 == plVar22) {
              iVar15 = 1;
            }
            else {
              iVar15 = 0;
              plVar7 = plVar22;
              do {
                lVar5 = *plVar7;
                if ((lVar5 != 0x7ffffffffffffffe) && (lVar5 != -0x8000000000000000)) {
                  uVar23 = (ulong)((int)lVar5 * 0x25 & uVar3 - 1);
                  plVar21 = plVar18 + uVar23 * 2;
                  lVar20 = plVar18[uVar23 * 2];
                  plVar14 = plVar21;
                  if ((lVar5 != lVar20) && (lVar20 != 0x7ffffffffffffffe)) {
                    iVar24 = 1;
                    plVar19 = (long *)0x0;
                    do {
                      uVar23 = (ulong)((int)uVar23 + iVar24 & uVar3 - 1);
                      if ((plVar19 == (long *)0x0) && (lVar20 == -0x8000000000000000)) {
                        plVar19 = plVar21;
                      }
                      iVar24 = iVar24 + 1;
                      plVar21 = plVar18 + uVar23 * 2;
                      lVar20 = plVar18[uVar23 * 2];
                      plVar14 = plVar21;
                      if (lVar5 == lVar20) goto LAB_007c1d74;
                    } while (lVar20 != 0x7ffffffffffffffe);
                    plVar14 = plVar19;
                    if (plVar19 == (long *)0x0) {
                      plVar14 = plVar21;
                    }
                  }
LAB_007c1d74:
                  *plVar14 = lVar5;
                  iVar15 = iVar15 + 1;
                  plVar14[1] = plVar7[1];
                }
                plVar7 = plVar7 + 2;
              } while (plVar22 + uVar27 * 2 != plVar7);
              iVar15 = iVar15 + 1;
            }
            operator_delete(plVar22);
          }
          uVar27 = (ulong)(uVar3 - 1 & uVar6);
          plVar21 = plVar18 + uVar27 * 2;
          plVar7 = (long *)plVar18[uVar27 * 2];
          plVar22 = plVar18;
          if (plVar11 != plVar7) {
            if (plVar7 != (long *)0x7ffffffffffffffe) {
              iVar24 = 1;
              plVar14 = (long *)0x0;
              do {
                uVar27 = (ulong)((int)uVar27 + iVar24 & uVar3 - 1);
                if ((plVar14 == (long *)0x0) && (plVar7 == (long *)0x8000000000000000)) {
                  plVar14 = plVar21;
                }
                iVar24 = iVar24 + 1;
                plVar21 = plVar18 + uVar27 * 2;
                plVar7 = (long *)plVar18[uVar27 * 2];
                if (plVar11 == plVar7) goto LAB_007c138c;
              } while (plVar7 != (long *)0x7ffffffffffffffe);
              goto LAB_007c23f0;
            }
            goto LAB_007c1dd0;
          }
          goto LAB_007c138c;
        }
LAB_007c0f24:
        local_118 = local_d0;
        uVar3 = (int)local_d0 * 0x25;
        uVar13 = (ulong)(uVar3 & (uint)uVar23);
        plVar11 = plVar22 + uVar13 * 2;
        plVar7 = (long *)plVar22[uVar13 * 2];
        if (plVar7 != local_d0) {
          if (plVar7 == (long *)0x7ffffffffffffffe) {
LAB_007c1a64:
            plVar18 = plVar11;
          }
          else {
            iVar8 = 1;
            plVar18 = (long *)0x0;
            do {
              uVar13 = (ulong)((int)uVar13 + iVar8 & (uint)uVar23);
              if ((plVar18 == (long *)0x0) && (plVar7 == (long *)0x8000000000000000)) {
                plVar18 = plVar11;
              }
              iVar8 = iVar8 + 1;
              plVar11 = plVar22 + uVar13 * 2;
              plVar7 = (long *)plVar22[uVar13 * 2];
              if (plVar7 == local_d0) goto LAB_007c0f44;
            } while (plVar7 != (long *)0x7ffffffffffffffe);
            if (plVar18 == (long *)0x0) goto LAB_007c1a64;
          }
          uVar6 = (uint)uVar27;
          iVar15 = iVar15 + 1;
          uVar13 = uVar27;
          if (uVar6 * 3 <= (uint)(iVar15 * 4)) goto LAB_007c13f0;
          if (uVar6 >> 3 < (uVar6 - iVar24) - iVar15) {
            plVar11 = (long *)*plVar18;
            uVar23 = uVar27;
            goto LAB_007c151c;
          }
          uVar23 = uVar23 | uVar23 >> 1;
          uVar23 = uVar23 | uVar23 >> 2;
          uVar23 = uVar23 | uVar23 >> 4;
          uVar23 = uVar23 | uVar23 >> 8;
          uVar6 = ((uint)uVar23 | (uint)(uVar23 >> 0x10)) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          uVar23 = (ulong)uVar6;
          plVar7 = operator_new(uVar23 * 0x10);
          plVar11 = plVar7;
          if (plVar22 == (long *)0x0) {
            for (; plVar11 != plVar7 + uVar23 * 2; plVar11 = plVar11 + 2) {
              if (plVar11 != (long *)0x0) {
                *plVar11 = 0x7ffffffffffffffe;
              }
            }
            iVar15 = 1;
          }
          else {
            for (; plVar11 != plVar7 + uVar23 * 2; plVar11 = plVar11 + 2) {
              if (plVar11 != (long *)0x0) {
                *plVar11 = 0x7ffffffffffffffe;
              }
            }
            if (plVar22 == plVar22 + uVar27 * 2) {
              iVar15 = 1;
            }
            else {
              iVar15 = 0;
              plVar11 = plVar22;
              do {
                lVar5 = *plVar11;
                if ((lVar5 != 0x7ffffffffffffffe) && (lVar5 != -0x8000000000000000)) {
                  uVar13 = (ulong)((int)lVar5 * 0x25 & uVar6 - 1);
                  plVar18 = plVar7 + uVar13 * 2;
                  lVar20 = plVar7[uVar13 * 2];
                  plVar21 = plVar18;
                  if ((lVar5 != lVar20) && (lVar20 != 0x7ffffffffffffffe)) {
                    iVar24 = 1;
                    plVar14 = (long *)0x0;
                    do {
                      uVar13 = (ulong)((int)uVar13 + iVar24 & uVar6 - 1);
                      if ((plVar14 == (long *)0x0) && (lVar20 == -0x8000000000000000)) {
                        plVar14 = plVar18;
                      }
                      iVar24 = iVar24 + 1;
                      plVar18 = plVar7 + uVar13 * 2;
                      lVar20 = plVar7[uVar13 * 2];
                      plVar21 = plVar18;
                      if (lVar5 == lVar20) goto LAB_007c1ba4;
                    } while (lVar20 != 0x7ffffffffffffffe);
                    plVar21 = plVar14;
                    if (plVar14 == (long *)0x0) {
                      plVar21 = plVar18;
                    }
                  }
LAB_007c1ba4:
                  *plVar21 = lVar5;
                  iVar15 = iVar15 + 1;
                  plVar21[1] = plVar11[1];
                }
                plVar11 = plVar11 + 2;
              } while (plVar22 + uVar27 * 2 != plVar11);
              iVar15 = iVar15 + 1;
            }
            operator_delete(plVar22);
          }
          uVar27 = (ulong)(uVar6 - 1 & uVar3);
          plVar18 = plVar7 + uVar27 * 2;
          plVar11 = (long *)plVar7[uVar27 * 2];
          plVar22 = plVar7;
          if (plVar11 != local_118) {
            if (plVar11 != (long *)0x7ffffffffffffffe) {
              iVar24 = 1;
              plVar21 = (long *)0x0;
              do {
                uVar27 = (ulong)((int)uVar27 + iVar24 & uVar6 - 1);
                if ((plVar21 == (long *)0x0) && (plVar11 == (long *)0x8000000000000000)) {
                  plVar21 = plVar18;
                }
                iVar24 = iVar24 + 1;
                plVar18 = plVar7 + uVar27 * 2;
                plVar11 = (long *)plVar7[uVar27 * 2];
                if (plVar11 == local_118) goto LAB_007c150c;
              } while (plVar11 != (long *)0x7ffffffffffffffe);
              goto LAB_007c24b0;
            }
            goto LAB_007c1c00;
          }
          goto LAB_007c150c;
        }
      }
LAB_007c0f44:
      if (local_f4 <= local_f8) {
        FUN_00ffe354(&local_100,local_f0,0,8);
      }
      uVar3 = 1;
      bVar1 = true;
      local_100[local_f8] = (long)local_d0;
      local_f8 = local_f8 + 1;
      if ((long)local_d0 < (long)local_108) {
        local_148 = lVar12;
      }
    }
    plVar11 = local_100;
    lVar9 = *(long *)(lVar9 + 0x20);
  } while ((cVar2 != '\0') && (lVar9 != 0));
  if (!bVar1) goto LAB_007c0e40;
  uVar23 = (ulong)local_f8 * 8;
  plVar7 = local_100 + local_f8;
  if (local_100 != plVar7) {
    FUN_007c094c(local_100,plVar7,(0x3f - LZCOUNT((long)uVar23 >> 3)) * 2);
    plVar18 = local_a0;
    plVar21 = local_98;
    uVar3 = local_90;
    uVar6 = local_8c;
    iVar8 = local_88;
    plVar14 = plVar11;
    if (uVar23 < 0x88) {
      while( true ) {
        plVar19 = plVar14 + 1;
        local_a0 = plVar18;
        local_98 = plVar21;
        local_90 = uVar3;
        local_8c = uVar6;
        local_88 = iVar8;
        if (plVar7 == plVar19) break;
        lVar9 = *plVar19;
        if (lVar9 < *plVar11) {
          sVar10 = (long)plVar19 - (long)plVar11;
          if ((long)sVar10 >> 3 == 0) {
            *plVar11 = lVar9;
            plVar14 = plVar19;
          }
          else {
            memmove((void *)((long)plVar19 + (8 - sVar10)),plVar11,sVar10);
            *plVar11 = lVar9;
            plVar18 = local_a0;
            plVar21 = local_98;
            uVar3 = local_90;
            uVar6 = local_8c;
            iVar8 = local_88;
            plVar14 = plVar19;
          }
        }
        else {
          lVar12 = *plVar14;
          plVar14 = plVar19;
          if (lVar9 < lVar12) {
            do {
              plVar4 = plVar14 + -1;
              *plVar14 = lVar12;
              lVar12 = plVar14[-2];
              plVar14 = plVar4;
            } while (lVar9 < lVar12);
          }
          else {
            plVar4 = plVar19;
          }
          *plVar4 = lVar9;
          plVar14 = plVar19;
        }
      }
    }
    else {
      plVar18 = plVar11 + 1;
      do {
        lVar9 = *plVar18;
        if (lVar9 < *plVar11) {
          sVar10 = (long)plVar18 - (long)plVar11;
          if ((long)sVar10 >> 3 == 0) {
            *plVar11 = lVar9;
          }
          else {
            memmove((void *)((long)plVar18 + (8 - sVar10)),plVar11,sVar10);
            *plVar11 = lVar9;
          }
        }
        else {
          lVar12 = plVar18[-1];
          plVar21 = plVar18;
          if (lVar9 < lVar12) {
            do {
              plVar14 = plVar21 + -1;
              *plVar21 = lVar12;
              lVar12 = plVar21[-2];
              plVar21 = plVar14;
            } while (lVar9 < lVar12);
          }
          else {
            plVar14 = plVar18;
          }
          *plVar14 = lVar9;
        }
        plVar18 = plVar18 + 1;
      } while (plVar18 != plVar11 + 0x10);
      while (plVar7 != plVar18) {
        lVar9 = plVar18[-1];
        lVar12 = *plVar18;
        plVar11 = plVar18;
        if (lVar12 < lVar9) {
          do {
            plVar21 = plVar11 + -1;
            *plVar11 = lVar9;
            lVar9 = plVar11[-2];
            plVar11 = plVar21;
          } while (lVar12 < lVar9);
          plVar18 = plVar18 + 1;
          *plVar21 = lVar12;
        }
        else {
          *plVar18 = lVar12;
          plVar18 = plVar18 + 1;
        }
      }
    }
  }
  local_c8 = 0;
  local_d0 = local_c0;
  local_c4 = 4;
  lVar9 = *local_100;
  uVar3 = (uint)uVar27;
  if (uVar3 == 0) {
LAB_007c1778:
    uVar3 = uVar3 * 2 - 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    uVar23 = (ulong)uVar3;
    plVar18 = operator_new(uVar23 * 0x10);
    plVar7 = plVar18 + uVar23 * 2;
    bVar1 = plVar18 == plVar7;
    plVar11 = plVar18;
    if (plVar22 == (long *)0x0) {
      while (!bVar1) {
        if (plVar11 != (long *)0x0) {
          *plVar11 = 0x7ffffffffffffffe;
        }
        plVar11 = plVar11 + 2;
        bVar1 = plVar7 == plVar11;
      }
      iVar15 = 1;
    }
    else {
      while (!bVar1) {
        if (plVar11 != (long *)0x0) {
          *plVar11 = 0x7ffffffffffffffe;
        }
        plVar11 = plVar11 + 2;
        bVar1 = plVar7 == plVar11;
      }
      if (plVar22 + uVar27 * 2 == plVar22) {
        iVar15 = 1;
      }
      else {
        iVar15 = 0;
        plVar11 = plVar22;
        do {
          lVar12 = *plVar11;
          if ((lVar12 != 0x7ffffffffffffffe) && (lVar12 != -0x8000000000000000)) {
            uVar13 = (ulong)((int)lVar12 * 0x25 & uVar3 - 1);
            plVar7 = plVar18 + uVar13 * 2;
            lVar5 = plVar18[uVar13 * 2];
            plVar21 = plVar7;
            if ((lVar12 != lVar5) && (lVar5 != 0x7ffffffffffffffe)) {
              iVar24 = 1;
              plVar14 = (long *)0x0;
              do {
                uVar13 = (ulong)((int)uVar13 + iVar24 & uVar3 - 1);
                if ((plVar14 == (long *)0x0) && (lVar5 == -0x8000000000000000)) {
                  plVar14 = plVar7;
                }
                iVar24 = iVar24 + 1;
                plVar7 = plVar18 + uVar13 * 2;
                lVar5 = plVar18[uVar13 * 2];
                plVar21 = plVar7;
                if (lVar12 == lVar5) goto LAB_007c1f7c;
              } while (lVar5 != 0x7ffffffffffffffe);
              plVar21 = plVar14;
              if (plVar14 == (long *)0x0) {
                plVar21 = plVar7;
              }
            }
LAB_007c1f7c:
            *plVar21 = lVar12;
            iVar15 = iVar15 + 1;
            plVar21[1] = plVar11[1];
          }
          plVar11 = plVar11 + 2;
        } while (plVar22 + uVar27 * 2 != plVar11);
        iVar15 = iVar15 + 1;
      }
      operator_delete(plVar22);
    }
    uVar27 = (ulong)(uVar3 - 1 & (int)lVar9 * 0x25);
    plVar7 = plVar18 + uVar27 * 2;
    lVar12 = plVar18[uVar27 * 2];
    if (lVar9 == lVar12) {
LAB_007c1fc0:
      iVar24 = 0;
LAB_007c1c54:
      if (lVar12 != 0x7ffffffffffffffe) {
        iVar24 = iVar24 + -1;
      }
    }
    else {
      if (lVar12 != 0x7ffffffffffffffe) {
        iVar24 = 1;
        plVar22 = (long *)0x0;
        do {
          uVar27 = (ulong)((int)uVar27 + iVar24 & uVar3 - 1);
          if ((plVar22 == (long *)0x0) && (lVar12 == -0x8000000000000000)) {
            plVar22 = plVar7;
          }
          plVar7 = plVar18 + uVar27 * 2;
          iVar24 = iVar24 + 1;
          lVar12 = plVar18[uVar27 * 2];
          if (lVar9 == lVar12) goto LAB_007c1fc0;
        } while (lVar12 != 0x7ffffffffffffffe);
LAB_007c22f0:
        if (plVar22 != (long *)0x0) {
          lVar12 = *plVar22;
          iVar24 = 0;
          plVar7 = plVar22;
          goto LAB_007c1c54;
        }
      }
LAB_007c21c8:
      iVar24 = 0;
    }
    *plVar7 = lVar9;
    plVar7[1] = 0;
    local_110 = 0;
    uVar27 = (ulong)local_c8;
    plVar22 = plVar18;
    if (local_c4 <= local_c8) {
      FUN_00ffe354(&local_d0,local_c0,0,8);
      uVar27 = (ulong)local_c8;
    }
  }
  else {
    uVar6 = (int)lVar9 * 0x25;
    uVar28 = uVar3 - 1;
    uVar13 = (ulong)(uVar6 & uVar28);
    plVar11 = plVar22 + uVar13 * 2;
    lVar12 = plVar22[uVar13 * 2];
    uVar23 = uVar27;
    if (lVar9 != lVar12) {
      if (lVar12 == 0x7ffffffffffffffe) {
LAB_007c1c24:
        plVar7 = plVar11;
      }
      else {
        iVar8 = 1;
        plVar7 = (long *)0x0;
        do {
          uVar13 = (ulong)((int)uVar13 + iVar8 & uVar28);
          if ((plVar7 == (long *)0x0) && (lVar12 == -0x8000000000000000)) {
            plVar7 = plVar11;
          }
          plVar11 = plVar22 + uVar13 * 2;
          iVar8 = iVar8 + 1;
          lVar12 = plVar22[uVar13 * 2];
          if (lVar9 == lVar12) goto LAB_007c0d88;
        } while (lVar12 != 0x7ffffffffffffffe);
        if (plVar7 == (long *)0x0) goto LAB_007c1c24;
      }
      iVar15 = iVar15 + 1;
      if (uVar3 * 3 <= (uint)(iVar15 * 4)) goto LAB_007c1778;
      if (uVar3 >> 3 < (uVar3 - iVar24) - iVar15) {
        lVar12 = *plVar7;
        plVar18 = plVar22;
        goto LAB_007c1c54;
      }
      uVar28 = uVar28 | uVar28 >> 1;
      uVar28 = uVar28 | uVar28 >> 2;
      uVar28 = uVar28 | uVar28 >> 4;
      uVar28 = uVar28 | uVar28 >> 8;
      uVar3 = (uVar28 | uVar28 >> 0x10) + 1;
      if (uVar3 < 0x40) {
        uVar3 = 0x40;
      }
      uVar23 = (ulong)uVar3;
      plVar18 = operator_new(uVar23 * 0x10);
      plVar7 = plVar18 + uVar23 * 2;
      bVar1 = plVar18 == plVar7;
      plVar11 = plVar18;
      if (plVar22 == (long *)0x0) {
        while (!bVar1) {
          if (plVar11 != (long *)0x0) {
            *plVar11 = 0x7ffffffffffffffe;
          }
          plVar11 = plVar11 + 2;
          bVar1 = plVar7 == plVar11;
        }
        iVar15 = 1;
      }
      else {
        while (!bVar1) {
          if (plVar11 != (long *)0x0) {
            *plVar11 = 0x7ffffffffffffffe;
          }
          plVar11 = plVar11 + 2;
          bVar1 = plVar7 == plVar11;
        }
        if (plVar22 + uVar27 * 2 == plVar22) {
          iVar15 = 1;
        }
        else {
          iVar15 = 0;
          plVar11 = plVar22;
          do {
            lVar12 = *plVar11;
            if ((lVar12 != 0x7ffffffffffffffe) && (lVar12 != -0x8000000000000000)) {
              uVar13 = (ulong)((int)lVar12 * 0x25 & uVar3 - 1);
              plVar7 = plVar18 + uVar13 * 2;
              lVar5 = plVar18[uVar13 * 2];
              plVar21 = plVar7;
              if ((lVar12 != lVar5) && (lVar5 != 0x7ffffffffffffffe)) {
                iVar24 = 1;
                plVar14 = (long *)0x0;
                do {
                  uVar13 = (ulong)((int)uVar13 + iVar24 & uVar3 - 1);
                  if ((plVar14 == (long *)0x0) && (lVar5 == -0x8000000000000000)) {
                    plVar14 = plVar7;
                  }
                  iVar24 = iVar24 + 1;
                  plVar7 = plVar18 + uVar13 * 2;
                  lVar5 = plVar18[uVar13 * 2];
                  plVar21 = plVar7;
                  if (lVar12 == lVar5) goto LAB_007c222c;
                } while (lVar5 != 0x7ffffffffffffffe);
                plVar21 = plVar14;
                if (plVar14 == (long *)0x0) {
                  plVar21 = plVar7;
                }
              }
LAB_007c222c:
              *plVar21 = lVar12;
              iVar15 = iVar15 + 1;
              plVar21[1] = plVar11[1];
            }
            plVar11 = plVar11 + 2;
          } while (plVar22 + uVar27 * 2 != plVar11);
          iVar15 = iVar15 + 1;
        }
        operator_delete(plVar22);
      }
      uVar27 = (ulong)(uVar3 - 1 & uVar6);
      plVar7 = plVar18 + uVar27 * 2;
      lVar12 = plVar18[uVar27 * 2];
      if (lVar9 != lVar12) {
        if (lVar12 != 0x7ffffffffffffffe) {
          iVar24 = 1;
          plVar22 = (long *)0x0;
          do {
            uVar27 = (ulong)((int)uVar27 + iVar24 & uVar3 - 1);
            if ((plVar22 == (long *)0x0) && (lVar12 == -0x8000000000000000)) {
              plVar22 = plVar7;
            }
            plVar7 = plVar18 + uVar27 * 2;
            iVar24 = iVar24 + 1;
            lVar12 = plVar18[uVar27 * 2];
            if (lVar9 == lVar12) goto LAB_007c1fc0;
          } while (lVar12 != 0x7ffffffffffffffe);
          goto LAB_007c22f0;
        }
        goto LAB_007c21c8;
      }
      goto LAB_007c1fc0;
    }
LAB_007c0d88:
    local_110 = plVar11[1];
    uVar27 = 0;
  }
  uVar3 = local_f8;
  local_d0[uVar27] = local_110;
  local_c8 = local_c8 + 1;
  if (local_f8 != 1) {
    uVar6 = 1;
    uVar28 = 0;
    lVar12 = local_100[1];
    plVar11 = plVar22;
    uVar27 = uVar23;
    if ((int)uVar23 == 0) goto LAB_007c1000;
LAB_007c0de4:
    uVar29 = (int)lVar12 * 0x25;
    uVar26 = (uint)uVar27;
    uVar25 = uVar26 - 1;
    uVar13 = (ulong)(uVar29 & uVar25);
    plVar7 = plVar11 + uVar13 * 2;
    lVar5 = plVar11[uVar13 * 2];
    plVar22 = plVar11;
    uVar23 = uVar27;
    if (lVar12 != lVar5) {
      if (lVar5 == 0x7ffffffffffffffe) {
LAB_007c115c:
        iVar15 = iVar15 + 1;
        if (uVar26 * 3 <= (uint)(iVar15 * 4)) goto LAB_007c1004;
        if (uVar26 >> 3 < (uVar26 - iVar24) - iVar15) {
          lVar5 = *plVar7;
          goto joined_r0x007c1188;
        }
        uVar25 = uVar25 | uVar25 >> 1;
        uVar25 = uVar25 | uVar25 >> 2;
        uVar25 = uVar25 | uVar25 >> 4;
        uVar25 = uVar25 | uVar25 >> 8;
        uVar25 = (uVar25 | uVar25 >> 0x10) + 1;
        if (uVar25 < 0x40) {
          uVar25 = 0x40;
        }
        uVar23 = (ulong)uVar25;
        plVar22 = operator_new(uVar23 * 0x10);
        plVar7 = plVar22;
        if (plVar11 == (long *)0x0) {
          for (; plVar7 != plVar22 + uVar23 * 2; plVar7 = plVar7 + 2) {
            if (plVar7 != (long *)0x0) {
              *plVar7 = 0x7ffffffffffffffe;
            }
          }
          iVar15 = 1;
        }
        else {
          for (; plVar7 != plVar22 + uVar23 * 2; plVar7 = plVar7 + 2) {
            if (plVar7 != (long *)0x0) {
              *plVar7 = 0x7ffffffffffffffe;
            }
          }
          if (plVar11 + uVar27 * 2 == plVar11) {
            iVar15 = 1;
          }
          else {
            iVar15 = 0;
            plVar7 = plVar11;
            do {
              lVar5 = *plVar7;
              if ((lVar5 != 0x7ffffffffffffffe) && (lVar5 != -0x8000000000000000)) {
                uVar13 = (ulong)((int)lVar5 * 0x25 & uVar25 - 1);
                plVar18 = plVar22 + uVar13 * 2;
                lVar20 = plVar22[uVar13 * 2];
                if ((lVar5 != lVar20) && (lVar20 != 0x7ffffffffffffffe)) {
                  iVar24 = 1;
                  plVar21 = (long *)0x0;
                  do {
                    uVar13 = (ulong)((int)uVar13 + iVar24 & uVar25 - 1);
                    if ((plVar21 == (long *)0x0) && (lVar20 == -0x8000000000000000)) {
                      plVar21 = plVar18;
                    }
                    iVar24 = iVar24 + 1;
                    plVar18 = plVar22 + uVar13 * 2;
                    lVar20 = plVar22[uVar13 * 2];
                    if (lVar5 == lVar20) goto LAB_007c18b8;
                  } while (lVar20 != 0x7ffffffffffffffe);
                  if (plVar21 != (long *)0x0) {
                    plVar18 = plVar21;
                  }
                }
LAB_007c18b8:
                *plVar18 = lVar5;
                iVar15 = iVar15 + 1;
                plVar18[1] = plVar7[1];
              }
              plVar7 = plVar7 + 2;
            } while (plVar11 + uVar27 * 2 != plVar7);
            iVar15 = iVar15 + 1;
          }
          operator_delete(plVar11);
        }
        uVar27 = (ulong)(uVar25 - 1 & uVar29);
        plVar7 = plVar22 + uVar27 * 2;
        lVar5 = plVar22[uVar27 * 2];
        if (lVar12 == lVar5) goto LAB_007c112c;
        if (lVar5 == 0x7ffffffffffffffe) goto LAB_007c1920;
        iVar24 = 1;
        plVar11 = (long *)0x0;
        do {
          uVar27 = (ulong)((int)uVar27 + iVar24 & uVar25 - 1);
          if ((plVar11 == (long *)0x0) && (lVar5 == -0x8000000000000000)) {
            plVar11 = plVar7;
          }
          iVar24 = iVar24 + 1;
          plVar7 = plVar22 + uVar27 * 2;
          lVar5 = plVar22[uVar27 * 2];
          if (lVar12 == lVar5) goto LAB_007c112c;
          if (lVar5 == 0x7ffffffffffffffe) goto LAB_007c2018;
        } while( true );
      }
      iVar8 = 1;
      plVar18 = (long *)0x0;
      while( true ) {
        uVar13 = (ulong)((int)uVar13 + iVar8 & uVar25);
        if ((plVar18 == (long *)0x0) && (lVar5 == -0x8000000000000000)) {
          plVar18 = plVar7;
        }
        iVar8 = iVar8 + 1;
        plVar7 = plVar11 + uVar13 * 2;
        lVar5 = plVar11[uVar13 * 2];
        if (lVar12 == lVar5) break;
        if (lVar5 == 0x7ffffffffffffffe) {
          if (plVar18 != (long *)0x0) {
            plVar7 = plVar18;
          }
          goto LAB_007c115c;
        }
      }
    }
    local_108 = (long *)plVar7[1];
    uVar29 = uVar28;
    uVar28 = uVar6;
    do {
      pcVar17 = *(code **)(**(long **)(param_1 + 0x10) + 0x228);
      if (pcVar17 == (code *)&LAB_006616f4) {
joined_r0x007c0e24:
        if (uVar29 != 0) {
          iVar15 = 0;
          lVar9 = *local_d0;
          cVar2 = FUN_007b8558(lVar9,0,0,1,*(undefined8 *)(param_1 + 0x2a0));
          uVar3 = local_c8;
          if (cVar2 == '\0') {
            lVar9 = 0;
          }
          else {
            iVar15 = *(ushort *)(lVar9 + 0x3a) - 1;
          }
          if (local_c8 != 1) {
            uVar28 = local_c8 - 1;
            uVar6 = 1;
            do {
              bVar1 = uVar6 < uVar28;
              lVar12 = local_d0[uVar6];
              cVar2 = FUN_007b8558(lVar12,lVar9,iVar15,bVar1,*(undefined8 *)(param_1 + 0x2a0));
              if (cVar2 == '\0') {
                if (bVar1 < (lVar9 != 0)) {
                  local_128 = local_128 & 0xffffffff00000000;
                  FUN_007b82b4(lVar9,*(undefined8 *)(param_1 + 0x2a0),*(undefined8 *)(lVar9 + 0x28),
                               *(ushort *)(lVar9 + 0x3a) - 1,0,local_128);
                }
              }
              else {
                if (bVar1) {
                  iVar15 = *(ushort *)(lVar12 + 0x3a) - 1;
                  lVar9 = lVar12;
                }
                do {
                  cVar2 = '\x01';
                  bVar1 = (bool)ExclusiveMonitorPass(0x13ba638,0x10);
                  if (bVar1) {
                    cVar2 = ExclusiveMonitorsStatus();
                    DAT_013ba638 = DAT_013ba638 + 1;
                  }
                } while (cVar2 != '\0');
                if (DAT_013ba63c == '\0') {
                  FUN_01002ae4(&PTR_s_pre_RA_sched_013ba620);
                }
              }
              uVar6 = uVar6 + 1;
            } while (uVar3 != uVar6);
          }
        }
        break;
      }
      cVar2 = (*pcVar17)(*(long **)(param_1 + 0x10),local_110,local_108,lVar9,lVar12,uVar29);
      if (cVar2 == '\0') goto joined_r0x007c0e24;
      if (local_c4 <= local_c8) {
        FUN_00ffe354(&local_d0,local_c0,0,8);
      }
      uVar6 = uVar28 + 1;
      local_d0[local_c8] = (long)local_108;
      local_c8 = local_c8 + 1;
      uVar29 = uVar28;
      if (uVar3 == uVar6) goto joined_r0x007c0e24;
      lVar12 = local_100[uVar6];
      plVar11 = plVar22;
      uVar27 = uVar23;
      if ((int)uVar23 != 0) goto LAB_007c0de4;
LAB_007c1000:
      uVar29 = (int)lVar12 * 0x25;
      plVar11 = plVar22;
      uVar27 = uVar23;
LAB_007c1004:
      uVar25 = (int)uVar27 * 2 - 1;
      uVar25 = uVar25 | uVar25 >> 1;
      uVar25 = uVar25 | uVar25 >> 2;
      uVar25 = uVar25 | uVar25 >> 4;
      uVar25 = uVar25 | uVar25 >> 8;
      uVar25 = (uVar25 | uVar25 >> 0x10) + 1;
      if (uVar25 < 0x40) {
        uVar25 = 0x40;
      }
      uVar23 = (ulong)uVar25;
      plVar22 = operator_new(uVar23 * 0x10);
      plVar7 = plVar22;
      if (plVar11 == (long *)0x0) {
        for (; plVar7 != plVar22 + uVar23 * 2; plVar7 = plVar7 + 2) {
          if (plVar7 != (long *)0x0) {
            *plVar7 = 0x7ffffffffffffffe;
          }
        }
        iVar15 = 1;
      }
      else {
        for (; plVar7 != plVar22 + uVar23 * 2; plVar7 = plVar7 + 2) {
          if (plVar7 != (long *)0x0) {
            *plVar7 = 0x7ffffffffffffffe;
          }
        }
        if (plVar11 + uVar27 * 2 == plVar11) {
          iVar15 = 1;
        }
        else {
          iVar15 = 0;
          plVar7 = plVar11;
          do {
            lVar5 = *plVar7;
            if ((lVar5 != 0x7ffffffffffffffe) && (lVar5 != -0x8000000000000000)) {
              uVar13 = (ulong)((int)lVar5 * 0x25 & uVar25 - 1);
              plVar18 = plVar22 + uVar13 * 2;
              lVar20 = plVar22[uVar13 * 2];
              if ((lVar5 != lVar20) && (lVar20 != 0x7ffffffffffffffe)) {
                iVar24 = 1;
                plVar21 = (long *)0x0;
                do {
                  uVar13 = (ulong)((int)uVar13 + iVar24 & uVar25 - 1);
                  if ((plVar21 == (long *)0x0) && (lVar20 == -0x8000000000000000)) {
                    plVar21 = plVar18;
                  }
                  iVar24 = iVar24 + 1;
                  plVar18 = plVar22 + uVar13 * 2;
                  lVar20 = plVar22[uVar13 * 2];
                  if (lVar5 == lVar20) goto LAB_007c10cc;
                } while (lVar20 != 0x7ffffffffffffffe);
                if (plVar21 != (long *)0x0) {
                  plVar18 = plVar21;
                }
              }
LAB_007c10cc:
              *plVar18 = lVar5;
              iVar15 = iVar15 + 1;
              plVar18[1] = plVar7[1];
            }
            plVar7 = plVar7 + 2;
          } while (plVar11 + uVar27 * 2 != plVar7);
          iVar15 = iVar15 + 1;
        }
        operator_delete(plVar11);
      }
      uVar27 = (ulong)(uVar25 - 1 & uVar29);
      plVar7 = plVar22 + uVar27 * 2;
      lVar5 = plVar22[uVar27 * 2];
      if (lVar12 == lVar5) {
LAB_007c112c:
        iVar24 = 0;
joined_r0x007c1188:
        if (lVar5 != 0x7ffffffffffffffe) {
          iVar24 = iVar24 + -1;
        }
      }
      else {
        if (lVar5 != 0x7ffffffffffffffe) {
          iVar24 = 1;
          plVar11 = (long *)0x0;
          do {
            uVar27 = (ulong)((int)uVar27 + iVar24 & uVar25 - 1);
            if ((plVar11 == (long *)0x0) && (lVar5 == -0x8000000000000000)) {
              plVar11 = plVar7;
            }
            iVar24 = iVar24 + 1;
            plVar7 = plVar22 + uVar27 * 2;
            lVar5 = plVar22[uVar27 * 2];
            if (lVar12 == lVar5) goto LAB_007c112c;
          } while (lVar5 != 0x7ffffffffffffffe);
LAB_007c2018:
          if (plVar11 != (long *)0x0) {
            lVar5 = *plVar11;
            iVar24 = 0;
            plVar7 = plVar11;
            goto joined_r0x007c1188;
          }
        }
LAB_007c1920:
        iVar24 = 0;
      }
      *plVar7 = lVar12;
      local_108 = (long *)0x0;
      plVar7[1] = 0;
      uVar29 = uVar28;
      uVar28 = uVar6;
    } while( true );
  }
  if (local_d0 != local_c0) {
    free(local_d0);
  }
LAB_007c0e40:
  operator_delete(plVar22);
  if (local_100 != local_f0) {
    free(local_100);
  }
  if (local_a0 == local_98) {
    return;
  }
  free(local_98);
  return;
}

