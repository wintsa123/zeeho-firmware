// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_00aecfd8
// address: 0xaecfd8
// body: available
// range: 0xaecfd8-0xaedca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aecfd8(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  long *__ptr;
  ulong *puVar3;
  undefined8 *puVar4;
  char cVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  uVar24 = *(ulong *)(param_1 + 0x100);
  uVar22 = (uint)param_2;
  if (uVar24 == 0) {
    *(ulong *)(param_1 + 0x100) = param_2;
    uVar6 = param_2;
  }
  else {
    lVar25 = *(long *)(param_1 + 0xf0);
    FUN_00a4d360(lVar25);
    lVar25 = *(long *)(lVar25 + 0x4a0);
    uVar6 = *(ulong *)(*(long *)(uVar24 + 0x38) + 0x148);
    if ((param_2 == uVar6) || (uVar24 == uVar6)) {
LAB_00aed0e0:
      *(ulong *)(param_1 + 0x100) = uVar6;
    }
    else {
      uVar18 = *(uint *)(lVar25 + 0x28);
      lVar25 = *(long *)(lVar25 + 0x18);
      if (uVar18 != 0) {
        uVar19 = uVar18 - 1;
        uVar6 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar19);
        lVar26 = uVar6 * 0x10;
        if (uVar24 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed058:
          lVar8 = lVar25 + (ulong)uVar18 * 0x10;
          if (lVar8 == lVar25 + lVar26) {
            puVar7 = (ulong *)0x0;
          }
          else {
            puVar7 = *(ulong **)(lVar25 + lVar26 + 8);
          }
        }
        else {
          if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar16 = (int)uVar6 + iVar12;
              iVar12 = iVar12 + 1;
              uVar6 = (ulong)(uVar16 & uVar19);
              lVar26 = uVar6 * 0x10;
              if (uVar24 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed058;
            } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
          }
          puVar7 = (ulong *)0x0;
          lVar8 = lVar25 + (ulong)uVar18 * 0x10;
        }
        uVar24 = (ulong)(uVar19 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar22 >> 9));
        lVar26 = uVar24 * 0x10;
        if (param_2 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed08c:
          if (((lVar8 != lVar25 + lVar26) &&
              (puVar13 = *(ulong **)(lVar25 + lVar26 + 8), puVar13 != (ulong *)0x0)) &&
             (puVar7 != (ulong *)0x0)) {
            if (puVar13 != puVar7) {
              uVar18 = (uint)puVar13[2];
              do {
                uVar19 = (uint)puVar7[2];
                if (uVar19 < uVar18) {
                  puVar3 = puVar7;
                  puVar7 = puVar13;
                }
                else {
                  uVar19 = uVar18;
                  puVar3 = puVar13;
                }
                puVar13 = puVar3;
                puVar7 = (ulong *)puVar7[1];
              } while ((puVar7 != puVar13) && (uVar18 = uVar19, puVar7 != (ulong *)0x0));
              if (puVar7 == (ulong *)0x0) goto LAB_00aed98c;
            }
            uVar6 = *puVar7;
            goto LAB_00aed0e0;
          }
        }
        else if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
          iVar12 = 1;
          do {
            uVar18 = (int)uVar24 + iVar12;
            iVar12 = iVar12 + 1;
            uVar24 = (ulong)(uVar18 & uVar19);
            lVar26 = uVar24 * 0x10;
            if (param_2 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed08c;
          } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
        }
      }
