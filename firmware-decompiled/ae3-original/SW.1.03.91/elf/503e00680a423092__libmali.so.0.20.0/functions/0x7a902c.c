// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007a902c
// address: 0x7a902c
// body: available
// range: 0x7a902c-0x7a9d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a902c(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  void *__dest;
  int iVar15;
  ulong *puVar16;
  long *plVar17;
  int iVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong uVar24;
  size_t __n;
  ulong uVar25;
  void *__src;
  long lVar26;
  ulong uVar27;
  ulong *local_50;
  uint local_48;
  uint local_44;
  ulong local_40 [8];
  
  local_48 = 0;
  lVar11 = *(long *)(param_1 + 0x2a0);
  local_44 = 8;
  lVar26 = *(long *)(lVar11 + 0xc0);
  local_50 = local_40;
  if (lVar26 != lVar11 + 0xb8) {
    uVar24 = 0;
    do {
      if (lVar26 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x7a9554);
        (*pcVar5)();
      }
      lVar12 = *(long *)(lVar26 + 0x28);
      uVar27 = lVar26 - 8;
      uVar25 = uVar27;
      if (lVar12 == 0) {
        *(undefined4 *)(lVar26 + 0x14) = 0;
        uVar9 = (uint)*(ushort *)(lVar26 + 0x32);
        if (uVar9 != 0) goto LAB_007a92ec;
      }
      else {
        iVar15 = 0;
        do {
          lVar12 = *(long *)(lVar12 + 0x20);
          iVar15 = iVar15 + 1;
        } while (lVar12 != 0);
        uVar9 = (uint)*(ushort *)(lVar26 + 0x32);
        *(int *)(lVar26 + 0x14) = iVar15;
        if (*(ushort *)(lVar26 + 0x32) != 0) {
LAB_007a92ec:
          if ((*(char *)(*(long *)(lVar26 + 0x20) + (ulong)(uVar9 - 1) * 0x10) == 'x') &&
             (cVar6 = FUN_007c9144(uVar27), cVar6 != '\0')) {
            uVar20 = uVar27;
            for (plVar17 = *(long **)(lVar26 + 0x28); plVar17 != (long *)0x0;
                plVar17 = (long *)plVar17[4]) {
              while (*(char *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10) ==
                     'x') {
                uVar25 = plVar17[2];
                if (uVar25 == 0) goto LAB_007a9360;
                plVar17 = *(long **)(uVar25 + 0x30);
                uVar20 = uVar25;
                if (plVar17 == (long *)0x0) goto LAB_007a9360;
              }
            }
LAB_007a9360:
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,local_40,0,8);
            }
            local_50[local_48] = uVar27;
            uVar9 = *(uint *)(param_1 + 0x2f0);
            local_48 = local_48 + 1;
            puVar16 = *(ulong **)(param_1 + 0x2e0);
            uVar10 = (uint)uVar27;
            if (uVar9 == 0) {
LAB_007a97dc:
              uVar7 = uVar9 * 2 - 1;
              uVar7 = uVar7 | uVar7 >> 1;
              uVar7 = uVar7 | uVar7 >> 2;
              uVar7 = uVar7 | uVar7 >> 4;
              uVar7 = uVar7 | uVar7 >> 8;
              uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
              if (uVar7 < 0x40) {
                uVar7 = 0x40;
              }
              *(uint *)(param_1 + 0x2f0) = uVar7;
              puVar14 = operator_new((ulong)uVar7 << 4);
              *(undefined8 **)(param_1 + 0x2e0) = puVar14;
              if (puVar16 == (ulong *)0x0) {
                uVar9 = *(uint *)(param_1 + 0x2f0);
                *(undefined4 *)(param_1 + 0x2e8) = 0;
                *(undefined4 *)(param_1 + 0x2ec) = 0;
                puVar2 = puVar14 + (ulong)uVar9 * 2;
                if (puVar14 != puVar2) {
                  do {
                    if (puVar14 != (undefined8 *)0x0) {
                      *puVar14 = 0xfffffffffffffff8;
                    }
                    puVar14 = puVar14 + 2;
                  } while (puVar2 != puVar14);
                  goto LAB_007a9a68;
                }
                iVar15 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x2e8) = 0;
                *(undefined4 *)(param_1 + 0x2ec) = 0;
                puVar2 = puVar14 + (ulong)*(uint *)(param_1 + 0x2f0) * 2;
                for (; puVar14 != puVar2; puVar14 = puVar14 + 2) {
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                }
                uVar4 = uRam0000000000000000;
                for (puVar21 = puVar16; puVar21 != puVar16 + (ulong)uVar9 * 2; puVar21 = puVar21 + 2
                    ) {
                  uRam0000000000000000 = *puVar21;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar12 = *(long *)(param_1 + 0x2e0);
                    if (*(int *)(param_1 + 0x2f0) == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0x7a98d4);
                      (*pcVar5)();
                    }
                    uVar7 = *(int *)(param_1 + 0x2f0) - 1;
                    uVar25 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar7);
                    puVar19 = (ulong *)(lVar12 + uVar25 * 0x10);
                    uVar22 = *(ulong *)(lVar12 + uVar25 * 0x10);
                    if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                      iVar15 = 1;
                      puVar23 = (ulong *)0x0;
                      do {
                        if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                          puVar23 = puVar19;
                        }
                        uVar8 = (int)uVar25 + iVar15;
                        iVar15 = iVar15 + 1;
                        uVar25 = (ulong)(uVar8 & uVar7);
                        puVar19 = (ulong *)(lVar12 + uVar25 * 0x10);
                        uVar22 = *(ulong *)(lVar12 + uVar25 * 0x10);
                        if (uRam0000000000000000 == uVar22) goto LAB_007a9884;
                      } while (uVar22 != 0xfffffffffffffff8);
                      if (puVar23 != (ulong *)0x0) {
                        puVar19 = puVar23;
                      }
                    }
