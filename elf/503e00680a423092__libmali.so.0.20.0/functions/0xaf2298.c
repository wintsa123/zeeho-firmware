// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00af2298
// address: 0xaf2298
// body: available
// range: 0xaf2298-0xaf2e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af2298(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  size_t sVar22;
  undefined8 *puVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  long *plVar27;
  ulong *puVar28;
  long lVar29;
  int iVar30;
  void *local_8;
  
  *(long *)(param_1 + 0xe8) = param_2;
  uVar7 = (ulong)*(uint *)(param_1 + 0x110);
  uVar13 = *(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60) >> 3;
  uVar21 = uVar13 & 0xffffffff;
  uVar11 = (undefined4)uVar13;
  if (uVar21 < uVar7) {
    *(undefined4 *)(param_1 + 0x110) = uVar11;
  }
  else if (uVar21 != uVar7) {
    if (*(uint *)(param_1 + 0x114) < uVar21) {
      FUN_00af12f4(param_1 + 0x108,uVar21);
      uVar7 = (ulong)*(uint *)(param_1 + 0x110);
    }
    lVar8 = *(long *)(param_1 + 0x108);
    for (puVar23 = (undefined8 *)(lVar8 + uVar7 * 0x10);
        puVar23 != (undefined8 *)(lVar8 + uVar21 * 0x10); puVar23 = puVar23 + 2) {
      if (puVar23 != (undefined8 *)0x0) {
        *puVar23 = 0;
        puVar23[1] = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x110) = uVar11;
    param_2 = *(long *)(param_1 + 0xe8);
  }
  lVar8 = *(long *)(param_2 + 0x148);
  if (lVar8 != param_2 + 0x140) {
    uVar12 = 0;
    do {
      lVar8 = *(long *)(lVar8 + 8);
      uVar12 = uVar12 + 1;
    } while (param_2 + 0x140 != lVar8);
    if (*(uint *)(param_1 + 0x1a4) < uVar12) {
      FUN_00af1404(param_1 + 0x198);
    }
  }
  plVar1 = (long *)(param_1 + 0x70);
  *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
  lVar26 = *(long *)(param_1 + 0x70);
  lVar8 = (lVar26 + 7U & 0xfffffffffffffff8) - lVar26;
  if (lVar8 + 0x20U <= (ulong)(*(long *)(param_1 + 0x78) - lVar26)) {
    plVar27 = (long *)(lVar26 + lVar8);
    *(long **)(param_1 + 0x70) = plVar27 + 4;
    goto LAB_00af23b0;
  }
  uVar12 = *(uint *)(param_1 + 0x88);
  sVar22 = 0x40000000000;
  if (uVar12 >> 7 < 0x1e) {
    sVar22 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
    local_8 = malloc(sVar22);
    if (local_8 == (void *)0x0) goto LAB_00af26ec;
LAB_00af2370:
    if (*(uint *)(param_1 + 0x8c) <= uVar12) {
LAB_00af2710:
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
      uVar12 = *(uint *)(param_1 + 0x88);
    }
  }
  else {
    local_8 = malloc(0x40000000000);
    if (local_8 != (void *)0x0) goto LAB_00af2370;
LAB_00af26ec:
    FUN_00fec3b8("Allocation failed",1);
    uVar12 = *(uint *)(param_1 + 0x88);
    if (*(uint *)(param_1 + 0x8c) <= uVar12) goto LAB_00af2710;
  }
  plVar27 = (long *)((long)local_8 + 7U & 0xfffffffffffffff8);
  *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar12 * 8) = local_8;
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  *(size_t *)(param_1 + 0x78) = (long)local_8 + sVar22;
  *(long **)(param_1 + 0x70) = plVar27 + 4;
