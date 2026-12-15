// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x138 处的操作。
// rea decompile_all
// name: FUN_00a15458
// address: 0xa15458
// body: available
// range: 0xa15458-0xa164fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a15458(long param_1,uint param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  short *psVar3;
  short sVar4;
  uint uVar5;
  ushort uVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  uint uVar17;
  ulong *puVar18;
  ulong uVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  int iVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong uVar26;
  ulong uVar27;
  
  uVar27 = *(ulong *)(*(long *)(param_1 + 0x100) + (ulong)param_2 * 8);
  uVar26 = *(ulong *)(*(long *)(param_1 + 0xe8) + (ulong)param_2 * 8);
  if ((uVar27 == 0) && (uVar26 == 0)) {
    return 0;
  }
  uVar17 = *(uint *)(param_1 + 0x140);
  if (uVar27 == 0) {
    uVar27 = uVar26;
  }
  puVar25 = *(ulong **)(param_1 + 0x130);
  uVar12 = (uint)uVar27;
  if (uVar17 == 0) {
LAB_00a15e74:
    uVar11 = uVar17 * 2 - 1;
    uVar11 = uVar11 | uVar11 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_1 + 0x140) = uVar11;
    puVar15 = operator_new((ulong)uVar11 << 4);
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined8 **)(param_1 + 0x130) = puVar15;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    uVar11 = *(uint *)(param_1 + 0x140);
    if (puVar25 == (ulong *)0x0) {
      puVar2 = puVar15 + (ulong)uVar11 * 2;
      if (puVar15 != puVar2) {
        do {
          if (puVar15 != (undefined8 *)0x0) {
            *puVar15 = 0xfffffffffffffff8;
          }
          puVar15 = puVar15 + 2;
        } while (puVar2 != puVar15);
        goto LAB_00a160f4;
      }
      iVar20 = 1;
    }
    else {
      puVar2 = puVar15 + (ulong)uVar11 * 2;
      for (; puVar21 = puVar25, puVar15 != puVar2; puVar15 = puVar15 + 2) {
        if (puVar15 != (undefined8 *)0x0) {
          *puVar15 = 0xfffffffffffffff8;
        }
      }
      for (; puVar21 != puVar25 + (ulong)uVar17 * 2; puVar21 = puVar21 + 2) {
        uVar13 = *puVar21;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar14 = *(long *)(param_1 + 0x130);
          if (*(int *)(param_1 + 0x140) == 0) goto LAB_00a15f64;
          uVar11 = *(int *)(param_1 + 0x140) - 1;
          uVar16 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar11);
          puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
          uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
          puVar24 = puVar18;
          if ((uVar13 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar20 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar22 = puVar18;
              }
              uVar10 = (int)uVar16 + iVar20;
              iVar20 = iVar20 + 1;
              uVar16 = (ulong)(uVar10 & uVar11);
              puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
              uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
              puVar24 = puVar18;
              if (uVar13 == uVar19) goto LAB_00a15f20;
            } while (uVar19 != 0xfffffffffffffff8);
            puVar24 = puVar22;
            if (puVar22 == (ulong *)0x0) {
              puVar24 = puVar18;
            }
          }
LAB_00a15f20:
          *puVar24 = uVar13;
          *(int *)(puVar24 + 1) = (int)puVar21[1];
          *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
        }
      }
      operator_delete(puVar25);