LAB_007a9884:
                    *puVar19 = uRam0000000000000000;
                    uRam0000000000000000 = uVar4;
                    puVar19[1] = puVar21[1];
                    *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + 1;
                    uVar4 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar4;
                  uVar4 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar4;
                operator_delete(puVar16);
LAB_007a9a68:
                puVar14 = *(undefined8 **)(param_1 + 0x2e0);
                uVar9 = *(uint *)(param_1 + 0x2f0);
                iVar15 = *(int *)(param_1 + 0x2e8) + 1;
              }
              if (uVar9 == 0) {
LAB_007a9a18:
                *(int *)(param_1 + 0x2e8) = iVar15;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0x7a9a28);
                (*pcVar5)();
              }
              uVar25 = (ulong)(uVar9 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
              puVar16 = puVar14 + uVar25 * 2;
              uVar22 = puVar14[uVar25 * 2];
              if ((uVar27 == uVar22) || (uVar22 == 0xfffffffffffffff8)) goto LAB_007a9a10;
              iVar18 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                  puVar19 = puVar16;
                }
                uVar10 = (int)uVar25 + iVar18;
                iVar18 = iVar18 + 1;
                uVar25 = (ulong)(uVar10 & uVar9 - 1);
                puVar16 = puVar14 + uVar25 * 2;
                uVar22 = puVar14[uVar25 * 2];
                if (uVar27 == uVar22) goto LAB_007a9a10;
              } while (uVar22 != 0xfffffffffffffff8);
