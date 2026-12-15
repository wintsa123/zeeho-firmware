// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0099b378
// address: 0x99b378
// body: available
// range: 0x99b378-0x99beab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099b378(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  size_t __n;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  int iVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  long lVar21;
  ulong *puVar22;
  void *__src;
  ulong *puVar23;
  undefined8 *local_30;
  uint local_28;
  uint local_24;
  undefined8 local_20 [4];
  
  uVar12 = 1;
  local_20[0] = *(undefined8 *)(param_1 + 0x120);
  local_24 = 4;
  local_28 = 1;
  local_30 = local_20;
  do {
    do {
      do {
        if ((int)uVar12 == 0) {
          if (local_30 != local_20) {
            free(local_30);
          }
          return;
        }
        uVar13 = uVar12 & 0xffffffff;
        uVar11 = uVar13 - 1;
        uVar12 = uVar11 & 0xffffffff;
        lVar21 = local_30[uVar13 - 1];
        local_28 = (uint)uVar11;
        if (*(uint *)(lVar21 + 0x28) != 0) {
          __n = (ulong)*(uint *)(lVar21 + 0x28) << 3;
          uVar13 = (long)__n >> 3;
          __src = *(void **)(lVar21 + 0x20);
          if (local_24 - uVar11 < uVar13) {
            FUN_00ffe354(&local_30,local_20,uVar13 + uVar11,8);
            uVar12 = (ulong)local_28;
          }
          memcpy(local_30 + uVar12,__src,__n);
          uVar12 = uVar13 + local_28;
          local_28 = (uint)uVar12;
        }
      } while (*(char *)(lVar21 + 0x18) != '\0');
      puVar22 = *(ulong **)(lVar21 + 0x50);
      puVar3 = puVar22 + (ulong)*(uint *)(lVar21 + 0x58) * 2;
    } while (puVar22 == puVar3);
    do {
      uVar8 = *(uint *)(param_1 + 0x198);
      uVar12 = *puVar22;
      puVar23 = *(ulong **)(param_1 + 0x188);
      uVar9 = (uint)uVar12;
      if (uVar8 == 0) {
LAB_0099b47c:
        uVar7 = uVar8 * 2 - 1;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        *(uint *)(param_1 + 0x198) = uVar7;
        puVar10 = operator_new((ulong)uVar7 << 4);
        *(undefined8 **)(param_1 + 0x188) = puVar10;
        if (puVar23 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_1 + 0x198);
          *(undefined4 *)(param_1 + 400) = 0;
          *(undefined4 *)(param_1 + 0x194) = 0;
          puVar4 = puVar10 + (ulong)uVar8 * 2;
          if (puVar10 != puVar4) {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            } while (puVar4 != puVar10);
            goto LAB_0099b9bc;
          }
          iVar15 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 400) = 0;
          *(undefined4 *)(param_1 + 0x194) = 0;
          puVar4 = puVar10 + (ulong)*(uint *)(param_1 + 0x198) * 2;
          while( true ) {
            puVar14 = puVar23;
            uVar5 = uRam0000000000000000;
            if (puVar10 == puVar4) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar14 != puVar23 + (ulong)uVar8 * 2; puVar14 = puVar14 + 2) {
            uRam0000000000000000 = *puVar14;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar21 = *(long *)(param_1 + 0x188);
              if (*(int *)(param_1 + 0x198) == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0x99b574);
                (*pcVar6)();
              }
              uVar7 = *(int *)(param_1 + 0x198) - 1;
              uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar7);
              puVar16 = (ulong *)(lVar21 + uVar11 * 0x10);
              uVar13 = *(ulong *)(lVar21 + uVar11 * 0x10);
              if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                    puVar19 = puVar16;
                  }
                  uVar1 = (int)uVar11 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar11 = (ulong)(uVar1 & uVar7);
                  puVar16 = (ulong *)(lVar21 + uVar11 * 0x10);
                  uVar13 = *(ulong *)(lVar21 + uVar11 * 0x10);
                  if (uRam0000000000000000 == uVar13) goto LAB_0099b524;
                } while (uVar13 != 0xfffffffffffffff8);
                if (puVar19 != (ulong *)0x0) {
                  puVar16 = puVar19;
                }
              }
