// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_00e57d04
// address: 0xe57d04
// body: available
// range: 0xe57d04-0xe594d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e57d04(long param_1,ulong param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong *puVar11;
  ulong *puVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong uVar25;
  long *plVar26;
  int iVar27;
  long *plVar28;
  ulong *puVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong *puVar32;
  int iVar33;
  ulong *puVar34;
  int iVar35;
  ulong uVar36;
  int iVar37;
  ulong uVar38;
  undefined1 auVar39 [16];
  long local_a8;
  uint local_98;
  uint local_90;
  ulong local_58;
  ulong *local_50;
  uint local_48;
  uint local_44;
  ulong local_40 [8];
  
  iVar33 = (int)(*(long **)(param_1 + 0x18))[2];
  lVar18 = **(long **)(param_1 + 0x18);
  if (iVar33 == 0) {
    local_a8 = 0;
    local_90 = (uint)(param_2 >> 9) & 0x7fffff;
    local_98 = (uint)(param_2 >> 4) & 0xfffffff;
  }
  else {
    uVar10 = (uint)(param_2 >> 4);
    uVar9 = (uint)(param_2 >> 9);
    uVar7 = iVar33 - 1;
    local_90 = uVar9 & 0x7fffff;
    local_98 = uVar10 & 0xfffffff;
    uVar17 = (ulong)((uVar9 & 0x7fffff ^ uVar10 & 0xfffffff) & uVar7);
    lVar19 = uVar17 * 0x10;
    if (param_2 == *(ulong *)(lVar18 + lVar19)) {
LAB_00e57d64:
      local_a8 = *(long *)(lVar18 + lVar19 + 8);
    }
    else {
      local_a8 = 0;
      if (*(ulong *)(lVar18 + lVar19) != 0xfffffffffffffff8) {
        iVar33 = 1;
        do {
          uVar9 = (int)uVar17 + iVar33;
          iVar33 = iVar33 + 1;
          uVar17 = (ulong)(uVar9 & uVar7);
          lVar19 = uVar17 * 0x10;
          if (param_2 == *(ulong *)(lVar18 + lVar19)) goto LAB_00e57d64;
        } while (*(ulong *)(lVar18 + lVar19) != 0xfffffffffffffff8);
        local_a8 = 0;
      }
    }
  }
  local_50 = local_40;
  local_48 = 0;
  local_44 = 8;
  FUN_00db173c(local_a8,&local_50);
  puVar22 = local_50 + local_48;
  if (local_50 == puVar22) {
    puVar34 = (ulong *)0x0;
    uVar7 = 0;
LAB_00e587f0:
    uVar9 = uVar7 * 2 - 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    uVar38 = (ulong)uVar9;
    puVar22 = operator_new(uVar38 * 8);
    if (puVar34 == (ulong *)0x0) {
      for (puVar34 = puVar22; puVar34 != puVar22 + uVar38; puVar34 = puVar34 + 1) {
        if (puVar34 != (ulong *)0x0) {
          *puVar34 = 0xfffffffffffffff8;
        }
      }
      iVar33 = 1;
    }
    else {
      for (puVar12 = puVar22; puVar12 != puVar22 + uVar38; puVar12 = puVar12 + 1) {
        if (puVar12 != (ulong *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      if (puVar34 + uVar7 == puVar34) {
        iVar33 = 1;
      }
      else {
        iVar33 = 0;
        puVar12 = puVar34;
        do {
          uVar17 = *puVar12;
          if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
            uVar23 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar9 - 1);
            puVar24 = puVar22 + uVar23;
            uVar36 = puVar22[uVar23];
            if ((uVar17 != uVar36) && (uVar36 != 0xfffffffffffffff8)) {
              iVar35 = 1;
              puVar11 = (ulong *)0x0;
              do {
                if ((puVar11 == (ulong *)0x0) && (uVar36 == 0xfffffffffffffff0)) {
                  puVar11 = puVar24;
                }
                uVar10 = (int)uVar23 + iVar35;
                iVar35 = iVar35 + 1;
                uVar23 = (ulong)(uVar10 & uVar9 - 1);
                puVar24 = puVar22 + uVar23;
                uVar36 = puVar22[uVar23];
                if (uVar17 == uVar36) goto LAB_00e588a0;
              } while (uVar36 != 0xfffffffffffffff8);
              if (puVar11 != (ulong *)0x0) {
                puVar24 = puVar11;
              }
            }
LAB_00e588a0:
            *puVar24 = uVar17;
            iVar33 = iVar33 + 1;
          }
          puVar12 = puVar12 + 1;
        } while (puVar34 + uVar7 != puVar12);
        iVar33 = iVar33 + 1;
      }
      operator_delete(puVar34);
    }
    uVar17 = (ulong)(uVar9 - 1 & (local_90 ^ local_98));
    puVar34 = puVar22 + uVar17;
    uVar23 = puVar22[uVar17];
    if (param_2 != uVar23) {
      if (uVar23 != 0xfffffffffffffff8) {
        iVar35 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
            puVar12 = puVar34;
          }
          uVar7 = (int)uVar17 + iVar35;
          iVar35 = iVar35 + 1;
          uVar17 = (ulong)(uVar7 & uVar9 - 1);
          puVar34 = puVar22 + uVar17;
          uVar23 = puVar22[uVar17];
          if (param_2 == uVar23) goto LAB_00e588ec;
        } while (uVar23 != 0xfffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          uVar23 = *puVar12;
          iVar35 = 0;
          goto LAB_00e5896c;
        }
      }
      uVar17 = uVar38;
LAB_00e58ba0:
      iVar35 = 0;
      *puVar34 = param_2;
      puVar34 = puVar22;
      goto LAB_00e57f5c;
    }