LAB_00a160f4:
      puVar15 = *(undefined8 **)(param_1 + 0x130);
      uVar11 = *(uint *)(param_1 + 0x140);
      iVar20 = *(int *)(param_1 + 0x138) + 1;
    }
    if (uVar11 == 0) {
LAB_00a1617c:
      *(int *)(param_1 + 0x138) = iVar20;
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xa1618c);
      (*pcVar9)();
    }
    uVar13 = (ulong)(uVar11 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
    puVar21 = puVar15 + uVar13 * 2;
    uVar16 = puVar15[uVar13 * 2];
    if ((uVar27 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
      iVar23 = 1;
      puVar25 = (ulong *)0x0;
      do {
        if ((puVar25 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
          puVar25 = puVar21;
        }
        uVar17 = (int)uVar13 + iVar23;
        iVar23 = iVar23 + 1;
        uVar13 = (ulong)(uVar17 & uVar11 - 1);
        puVar21 = puVar15 + uVar13 * 2;
        uVar16 = puVar15[uVar13 * 2];
        if (uVar27 == uVar16) goto LAB_00a15708;
      } while (uVar16 != 0xfffffffffffffff8);
      if (puVar25 != (ulong *)0x0) {
        puVar21 = puVar25;
      }
    }
  }
  else {
    uVar10 = uVar17 - 1;
    uVar11 = (uint)(uVar27 >> 4) & 0xfffffff ^ uVar12 >> 9;
    uVar16 = (ulong)(uVar11 & uVar10);
    puVar21 = puVar25 + uVar16 * 2;
    uVar13 = puVar25[uVar16 * 2];
    if (uVar27 == uVar13) {
LAB_00a154c8:
      uVar17 = (uint)puVar21[1];
      goto LAB_00a154cc;
    }
    if (uVar13 != 0xfffffffffffffff8) {
      iVar20 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar18 = puVar21;
        }
        uVar5 = (int)uVar16 + iVar20;
        iVar20 = iVar20 + 1;
        uVar16 = (ulong)(uVar5 & uVar10);
        puVar21 = puVar25 + uVar16 * 2;
        uVar13 = puVar25[uVar16 * 2];
        if (uVar27 == uVar13) goto LAB_00a154c8;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        puVar21 = puVar18;
      }
    }
    iVar20 = *(int *)(param_1 + 0x138) + 1;
    if (uVar17 * 3 <= (uint)(iVar20 * 4)) goto LAB_00a15e74;
    if ((uVar17 - *(int *)(param_1 + 0x13c)) - iVar20 <= uVar17 >> 3) {
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      uVar12 = (uVar10 | uVar10 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      *(uint *)(param_1 + 0x140) = uVar12;
      puVar15 = operator_new((ulong)uVar12 << 4);
      *(undefined8 **)(param_1 + 0x130) = puVar15;
      if (puVar25 == (ulong *)0x0) {
        uVar17 = *(uint *)(param_1 + 0x140);
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        puVar2 = puVar15 + (ulong)uVar17 * 2;
        if (puVar15 != puVar2) {
          do {
            if (puVar15 != (undefined8 *)0x0) {
              *puVar15 = 0xfffffffffffffff8;
            }
            puVar15 = puVar15 + 2;
          } while (puVar2 != puVar15);
          goto LAB_00a161e4;
        }
        iVar20 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x140) * 2;
        for (; puVar21 = puVar25, puVar15 != puVar2; puVar15 = puVar15 + 2) {
          if (puVar15 != (undefined8 *)0x0) {
            *puVar15 = 0xfffffffffffffff8;
          }
        }
        for (; puVar21 != puVar25 + (ulong)uVar17 * 2; puVar21 = puVar21 + 2) {
          uVar13 = *puVar21;
          if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(param_1 + 0x130);
            if (*(int *)(param_1 + 0x140) == 0) {
LAB_00a15f64:
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1000,0xa15f70);
              uRam0000000000000000 = uVar13;
              (*pcVar9)();
            }
            uVar12 = *(int *)(param_1 + 0x140) - 1;
            uVar16 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar12);
            puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
            uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
            if ((uVar13 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar20 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar24 = puVar18;
                }
                uVar10 = (int)uVar16 + iVar20;
                iVar20 = iVar20 + 1;
                uVar16 = (ulong)(uVar10 & uVar12);
                puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                if (uVar13 == uVar19) goto LAB_00a16018;
              } while (uVar19 != 0xfffffffffffffff8);
              if (puVar24 != (ulong *)0x0) {
                puVar18 = puVar24;
              }
            }
LAB_00a16018:
            *puVar18 = uVar13;
            *(int *)(puVar18 + 1) = (int)puVar21[1];
            *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
          }
        }
        operator_delete(puVar25);