LAB_007a9ae4:
              if (puVar19 == (ulong *)0x0) {
                puVar19 = puVar16;
              }
            }
            else {
              uVar8 = uVar9 - 1;
              uVar7 = (uint)(uVar27 >> 4) & 0xfffffff ^ uVar10 >> 9;
              uVar22 = (ulong)(uVar7 & uVar8);
              puVar21 = puVar16 + uVar22 * 2;
              uVar25 = puVar16[uVar22 * 2];
              if (uVar27 == uVar25) goto LAB_007a90b4;
              if (uVar25 == 0xfffffffffffffff8) {
LAB_007a93c0:
                puVar19 = puVar21;
              }
              else {
                iVar15 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                    puVar19 = puVar21;
                  }
                  uVar1 = (int)uVar22 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar22 = (ulong)(uVar1 & uVar8);
                  puVar21 = puVar16 + uVar22 * 2;
                  uVar25 = puVar16[uVar22 * 2];
                  if (uVar27 == uVar25) goto LAB_007a90b4;
                } while (uVar25 != 0xfffffffffffffff8);
                if (puVar19 == (ulong *)0x0) goto LAB_007a93c0;
              }
              iVar15 = *(int *)(param_1 + 0x2e8) + 1;
              if (uVar9 * 3 <= (uint)(iVar15 * 4)) goto LAB_007a97dc;
              if ((uVar9 - *(int *)(param_1 + 0x2ec)) - iVar15 <= uVar9 >> 3) {
                uVar8 = uVar8 | uVar8 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                uVar10 = (uVar8 | uVar8 >> 0x10) + 1;
                if (uVar10 < 0x40) {
                  uVar10 = 0x40;
                }
                *(uint *)(param_1 + 0x2f0) = uVar10;
                puVar14 = operator_new((ulong)uVar10 << 4);
                *(undefined4 *)(param_1 + 0x2e8) = 0;
                *(undefined8 **)(param_1 + 0x2e0) = puVar14;
                *(undefined4 *)(param_1 + 0x2ec) = 0;
                uVar10 = *(uint *)(param_1 + 0x2f0);
                if (puVar16 == (ulong *)0x0) {
                  puVar2 = puVar14 + (ulong)uVar10 * 2;
                  if (puVar14 == puVar2) {
                    iVar15 = 1;
                  }
                  else {
                    do {
                      if (puVar14 != (undefined8 *)0x0) {
                        *puVar14 = 0xfffffffffffffff8;
                      }
                      puVar14 = puVar14 + 2;
                    } while (puVar2 != puVar14);
                    puVar14 = *(undefined8 **)(param_1 + 0x2e0);
                    uVar10 = *(uint *)(param_1 + 0x2f0);
                    iVar15 = *(int *)(param_1 + 0x2e8) + 1;
                  }
                }
                else {
                  puVar2 = puVar14 + (ulong)uVar10 * 2;
                  while( true ) {
                    puVar21 = puVar16;
                    uVar4 = uRam0000000000000000;
                    if (puVar14 == puVar2) break;
                    if (puVar14 != (undefined8 *)0x0) {
                      *puVar14 = 0xfffffffffffffff8;
                    }
                    puVar14 = puVar14 + 2;
                  }
                  for (; puVar21 != puVar16 + (ulong)uVar9 * 2; puVar21 = puVar21 + 2) {
                    uRam0000000000000000 = *puVar21;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar12 = *(long *)(param_1 + 0x2e0);
                      if (*(int *)(param_1 + 0x2f0) == 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1000,0x7a99d0);
                        (*pcVar5)();
                      }
                      uVar10 = *(int *)(param_1 + 0x2f0) - 1;
                      uVar25 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar10);
                      puVar19 = (ulong *)(lVar12 + uVar25 * 0x10);
                      uVar22 = *(ulong *)(lVar12 + uVar25 * 0x10);
                      if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                        iVar15 = 1;
                        puVar23 = (ulong *)0x0;
                        do {
                          if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                            puVar23 = puVar19;
                          }
                          uVar8 = (int)uVar25 + iVar15;
                          iVar15 = iVar15 + 1;
                          uVar25 = (ulong)(uVar8 & uVar10);
                          puVar19 = (ulong *)(lVar12 + uVar25 * 0x10);
                          uVar22 = *(ulong *)(lVar12 + uVar25 * 0x10);
                          if (uRam0000000000000000 == uVar22) goto LAB_007a9980;
                        } while (uVar22 != 0xfffffffffffffff8);
                        if (puVar23 != (ulong *)0x0) {
                          puVar19 = puVar23;
                        }
                      }