LAB_0099b524:
              *puVar16 = uRam0000000000000000;
              uRam0000000000000000 = uVar5;
              puVar16[1] = puVar14[1];
              *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          operator_delete(puVar23);
LAB_0099b9bc:
          puVar10 = *(undefined8 **)(param_1 + 0x188);
          uVar8 = *(uint *)(param_1 + 0x198);
          iVar15 = *(int *)(param_1 + 400) + 1;
        }
        if (uVar8 == 0) {
LAB_0099ba44:
          *(int *)(param_1 + 400) = iVar15;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x99ba54);
          (*pcVar6)();
        }
        uVar11 = (ulong)(uVar8 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
        puVar14 = puVar10 + uVar11 * 2;
        uVar13 = puVar10[uVar11 * 2];
        if ((uVar12 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
          iVar17 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar23 = puVar14;
            }
            uVar9 = (int)uVar11 + iVar17;
            iVar17 = iVar17 + 1;
            uVar11 = (ulong)(uVar9 & uVar8 - 1);
            puVar14 = puVar10 + uVar11 * 2;
            uVar13 = puVar10[uVar11 * 2];
            if (uVar12 == uVar13) goto LAB_0099b6a0;
          } while (uVar13 != 0xfffffffffffffff8);
          if (puVar23 != (ulong *)0x0) {
            puVar14 = puVar23;
          }
        }
LAB_0099b6a0:
        *(int *)(param_1 + 400) = iVar15;
        if (*puVar14 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1;
        }
        *puVar14 = uVar12;
        puVar14[1] = 0;
        uVar12 = (ulong)*(uint *)(param_1 + 0x1b0);
        uVar11 = puVar22[1];
        puVar23 = *(ulong **)(param_1 + 0x1a0);
        if (*(uint *)(param_1 + 0x1b0) == 0) goto LAB_0099b6d4;
LAB_0099b43c:
        uVar7 = (uint)uVar12;
        uVar9 = uVar7 - 1;
        uVar8 = (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9;
        uVar18 = (ulong)(uVar8 & uVar9);
        puVar14 = puVar23 + uVar18 * 2;
        uVar13 = puVar23[uVar18 * 2];
        if (uVar11 != uVar13) {
          if (uVar13 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar19 = (ulong *)0x0;
            puVar16 = puVar14;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar19 = puVar16;
              }
              uVar1 = (int)uVar18 + iVar15;
              iVar15 = iVar15 + 1;
              uVar18 = (ulong)(uVar1 & uVar9);
              puVar16 = puVar23 + uVar18 * 2;
              uVar13 = puVar23[uVar18 * 2];
              if (uVar11 == uVar13) goto LAB_0099b460;
            } while (uVar13 != 0xfffffffffffffff8);
            puVar14 = puVar19;
            if (puVar19 == (ulong *)0x0) {
              puVar14 = puVar16;
            }
          }
          iVar15 = *(int *)(param_1 + 0x1a8) + 1;
          if (uVar7 * 3 <= (uint)(iVar15 * 4)) goto LAB_0099b6d4;
          if ((uVar7 - *(int *)(param_1 + 0x1ac)) - iVar15 <= uVar7 >> 3) {
            uVar9 = uVar9 | uVar9 >> 1;
            uVar9 = uVar9 | uVar9 >> 2;
            uVar9 = uVar9 | uVar9 >> 4;
            uVar9 = uVar9 | uVar9 >> 8;
            uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_1 + 0x1b0) = uVar9;
            puVar10 = operator_new((ulong)uVar9 << 4);
            *(undefined4 *)(param_1 + 0x1a8) = 0;
            *(undefined8 **)(param_1 + 0x1a0) = puVar10;
            *(undefined4 *)(param_1 + 0x1ac) = 0;
            uVar9 = *(uint *)(param_1 + 0x1b0);
            if (puVar23 == (ulong *)0x0) {
              puVar4 = puVar10 + (ulong)uVar9 * 2;
              if (puVar10 != puVar4) {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar4 != puVar10);
                goto LAB_0099bb84;
              }
              iVar15 = 1;
            }
            else {
              puVar4 = puVar10 + (ulong)uVar9 * 2;
              while( true ) {
                puVar14 = puVar23;
                uVar5 = uRam0000000000000000;
                if (puVar10 == puVar4) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar14 != puVar23 + uVar12 * 2; puVar14 = puVar14 + 2) {
                uRam0000000000000000 = *puVar14;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar21 = *(long *)(param_1 + 0x1a0);
                  if (*(int *)(param_1 + 0x1b0) == 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0x99b9b4);
                    (*pcVar6)();
                  }
                  uVar9 = *(int *)(param_1 + 0x1b0) - 1;
                  uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar9);
                  puVar16 = (ulong *)(lVar21 + uVar13 * 0x10);
                  uVar18 = *(ulong *)(lVar21 + uVar13 * 0x10);
                  puVar19 = puVar16;
                  if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar15 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar20 = puVar16;
                      }
                      uVar7 = (int)uVar13 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar13 = (ulong)(uVar7 & uVar9);
                      puVar16 = (ulong *)(lVar21 + uVar13 * 0x10);
                      uVar18 = *(ulong *)(lVar21 + uVar13 * 0x10);
                      puVar19 = puVar16;
                      if (uRam0000000000000000 == uVar18) goto LAB_0099b964;
                    } while (uVar18 != 0xfffffffffffffff8);
                    puVar19 = puVar20;
                    if (puVar20 == (ulong *)0x0) {
                      puVar19 = puVar16;
                    }
                  }