LAB_00aed98c:
      *(undefined8 *)(param_1 + 0x100) = 0;
      uVar6 = 0;
    }
  }
  if (uVar6 == 0) {
    return;
  }
  uVar24 = *(ulong *)(param_1 + 0x108);
  if (uVar24 == 0) {
    *(ulong *)(param_1 + 0x108) = param_2;
  }
  else {
    lVar25 = *(long *)(*(long *)(param_1 + 0xf8) + 0x70);
    uVar18 = *(uint *)(lVar25 + 0x40);
    lVar25 = *(long *)(lVar25 + 0x30);
    if (uVar18 != 0) {
      uVar19 = uVar18 - 1;
      uVar6 = (ulong)((uVar22 >> 4 ^ uVar22 >> 9) & uVar19);
      lVar26 = lVar25 + uVar6 * 0x10;
      uVar20 = *(ulong *)(lVar25 + uVar6 * 0x10);
      lVar8 = lVar26;
      if (param_2 != uVar20) {
        iVar12 = 1;
        uVar14 = uVar6;
        uVar17 = uVar20;
        do {
          if (uVar17 == 0xfffffffffffffff8) goto LAB_00aed358;
          uVar22 = (int)uVar14 + iVar12;
          iVar12 = iVar12 + 1;
          uVar14 = (ulong)(uVar22 & uVar19);
          lVar8 = lVar25 + uVar14 * 0x10;
          uVar17 = *(ulong *)(lVar25 + uVar14 * 0x10);
        } while (param_2 != uVar17);
      }
      lVar2 = lVar25 + (ulong)uVar18 * 0x10;
      if ((lVar2 != lVar8) && (*(long *)(lVar8 + 8) != 0)) {
        uVar14 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar19);
        lVar8 = uVar14 * 0x10;
        if (uVar24 == *(ulong *)(lVar25 + lVar8)) {
LAB_00aed164:
          if (lVar2 == lVar25 + lVar8) {
LAB_00aedb50:
            puVar7 = (ulong *)0x0;
          }
          else {
            puVar7 = *(ulong **)(lVar25 + lVar8 + 8);
          }
        }
        else {
          puVar7 = (ulong *)0x0;
          if (*(ulong *)(lVar25 + lVar8) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar22 = (int)uVar14 + iVar12;
              iVar12 = iVar12 + 1;
              uVar14 = (ulong)(uVar22 & uVar19);
              lVar8 = uVar14 * 0x10;
              if (uVar24 == *(ulong *)(lVar25 + lVar8)) goto LAB_00aed164;
            } while (*(ulong *)(lVar25 + lVar8) != 0xfffffffffffffff8);
            goto LAB_00aedb50;
          }
        }
        if (param_2 == uVar20) {
LAB_00aed178:
          if (((lVar26 != lVar2) && (puVar13 = *(ulong **)(lVar26 + 8), puVar13 != (ulong *)0x0)) &&
             (puVar7 != (ulong *)0x0)) {
            if (puVar13 != puVar7) {
              uVar22 = (uint)puVar13[2];
              do {
                uVar18 = (uint)puVar7[2];
                if (uVar18 < uVar22) {
                  puVar3 = puVar7;
                  puVar7 = puVar13;
                }
                else {
                  uVar18 = uVar22;
                  puVar3 = puVar13;
                }
                puVar13 = puVar3;
                puVar7 = (ulong *)puVar7[1];
              } while ((puVar7 != puVar13) && (uVar22 = uVar18, puVar7 != (ulong *)0x0));
              if (puVar7 == (ulong *)0x0) goto LAB_00aed358;
            }
            uVar24 = *puVar7;
            *(ulong *)(param_1 + 0x108) = uVar24;
            if (param_2 != uVar24) goto LAB_00aed1d8;
            goto LAB_00aed84c;
          }
        }
        else if (uVar20 != 0xfffffffffffffff8) {
          iVar12 = 1;
          do {
            uVar22 = (int)uVar6 + iVar12;
            iVar12 = iVar12 + 1;
            uVar6 = (ulong)(uVar22 & uVar19);
            lVar26 = lVar25 + uVar6 * 0x10;
            uVar24 = *(ulong *)(lVar25 + uVar6 * 0x10);
            if (param_2 == uVar24) goto LAB_00aed178;
          } while (uVar24 != 0xfffffffffffffff8);
        }
      }
    }
LAB_00aed358:
    *(undefined8 *)(param_1 + 0x108) = 0;
    if (param_2 != 0) {
      return;
    }
    param_2 = 0;
  }