LAB_00e588ec:
    puVar12 = puVar34;
    iVar35 = 0;
  }
  else {
    uVar17 = 0;
    iVar35 = 0;
    iVar33 = 0;
    puVar34 = (ulong *)0x0;
    puVar12 = local_50;
    do {
      while( true ) {
        uVar38 = *puVar12;
        uVar9 = (uint)uVar38;
        uVar7 = (uint)uVar17;
        if (uVar7 != 0) break;
        uVar9 = uVar9 >> 4 ^ uVar9 >> 9;
LAB_00e57e04:
        uVar7 = uVar7 * 2 - 1;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        uVar36 = (ulong)uVar7;
        puVar11 = operator_new(uVar36 * 8);
        puVar24 = puVar11;
        if (puVar34 == (ulong *)0x0) {
          for (; puVar24 != puVar11 + uVar36; puVar24 = puVar24 + 1) {
            if (puVar24 != (ulong *)0x0) {
              *puVar24 = 0xfffffffffffffff8;
            }
          }
          iVar33 = 1;
        }
        else {
          for (; puVar24 != puVar11 + uVar36; puVar24 = puVar24 + 1) {
            if (puVar24 != (ulong *)0x0) {
              *puVar24 = 0xfffffffffffffff8;
            }
          }
          if (puVar34 + uVar17 == puVar34) {
            iVar33 = 1;
          }
          else {
            iVar33 = 0;
            puVar24 = puVar34;
            do {
              uVar23 = *puVar24;
              if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                uVar25 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar7 - 1);
                puVar29 = puVar11 + uVar25;
                uVar30 = puVar11[uVar25];
                if ((uVar23 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                  iVar35 = 1;
                  puVar31 = (ulong *)0x0;
                  do {
                    if ((puVar31 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                      puVar31 = puVar29;
                    }
                    uVar10 = (int)uVar25 + iVar35;
                    iVar35 = iVar35 + 1;
                    uVar25 = (ulong)(uVar10 & uVar7 - 1);
                    puVar29 = puVar11 + uVar25;
                    uVar30 = puVar11[uVar25];
                    if (uVar23 == uVar30) goto LAB_00e57eb8;
                  } while (uVar30 != 0xfffffffffffffff8);
                  if (puVar31 != (ulong *)0x0) {
                    puVar29 = puVar31;
                  }
                }
LAB_00e57eb8:
                *puVar29 = uVar23;
                iVar33 = iVar33 + 1;
              }
              puVar24 = puVar24 + 1;
            } while (puVar34 + uVar17 != puVar24);
            iVar33 = iVar33 + 1;
          }
          operator_delete(puVar34);
        }
        uVar25 = (ulong)(uVar7 - 1 & uVar9);
        puVar34 = puVar11 + uVar25;
        uVar23 = puVar11[uVar25];
        if (uVar38 == uVar23) {
LAB_00e57f08:
          iVar35 = 0;
          puVar24 = puVar34;
          uVar17 = uVar36;
joined_r0x00e58374:
          if (uVar23 == 0xfffffffffffffff8) {
            *puVar24 = uVar38;
          }
          else {
            iVar35 = iVar35 + -1;
            *puVar24 = uVar38;
          }
        }
        else {
          uVar17 = uVar36;
          if (uVar23 != 0xfffffffffffffff8) {
            iVar35 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                puVar24 = puVar34;
              }
              uVar9 = (int)uVar25 + iVar35;
              iVar35 = iVar35 + 1;
              uVar25 = (ulong)(uVar9 & uVar7 - 1);
              puVar34 = puVar11 + uVar25;
              uVar23 = puVar11[uVar25];
              if (uVar38 == uVar23) goto LAB_00e57f08;
            } while (uVar23 != 0xfffffffffffffff8);
LAB_00e58d78:
            uVar17 = uVar36;
            if (puVar24 != (ulong *)0x0) {
              uVar23 = *puVar24;
              iVar35 = 0;
              goto joined_r0x00e58374;
            }
          }
LAB_00e58548:
          iVar35 = 0;
          *puVar34 = uVar38;
        }
        puVar12 = puVar12 + 1;
        puVar34 = puVar11;
        if (puVar22 == puVar12) goto LAB_00e57f2c;
      }
      uVar10 = uVar7 - 1;
      uVar9 = uVar9 >> 4 ^ uVar9 >> 9;
      uVar23 = (ulong)(uVar9 & uVar10);
      puVar24 = puVar34 + uVar23;
      uVar36 = puVar34[uVar23];
      if (uVar38 != uVar36) {
        if (uVar36 != 0xfffffffffffffff8) {
          iVar8 = 1;
          puVar29 = (ulong *)0x0;
          puVar11 = puVar24;
          do {
            if ((puVar29 == (ulong *)0x0) && (uVar36 == 0xfffffffffffffff0)) {
              puVar29 = puVar11;
            }
            uVar1 = (int)uVar23 + iVar8;
            iVar8 = iVar8 + 1;
            uVar23 = (ulong)(uVar1 & uVar10);
            puVar11 = puVar34 + uVar23;
            uVar36 = puVar34[uVar23];
            if (uVar38 == uVar36) goto LAB_00e57de8;
          } while (uVar36 != 0xfffffffffffffff8);
          puVar24 = puVar29;
          if (puVar29 == (ulong *)0x0) {
            puVar24 = puVar11;
          }
        }
        iVar33 = iVar33 + 1;
        if (uVar7 * 3 <= (uint)(iVar33 * 4)) goto LAB_00e57e04;
        if (uVar7 >> 3 < (uVar7 - iVar35) - iVar33) {
          uVar23 = *puVar24;
          puVar11 = puVar34;
          goto joined_r0x00e58374;
        }
        uVar10 = uVar10 | uVar10 >> 1;
        uVar10 = uVar10 | uVar10 >> 2;
        uVar10 = uVar10 | uVar10 >> 4;
        uVar10 = uVar10 | uVar10 >> 8;
        uVar7 = (uVar10 | uVar10 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        uVar36 = (ulong)uVar7;
        puVar11 = operator_new(uVar36 * 8);
        if (puVar34 == (ulong *)0x0) {
          for (puVar34 = puVar11; puVar34 != puVar11 + uVar36; puVar34 = puVar34 + 1) {
            if (puVar34 != (ulong *)0x0) {
              *puVar34 = 0xfffffffffffffff8;
            }
          }
          iVar33 = 1;
        }
        else {
          for (puVar24 = puVar11; puVar24 != puVar11 + uVar36; puVar24 = puVar24 + 1) {
            if (puVar24 != (ulong *)0x0) {
              *puVar24 = 0xfffffffffffffff8;
            }
          }
          if (puVar34 + uVar17 == puVar34) {
            iVar33 = 1;
          }
          else {
            iVar33 = 0;
            puVar24 = puVar34;
            do {
              uVar23 = *puVar24;
              if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                uVar25 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar7 - 1);
                puVar29 = puVar11 + uVar25;
                uVar30 = puVar11[uVar25];
                puVar31 = puVar29;
                if ((uVar23 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                  iVar35 = 1;
                  puVar32 = (ulong *)0x0;
                  do {
                    if ((puVar32 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                      puVar32 = puVar29;
                    }
                    uVar10 = (int)uVar25 + iVar35;
                    iVar35 = iVar35 + 1;
                    uVar25 = (ulong)(uVar10 & uVar7 - 1);
                    puVar29 = puVar11 + uVar25;
                    uVar30 = puVar11[uVar25];
                    puVar31 = puVar29;
                    if (uVar23 == uVar30) goto LAB_00e584f0;
                  } while (uVar30 != 0xfffffffffffffff8);
                  puVar31 = puVar32;
                  if (puVar32 == (ulong *)0x0) {
                    puVar31 = puVar29;
                  }
                }
LAB_00e584f0:
                *puVar31 = uVar23;
                iVar33 = iVar33 + 1;
              }
              puVar24 = puVar24 + 1;
            } while (puVar34 + uVar17 != puVar24);
            iVar33 = iVar33 + 1;
          }
          operator_delete(puVar34);
        }
        uVar25 = (ulong)(uVar7 - 1 & uVar9);
        puVar34 = puVar11 + uVar25;
        uVar23 = puVar11[uVar25];
        if (uVar38 != uVar23) {
          uVar17 = uVar36;
          if (uVar23 != 0xfffffffffffffff8) {
            iVar35 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                puVar24 = puVar34;
              }
              uVar9 = (int)uVar25 + iVar35;
              iVar35 = iVar35 + 1;
              uVar25 = (ulong)(uVar9 & uVar7 - 1);
              puVar34 = puVar11 + uVar25;
              uVar23 = puVar11[uVar25];
              if (uVar38 == uVar23) goto LAB_00e57f08;
            } while (uVar23 != 0xfffffffffffffff8);
            goto LAB_00e58d78;
          }
          goto LAB_00e58548;
        }
        goto LAB_00e57f08;
      }