LAB_00a161e4:
        puVar15 = *(undefined8 **)(param_1 + 0x130);
        uVar17 = *(uint *)(param_1 + 0x140);
        iVar20 = *(int *)(param_1 + 0x138) + 1;
      }
      if (uVar17 == 0) goto LAB_00a1617c;
      uVar16 = (ulong)(uVar17 - 1 & uVar11);
      puVar21 = puVar15 + uVar16 * 2;
      uVar13 = puVar15[uVar16 * 2];
      if ((uVar27 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar23 = 1;
        puVar25 = (ulong *)0x0;
        do {
          if ((puVar25 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar25 = puVar21;
          }
          uVar12 = (int)uVar16 + iVar23;
          iVar23 = iVar23 + 1;
          uVar16 = (ulong)(uVar12 & uVar17 - 1);
          puVar21 = puVar15 + uVar16 * 2;
          uVar13 = puVar15[uVar16 * 2];
          if (uVar27 == uVar13) goto LAB_00a15708;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar25 != (ulong *)0x0) {
          puVar21 = puVar25;
        }
      }
    }
  }
LAB_00a15708:
  *(int *)(param_1 + 0x138) = iVar20;
  if (*puVar21 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
  }
  *puVar21 = uVar27;
  uVar17 = 0;
  *(undefined4 *)(puVar21 + 1) = 0;