LAB_00aed84c:
  for (puVar11 = (undefined8 *)FUN_00a243c4(param_2); (undefined8 *)(param_2 + 0x18) != puVar11;
      puVar11 = (undefined8 *)puVar11[1]) {
    if ((((uint)*(ushort *)puVar11[3] == *(uint *)(param_1 + 0x130)) ||
        ((uint)*(ushort *)puVar11[3] == *(uint *)(param_1 + 0x134))) ||
       (cVar5 = FUN_00aec260(param_1,puVar11,param_3), cVar5 != '\0')) {
      if (*(long *)(param_2 + 0x60) == *(long *)(param_2 + 0x58)) {
        *(undefined8 *)(param_1 + 0x108) = 0;
        return;
      }
      lVar25 = *(long *)(param_1 + 0x108);
      uVar24 = FUN_00aec0d4(lVar25,*(undefined8 *)(lVar25 + 0x58),*(undefined8 *)(lVar25 + 0x60),
                            *(undefined8 *)(param_1 + 0xf8));
      *(ulong *)(param_1 + 0x108) = uVar24;
      goto LAB_00aed1d8;
    }
    if (((uint)*puVar11 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
        puVar11 = (undefined8 *)puVar11[1];
      }
    }
  }
  uVar24 = *(ulong *)(param_1 + 0x108);