LAB_00e57de8:
      puVar12 = puVar12 + 1;
    } while (puVar22 != puVar12);
LAB_00e57f2c:
    uVar7 = (uint)uVar17;
    if (uVar7 == 0) goto LAB_00e587f0;
    uVar9 = uVar7 - 1;
    uVar38 = (ulong)(uVar9 & (local_90 ^ local_98));
    puVar22 = puVar34 + uVar38;
    uVar23 = puVar34[uVar38];
    if (param_2 == uVar23) goto LAB_00e57f5c;
    if (uVar23 == 0xfffffffffffffff8) {
LAB_00e58940:
      puVar12 = puVar22;
    }
    else {
      iVar8 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
          puVar12 = puVar22;
        }
        uVar10 = (int)uVar38 + iVar8;
        iVar8 = iVar8 + 1;
        uVar38 = (ulong)(uVar10 & uVar9);
        puVar22 = puVar34 + uVar38;
        uVar23 = puVar34[uVar38];
        if (param_2 == uVar23) goto LAB_00e57f5c;
      } while (uVar23 != 0xfffffffffffffff8);
      if (puVar12 == (ulong *)0x0) goto LAB_00e58940;
    }
    iVar33 = iVar33 + 1;
    if (uVar7 * 3 <= (uint)(iVar33 * 4)) goto LAB_00e587f0;
    if ((uVar7 - iVar35) - iVar33 <= uVar7 >> 3) {
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar7 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      uVar38 = (ulong)uVar7;
      puVar22 = operator_new(uVar38 * 8);
      if (puVar34 == (ulong *)0x0) {
        for (puVar34 = puVar22; puVar34 != puVar22 + uVar38; puVar34 = puVar34 + 1) {
          if (puVar34 != (ulong *)0x0) {
            *puVar34 = 0xfffffffffffffff8;
          }
        }
        iVar33 = 1;
      }
      else {
        for (puVar12 = puVar22; puVar12 != puVar22 + uVar38; puVar12 = puVar12 + 1) {
          if (puVar12 != (ulong *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
        if (puVar34 + uVar17 == puVar34) {
          iVar33 = 1;
        }
        else {
          iVar33 = 0;
          puVar12 = puVar34;
          do {
            uVar23 = *puVar12;
            if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
              uVar36 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar7 - 1);
              puVar24 = puVar22 + uVar36;
              uVar25 = puVar22[uVar36];
              if ((uVar23 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                iVar35 = 1;
                puVar11 = (ulong *)0x0;
                do {
                  if ((puVar11 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                    puVar11 = puVar24;
                  }
                  uVar9 = (int)uVar36 + iVar35;
                  iVar35 = iVar35 + 1;
                  uVar36 = (ulong)(uVar9 & uVar7 - 1);
                  puVar24 = puVar22 + uVar36;
                  uVar25 = puVar22[uVar36];
                  if (uVar23 == uVar25) goto LAB_00e58b44;
                } while (uVar25 != 0xfffffffffffffff8);
                if (puVar11 != (ulong *)0x0) {
                  puVar24 = puVar11;
                }
              }
LAB_00e58b44:
              *puVar24 = uVar23;
              iVar33 = iVar33 + 1;
            }
            puVar12 = puVar12 + 1;
          } while (puVar34 + uVar17 != puVar12);
          iVar33 = iVar33 + 1;
        }
        operator_delete(puVar34);
      }
      uVar36 = (ulong)(uVar7 - 1 & (local_90 ^ local_98));
      puVar34 = puVar22 + uVar36;
      uVar23 = puVar22[uVar36];
      if (param_2 != uVar23) {
        uVar17 = uVar38;
        if (uVar23 != 0xfffffffffffffff8) {
          iVar35 = 1;
          puVar12 = (ulong *)0x0;
          do {
            if ((puVar12 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
              puVar12 = puVar34;
            }
            uVar9 = (int)uVar36 + iVar35;
            iVar35 = iVar35 + 1;
            uVar36 = (ulong)(uVar9 & uVar7 - 1);
            puVar34 = puVar22 + uVar36;
            uVar23 = puVar22[uVar36];
            if (param_2 == uVar23) goto LAB_00e58b90;
          } while (uVar23 != 0xfffffffffffffff8);
          if (puVar12 != (ulong *)0x0) {
            uVar23 = *puVar12;
            iVar35 = 0;
            goto LAB_00e5896c;
          }
        }
        goto LAB_00e58ba0;
      }
LAB_00e58b90:
      goto LAB_00e588ec;
    }
    uVar23 = *puVar12;
    uVar38 = uVar17;
    puVar22 = puVar34;
  }
LAB_00e5896c:
  if (uVar23 != 0xfffffffffffffff8) {
    iVar35 = iVar35 + -1;
  }
  *puVar12 = param_2;
  uVar17 = uVar38;
  puVar34 = puVar22;
LAB_00e57f5c:
LAB_00e57fa4:
  do {
    do {
      uVar38 = (ulong)local_48;
      if (local_48 == 0) {
        operator_delete(puVar34);
        if (local_50 != local_40) {
          free(local_50);
        }
        return;
      }
      local_48 = local_48 - 1;
      uVar38 = local_50[uVar38 - 1];
      cVar6 = FUN_00e56ea0(param_1,uVar38);
    } while (cVar6 == '\0');
    cVar6 = FUN_00eb6d5c(*(undefined8 *)(param_1 + 0x10),param_2,uVar38);
    if (cVar6 != '\0') {
      lVar18 = *(long *)(uVar38 + 0x30);
      if (uVar38 + 0x28 != lVar18) {
LAB_00e58010:
        if (lVar18 == 0) {
          uVar7 = *(uint *)(param_1 + 0x58);
          uVar23 = 0;
          lVar19 = *(long *)(param_1 + 0x48);
          if (uVar7 != 0) goto LAB_00e58024;
LAB_00e58210:
          uVar7 = *(uint *)(param_1 + 0x88);
          lVar19 = *(long *)(param_1 + 0x78);
          uVar9 = (uint)uVar23;
          if (uVar7 != 0) {
            uVar36 = (ulong)(uVar7 - 1 & ((uint)(uVar23 >> 4) & 0xfffffff ^ uVar9 >> 9));
            uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
            if (uVar23 == uVar25) {
LAB_00e58240:
              if (lVar19 + uVar36 * 8 != lVar19 + (ulong)uVar7 * 8) goto LAB_00e58054;
            }
            else if (uVar25 != 0xfffffffffffffff8) {
              iVar8 = 1;
              do {
                uVar10 = (int)uVar36 + iVar8;
                iVar8 = iVar8 + 1;
                uVar36 = (ulong)(uVar10 & uVar7 - 1);
                uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
                if (uVar23 == uVar25) goto LAB_00e58240;
              } while (uVar25 != 0xfffffffffffffff8);
            }
          }
          if ((*(byte *)(uVar23 + 0x17) >> 6 & 1) == 0) {
            uVar36 = (ulong)*(uint *)(uVar23 + 0x14) & 0xfffffff;
            plVar21 = (long *)(uVar23 + uVar36 * -0x18);
          }
          else {
            plVar21 = *(long **)(uVar23 - 8);
            uVar36 = (ulong)*(uint *)(uVar23 + 0x14) & 0xfffffff;
          }
          plVar2 = plVar21 + uVar36 * 3;
          for (; plVar21 != plVar2; plVar21 = plVar21 + 3) {
            if (0x17 < *(byte *)(*plVar21 + 0x10)) {
              lVar19 = *(long *)(*plVar21 + 0x28);
              plVar26 = *(long **)(local_a8 + 0x38);
              if (plVar26 == *(long **)(local_a8 + 0x40)) {
                plVar20 = plVar26 + *(uint *)(local_a8 + 0x4c);
                plVar14 = plVar26;
                if (plVar26 == plVar20) {
                  plVar20 = plVar26;
                }
                else {
                  lVar15 = *plVar26;
                  while (lVar19 != lVar15) {
                    plVar14 = plVar14 + 1;
                    if (plVar20 == plVar14) {
                      plVar14 = plVar20;
                      goto LAB_00e58c5c;
                    }
                    lVar15 = *plVar14;
                  }
                }
LAB_00e58c5c:
                plVar28 = plVar26;
                if (plVar14 != plVar20) {
                  do {
                    plVar13 = plVar14;
                    if (1 < *plVar14 + 2U) break;
LAB_00e58cc0:
                    plVar14 = plVar13 + 1;
                  } while (plVar14 != plVar20);
                  plVar13 = plVar14;
                  if (plVar28 != plVar26) goto LAB_00e58c7c;
                  plVar20 = plVar28 + *(uint *)(local_a8 + 0x4c);
                }
              }
              else {
                plVar13 = (long *)FUN_00ffdd34(local_a8 + 0x38,lVar19);
                if (lVar19 == *plVar13) {
                  plVar28 = *(long **)(local_a8 + 0x38);
                  plVar26 = *(long **)(local_a8 + 0x40);
                  if (plVar28 == plVar26) {
                    plVar14 = plVar13;
                    plVar20 = plVar28 + *(uint *)(local_a8 + 0x4c);
                    plVar26 = plVar28;
                    goto LAB_00e58c5c;
                  }
                  plVar14 = plVar26 + *(uint *)(local_a8 + 0x48);
                  plVar20 = plVar14;
                  if (plVar13 == plVar14) goto LAB_00e582f8;
                  if (lVar19 + 2U < 2) goto LAB_00e58cc0;
LAB_00e58c7c:
                  plVar14 = plVar13;
                  plVar20 = plVar26 + *(uint *)(local_a8 + 0x48);
                }
                else {
                  plVar26 = *(long **)(local_a8 + 0x38);
                  if (plVar26 == *(long **)(local_a8 + 0x40)) {
                    plVar14 = plVar26 + *(uint *)(local_a8 + 0x4c);
                    plVar20 = plVar26 + *(uint *)(local_a8 + 0x4c);
                    goto LAB_00e58c5c;
                  }
                  plVar14 = *(long **)(local_a8 + 0x40) + *(uint *)(local_a8 + 0x48);
                  plVar20 = plVar14;
                }
              }
LAB_00e582f8:
              if (plVar20 != plVar14) {
                uVar7 = *(uint *)(param_1 + 0x88);
                puVar22 = *(ulong **)(param_1 + 0x78);
                if (uVar7 == 0) goto LAB_00e591e8;
                uVar10 = (uint)(uVar23 >> 4) & 0xfffffff ^ uVar9 >> 9;
                uVar36 = (ulong)(uVar7 - 1 & uVar10);
                puVar12 = puVar22 + uVar36;
                uVar25 = puVar22[uVar36];
                if (uVar23 == uVar25) goto LAB_00e58330;
                if (uVar25 == 0xfffffffffffffff8) goto LAB_00e58fcc;
                iVar8 = 1;
                puVar24 = (ulong *)0x0;
                goto LAB_00e5907c;
              }
            }
          }
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x58);
          uVar23 = lVar18 - 0x18;
          lVar19 = *(long *)(param_1 + 0x48);
          if (uVar7 == 0) goto LAB_00e58210;
LAB_00e58024:
          uVar36 = (ulong)(uVar7 - 1 & ((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9));
          uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
          if (uVar23 != uVar25) {
            if (uVar25 != 0xfffffffffffffff8) {
              iVar8 = 1;
              do {
                uVar9 = (int)uVar36 + iVar8;
                iVar8 = iVar8 + 1;
                uVar36 = (ulong)(uVar9 & uVar7 - 1);
                uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
                if (uVar23 == uVar25) goto LAB_00e58048;
              } while (uVar25 != 0xfffffffffffffff8);
            }
            goto LAB_00e58210;
          }
LAB_00e58048:
          if (lVar19 + uVar36 * 8 == lVar19 + (ulong)uVar7 * 8) goto LAB_00e58210;
        }
        goto LAB_00e58054;
      }
LAB_00e58060:
      lVar18 = FUN_00e7d0bc(uVar38);
      if ((lVar18 != 0) && (iVar8 = FUN_00ecef9c(), iVar8 != 0)) {
        iVar37 = 0;
        do {
          uVar38 = FUN_00ecf01c(lVar18,iVar37);
          uVar7 = (uint)(uVar38 >> 4) & 0xfffffff;
          uVar9 = (uint)uVar17;
          local_58 = uVar38;
          if (uVar9 == 0) {
            uVar7 = uVar7 ^ (uint)uVar38 >> 9;
LAB_00e580dc:
            uVar9 = uVar9 * 2 - 1;
            uVar9 = uVar9 | uVar9 >> 1;
            uVar9 = uVar9 | uVar9 >> 2;
            uVar9 = uVar9 | uVar9 >> 4;
            uVar9 = uVar9 | uVar9 >> 8;
            uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            uVar36 = (ulong)uVar9;
            puVar12 = operator_new(uVar36 * 8);
            puVar22 = puVar12;
            if (puVar34 == (ulong *)0x0) {
              for (; puVar22 != puVar12 + uVar36; puVar22 = puVar22 + 1) {
                if (puVar22 != (ulong *)0x0) {
                  *puVar22 = 0xfffffffffffffff8;
                }
              }
              iVar33 = 1;
            }
            else {
              for (; puVar22 != puVar12 + uVar36; puVar22 = puVar22 + 1) {
                if (puVar22 != (ulong *)0x0) {
                  *puVar22 = 0xfffffffffffffff8;
                }
              }
              if (puVar34 + uVar17 == puVar34) {
                iVar33 = 1;
              }
              else {
                iVar33 = 0;
                puVar22 = puVar34;
                do {
                  uVar23 = *puVar22;
                  if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                    uVar25 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) &
                                    uVar9 - 1);
                    puVar24 = puVar12 + uVar25;
                    uVar30 = puVar12[uVar25];
                    if ((uVar23 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                      iVar35 = 1;
                      puVar11 = (ulong *)0x0;
                      do {
                        if ((puVar11 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                          puVar11 = puVar24;
                        }
                        uVar10 = (int)uVar25 + iVar35;
                        iVar35 = iVar35 + 1;
                        uVar25 = (ulong)(uVar10 & uVar9 - 1);
                        puVar24 = puVar12 + uVar25;
                        uVar30 = puVar12[uVar25];
                        if (uVar23 == uVar30) goto LAB_00e58198;
                      } while (uVar30 != 0xfffffffffffffff8);
                      if (puVar11 != (ulong *)0x0) {
                        puVar24 = puVar11;
                      }
                    }
LAB_00e58198:
                    *puVar24 = uVar23;
                    iVar33 = iVar33 + 1;
                  }
                  puVar22 = puVar22 + 1;
                } while (puVar34 + uVar17 != puVar22);
                iVar33 = iVar33 + 1;
              }
              operator_delete(puVar34);
            }
            uVar25 = (ulong)(uVar9 - 1 & uVar7);
            puVar24 = puVar12 + uVar25;
            uVar23 = puVar12[uVar25];
            uVar17 = uVar36;
            if (uVar38 == uVar23) {
LAB_00e581f0:
              iVar35 = 0;
              puVar22 = puVar24;
              puVar34 = puVar12;
LAB_00e583b4:
              puVar24 = puVar22;
              puVar12 = puVar34;
              if (uVar23 != 0xfffffffffffffff8) {
                iVar35 = iVar35 + -1;
              }
            }
            else {
              if (uVar23 != 0xfffffffffffffff8) {
                iVar35 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                    puVar22 = puVar24;
                  }
                  uVar7 = (int)uVar25 + iVar35;
                  iVar35 = iVar35 + 1;
                  uVar25 = (ulong)(uVar7 & uVar9 - 1);
                  puVar24 = puVar12 + uVar25;
                  uVar23 = puVar12[uVar25];
                  if (uVar38 == uVar23) goto LAB_00e581f0;
                } while (uVar23 != 0xfffffffffffffff8);
LAB_00e58df8:
                if (puVar22 != (ulong *)0x0) {
                  uVar23 = *puVar22;
                  iVar35 = 0;
                  puVar34 = puVar12;
                  goto LAB_00e583b4;
                }
              }
LAB_00e58714:
              iVar35 = 0;
            }
            *puVar24 = uVar38;
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,local_40,0,8);
            }
            local_50[local_48] = local_58;
            local_48 = local_48 + 1;
            puVar34 = puVar12;
          }
          else {
            uVar10 = uVar9 - 1;
            uVar7 = uVar7 ^ (uint)uVar38 >> 9;
            uVar23 = (ulong)(uVar7 & uVar10);
            puVar22 = puVar34 + uVar23;
            uVar36 = puVar34[uVar23];
            if (uVar38 != uVar36) {
              if (uVar36 != 0xfffffffffffffff8) {
                iVar27 = 1;
                puVar24 = (ulong *)0x0;
                puVar12 = puVar22;
                do {
                  if ((puVar24 == (ulong *)0x0) && (uVar36 == 0xfffffffffffffff0)) {
                    puVar24 = puVar12;
                  }
                  uVar1 = (int)uVar23 + iVar27;
                  iVar27 = iVar27 + 1;
                  uVar23 = (ulong)(uVar1 & uVar10);
                  puVar12 = puVar34 + uVar23;
                  uVar36 = puVar34[uVar23];
                  if (uVar38 == uVar36) goto LAB_00e580b0;
                } while (uVar36 != 0xfffffffffffffff8);
                puVar22 = puVar24;
                if (puVar24 == (ulong *)0x0) {
                  puVar22 = puVar12;
                }
              }
              iVar33 = iVar33 + 1;
              if (uVar9 * 3 <= (uint)(iVar33 * 4)) goto LAB_00e580dc;
              if (uVar9 >> 3 < (uVar9 - iVar35) - iVar33) {
                uVar23 = *puVar22;
                goto LAB_00e583b4;
              }
              uVar10 = uVar10 | uVar10 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              uVar9 = (uVar10 | uVar10 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              uVar36 = (ulong)uVar9;
              puVar12 = operator_new(uVar36 * 8);
              puVar22 = puVar12;
              if (puVar34 == (ulong *)0x0) {
                for (; puVar22 != puVar12 + uVar36; puVar22 = puVar22 + 1) {
                  if (puVar22 != (ulong *)0x0) {
                    *puVar22 = 0xfffffffffffffff8;
                  }
                }
                iVar33 = 1;
              }
              else {
                for (; puVar22 != puVar12 + uVar36; puVar22 = puVar22 + 1) {
                  if (puVar22 != (ulong *)0x0) {
                    *puVar22 = 0xfffffffffffffff8;
                  }
                }
                if (puVar34 + uVar17 == puVar34) {
                  iVar33 = 1;
                }
                else {
                  iVar33 = 0;
                  puVar22 = puVar34;
                  do {
                    uVar23 = *puVar22;
                    if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                      uVar25 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) &
                                      uVar9 - 1);
                      puVar24 = puVar12 + uVar25;
                      uVar30 = puVar12[uVar25];
                      if ((uVar23 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                        iVar35 = 1;
                        puVar11 = (ulong *)0x0;
                        do {
                          if ((puVar11 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                            puVar11 = puVar24;
                          }
                          uVar10 = (int)uVar25 + iVar35;
                          iVar35 = iVar35 + 1;
                          uVar25 = (ulong)(uVar10 & uVar9 - 1);
                          puVar24 = puVar12 + uVar25;
                          uVar30 = puVar12[uVar25];
                          if (uVar23 == uVar30) goto LAB_00e586b4;
                        } while (uVar30 != 0xfffffffffffffff8);
                        if (puVar11 != (ulong *)0x0) {
                          puVar24 = puVar11;
                        }
                      }
LAB_00e586b4:
                      *puVar24 = uVar23;
                      iVar33 = iVar33 + 1;
                    }
                    puVar22 = puVar22 + 1;
                  } while (puVar34 + uVar17 != puVar22);
                  iVar33 = iVar33 + 1;
                }
                operator_delete(puVar34);
              }
              uVar25 = (ulong)(uVar9 - 1 & uVar7);
              puVar24 = puVar12 + uVar25;
              uVar23 = puVar12[uVar25];
              uVar17 = uVar36;
              if (uVar38 != uVar23) {
                if (uVar23 != 0xfffffffffffffff8) {
                  iVar35 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                      puVar22 = puVar24;
                    }
                    uVar7 = (int)uVar25 + iVar35;
                    iVar35 = iVar35 + 1;
                    uVar25 = (ulong)(uVar7 & uVar9 - 1);
                    puVar24 = puVar12 + uVar25;
                    uVar23 = puVar12[uVar25];
                    if (uVar38 == uVar23) goto LAB_00e581f0;
                  } while (uVar23 != 0xfffffffffffffff8);
                  goto LAB_00e58df8;
                }
                goto LAB_00e58714;
              }
              goto LAB_00e581f0;
            }
          }