LAB_0099b964:
                  *puVar19 = uRam0000000000000000;
                  uRam0000000000000000 = uVar5;
                  puVar19[1] = puVar14[1];
                  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
                  uVar5 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar5;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              operator_delete(puVar23);
LAB_0099bb84:
              puVar10 = *(undefined8 **)(param_1 + 0x1a0);
              uVar9 = *(uint *)(param_1 + 0x1b0);
              iVar15 = *(int *)(param_1 + 0x1a8) + 1;
            }
            if (uVar9 == 0) goto LAB_0099bae4;
            uVar13 = (ulong)(uVar9 - 1 & uVar8);
            puVar14 = puVar10 + uVar13 * 2;
            uVar12 = puVar10[uVar13 * 2];
            if ((uVar11 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar23 = puVar14;
                }
                uVar8 = (int)uVar13 + iVar17;
                iVar17 = iVar17 + 1;
                uVar13 = (ulong)(uVar8 & uVar9 - 1);
                puVar14 = puVar10 + uVar13 * 2;
                uVar12 = puVar10[uVar13 * 2];
                if (uVar11 == uVar12) goto LAB_0099b640;
              } while (uVar12 != 0xfffffffffffffff8);
              if (puVar23 != (ulong *)0x0) {
                puVar14 = puVar23;
              }
            }
          }
          goto LAB_0099b640;
        }
      }
      else {
        uVar1 = uVar8 - 1;
        uVar7 = (uint)(uVar12 >> 4) & 0xfffffff ^ uVar9 >> 9;
        uVar13 = (ulong)(uVar7 & uVar1);
        puVar14 = puVar23 + uVar13 * 2;
        uVar11 = puVar23[uVar13 * 2];
        if (uVar12 != uVar11) {
          if (uVar11 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar19 = (ulong *)0x0;
            puVar16 = puVar14;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar19 = puVar16;
              }
              uVar2 = (int)uVar13 + iVar15;
              iVar15 = iVar15 + 1;
              uVar13 = (ulong)(uVar2 & uVar1);
              puVar16 = puVar23 + uVar13 * 2;
              uVar11 = puVar23[uVar13 * 2];
              if (uVar12 == uVar11) goto LAB_0099b42c;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar14 = puVar19;
            if (puVar19 == (ulong *)0x0) {
              puVar14 = puVar16;
            }
          }
          iVar15 = *(int *)(param_1 + 400) + 1;
          if (uVar8 * 3 <= (uint)(iVar15 * 4)) goto LAB_0099b47c;
          if ((uVar8 - *(int *)(param_1 + 0x194)) - iVar15 <= uVar8 >> 3) {
            uVar1 = uVar1 | uVar1 >> 1;
            uVar1 = uVar1 | uVar1 >> 2;
            uVar1 = uVar1 | uVar1 >> 4;
            uVar1 = uVar1 | uVar1 >> 8;
            uVar9 = (uVar1 | uVar1 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_1 + 0x198) = uVar9;
            puVar10 = operator_new((ulong)uVar9 << 4);
            *(undefined4 *)(param_1 + 400) = 0;
            *(undefined8 **)(param_1 + 0x188) = puVar10;
            *(undefined4 *)(param_1 + 0x194) = 0;
            uVar9 = *(uint *)(param_1 + 0x198);
            if (puVar23 == (ulong *)0x0) {
              puVar4 = puVar10 + (ulong)uVar9 * 2;
              if (puVar10 != puVar4) {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar4 != puVar10);
                goto LAB_0099bafc;
              }
              iVar15 = 1;
            }
            else {
              puVar4 = puVar10 + (ulong)uVar9 * 2;
              while( true ) {
                puVar14 = puVar23;
                uVar5 = uRam0000000000000000;
                if (puVar10 == puVar4) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar14 != puVar23 + (ulong)uVar8 * 2; puVar14 = puVar14 + 2) {
                uRam0000000000000000 = *puVar14;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar21 = *(long *)(param_1 + 0x188);
                  if (*(int *)(param_1 + 0x198) == 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0x99b8c0);
                    (*pcVar6)();
                  }
                  uVar9 = *(int *)(param_1 + 0x198) - 1;
                  uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar9);
                  puVar16 = (ulong *)(lVar21 + uVar11 * 0x10);
                  uVar13 = *(ulong *)(lVar21 + uVar11 * 0x10);
                  puVar19 = puVar16;
                  if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
                    iVar15 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                        puVar20 = puVar16;
                      }
                      uVar1 = (int)uVar11 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar11 = (ulong)(uVar1 & uVar9);
                      puVar16 = (ulong *)(lVar21 + uVar11 * 0x10);
                      uVar13 = *(ulong *)(lVar21 + uVar11 * 0x10);
                      puVar19 = puVar16;
                      if (uRam0000000000000000 == uVar13) goto LAB_0099b870;
                    } while (uVar13 != 0xfffffffffffffff8);
                    puVar19 = puVar20;
                    if (puVar20 == (ulong *)0x0) {
                      puVar19 = puVar16;
                    }
                  }