LAB_00a154cc:
  lVar14 = *(long *)(param_1 + 0xe0);
  if (lVar14 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0xa15650);
    (*pcVar9)();
  }
  lVar7 = (ulong)*(uint *)(*(long *)(lVar14 + 8) + (ulong)param_2 * 0x18 + 4) * 2;
  sVar4 = *(short *)(*(long *)(lVar14 + 0x38) + lVar7);
  uVar6 = sVar4 + (short)param_2;
  psVar3 = (short *)(*(long *)(lVar14 + 0x38) + lVar7 + 2);
  if (sVar4 == 0) {
    psVar3 = (short *)0x0;
  }
  do {
    if (psVar3 == (short *)0x0) {
      return uVar27;
    }
    uVar13 = *(ulong *)(*(long *)(param_1 + 0xe8) + (ulong)uVar6 * 8);
    if ((uVar26 == uVar13) || (uVar13 == 0)) {
      uVar13 = *(ulong *)(*(long *)(param_1 + 0x100) + (ulong)uVar6 * 8);
      if (uVar13 != 0) {
        uVar12 = *(uint *)(param_1 + 0x140);
        puVar25 = *(ulong **)(param_1 + 0x130);
        uVar11 = (uint)uVar13;
        if (uVar12 == 0) {
LAB_00a15734:
          uVar10 = uVar12 * 2 - 1;
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
          if (uVar10 < 0x40) {
            uVar10 = 0x40;
          }
          *(uint *)(param_1 + 0x140) = uVar10;
          puVar15 = operator_new((ulong)uVar10 << 4);
          *(undefined8 **)(param_1 + 0x130) = puVar15;
          if (puVar25 == (ulong *)0x0) {
            uVar12 = *(uint *)(param_1 + 0x140);
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            puVar2 = puVar15 + (ulong)uVar12 * 2;
            if (puVar15 == puVar2) {
              iVar20 = 1;
            }
            else {
              do {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              } while (puVar2 != puVar15);
              puVar15 = *(undefined8 **)(param_1 + 0x130);
              uVar12 = *(uint *)(param_1 + 0x140);
              iVar20 = *(int *)(param_1 + 0x138) + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x140) * 2;
            while( true ) {
              puVar21 = puVar25;
              uVar8 = uRam0000000000000000;
              if (puVar15 == puVar2) break;
              if (puVar15 != (undefined8 *)0x0) {
                *puVar15 = 0xfffffffffffffff8;
              }
              puVar15 = puVar15 + 2;
            }
            for (; puVar21 != puVar25 + (ulong)uVar12 * 2; puVar21 = puVar21 + 2) {
              uRam0000000000000000 = *puVar21;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar14 = *(long *)(param_1 + 0x130);
                if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(1000,0xa15834);
                  (*pcVar9)();
                }
                uVar10 = *(int *)(param_1 + 0x140) - 1;
                uVar16 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar10);
                puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar20 = 1;
                  puVar24 = (ulong *)0x0;
                  do {
                    if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar24 = puVar18;
                    }
                    uVar5 = (int)uVar16 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar16 = (ulong)(uVar5 & uVar10);
                    puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                    uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                    if (uRam0000000000000000 == uVar19) goto LAB_00a157e4;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar24 != (ulong *)0x0) {
                    puVar18 = puVar24;
                  }
                }
LAB_00a157e4:
                *puVar18 = uRam0000000000000000;
                uRam0000000000000000 = uVar8;
                *(int *)(puVar18 + 1) = (int)puVar21[1];
                *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                uVar8 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar8;
              uVar8 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar8;
            operator_delete(puVar25);
            puVar15 = *(undefined8 **)(param_1 + 0x130);
            uVar12 = *(uint *)(param_1 + 0x140);
            iVar20 = *(int *)(param_1 + 0x138) + 1;
          }
          if (uVar12 == 0) goto LAB_00a159c8;
          uVar16 = (ulong)(uVar12 - 1 & (uVar11 >> 4 ^ uVar11 >> 9));
          puVar21 = puVar15 + uVar16 * 2;
          uVar19 = puVar15[uVar16 * 2];
          if ((uVar13 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar23 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar25 = puVar21;
              }
              uVar11 = (int)uVar16 + iVar23;
              iVar23 = iVar23 + 1;
              uVar16 = (ulong)(uVar11 & uVar12 - 1);
              puVar21 = puVar15 + uVar16 * 2;
              uVar19 = puVar15[uVar16 * 2];
              if (uVar13 == uVar19) goto LAB_00a15688;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar25 != (ulong *)0x0) {
              puVar21 = puVar25;
            }
          }
        }
        else {
          uVar5 = uVar12 - 1;
          uVar10 = (uint)(uVar13 >> 4) & 0xfffffff ^ uVar11 >> 9;
          uVar19 = (ulong)(uVar10 & uVar5);
          puVar21 = puVar25 + uVar19 * 2;
          uVar16 = puVar25[uVar19 * 2];
          puVar18 = puVar21;
          if (uVar13 == uVar16) {
LAB_00a15568:
            if (uVar17 < (uint)puVar18[1]) {
              uVar27 = uVar13;
              uVar17 = (uint)puVar18[1];
            }
            goto LAB_00a1557c;
          }
          if (uVar16 != 0xfffffffffffffff8) {
            iVar20 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar21 = puVar18;
              }
              uVar1 = (int)uVar19 + iVar20;
              iVar20 = iVar20 + 1;
              uVar19 = (ulong)(uVar1 & uVar5);
              puVar18 = puVar25 + uVar19 * 2;
              uVar16 = puVar25[uVar19 * 2];
              if (uVar13 == uVar16) goto LAB_00a15568;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar21 == (ulong *)0x0) {
              puVar21 = puVar18;
            }
          }
          iVar20 = *(int *)(param_1 + 0x138) + 1;
          if (uVar12 * 3 <= (uint)(iVar20 * 4)) goto LAB_00a15734;
          if ((uVar12 - *(int *)(param_1 + 0x13c)) - iVar20 <= uVar12 >> 3) {
            uVar5 = uVar5 | uVar5 >> 1;
            uVar5 = uVar5 | uVar5 >> 2;
            uVar5 = uVar5 | uVar5 >> 4;
            uVar5 = uVar5 | uVar5 >> 8;
            uVar11 = (uVar5 | uVar5 >> 0x10) + 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            *(uint *)(param_1 + 0x140) = uVar11;
            puVar15 = operator_new((ulong)uVar11 << 4);
            *(undefined8 **)(param_1 + 0x130) = puVar15;
            if (puVar25 == (ulong *)0x0) {
              uVar12 = *(uint *)(param_1 + 0x140);
              *(undefined4 *)(param_1 + 0x138) = 0;
              *(undefined4 *)(param_1 + 0x13c) = 0;
              puVar2 = puVar15 + (ulong)uVar12 * 2;
              if (puVar15 == puVar2) {
                iVar20 = 1;
              }
              else {
                do {
                  if (puVar15 != (undefined8 *)0x0) {
                    *puVar15 = 0xfffffffffffffff8;
                  }
                  puVar15 = puVar15 + 2;
                } while (puVar2 != puVar15);
                puVar15 = *(undefined8 **)(param_1 + 0x130);
                uVar12 = *(uint *)(param_1 + 0x140);
                iVar20 = *(int *)(param_1 + 0x138) + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x138) = 0;
              *(undefined4 *)(param_1 + 0x13c) = 0;
              puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x140) * 2;
              while( true ) {
                puVar21 = puVar25;
                uVar8 = uRam0000000000000000;
                if (puVar15 == puVar2) break;
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              }
              for (; puVar21 != puVar25 + (ulong)uVar12 * 2; puVar21 = puVar21 + 2) {
                uRam0000000000000000 = *puVar21;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar14 = *(long *)(param_1 + 0x130);
                  if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                    pcVar9 = (code *)SoftwareBreakpoint(1000,0xa15930);
                    (*pcVar9)();
                  }
                  uVar11 = *(int *)(param_1 + 0x140) - 1;
                  uVar16 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar11);
                  puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                  uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                  if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar20 = 1;
                    puVar24 = (ulong *)0x0;
                    do {
                      if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar24 = puVar18;
                      }
                      uVar5 = (int)uVar16 + iVar20;
                      iVar20 = iVar20 + 1;
                      uVar16 = (ulong)(uVar5 & uVar11);
                      puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                      uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                      if (uRam0000000000000000 == uVar19) goto LAB_00a158e0;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar24 != (ulong *)0x0) {
                      puVar18 = puVar24;
                    }
                  }