LAB_00e580b0:
          iVar37 = iVar37 + 1;
        } while (iVar37 != iVar8);
      }
      goto LAB_00e57fa4;
    }
    auVar39 = FUN_00e7d928(uVar38);
    uVar38 = auVar39._0_8_;
    if (auVar39._8_8_ != uVar38) {
      puVar22 = *(ulong **)(param_1 + 0x98);
      local_58 = uVar38;
      if (puVar22 == *(ulong **)(param_1 + 0xa0)) goto LAB_00e585e0;
      do {
        lVar18 = 0;
        if (puVar22 != (ulong *)0x0) {
          *puVar22 = local_58;
          lVar18 = *(long *)(param_1 + 0x98);
        }
        *(long *)(param_1 + 0x98) = lVar18 + 8;
        uVar38 = local_58;
        while( true ) {
          if (uVar38 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xe585f8);
            (*pcVar5)();
          }
          lVar18 = *(long *)(uVar38 + 0x20);
          if (lVar18 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xe58600);
            (*pcVar5)();
          }
          uVar38 = 0;
          if (*(char *)(lVar18 + -8) == 'N') {
            uVar38 = lVar18 - 0x18;
          }
          if (auVar39._8_8_ == uVar38) goto LAB_00e57fa4;
          puVar22 = *(ulong **)(param_1 + 0x98);
          local_58 = uVar38;
          if (puVar22 != *(ulong **)(param_1 + 0xa0)) break;
LAB_00e585e0:
          uVar38 = local_58;
          FUN_00e572e0(param_1 + 0x90,&local_58);
        }
      } while( true );
    }
  } while( true );
  while (uVar25 != 0xfffffffffffffff8) {
LAB_00e5907c:
    if ((puVar24 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
      puVar24 = puVar12;
    }
    uVar1 = (int)uVar36 + iVar8;
    iVar8 = iVar8 + 1;
    uVar36 = (ulong)(uVar1 & uVar7 - 1);
    puVar12 = puVar22 + uVar36;
    uVar25 = puVar22[uVar36];
    if (uVar23 == uVar25) goto LAB_00e58330;
  }
  if (puVar24 == (ulong *)0x0) {
LAB_00e58fcc:
    puVar24 = puVar12;
  }
  iVar8 = *(int *)(param_1 + 0x80) + 1;
  if ((uint)(iVar8 * 4) < uVar7 * 3) {
    if ((uVar7 - *(int *)(param_1 + 0x84)) - iVar8 <= uVar7 >> 3) {
      FUN_00e57b78(param_1 + 0x78);
      lVar19 = *(long *)(param_1 + 0x78);
      if (*(int *)(param_1 + 0x88) == 0) {
        iVar8 = *(int *)(param_1 + 0x80) + 1;
        goto LAB_00e59148;
      }
      uVar7 = *(int *)(param_1 + 0x88) - 1;
      uVar36 = (ulong)(uVar7 & uVar10);
      puVar22 = (ulong *)(lVar19 + uVar36 * 8);
      uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
      if ((uVar23 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
        iVar8 = 1;
        puVar24 = (ulong *)0x0;
        do {
          if ((puVar24 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
            puVar24 = puVar22;
          }
          uVar9 = (int)uVar36 + iVar8;
          iVar8 = iVar8 + 1;
          uVar36 = (ulong)(uVar9 & uVar7);
          puVar22 = (ulong *)(lVar19 + uVar36 * 8);
          uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
          if (uVar23 == uVar25) goto LAB_00e59064;
        } while (uVar25 != 0xfffffffffffffff8);
        if (puVar24 != (ulong *)0x0) {
          iVar8 = *(int *)(param_1 + 0x80) + 1;
          goto LAB_00e59000;
        }
      }
LAB_00e59064:
      puVar24 = puVar22;
      iVar8 = *(int *)(param_1 + 0x80) + 1;
    }
  }
  else {
LAB_00e591e8:
    uVar10 = uVar7 * 2 - 1;
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
    if (uVar10 < 0x40) {
      uVar10 = 0x40;
    }
    *(uint *)(param_1 + 0x88) = uVar10;
    puVar16 = operator_new((ulong)uVar10 << 3);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x78) = puVar16;
    *(undefined4 *)(param_1 + 0x84) = 0;
    uVar10 = *(uint *)(param_1 + 0x88);
    if (puVar22 == (ulong *)0x0) {
      puVar3 = puVar16 + uVar10;
      if (puVar16 == puVar3) {
        iVar8 = 1;
      }
      else {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 1;
        } while (puVar3 != puVar16);
        puVar16 = *(undefined8 **)(param_1 + 0x78);
        uVar10 = *(uint *)(param_1 + 0x88);
        iVar8 = *(int *)(param_1 + 0x80) + 1;
      }
    }
    else {
      puVar3 = puVar16 + uVar10;
      while( true ) {
        puVar12 = puVar22;
        uVar4 = uRam0000000000000000;
        if (puVar16 == puVar3) break;
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
        puVar16 = puVar16 + 1;
      }
      for (; puVar12 != puVar22 + uVar7; puVar12 = puVar12 + 1) {
        uRam0000000000000000 = *puVar12;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar19 = *(long *)(param_1 + 0x78);
          if (*(int *)(param_1 + 0x88) == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xe592f0);
            (*pcVar5)();
          }
          uVar10 = *(int *)(param_1 + 0x88) - 1;
          uVar36 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar10);
          puVar24 = (ulong *)(lVar19 + uVar36 * 8);
          uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
          if ((uRam0000000000000000 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00e592a4:
            puVar11 = puVar24;
          }
          else {
            iVar8 = 1;
            puVar11 = (ulong *)0x0;
            do {
              if ((puVar11 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                puVar11 = puVar24;
              }
              uVar1 = (int)uVar36 + iVar8;
              iVar8 = iVar8 + 1;
              uVar36 = (ulong)(uVar1 & uVar10);
              puVar24 = (ulong *)(lVar19 + uVar36 * 8);
              uVar25 = *(ulong *)(lVar19 + uVar36 * 8);
              if (uRam0000000000000000 == uVar25) goto LAB_00e592a4;
            } while (uVar25 != 0xfffffffffffffff8);
            if (puVar11 == (ulong *)0x0) goto LAB_00e592a4;
          }
          *puVar11 = uRam0000000000000000;
          uRam0000000000000000 = uVar4;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
          uVar4 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar4;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      operator_delete(puVar22);
      puVar16 = *(undefined8 **)(param_1 + 0x78);
      uVar10 = *(uint *)(param_1 + 0x88);
      iVar8 = *(int *)(param_1 + 0x80) + 1;
    }
    if (uVar10 == 0) {
LAB_00e59148:
      *(int *)(param_1 + 0x80) = iVar8;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xe59158);
      (*pcVar5)();
    }
    uVar36 = (ulong)(uVar10 - 1 & ((uint)(uVar23 >> 4) & 0xfffffff ^ uVar9 >> 9));
    puVar22 = puVar16 + uVar36;
    uVar25 = puVar16[uVar36];
    if ((uVar23 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
      iVar37 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
          puVar24 = puVar22;
        }
        uVar7 = (int)uVar36 + iVar37;
        iVar37 = iVar37 + 1;
        uVar36 = (ulong)(uVar7 & uVar10 - 1);
        puVar22 = puVar16 + uVar36;
        uVar25 = puVar16[uVar36];
        if (uVar23 == uVar25) goto LAB_00e59350;
      } while (uVar25 != 0xfffffffffffffff8);
      if (puVar24 != (ulong *)0x0) goto LAB_00e59000;
    }
LAB_00e59350:
    puVar24 = puVar22;
  }
LAB_00e59000:
  *(int *)(param_1 + 0x80) = iVar8;
  if (*puVar24 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  }
  *puVar24 = uVar23;
LAB_00e58330:
  FUN_00e571a4(param_1,uVar23);
LAB_00e58054:
  lVar18 = *(long *)(lVar18 + 8);
  if (uVar38 + 0x28 == lVar18) goto LAB_00e58060;
  goto LAB_00e58010;
}