LAB_007a9980:
                      *puVar19 = uRam0000000000000000;
                      uRam0000000000000000 = uVar4;
                      puVar19[1] = puVar21[1];
                      *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + 1;
                      uVar4 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar4;
                    uVar4 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar4;
                  operator_delete(puVar16);
                  puVar14 = *(undefined8 **)(param_1 + 0x2e0);
                  uVar10 = *(uint *)(param_1 + 0x2f0);
                  iVar15 = *(int *)(param_1 + 0x2e8) + 1;
                }
                if (uVar10 == 0) goto LAB_007a9a18;
                uVar22 = (ulong)(uVar10 - 1 & uVar7);
                puVar16 = puVar14 + uVar22 * 2;
                uVar25 = puVar14[uVar22 * 2];
                if ((uVar27 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar19 = puVar16;
                    }
                    uVar9 = (int)uVar22 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar22 = (ulong)(uVar9 & uVar10 - 1);
                    puVar16 = puVar14 + uVar22 * 2;
                    uVar25 = puVar14[uVar22 * 2];
                    if (uVar27 == uVar25) goto LAB_007a9a10;
                  } while (uVar25 != 0xfffffffffffffff8);
                  goto LAB_007a9ae4;
                }
LAB_007a9a10:
                puVar19 = puVar16;
              }
            }
            *(int *)(param_1 + 0x2e8) = iVar15;
            if (*puVar19 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0x2ec) = *(int *)(param_1 + 0x2ec) + -1;
            }
            *puVar19 = uVar27;
            puVar19[1] = uVar20;
            uVar25 = uVar27;
          }
        }
      }