LAB_00a158e0:
                  *puVar18 = uRam0000000000000000;
                  uRam0000000000000000 = uVar8;
                  *(int *)(puVar18 + 1) = (int)puVar21[1];
                  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                  uVar8 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar8;
                uVar8 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar8;
              operator_delete(puVar25);
              puVar15 = *(undefined8 **)(param_1 + 0x130);
              uVar12 = *(uint *)(param_1 + 0x140);
              iVar20 = *(int *)(param_1 + 0x138) + 1;
            }
            if (uVar12 == 0) goto LAB_00a159c8;
            uVar19 = (ulong)(uVar12 - 1 & uVar10);
            puVar21 = puVar15 + uVar19 * 2;
            uVar16 = puVar15[uVar19 * 2];
            if ((uVar13 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar23 = 1;
              puVar25 = (ulong *)0x0;
              do {
                if ((puVar25 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar25 = puVar21;
                }
                uVar11 = (int)uVar19 + iVar23;
                iVar23 = iVar23 + 1;
                uVar19 = (ulong)(uVar11 & uVar12 - 1);
                puVar21 = puVar15 + uVar19 * 2;
                uVar16 = puVar15[uVar19 * 2];
                if (uVar13 == uVar16) goto LAB_00a15688;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar25 != (ulong *)0x0) {
                puVar21 = puVar25;
              }
            }
          }
        }
LAB_00a15688:
        *(int *)(param_1 + 0x138) = iVar20;
        if (*puVar21 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
        }
        *puVar21 = uVar13;
        *(undefined4 *)(puVar21 + 1) = 0;
      }
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x140);
      puVar25 = *(ulong **)(param_1 + 0x130);
      uVar11 = (uint)uVar13;
      if (uVar12 == 0) {
LAB_00a15a68:
        uVar10 = uVar12 * 2 - 1;
        uVar10 = uVar10 | uVar10 >> 1;
        uVar10 = uVar10 | uVar10 >> 2;
        uVar10 = uVar10 | uVar10 >> 4;
        uVar10 = uVar10 | uVar10 >> 8;
        uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
        if (uVar10 < 0x40) {
          uVar10 = 0x40;
        }
        *(uint *)(param_1 + 0x140) = uVar10;
        puVar15 = operator_new((ulong)uVar10 << 4);
        *(undefined8 **)(param_1 + 0x130) = puVar15;
        if (puVar25 == (ulong *)0x0) {
          uVar12 = *(uint *)(param_1 + 0x140);
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          puVar2 = puVar15 + (ulong)uVar12 * 2;
          if (puVar15 == puVar2) {
            iVar20 = 1;
          }
          else {
            do {
              if (puVar15 != (undefined8 *)0x0) {
                *puVar15 = 0xfffffffffffffff8;
              }
              puVar15 = puVar15 + 2;
            } while (puVar2 != puVar15);
            puVar15 = *(undefined8 **)(param_1 + 0x130);
            uVar12 = *(uint *)(param_1 + 0x140);
            iVar20 = *(int *)(param_1 + 0x138) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x140) * 2;
          while( true ) {
            puVar21 = puVar25;
            uVar8 = uRam0000000000000000;
            if (puVar15 == puVar2) break;
            if (puVar15 != (undefined8 *)0x0) {
              *puVar15 = 0xfffffffffffffff8;
            }
            puVar15 = puVar15 + 2;
          }
          for (; puVar21 != puVar25 + (ulong)uVar12 * 2; puVar21 = puVar21 + 2) {
            uRam0000000000000000 = *puVar21;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = *(long *)(param_1 + 0x130);
              if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1000,0xa15b68);
                (*pcVar9)();
              }
              uVar10 = *(int *)(param_1 + 0x140) - 1;
              uVar16 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar10);
              puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
              uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
              if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                iVar20 = 1;
                puVar24 = (ulong *)0x0;
                do {
                  if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar24 = puVar18;
                  }
                  uVar5 = (int)uVar16 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar16 = (ulong)(uVar5 & uVar10);
                  puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                  uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                  if (uRam0000000000000000 == uVar19) goto LAB_00a15b18;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar24 != (ulong *)0x0) {
                  puVar18 = puVar24;
                }
              }