LAB_00af23b0:
  if (plVar27 != (long *)0x0) {
    *plVar27 = 0;
    plVar27[1] = 0;
    plVar27[2] = 0;
    *(undefined4 *)(plVar27 + 3) = 0;
  }
  lVar26 = *(long *)(param_1 + 0xd8);
  lVar8 = param_1 + 0xd8;
  *plVar27 = lVar26;
  plVar27[1] = lVar8;
  *(long **)(lVar26 + 8) = plVar27;
  *(long **)(param_1 + 0xd8) = plVar27;
  lVar26 = *(long *)(param_1 + 0xe8) + 0x140;
  lVar29 = *(long *)(*(long *)(param_1 + 0xe8) + 0x148);
  if (lVar29 == lVar26) {
    uVar7 = (ulong)*(uint *)(param_1 + 0x1a0);
LAB_00af2a28:
    puVar28 = *(ulong **)(param_1 + 0x198);
    uVar13 = (uVar7 & 0xffffffff) * 0x10;
    puVar14 = puVar28 + (uVar7 & 0xffffffff) * 2;
    if (puVar28 != puVar14) {
      FUN_00a29084(puVar28,puVar14,(0x3f - LZCOUNT((long)uVar13 >> 4)) * 2,0);
      if (uVar13 < 0x110) {
        FUN_00a28cd4(puVar28,puVar14,0);
        return 0;
      }
      puVar19 = puVar28 + 0x20;
      FUN_00a28cd4(puVar28,puVar19,0);
      for (; puVar14 != puVar19; puVar19 = puVar19 + 2) {
        while( true ) {
          uVar7 = *puVar19;
          uVar12 = (uint)(uVar7 >> 1) & 3;
          uVar13 = puVar19[1];
          puVar28 = puVar19;
          if ((*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | uVar12) <
              (*(uint *)((puVar19[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar19[-2] >> 1) & 3))
          break;
          puVar28 = puVar19 + 2;
          *puVar19 = uVar7;
          puVar19[1] = uVar13;
          puVar19 = puVar28;
          if (puVar14 == puVar28) {
            return 0;
          }
        }
        do {
          puVar20 = puVar28;
          puVar28 = puVar20 + -2;
          *puVar20 = *puVar28;
          puVar20[1] = puVar20[-1];
        } while ((uVar12 | *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18)) <
                 (*(uint *)((puVar20[-4] & 0xfffffffffffffff8) + 0x18) |
                 (uint)(puVar20[-4] >> 1) & 3));
        *puVar28 = uVar7;
        puVar20[-1] = uVar13;
      }
    }
    return 0;
  }
  iVar30 = 0;
  do {
    for (puVar23 = *(undefined8 **)(lVar29 + 0x20); puVar23 != (undefined8 *)(lVar29 + 0x18);
        puVar23 = (undefined8 *)puVar23[1]) {
      if (1 < (ushort)(*(short *)puVar23[3] - 0xcU)) {
        lVar24 = *plVar1;
        lVar9 = (lVar24 + 7U & 0xfffffffffffffff8) - lVar24;
        *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
        if ((ulong)(*(long *)(param_1 + 0x78) - lVar24) < lVar9 + 0x20U) {
          uVar12 = *(uint *)(param_1 + 0x88);
          sVar22 = 0x40000000000;
          if (uVar12 >> 7 < 0x1e) {
            sVar22 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
          }
          pvVar10 = malloc(sVar22);
          if (pvVar10 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar12 = *(uint *)(param_1 + 0x88);
            if (*(uint *)(param_1 + 0x8c) <= uVar12) goto LAB_00af28e4;
          }
          else if (*(uint *)(param_1 + 0x8c) <= uVar12) {
LAB_00af28e4:
            FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
            uVar12 = *(uint *)(param_1 + 0x88);
          }
          plVar25 = (long *)((long)pvVar10 + 7U & 0xfffffffffffffff8);
          *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar12 * 8) = pvVar10;
          *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
          *(size_t *)(param_1 + 0x78) = (long)pvVar10 + sVar22;
          *plVar1 = (long)(plVar25 + 4);
        }
        else {
          plVar25 = (long *)(lVar24 + lVar9);
          *plVar1 = (long)(plVar25 + 4);
        }
        iVar30 = iVar30 + 0x10;
        if (plVar25 != (long *)0x0) {
          *plVar25 = 0;
          plVar25[1] = 0;
          plVar25[2] = (long)puVar23;
          *(int *)(plVar25 + 3) = iVar30;
        }
        lVar9 = *(long *)(param_1 + 0xd8);
        *plVar25 = lVar9;
        plVar25[1] = lVar8;
        *(long **)(lVar9 + 8) = plVar25;
        *(long **)(param_1 + 0xd8) = plVar25;
        uVar12 = *(uint *)(param_1 + 0x100);
        puVar14 = *(ulong **)(param_1 + 0xf0);
        uVar6 = (uint)puVar23;
        if (uVar12 == 0) {
LAB_00af27b0:
          uVar5 = uVar12 * 2 - 1;
          uVar5 = uVar5 | uVar5 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          *(uint *)(param_1 + 0x100) = uVar5;
          puVar16 = operator_new((ulong)uVar5 << 4);
          *(undefined8 **)(param_1 + 0xf0) = puVar16;
          if (puVar14 == (ulong *)0x0) {
            uVar12 = *(uint *)(param_1 + 0x100);
            *(undefined4 *)(param_1 + 0xf8) = 0;
            *(undefined4 *)(param_1 + 0xfc) = 0;
            puVar15 = puVar16 + (ulong)uVar12 * 2;
            if (puVar16 != puVar15) {
              do {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 2;
              } while (puVar15 != puVar16);
              goto LAB_00af2bd4;
            }
            iVar17 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0xf8) = 0;
            *(undefined4 *)(param_1 + 0xfc) = 0;
            puVar15 = puVar16 + (ulong)*(uint *)(param_1 + 0x100) * 2;
            for (; puVar28 = puVar14, puVar16 != puVar15; puVar16 = puVar16 + 2) {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
            }
            for (; puVar28 != puVar14 + (ulong)uVar12 * 2; puVar28 = puVar28 + 2) {
              uVar7 = *puVar28;
              if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                lVar9 = *(long *)(param_1 + 0xf0);
                if (*(int *)(param_1 + 0x100) == 0) goto LAB_00af28b0;
                uVar5 = *(int *)(param_1 + 0x100) - 1;
                uVar13 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
                puVar19 = (ulong *)(lVar9 + uVar13 * 0x10);
                uVar21 = *(ulong *)(lVar9 + uVar13 * 0x10);
                if ((uVar7 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                  iVar17 = 1;
                  puVar20 = (ulong *)0x0;
                  do {
                    if ((puVar20 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                      puVar20 = puVar19;
                    }
                    uVar3 = (int)uVar13 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar13 = (ulong)(uVar3 & uVar5);
                    puVar19 = (ulong *)(lVar9 + uVar13 * 0x10);
                    uVar21 = *(ulong *)(lVar9 + uVar13 * 0x10);
                    if (uVar7 == uVar21) goto LAB_00af286c;
                  } while (uVar21 != 0xfffffffffffffff8);
                  if (puVar20 != (ulong *)0x0) {
                    puVar19 = puVar20;
                  }
                }
LAB_00af286c:
                *puVar19 = uVar7;
                puVar19[1] = puVar28[1];
                *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
              }
            }
            operator_delete(puVar14);
LAB_00af2bd4:
            puVar16 = *(undefined8 **)(param_1 + 0xf0);
            uVar12 = *(uint *)(param_1 + 0x100);
            iVar17 = *(int *)(param_1 + 0xf8) + 1;
          }
          if (uVar12 == 0) {
LAB_00af2bbc:
            *(int *)(param_1 + 0xf8) = iVar17;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xaf2bcc);
            (*pcVar4)();
          }
          uVar7 = (ulong)(uVar12 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
          puVar28 = puVar16 + uVar7 * 2;
          puVar15 = (undefined8 *)puVar16[uVar7 * 2];
          if ((puVar23 != puVar15) && (puVar15 != (undefined8 *)&DAT_fffffffffffffff8)) {
            iVar18 = 1;
            puVar14 = (ulong *)0x0;
            do {
              if ((puVar14 == (ulong *)0x0) && (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar14 = puVar28;
              }
              uVar6 = (int)uVar7 + iVar18;
              iVar18 = iVar18 + 1;
              uVar7 = (ulong)(uVar6 & uVar12 - 1);
              puVar28 = puVar16 + uVar7 * 2;
              puVar15 = (undefined8 *)puVar16[uVar7 * 2];
              if (puVar23 == puVar15) goto LAB_00af2784;
            } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
LAB_00af2c50:
            if (puVar14 != (ulong *)0x0) {
              puVar28 = puVar14;
            }
          }
        }
        else {
          uVar3 = uVar12 - 1;
          uVar5 = (uint)((ulong)puVar23 >> 4) & 0xfffffff ^ uVar6 >> 9;
          uVar7 = (ulong)(uVar5 & uVar3);
          puVar28 = puVar14 + uVar7 * 2;
          puVar16 = (undefined8 *)puVar14[uVar7 * 2];
          if (puVar23 == puVar16) goto LAB_00af2528;
          if (puVar16 != (undefined8 *)&DAT_fffffffffffffff8) {
            iVar17 = 1;
            puVar20 = (ulong *)0x0;
            puVar19 = puVar28;
            do {
              if ((puVar20 == (ulong *)0x0) && (puVar16 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar20 = puVar19;
              }
              uVar2 = (int)uVar7 + iVar17;
              iVar17 = iVar17 + 1;
              uVar7 = (ulong)(uVar2 & uVar3);
              puVar19 = puVar14 + uVar7 * 2;
              puVar16 = (undefined8 *)puVar14[uVar7 * 2];
              if (puVar23 == puVar16) goto LAB_00af2528;
            } while (puVar16 != (undefined8 *)&DAT_fffffffffffffff8);
            puVar28 = puVar20;
            if (puVar20 == (ulong *)0x0) {
              puVar28 = puVar19;
            }
          }
          iVar17 = *(int *)(param_1 + 0xf8) + 1;
          if (uVar12 * 3 <= (uint)(iVar17 * 4)) goto LAB_00af27b0;
          if ((uVar12 - *(int *)(param_1 + 0xfc)) - iVar17 <= uVar12 >> 3) {
            uVar3 = uVar3 | uVar3 >> 1;
            uVar3 = uVar3 | uVar3 >> 2;
            uVar3 = uVar3 | uVar3 >> 4;
            uVar3 = uVar3 | uVar3 >> 8;
            uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(param_1 + 0x100) = uVar6;
            puVar16 = operator_new((ulong)uVar6 << 4);
            *(undefined8 **)(param_1 + 0xf0) = puVar16;
            if (puVar14 == (ulong *)0x0) {
              uVar12 = *(uint *)(param_1 + 0x100);
              *(undefined4 *)(param_1 + 0xf8) = 0;
              *(undefined4 *)(param_1 + 0xfc) = 0;
              puVar15 = puVar16 + (ulong)uVar12 * 2;
              if (puVar16 == puVar15) {
                iVar17 = 1;
              }
              else {
                do {
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 2;
                } while (puVar15 != puVar16);
                puVar16 = *(undefined8 **)(param_1 + 0xf0);
                uVar12 = *(uint *)(param_1 + 0x100);
                iVar17 = *(int *)(param_1 + 0xf8) + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0xf8) = 0;
              *(undefined4 *)(param_1 + 0xfc) = 0;
              puVar15 = puVar16 + (ulong)*(uint *)(param_1 + 0x100) * 2;
              for (; puVar28 = puVar14, puVar16 != puVar15; puVar16 = puVar16 + 2) {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
              }
              for (; puVar28 != puVar14 + (ulong)uVar12 * 2; puVar28 = puVar28 + 2) {
                uVar7 = *puVar28;
                if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                  lVar9 = *(long *)(param_1 + 0xf0);
                  if (*(int *)(param_1 + 0x100) == 0) {
LAB_00af28b0:
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xaf28bc);
                    uRam0000000000000000 = uVar7;
                    (*pcVar4)();
                  }
                  uVar6 = *(int *)(param_1 + 0x100) - 1;
                  uVar13 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar6);
                  puVar19 = (ulong *)(lVar9 + uVar13 * 0x10);
                  uVar21 = *(ulong *)(lVar9 + uVar13 * 0x10);
                  if ((uVar7 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar20 = puVar19;
                      }
                      uVar3 = (int)uVar13 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar13 = (ulong)(uVar3 & uVar6);
                      puVar19 = (ulong *)(lVar9 + uVar13 * 0x10);
                      uVar21 = *(ulong *)(lVar9 + uVar13 * 0x10);
                      if (uVar7 == uVar21) goto LAB_00af29c8;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar19 = puVar20;
                    }
                  }
LAB_00af29c8:
                  *puVar19 = uVar7;
                  puVar19[1] = puVar28[1];
                  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
                }
              }
              operator_delete(puVar14);
              puVar16 = *(undefined8 **)(param_1 + 0xf0);
              uVar12 = *(uint *)(param_1 + 0x100);
              iVar17 = *(int *)(param_1 + 0xf8) + 1;
            }
            if (uVar12 == 0) goto LAB_00af2bbc;
            uVar7 = (ulong)(uVar12 - 1 & uVar5);
            puVar28 = puVar16 + uVar7 * 2;
            puVar15 = (undefined8 *)puVar16[uVar7 * 2];
            if ((puVar23 == puVar15) || (puVar15 == (undefined8 *)&DAT_fffffffffffffff8))
            goto LAB_00af2784;
            iVar18 = 1;
            puVar14 = (ulong *)0x0;
            do {
              if ((puVar14 == (ulong *)0x0) && (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar14 = puVar28;
              }
              uVar6 = (int)uVar7 + iVar18;
              iVar18 = iVar18 + 1;
              uVar7 = (ulong)(uVar6 & uVar12 - 1);
              puVar28 = puVar16 + uVar7 * 2;
              puVar15 = (undefined8 *)puVar16[uVar7 * 2];
              if (puVar23 == puVar15) goto LAB_00af2784;
            } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
            goto LAB_00af2c50;
          }
        }
LAB_00af2784:
        *(int *)(param_1 + 0xf8) = iVar17;
        if (*puVar28 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
        }
        *puVar28 = (ulong)puVar23;
        puVar28[1] = (ulong)plVar25 & 0xfffffffffffffff9;
      }
LAB_00af2528:
      if (((uint)*puVar23 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0) {
          puVar23 = (undefined8 *)puVar23[1];
        }
      }
    }
    lVar24 = *plVar1;
    iVar30 = iVar30 + 0x10;
    lVar9 = (lVar24 + 7U & 0xfffffffffffffff8) - lVar24;
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
    if ((ulong)(*(long *)(param_1 + 0x78) - lVar24) < lVar9 + 0x20U) {
      uVar12 = *(uint *)(param_1 + 0x88);
      sVar22 = 0x40000000000;
      if (uVar12 >> 7 < 0x1e) {
        sVar22 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
      }
      pvVar10 = malloc(sVar22);
      if (pvVar10 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar12 = *(uint *)(param_1 + 0x88);
      }
      if (*(uint *)(param_1 + 0x8c) <= uVar12) {
        FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
        uVar12 = *(uint *)(param_1 + 0x88);
      }
      plVar25 = (long *)((long)pvVar10 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar12 * 8) = pvVar10;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      *(size_t *)(param_1 + 0x78) = (long)pvVar10 + sVar22;
      *plVar1 = (long)(plVar25 + 4);
    }
    else {
      plVar25 = (long *)(lVar24 + lVar9);
      *plVar1 = (long)(plVar25 + 4);
    }
    if (plVar25 != (long *)0x0) {
      *plVar25 = 0;
      plVar25[1] = 0;
      plVar25[2] = 0;
      *(int *)(plVar25 + 3) = iVar30;
    }
    lVar9 = *(long *)(param_1 + 0xd8);
    *plVar25 = lVar9;
    plVar25[1] = lVar8;
    *(long **)(lVar9 + 8) = plVar25;
    *(long **)(param_1 + 0xd8) = plVar25;
    *(ulong *)(*(long *)(param_1 + 0x108) + (long)*(int *)(lVar29 + 0x30) * 0x10) =
         (ulong)plVar27 & 0xfffffffffffffff9;
    *(ulong *)(*(long *)(param_1 + 0x108) + (long)*(int *)(lVar29 + 0x30) * 0x10 + 8) =
         *(ulong *)(param_1 + 0xd8) & 0xfffffffffffffff9;
    uVar12 = *(uint *)(param_1 + 0x1a0);
    if (*(uint *)(param_1 + 0x1a4) <= uVar12) {
      FUN_00af1404(param_1 + 0x198,0);
      uVar12 = *(uint *)(param_1 + 0x1a0);
    }
    uVar7 = (ulong)uVar12;
    lVar9 = *(long *)(param_1 + 0x198) + uVar7 * 0x10;
    if (lVar9 != 0) {
      *(ulong *)(*(long *)(param_1 + 0x198) + uVar7 * 0x10) = (ulong)plVar27 & 0xfffffffffffffff9;
      *(long *)(lVar9 + 8) = lVar29;
      uVar7 = (ulong)*(uint *)(param_1 + 0x1a0);
    }
    uVar7 = uVar7 + 1;
    *(int *)(param_1 + 0x1a0) = (int)uVar7;
    lVar29 = *(long *)(lVar29 + 8);
    if (lVar26 == lVar29) goto LAB_00af2a28;
    plVar27 = *(long **)(param_1 + 0xd8);
  } while( true );
}