LAB_007a90b4:
      uVar3 = *(ushort *)(uVar25 + 0x18);
      if (((short)uVar3 < 0) ||
         (((((uVar3 & 0xfffb) != 1 && (10 < (ushort)(uVar3 - 0x21))) && (10 < (ushort)(uVar3 - 8)))
          && (uVar3 != 0xe1)))) {
        uVar24 = (ulong)((int)uVar24 + 1);
      }
      lVar26 = *(long *)(lVar26 + 8);
    } while (lVar11 + 0xb8 != lVar26);
    if (local_48 != 0) {
      uVar10 = local_48 - 1;
      lVar11 = 0;
      uVar9 = *(uint *)(param_1 + 0x2f0);
      uVar25 = *local_50;
      puVar16 = *(ulong **)(param_1 + 0x2e0);
      do {
        if (uVar9 == 0) {
LAB_007a91ec:
          uVar7 = uVar9 * 2 - 1;
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(param_1 + 0x2f0) = uVar7;
          puVar14 = operator_new((ulong)uVar7 << 4);
          *(undefined4 *)(param_1 + 0x2e8) = 0;
          *(undefined8 **)(param_1 + 0x2e0) = puVar14;
          *(undefined4 *)(param_1 + 0x2ec) = 0;
          uVar7 = *(uint *)(param_1 + 0x2f0);
          if (puVar16 == (ulong *)0x0) {
            puVar2 = puVar14 + (ulong)uVar7 * 2;
            if (puVar14 != puVar2) {
              do {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
                puVar14 = puVar14 + 2;
              } while (puVar2 != puVar14);
              goto LAB_007a9640;
            }
            iVar15 = 1;
          }
          else {
            puVar2 = puVar14 + (ulong)uVar7 * 2;
            for (; puVar21 = puVar16, puVar14 != puVar2; puVar14 = puVar14 + 2) {
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
            }
            for (; puVar21 != puVar16 + (ulong)uVar9 * 2; puVar21 = puVar21 + 2) {
              uVar27 = *puVar21;
              if ((uVar27 != 0xfffffffffffffff8) && (uVar27 != 0xfffffffffffffff0)) {
                lVar26 = *(long *)(param_1 + 0x2e0);
                if (*(int *)(param_1 + 0x2f0) == 0) goto LAB_007a92e0;
                uVar7 = *(int *)(param_1 + 0x2f0) - 1;
                uVar20 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) & uVar7);
                puVar19 = (ulong *)(lVar26 + uVar20 * 0x10);
                uVar22 = *(ulong *)(lVar26 + uVar20 * 0x10);
                if ((uVar27 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                  iVar15 = 1;
                  puVar23 = (ulong *)0x0;
                  do {
                    if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                      puVar23 = puVar19;
                    }
                    uVar8 = (int)uVar20 + iVar15;
                    iVar15 = iVar15 + 1;
                    uVar20 = (ulong)(uVar8 & uVar7);
                    puVar19 = (ulong *)(lVar26 + uVar20 * 0x10);
                    uVar22 = *(ulong *)(lVar26 + uVar20 * 0x10);
                    if (uVar27 == uVar22) goto LAB_007a929c;
                  } while (uVar22 != 0xfffffffffffffff8);
                  if (puVar23 != (ulong *)0x0) {
                    puVar19 = puVar23;
                  }
                }
LAB_007a929c:
                *puVar19 = uVar27;
                puVar19[1] = puVar21[1];
                *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + 1;
              }
            }
            operator_delete(puVar16);
LAB_007a9640:
            puVar14 = *(undefined8 **)(param_1 + 0x2e0);
            uVar7 = *(uint *)(param_1 + 0x2f0);
            iVar15 = *(int *)(param_1 + 0x2e8) + 1;
          }
          if (uVar7 == 0) {
LAB_007a96a4:
            *(int *)(param_1 + 0x2e8) = iVar15;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x7a96b4);
            (*pcVar5)();
          }
          uVar27 = (ulong)(uVar7 - 1 & ((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9));
          puVar19 = puVar14 + uVar27 * 2;
          uVar20 = puVar14[uVar27 * 2];
          if ((uVar25 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
            iVar18 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar16 = puVar19;
              }
              uVar9 = (int)uVar27 + iVar18;
              iVar18 = iVar18 + 1;
              uVar27 = (ulong)(uVar9 & uVar7 - 1);
              puVar19 = puVar14 + uVar27 * 2;
              uVar20 = puVar14[uVar27 * 2];
              if (uVar25 == uVar20) goto LAB_007a9678;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar19 = puVar16;
            }
          }