LAB_00a15b18:
              *puVar18 = uRam0000000000000000;
              uRam0000000000000000 = uVar8;
              *(int *)(puVar18 + 1) = (int)puVar21[1];
              *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
              uVar8 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar8;
            uVar8 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar8;
          operator_delete(puVar25);
          puVar15 = *(undefined8 **)(param_1 + 0x130);
          uVar12 = *(uint *)(param_1 + 0x140);
          iVar20 = *(int *)(param_1 + 0x138) + 1;
        }
        if (uVar12 == 0) {
LAB_00a159c8:
          *(int *)(param_1 + 0x138) = iVar20;
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0xa159d8);
          (*pcVar9)();
        }
        uVar16 = (ulong)(uVar12 - 1 & (uVar11 >> 4 ^ uVar11 >> 9));
        puVar21 = puVar15 + uVar16 * 2;
        uVar19 = puVar15[uVar16 * 2];
        if ((uVar13 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
          iVar23 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar25 = puVar21;
            }
            uVar11 = (int)uVar16 + iVar23;
            iVar23 = iVar23 + 1;
            uVar16 = (ulong)(uVar11 & uVar12 - 1);
            puVar21 = puVar15 + uVar16 * 2;
            uVar19 = puVar15[uVar16 * 2];
            if (uVar13 == uVar19) goto LAB_00a15620;
          } while (uVar19 != 0xfffffffffffffff8);
          if (puVar25 != (ulong *)0x0) {
            puVar21 = puVar25;
          }
        }
      }
      else {
        uVar5 = uVar12 - 1;
        uVar10 = (uint)(uVar13 >> 4) & 0xfffffff ^ uVar11 >> 9;
        uVar19 = (ulong)(uVar10 & uVar5);
        puVar21 = puVar25 + uVar19 * 2;
        uVar16 = puVar25[uVar19 * 2];
        if (uVar13 == uVar16) goto LAB_00a1557c;
        if (uVar16 != 0xfffffffffffffff8) {
          iVar20 = 1;
          puVar24 = (ulong *)0x0;
          puVar18 = puVar21;
          do {
            if ((puVar24 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar24 = puVar18;
            }
            uVar1 = (int)uVar19 + iVar20;
            iVar20 = iVar20 + 1;
            uVar19 = (ulong)(uVar1 & uVar5);
            puVar18 = puVar25 + uVar19 * 2;
            uVar16 = puVar25[uVar19 * 2];
            if (uVar13 == uVar16) goto LAB_00a1557c;
          } while (uVar16 != 0xfffffffffffffff8);
          puVar21 = puVar24;
          if (puVar24 == (ulong *)0x0) {
            puVar21 = puVar18;
          }
        }
        iVar20 = *(int *)(param_1 + 0x138) + 1;
        if (uVar12 * 3 <= (uint)(iVar20 * 4)) goto LAB_00a15a68;
        if ((uVar12 - *(int *)(param_1 + 0x13c)) - iVar20 <= uVar12 >> 3) {
          uVar5 = uVar5 | uVar5 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          uVar11 = (uVar5 | uVar5 >> 0x10) + 1;
          if (uVar11 < 0x40) {
            uVar11 = 0x40;
          }
          *(uint *)(param_1 + 0x140) = uVar11;
          puVar15 = operator_new((ulong)uVar11 << 4);
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined8 **)(param_1 + 0x130) = puVar15;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          uVar11 = *(uint *)(param_1 + 0x140);
          if (puVar25 == (ulong *)0x0) {
            puVar2 = puVar15 + (ulong)uVar11 * 2;
            if (puVar15 == puVar2) {
              iVar20 = 1;
            }
            else {
              do {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              } while (puVar2 != puVar15);
              puVar15 = *(undefined8 **)(param_1 + 0x130);
              uVar11 = *(uint *)(param_1 + 0x140);
              iVar20 = *(int *)(param_1 + 0x138) + 1;
            }
          }
          else {
            puVar2 = puVar15 + (ulong)uVar11 * 2;
            while( true ) {
              puVar21 = puVar25;
              uVar8 = uRam0000000000000000;
              if (puVar15 == puVar2) break;
              if (puVar15 != (undefined8 *)0x0) {
                *puVar15 = 0xfffffffffffffff8;
              }
              puVar15 = puVar15 + 2;
            }
            for (; puVar21 != puVar25 + (ulong)uVar12 * 2; puVar21 = puVar21 + 2) {
              uRam0000000000000000 = *puVar21;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar14 = *(long *)(param_1 + 0x130);
                if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(1000,0xa15c64);
                  (*pcVar9)();
                }
                uVar11 = *(int *)(param_1 + 0x140) - 1;
                uVar16 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar11);
                puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar20 = 1;
                  puVar24 = (ulong *)0x0;
                  do {
                    if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar24 = puVar18;
                    }
                    uVar5 = (int)uVar16 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar16 = (ulong)(uVar5 & uVar11);
                    puVar18 = (ulong *)(lVar14 + uVar16 * 0x10);
                    uVar19 = *(ulong *)(lVar14 + uVar16 * 0x10);
                    if (uRam0000000000000000 == uVar19) goto LAB_00a15c14;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar24 != (ulong *)0x0) {
                    puVar18 = puVar24;
                  }
                }