LAB_0099b870:
                  *puVar19 = uRam0000000000000000;
                  uRam0000000000000000 = uVar5;
                  puVar19[1] = puVar14[1];
                  *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
                  uVar5 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar5;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              operator_delete(puVar23);
LAB_0099bafc:
              puVar10 = *(undefined8 **)(param_1 + 0x188);
              uVar9 = *(uint *)(param_1 + 0x198);
              iVar15 = *(int *)(param_1 + 400) + 1;
            }
            if (uVar9 == 0) goto LAB_0099ba44;
            uVar13 = (ulong)(uVar9 - 1 & uVar7);
            puVar23 = puVar10 + uVar13 * 2;
            uVar11 = puVar10[uVar13 * 2];
            puVar14 = puVar23;
            if ((uVar12 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar16 = puVar23;
                }
                uVar8 = (int)uVar13 + iVar17;
                iVar17 = iVar17 + 1;
                uVar13 = (ulong)(uVar8 & uVar9 - 1);
                puVar23 = puVar10 + uVar13 * 2;
                uVar11 = puVar10[uVar13 * 2];
                puVar14 = puVar23;
                if (uVar12 == uVar11) goto LAB_0099b6a0;
              } while (uVar11 != 0xfffffffffffffff8);
              puVar14 = puVar16;
              if (puVar16 == (ulong *)0x0) {
                puVar14 = puVar23;
              }
            }
          }
          goto LAB_0099b6a0;
        }