LAB_007a9678:
          *(int *)(param_1 + 0x2e8) = iVar15;
          if (*puVar19 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x2ec) = *(int *)(param_1 + 0x2ec) + -1;
          }
          *puVar19 = uVar25;
          uVar27 = 0;
          puVar19[1] = 0;
        }
        else {
          uVar8 = uVar9 - 1;
          uVar7 = (uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9;
          uVar20 = (ulong)(uVar7 & uVar8);
          puVar21 = puVar16 + uVar20 * 2;
          uVar27 = puVar16[uVar20 * 2];
          if (uVar25 != uVar27) {
            if (uVar27 == 0xfffffffffffffff8) {
LAB_007a9428:
              puVar19 = puVar21;
            }
            else {
              iVar15 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar27 == 0xfffffffffffffff0)) {
                  puVar19 = puVar21;
                }
                uVar1 = (int)uVar20 + iVar15;
                iVar15 = iVar15 + 1;
                uVar20 = (ulong)(uVar1 & uVar8);
                puVar21 = puVar16 + uVar20 * 2;
                uVar27 = puVar16[uVar20 * 2];
                if (uVar25 == uVar27) goto LAB_007a915c;
              } while (uVar27 != 0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) goto LAB_007a9428;
            }
            iVar15 = *(int *)(param_1 + 0x2e8) + 1;
            if (uVar9 * 3 <= (uint)(iVar15 * 4)) goto LAB_007a91ec;
            if ((uVar9 - *(int *)(param_1 + 0x2ec)) - iVar15 <= uVar9 >> 3) {
              uVar8 = uVar8 | uVar8 >> 1;
              uVar8 = uVar8 | uVar8 >> 2;
              uVar8 = uVar8 | uVar8 >> 4;
              uVar8 = uVar8 | uVar8 >> 8;
              uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
              if (uVar8 < 0x40) {
                uVar8 = 0x40;
              }
              *(uint *)(param_1 + 0x2f0) = uVar8;
              puVar14 = operator_new((ulong)uVar8 << 4);
              *(undefined8 **)(param_1 + 0x2e0) = puVar14;
              if (puVar16 == (ulong *)0x0) {
                uVar9 = *(uint *)(param_1 + 0x2f0);
                *(undefined4 *)(param_1 + 0x2e8) = 0;
                *(undefined4 *)(param_1 + 0x2ec) = 0;
                puVar2 = puVar14 + (ulong)uVar9 * 2;
                if (puVar14 != puVar2) {
                  do {
                    if (puVar14 != (undefined8 *)0x0) {
                      *puVar14 = 0xfffffffffffffff8;
                    }
                    puVar14 = puVar14 + 2;
                  } while (puVar2 != puVar14);
                  goto LAB_007a9700;
                }
                iVar15 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x2e8) = 0;
                *(undefined4 *)(param_1 + 0x2ec) = 0;
                puVar2 = puVar14 + (ulong)*(uint *)(param_1 + 0x2f0) * 2;
                for (; puVar21 = puVar16, puVar14 != puVar2; puVar14 = puVar14 + 2) {
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar21 != puVar16 + (ulong)uVar9 * 2; puVar21 = puVar21 + 2) {
                  uVar27 = *puVar21;
                  if ((uVar27 != 0xfffffffffffffff8) && (uVar27 != 0xfffffffffffffff0)) {
                    lVar26 = *(long *)(param_1 + 0x2e0);
                    if (*(int *)(param_1 + 0x2f0) == 0) {
LAB_007a92e0:
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0x7a92ec);
                      uRam0000000000000000 = uVar27;
                      (*pcVar5)();
                    }
                    uVar8 = *(int *)(param_1 + 0x2f0) - 1;
                    uVar20 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) & uVar8);
                    puVar19 = (ulong *)(lVar26 + uVar20 * 0x10);
                    uVar22 = *(ulong *)(lVar26 + uVar20 * 0x10);
                    if ((uVar27 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                      iVar15 = 1;
                      puVar23 = (ulong *)0x0;
                      do {
                        if ((puVar23 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                          puVar23 = puVar19;
                        }
                        uVar1 = (int)uVar20 + iVar15;
                        iVar15 = iVar15 + 1;
                        uVar20 = (ulong)(uVar1 & uVar8);
                        puVar19 = (ulong *)(lVar26 + uVar20 * 0x10);
                        uVar22 = *(ulong *)(lVar26 + uVar20 * 0x10);
                        if (uVar27 == uVar22) goto LAB_007a9504;
                      } while (uVar22 != 0xfffffffffffffff8);
                      if (puVar23 != (ulong *)0x0) {
                        puVar19 = puVar23;
                      }
                    }
LAB_007a9504:
                    *puVar19 = uVar27;
                    puVar19[1] = puVar21[1];
                    *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + 1;
                  }
                }
                operator_delete(puVar16);