LAB_00a15c14:
                *puVar18 = uRam0000000000000000;
                uRam0000000000000000 = uVar8;
                *(int *)(puVar18 + 1) = (int)puVar21[1];
                *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                uVar8 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar8;
              uVar8 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar8;
            operator_delete(puVar25);
            puVar15 = *(undefined8 **)(param_1 + 0x130);
            uVar11 = *(uint *)(param_1 + 0x140);
            iVar20 = *(int *)(param_1 + 0x138) + 1;
          }
          if (uVar11 == 0) goto LAB_00a159c8;
          uVar19 = (ulong)(uVar11 - 1 & uVar10);
          puVar21 = puVar15 + uVar19 * 2;
          uVar16 = puVar15[uVar19 * 2];
          if ((uVar13 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar23 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar25 = puVar21;
              }
              uVar12 = (int)uVar19 + iVar23;
              iVar23 = iVar23 + 1;
              uVar19 = (ulong)(uVar12 & uVar11 - 1);
              puVar21 = puVar15 + uVar19 * 2;
              uVar16 = puVar15[uVar19 * 2];
              if (uVar13 == uVar16) goto LAB_00a15620;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar25 != (ulong *)0x0) {
              puVar21 = puVar25;
            }
          }
        }
      }
LAB_00a15620:
      *(int *)(param_1 + 0x138) = iVar20;
      if (*puVar21 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
      }
      *puVar21 = uVar13;
      *(undefined4 *)(puVar21 + 1) = 0;
    }
LAB_00a1557c:
    sVar4 = *psVar3;
    uVar6 = sVar4 + uVar6;
    psVar3 = psVar3 + 1;
    if (sVar4 == 0) {
      psVar3 = (short *)0x0;
    }
  } while( true );
}