LAB_0099b42c:
        uVar12 = (ulong)*(uint *)(param_1 + 0x1b0);
        uVar11 = puVar22[1];
        puVar23 = *(ulong **)(param_1 + 0x1a0);
        if (*(uint *)(param_1 + 0x1b0) != 0) goto LAB_0099b43c;
LAB_0099b6d4:
        uVar8 = (int)uVar12 * 2 - 1;
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x1b0) = uVar8;
        puVar10 = operator_new((ulong)uVar8 << 4);
        *(undefined8 **)(param_1 + 0x1a0) = puVar10;
        if (puVar23 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_1 + 0x1b0);
          *(undefined4 *)(param_1 + 0x1a8) = 0;
          *(undefined4 *)(param_1 + 0x1ac) = 0;
          puVar4 = puVar10 + (ulong)uVar8 * 2;
          if (puVar10 != puVar4) {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            } while (puVar4 != puVar10);
            goto LAB_0099ba5c;
          }
          iVar15 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x1a8) = 0;
          *(undefined4 *)(param_1 + 0x1ac) = 0;
          puVar4 = puVar10 + (ulong)*(uint *)(param_1 + 0x1b0) * 2;
          while( true ) {
            puVar14 = puVar23;
            uVar5 = uRam0000000000000000;
            if (puVar10 == puVar4) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar14 != puVar23 + uVar12 * 2; puVar14 = puVar14 + 2) {
            uRam0000000000000000 = *puVar14;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar21 = *(long *)(param_1 + 0x1a0);
              if (*(int *)(param_1 + 0x1b0) == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0x99b7cc);
                (*pcVar6)();
              }
              uVar8 = *(int *)(param_1 + 0x1b0) - 1;
              uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar8);
              puVar16 = (ulong *)(lVar21 + uVar13 * 0x10);
              uVar18 = *(ulong *)(lVar21 + uVar13 * 0x10);
              if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                    puVar19 = puVar16;
                  }
                  uVar9 = (int)uVar13 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar13 = (ulong)(uVar9 & uVar8);
                  puVar16 = (ulong *)(lVar21 + uVar13 * 0x10);
                  uVar18 = *(ulong *)(lVar21 + uVar13 * 0x10);
                  if (uRam0000000000000000 == uVar18) goto LAB_0099b77c;
                } while (uVar18 != 0xfffffffffffffff8);
                if (puVar19 != (ulong *)0x0) {
                  puVar16 = puVar19;
                }
              }
LAB_0099b77c:
              *puVar16 = uRam0000000000000000;
              uRam0000000000000000 = uVar5;
              puVar16[1] = puVar14[1];
              *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          operator_delete(puVar23);
LAB_0099ba5c:
          puVar10 = *(undefined8 **)(param_1 + 0x1a0);
          uVar8 = *(uint *)(param_1 + 0x1b0);
          iVar15 = *(int *)(param_1 + 0x1a8) + 1;
        }
        if (uVar8 == 0) {
LAB_0099bae4:
          *(int *)(param_1 + 0x1a8) = iVar15;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x99baf4);
          (*pcVar6)();
        }
        uVar12 = (ulong)(uVar8 - 1 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
        puVar14 = puVar10 + uVar12 * 2;
        uVar13 = puVar10[uVar12 * 2];
        if ((uVar11 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
          iVar17 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar23 = puVar14;
            }
            uVar9 = (int)uVar12 + iVar17;
            iVar17 = iVar17 + 1;
            uVar12 = (ulong)(uVar9 & uVar8 - 1);
            puVar14 = puVar10 + uVar12 * 2;
            uVar13 = puVar10[uVar12 * 2];
            if (uVar11 == uVar13) goto LAB_0099b640;
          } while (uVar13 != 0xfffffffffffffff8);
          if (puVar23 != (ulong *)0x0) {
            puVar14 = puVar23;
          }
        }
LAB_0099b640:
        *(int *)(param_1 + 0x1a8) = iVar15;
        if (*puVar14 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + -1;
        }
        *puVar14 = uVar11;
        puVar14[1] = 0;
      }
LAB_0099b460:
      puVar22 = puVar22 + 2;
    } while (puVar3 != puVar22);
    uVar12 = (ulong)local_28;
  } while( true );
}