LAB_007a9700:
                puVar14 = *(undefined8 **)(param_1 + 0x2e0);
                uVar9 = *(uint *)(param_1 + 0x2f0);
                iVar15 = *(int *)(param_1 + 0x2e8) + 1;
              }
              if (uVar9 == 0) goto LAB_007a96a4;
              uVar20 = (ulong)(uVar9 - 1 & uVar7);
              puVar19 = puVar14 + uVar20 * 2;
              uVar27 = puVar14[uVar20 * 2];
              if ((uVar25 != uVar27) && (uVar27 != 0xfffffffffffffff8)) {
                iVar18 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar27 == 0xfffffffffffffff0)) {
                    puVar16 = puVar19;
                  }
                  uVar7 = (int)uVar20 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar20 = (ulong)(uVar7 & uVar9 - 1);
                  puVar19 = puVar14 + uVar20 * 2;
                  uVar27 = puVar14[uVar20 * 2];
                  if (uVar25 == uVar27) goto LAB_007a9678;
                } while (uVar27 != 0xfffffffffffffff8);
                if (puVar16 != (ulong *)0x0) {
                  puVar19 = puVar16;
                }
              }
            }
            goto LAB_007a9678;
          }
LAB_007a915c:
          uVar27 = puVar21[1];
        }
        plVar17 = *(long **)(uVar25 + 0x30);
        iVar15 = *(int *)(uVar25 + 0x1c);
        if (plVar17 != (long *)0x0) {
          uVar9 = *(uint *)(plVar17 + 1);
          lVar26 = *plVar17;
          plVar13 = plVar17;
          while (iVar18 = iVar15, *(char *)(*(long *)(lVar26 + 0x28) + (ulong)uVar9 * 0x10) != 'x')
          {
            plVar13 = (long *)plVar13[4];
            if (plVar13 == (long *)0x0) {
              lVar26 = 0;
              goto LAB_007a91a8;
            }
            uVar9 = *(uint *)(plVar13 + 1);
            lVar26 = *plVar13;
          }
          lVar26 = plVar13[2];
LAB_007a91a8:
          do {
            plVar13 = plVar17 + 2;
            plVar17 = (long *)plVar17[4];
            iVar15 = iVar18 + -1;
            if (*plVar13 != lVar26) {
              iVar15 = iVar18;
            }
            iVar18 = iVar15;
          } while (plVar17 != (long *)0x0);
        }
        lVar11 = lVar11 + 8;
        *(int *)(uVar27 + 0x1c) = iVar15 + *(int *)(uVar27 + 0x1c);
        *(undefined4 *)(uVar25 + 0x1c) = 1;
        if (lVar11 == ((ulong)uVar10 + 1) * 8) break;
        uVar9 = *(uint *)(param_1 + 0x2f0);
        puVar16 = *(ulong **)(param_1 + 0x2e0);
        uVar25 = *(ulong *)((long)local_50 + lVar11);
      } while( true );
    }
    __src = *(void **)(param_1 + 0x2c8);
    if ((ulong)(*(long *)(param_1 + 0x2d8) - (long)__src >> 3) < uVar24) {
      __n = *(long *)(param_1 + 0x2d0) - (long)__src;
      if (uVar24 == 0) {
        __dest = (void *)0x0;
        uVar24 = 0;
      }
      else {
        uVar24 = uVar24 << 3;
        __dest = operator_new(uVar24);
      }
      if ((long)__n >> 3 != 0) {
        memmove(__dest,__src,__n);
      }
      if (*(void **)(param_1 + 0x2c8) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 0x2c8));
      }
      *(void **)(param_1 + 0x2c8) = __dest;
      *(size_t *)(param_1 + 0x2d0) = (long)__dest + __n;
      *(ulong *)(param_1 + 0x2d8) = (long)__dest + uVar24;
    }
    lVar11 = *(long *)(param_1 + 0x2a0);
  }
  FUN_007a8e54(param_1,*(undefined8 *)(lVar11 + 0xa8));
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