LAB_00aed1d8:
  if (uVar24 != 0) {
    uVar24 = *(ulong *)(param_1 + 0x100);
joined_r0x00aed1ec:
    do {
      do {
        do {
          while( true ) {
            if (uVar24 == 0) {
              return;
            }
            lVar25 = *(long *)(param_1 + 0x108);
            if (lVar25 == 0) {
              return;
            }
            lVar26 = *(long *)(param_1 + 0xf0);
            FUN_00a4d360(lVar26);
            cVar5 = FUN_00a4c9a8(*(undefined8 *)(lVar26 + 0x4a0),uVar24,lVar25);
            if (cVar5 != '\0') break;
            lVar25 = *(long *)(param_1 + 0xf0);
            uVar6 = *(ulong *)(param_1 + 0x100);
            uVar20 = *(ulong *)(param_1 + 0x108);
            FUN_00a4d360(lVar25);
            lVar25 = *(long *)(lVar25 + 0x4a0);
            uVar24 = *(ulong *)(*(long *)(uVar6 + 0x38) + 0x148);
            if ((uVar20 == uVar24) || (uVar6 == uVar24)) {
LAB_00aed304:
              *(ulong *)(param_1 + 0x100) = uVar24;
            }
            else {
              uVar22 = *(uint *)(lVar25 + 0x28);
              lVar25 = *(long *)(lVar25 + 0x18);
              if (uVar22 != 0) {
                uVar18 = uVar22 - 1;
                uVar24 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar18);
                lVar26 = uVar24 * 0x10;
                if (uVar6 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed27c:
                  lVar8 = lVar25 + (ulong)uVar22 * 0x10;
                  if (lVar25 + lVar26 == lVar8) {
                    puVar7 = (ulong *)0x0;
                  }
                  else {
                    puVar7 = *(ulong **)(lVar25 + lVar26 + 8);
                  }
                }
                else {
                  if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
                    iVar12 = 1;
                    do {
                      uVar19 = (int)uVar24 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar24 = (ulong)(uVar19 & uVar18);
                      lVar26 = uVar24 * 0x10;
                      if (uVar6 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed27c;
                    } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
                  }
                  puVar7 = (ulong *)0x0;
                  lVar8 = lVar25 + (ulong)uVar22 * 0x10;
                }
                uVar24 = (ulong)(uVar18 & ((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9));
                lVar26 = uVar24 * 0x10;
                if (uVar20 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed2b0:
                  if (((lVar25 + lVar26 != lVar8) &&
                      (puVar13 = *(ulong **)(lVar25 + lVar26 + 8), puVar13 != (ulong *)0x0)) &&
                     (puVar7 != (ulong *)0x0)) {
                    if (puVar7 != puVar13) {
                      uVar22 = (uint)puVar13[2];
                      do {
                        uVar18 = (uint)puVar7[2];
                        if (uVar18 < uVar22) {
                          puVar3 = puVar7;
                          puVar7 = puVar13;
                        }
                        else {
                          uVar18 = uVar22;
                          puVar3 = puVar13;
                        }
                        puVar13 = puVar3;
                        puVar7 = (ulong *)puVar7[1];
                      } while ((puVar7 != puVar13) && (uVar22 = uVar18, puVar7 != (ulong *)0x0));
                      if (puVar7 == (ulong *)0x0) goto LAB_00aed3a0;
                    }
                    uVar24 = *puVar7;
                    goto LAB_00aed304;
                  }
                }
                else if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
                  iVar12 = 1;
                  do {
                    uVar22 = (int)uVar24 + iVar12;
                    iVar12 = iVar12 + 1;
                    uVar24 = (ulong)(uVar22 & uVar18);
                    lVar26 = uVar24 * 0x10;
                    if (uVar20 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed2b0;
                  } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
                }
              }
LAB_00aed3a0:
              uVar24 = 0;
              *(undefined8 *)(param_1 + 0x100) = 0;
            }
          }
          cVar5 = FUN_00a7e0ec(*(undefined8 *)(*(long *)(param_1 + 0xf8) + 0x70),
                               *(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x100));
          if (cVar5 == '\0') {
            uVar6 = *(ulong *)(param_1 + 0x108);
            uVar24 = *(ulong *)(param_1 + 0x100);
            lVar25 = *(long *)(*(long *)(param_1 + 0xf8) + 0x70);
            uVar22 = *(uint *)(lVar25 + 0x40);
            lVar25 = *(long *)(lVar25 + 0x30);
            if (uVar22 != 0) {
              uVar18 = uVar22 - 1;
              uVar20 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar18);
              lVar26 = uVar20 * 0x10;
              if (uVar6 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed408:
                lVar8 = lVar25 + (ulong)uVar22 * 0x10;
                if (lVar8 == lVar25 + lVar26) {
                  puVar11 = (undefined8 *)0x0;
                }
                else {
                  puVar11 = *(undefined8 **)(lVar25 + lVar26 + 8);
                }
              }
              else {
                if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
                  iVar12 = 1;
                  do {
                    uVar19 = (int)uVar20 + iVar12;
                    iVar12 = iVar12 + 1;
                    uVar20 = (ulong)(uVar19 & uVar18);
                    lVar26 = uVar20 * 0x10;
                    if (uVar6 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed408;
                  } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
                }
                puVar11 = (undefined8 *)0x0;
                lVar8 = lVar25 + (ulong)uVar22 * 0x10;
              }
              uVar6 = (ulong)(uVar18 & ((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9));
              lVar26 = uVar6 * 0x10;
              if (uVar24 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed43c:
                if (((lVar8 != lVar25 + lVar26) &&
                    (puVar15 = *(undefined8 **)(lVar25 + lVar26 + 8), puVar15 != (undefined8 *)0x0))
                   && (puVar11 != (undefined8 *)0x0)) {
                  if (puVar15 != puVar11) {
                    uVar22 = *(uint *)(puVar15 + 2);
                    do {
                      uVar18 = *(uint *)(puVar11 + 2);
                      if (uVar18 < uVar22) {
                        puVar4 = puVar11;
                        puVar11 = puVar15;
                      }
                      else {
                        uVar18 = uVar22;
                        puVar4 = puVar15;
                      }
                      puVar15 = puVar4;
                      puVar11 = (undefined8 *)puVar11[1];
                    } while ((puVar11 != puVar15) && (uVar22 = uVar18, puVar11 != (undefined8 *)0x0)
                            );
                    if (puVar11 == (undefined8 *)0x0) goto LAB_00aed5b0;
                  }
                  *(undefined8 *)(param_1 + 0x108) = *puVar11;
                  goto LAB_00aed494;
                }
              }
              else if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
                iVar12 = 1;
                do {
                  uVar22 = (int)uVar6 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar6 = (ulong)(uVar22 & uVar18);
                  lVar26 = uVar6 * 0x10;
                  if (uVar24 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed43c;
                } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
              }
            }
LAB_00aed5b0:
            *(undefined8 *)(param_1 + 0x108) = 0;
          }
          else {
            uVar24 = *(ulong *)(param_1 + 0x100);
            iVar12 = *(int *)(*(long *)(param_1 + 0x118) + 0x80);
            lVar25 = *(long *)(*(long *)(param_1 + 0x118) + 0x70);
            if (iVar12 == 0) {
              return;
            }
            uVar22 = iVar12 - 1;
            uVar6 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar22);
            lVar26 = uVar6 * 0x10;
            if (uVar24 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed6b8:
              if (*(long *)(lVar25 + lVar26 + 8) != 0) goto LAB_00aed494;
            }
            else if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
              iVar12 = 1;
              do {
                uVar18 = (int)uVar6 + iVar12;
                iVar12 = iVar12 + 1;
                uVar6 = (ulong)(uVar18 & uVar22);
                lVar26 = uVar6 * 0x10;
                if (uVar24 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed6b8;
              } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
            }
            uVar20 = *(ulong *)(param_1 + 0x108);
            uVar6 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar22);
            lVar26 = uVar6 * 0x10;
            if (uVar20 != *(ulong *)(lVar25 + lVar26)) {
              if (*(ulong *)(lVar25 + lVar26) == 0xfffffffffffffff8) {
                return;
              }
              iVar12 = 1;
              while( true ) {
                uVar18 = (int)uVar6 + iVar12;
                iVar12 = iVar12 + 1;
                uVar6 = (ulong)(uVar18 & uVar22);
                lVar26 = uVar6 * 0x10;
                if (uVar20 == *(ulong *)(lVar25 + lVar26)) break;
                if (*(ulong *)(lVar25 + lVar26) == 0xfffffffffffffff8) {
                  return;
                }
              }
            }
            if (*(long *)(lVar25 + lVar26 + 8) == 0) {
              return;
            }
          }
LAB_00aed494:
          if (uVar24 == 0) {
            return;
          }
          uVar6 = *(ulong *)(param_1 + 0x108);
        } while (uVar6 == 0);
        iVar12 = *(int *)(*(long *)(param_1 + 0x118) + 0x80);
        lVar25 = *(long *)(*(long *)(param_1 + 0x118) + 0x70);
      } while (iVar12 == 0);
      uVar19 = (uint)(uVar24 >> 9) & 0x7fffff;
      uVar18 = (uint)(uVar24 >> 4) & 0xfffffff;
      uVar22 = iVar12 - 1;
      uVar20 = (ulong)((uVar19 ^ uVar18) & uVar22);
      lVar26 = lVar25 + uVar20 * 0x10;
      uVar14 = *(ulong *)(lVar25 + uVar20 * 0x10);
      if (uVar14 == uVar24) {
        if (*(long *)(lVar26 + 8) == 0) goto LAB_00aed7ac;
        uVar21 = (uint)(uVar6 >> 9) & 0x7fffff;
        uVar16 = (uint)(uVar6 >> 4) & 0xfffffff;
LAB_00aed4e8:
        if (*(long **)(lVar26 + 8) == (long *)0x0) {
LAB_00aed830:
          uVar18 = 0;
        }
        else {
          uVar18 = 1;
          for (plVar9 = (long *)**(long **)(lVar26 + 8); plVar9 != (long *)0x0;
              plVar9 = (long *)*plVar9) {
            uVar18 = uVar18 + 1;
          }
        }
      }
      else {
        if (uVar14 != 0xfffffffffffffff8) {
          iVar12 = 1;
          uVar14 = uVar20;
          do {
            uVar16 = (int)uVar14 + iVar12;
            iVar12 = iVar12 + 1;
            uVar14 = (ulong)(uVar16 & uVar22);
            uVar17 = *(ulong *)(lVar25 + uVar14 * 0x10);
            if (uVar17 == uVar24) {
              if (*(long *)(lVar25 + uVar14 * 0x10 + 8) != 0) {
                uVar21 = (uint)(uVar6 >> 9) & 0x7fffff;
                uVar16 = (uint)(uVar6 >> 4) & 0xfffffff;
                goto LAB_00aed800;
              }
              break;
            }
          } while (uVar17 != 0xfffffffffffffff8);
        }
LAB_00aed7ac:
        uVar21 = (uint)(uVar6 >> 9) & 0x7fffff;
        uVar16 = (uint)(uVar6 >> 4) & 0xfffffff;
        uVar20 = (ulong)((uVar21 ^ uVar16) & uVar22);
        lVar26 = uVar20 * 0x10;
        if (uVar6 != *(ulong *)(lVar25 + lVar26)) {
          if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar1 = (int)uVar20 + iVar12;
              iVar12 = iVar12 + 1;
              uVar20 = (ulong)(uVar1 & uVar22);
              lVar26 = uVar20 * 0x10;
              if (uVar6 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed7d0;
            } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
          }
          goto joined_r0x00aed1ec;
        }
LAB_00aed7d0:
        if (*(long *)(lVar25 + lVar26 + 8) == 0) goto joined_r0x00aed1ec;
        uVar20 = (ulong)((uVar19 ^ uVar18) & uVar22);
        lVar26 = lVar25 + uVar20 * 0x10;
        uVar14 = *(ulong *)(lVar25 + uVar20 * 0x10);
        if (uVar14 == uVar24) goto LAB_00aed4e8;
        uVar18 = 0;
        if (uVar14 != 0xfffffffffffffff8) {
LAB_00aed800:
          iVar12 = 1;
          do {
            uVar18 = (int)uVar20 + iVar12;
            iVar12 = iVar12 + 1;
            uVar20 = (ulong)(uVar18 & uVar22);
            lVar26 = lVar25 + uVar20 * 0x10;
            uVar14 = *(ulong *)(lVar25 + uVar20 * 0x10);
            if (uVar14 == uVar24) goto LAB_00aed4e8;
          } while (uVar14 != 0xfffffffffffffff8);
          goto LAB_00aed830;
        }
      }
      uVar20 = (ulong)(uVar22 & (uVar21 ^ uVar16));
      lVar26 = uVar20 * 0x10;
      if (uVar6 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed528:
        plVar9 = *(long **)(lVar25 + lVar26 + 8);
        if (plVar9 == (long *)0x0) goto LAB_00aed678;
        uVar19 = 1;
        for (plVar9 = (long *)*plVar9; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          uVar19 = uVar19 + 1;
        }
      }
      else {
        if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
          iVar12 = 1;
          do {
            uVar19 = (int)uVar20 + iVar12;
            iVar12 = iVar12 + 1;
            uVar20 = (ulong)(uVar19 & uVar22);
            lVar26 = uVar20 * 0x10;
            if (uVar6 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed528;
          } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
        }
LAB_00aed678:
        uVar19 = 0;
      }
      if (uVar18 <= uVar19) {
        uVar24 = (ulong)((uVar21 ^ uVar16) & uVar22);
        local_28 = 0;
        lVar26 = uVar24 * 0x10;
        local_24 = 4;
        if (uVar6 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed5e4:
          uVar10 = *(undefined8 *)(lVar25 + lVar26 + 8);
        }
        else {
          uVar10 = 0;
          if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar18 = (int)uVar24 + iVar12;
              iVar12 = iVar12 + 1;
              uVar24 = (ulong)(uVar18 & uVar22);
              lVar26 = uVar24 * 0x10;
              if (uVar6 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed5e4;
            } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
            uVar10 = 0;
          }
        }
        local_30 = local_20;
        FUN_00a6d47c(uVar10,&local_30);
        __ptr = local_30;
        uVar6 = *(ulong *)(param_1 + 0x108);
        plVar9 = local_30 + local_28;
        uVar24 = uVar6;
        if (local_30 == plVar9) {
          if (uVar6 == 0) goto LAB_00aed76c;
        }
        else {
          uVar10 = *(undefined8 *)(param_1 + 0xf8);
          plVar23 = local_30;
          do {
            lVar25 = *plVar23;
            plVar23 = plVar23 + 1;
            uVar24 = FUN_00aec0d4(uVar24,*(undefined8 *)(lVar25 + 0x58),
                                  *(undefined8 *)(lVar25 + 0x60),uVar10);
            if (uVar24 == 0) goto LAB_00aed76c;
          } while (plVar9 != plVar23);
        }
        iVar12 = *(int *)(*(long *)(param_1 + 0x118) + 0x80);
        lVar25 = *(long *)(*(long *)(param_1 + 0x118) + 0x70);
        if (iVar12 == 0) goto LAB_00aed76c;
        uVar22 = iVar12 - 1;
        uVar20 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar22);
        lVar26 = uVar20 * 0x10;
        if (uVar24 == *(ulong *)(lVar25 + lVar26)) {
LAB_00aed704:
          plVar9 = *(long **)(lVar25 + lVar26 + 8);
          if (plVar9 == (long *)0x0) {
LAB_00aed9e8:
            uVar18 = 0;
          }
          else {
            uVar18 = 1;
            for (plVar9 = (long *)*plVar9; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
              uVar18 = uVar18 + 1;
            }
          }
        }
        else {
          uVar18 = 0;
          if (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar18 = (int)uVar20 + iVar12;
              iVar12 = iVar12 + 1;
              uVar20 = (ulong)(uVar18 & uVar22);
              lVar26 = uVar20 * 0x10;
              if (uVar24 == *(ulong *)(lVar25 + lVar26)) goto LAB_00aed704;
            } while (*(ulong *)(lVar25 + lVar26) != 0xfffffffffffffff8);
            goto LAB_00aed9e8;
          }
        }
        uVar20 = (ulong)(uVar22 & ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9));
        lVar26 = uVar20 * 0x10;
        if (uVar6 != *(ulong *)(lVar25 + lVar26)) {
          if (*(ulong *)(lVar25 + lVar26) == 0xfffffffffffffff8) goto LAB_00aed76c;
          iVar12 = 1;
          while( true ) {
            uVar19 = (int)uVar20 + iVar12;
            iVar12 = iVar12 + 1;
            uVar20 = (ulong)(uVar19 & uVar22);
            lVar26 = uVar20 * 0x10;
            if (uVar6 == *(ulong *)(lVar25 + lVar26)) break;
            if (*(ulong *)(lVar25 + lVar26) == 0xfffffffffffffff8) goto LAB_00aed76c;
          }
        }
        plVar9 = *(long **)(lVar25 + lVar26 + 8);
        if (plVar9 != (long *)0x0) {
          uVar22 = 1;
          for (plVar9 = (long *)*plVar9; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
            uVar22 = uVar22 + 1;
          }
          if (uVar18 < uVar22) {
            *(ulong *)(param_1 + 0x108) = uVar24;
            if (__ptr != local_20) {
              free(__ptr);
            }
            uVar24 = *(ulong *)(param_1 + 0x100);
            goto joined_r0x00aed1ec;
          }
        }
LAB_00aed76c:
        *(undefined8 *)(param_1 + 0x108) = 0;
        if (__ptr == local_20) {
          return;
        }
        free(__ptr);
        return;
      }
      uVar24 = FUN_00aebbb4(uVar24,*(undefined8 *)(uVar24 + 0x40),*(undefined8 *)(uVar24 + 0x48),
                            *(undefined8 *)(param_1 + 0xf0));
      *(ulong *)(param_1 + 0x100) = uVar24;
    } while (uVar24 != 0);
  }
  return;
}

