// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_00cc8ca4
// address: 0xcc8ca4
// body: available
// range: 0xcc8ca4-0xcc9737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cc8ca4(undefined8 *param_1,undefined1 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  ulong *puVar9;
  byte bVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ulong *puVar17;
  int iVar18;
  int iVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong *puVar22;
  int iVar23;
  ulong *puVar24;
  ulong *puVar25;
  long lVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 local_30 [16];
  undefined8 *local_20;
  char *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (param_1[1] == 0) {
    FUN_00ecdbac();
    plVar8 = (long *)0x0;
  }
  else {
    lVar26 = *(long *)(param_1[5] + 0x38);
    lVar7 = FUN_00efe4a4(*(undefined8 *)(lVar26 + 0x28));
    uVar27 = *param_1;
    uVar5 = *(undefined4 *)(lVar7 + 4);
    local_20 = (undefined8 *)local_30;
    if (param_3 == 0) {
      local_30 = FUN_00f0c9c8(param_1);
      local_10 = CONCAT62(local_10._2_6_,0x300);
      local_10 = CONCAT71(local_10._1_7_,5);
      local_18 = ".reg2mem";
      lVar7 = *(long *)(lVar26 + 0x50);
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc9584);
        (*pcVar3)();
      }
      param_3 = *(long *)(lVar7 + 0x18);
      if (param_3 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 + -0x18;
      }
    }
    else {
      local_30 = FUN_00f0c9c8(param_1);
      local_10 = CONCAT62(local_10._2_6_,0x305);
    }
    local_18 = ".reg2mem";
    plVar8 = (long *)FUN_00f0bbf8(0x40,1);
    FUN_00ed2724(plVar8,uVar27,uVar5,0,&local_20,param_3);
    if (*(char *)(param_1 + 2) == '\x1d') {
      lVar7 = FUN_00e7d574(param_1[-9]);
      if (lVar7 == 0) {
        uVar5 = FUN_00d60d6c(param_1[5],param_1[-9]);
        local_20 = (undefined8 *)0x0;
        local_18 = (char *)0x0;
        local_10 = 0;
        local_8 = 0;
        local_7 = 0;
        local_6 = 0;
        FUN_00cb6260(param_1,uVar5,&local_20);
      }
    }
    while (param_1[1] != 0) {
      while( true ) {
        lVar7 = FUN_00f0b6b8();
        if (*(char *)(lVar7 + 0x10) == 'N') break;
        auVar28 = FUN_00f0c9c8(param_1);
        local_10 = CONCAT62(local_10._2_6_,0x305);
        local_18 = ".reload";
        local_20 = (undefined8 *)local_30;
        local_30 = auVar28;
        uVar27 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2af8(uVar27,**(undefined8 **)(*plVar8 + 0x10),plVar8,&local_20,param_2,lVar7);
        FUN_00f0b8e8(lVar7,param_1,uVar27);
        if (param_1[1] == 0) goto LAB_00cc8dec;
      }
      uVar4 = *(uint *)(lVar7 + 0x14) & 0xfffffff;
      if (uVar4 == 0) {
        puVar17 = (ulong *)0x0;
      }
      else {
        lVar26 = 0;
        uVar16 = 0;
        iVar19 = 0;
        iVar18 = 0;
        puVar17 = (ulong *)0x0;
        do {
          bVar10 = *(byte *)(lVar7 + 0x17) & 0x40;
          if (bVar10 == 0) {
            lVar12 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar12 = *(long *)(lVar7 + -8);
          }
          lVar2 = lVar26 * 3;
          if ((*(undefined8 **)(lVar12 + lVar2) != (undefined8 *)0x0) &&
             (param_1 == *(undefined8 **)(lVar12 + lVar2))) {
            if (bVar10 == 0) {
              lVar12 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar12 = *(long *)(lVar7 + -8);
            }
            uVar13 = *(ulong *)(lVar12 + lVar26 + (ulong)*(uint *)(lVar7 + 0x38) * 0x18 + 8);
            uVar11 = (uint)(uVar13 >> 4) & 0xfffffff;
            if (uVar16 == 0) {
              uVar11 = uVar11 ^ (uint)uVar13 >> 9;
LAB_00cc8ff4:
              uVar6 = uVar16 * 2 - 1;
              uVar6 = uVar6 | uVar6 >> 1;
              uVar6 = uVar6 | uVar6 >> 2;
              uVar6 = uVar6 | uVar6 >> 4;
              uVar6 = uVar6 | uVar6 >> 8;
              uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
              if (uVar6 < 0x40) {
                uVar6 = 0x40;
              }
              puVar9 = operator_new((ulong)uVar6 * 0x10);
              puVar22 = puVar9;
              if (puVar17 == (ulong *)0x0) {
                for (; puVar22 != puVar9 + (ulong)uVar6 * 2; puVar22 = puVar22 + 2) {
                  if (puVar22 != (ulong *)0x0) {
                    *puVar22 = 0xfffffffffffffff8;
                  }
                }
                iVar18 = 1;
              }
              else {
                for (; puVar22 != puVar9 + (ulong)uVar6 * 2; puVar22 = puVar22 + 2) {
                  if (puVar22 != (ulong *)0x0) {
                    *puVar22 = 0xfffffffffffffff8;
                  }
                }
                if (puVar17 == puVar17 + (ulong)uVar16 * 2) {
                  iVar18 = 1;
                }
                else {
                  iVar18 = 0;
                  puVar22 = puVar17;
                  do {
                    uVar14 = *puVar22;
                    if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                      uVar15 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) &
                                      uVar6 - 1);
                      puVar20 = puVar9 + uVar15 * 2;
                      uVar21 = puVar9[uVar15 * 2];
                      puVar24 = puVar20;
                      if ((uVar14 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                        iVar19 = 1;
                        puVar25 = (ulong *)0x0;
                        do {
                          if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                            puVar25 = puVar20;
                          }
                          uVar1 = (int)uVar15 + iVar19;
                          iVar19 = iVar19 + 1;
                          uVar15 = (ulong)(uVar1 & uVar6 - 1);
                          puVar20 = puVar9 + uVar15 * 2;
                          uVar21 = puVar9[uVar15 * 2];
                          puVar24 = puVar20;
                          if (uVar14 == uVar21) goto LAB_00cc90e8;
                        } while (uVar21 != 0xfffffffffffffff8);
                        puVar24 = puVar25;
                        if (puVar25 == (ulong *)0x0) {
                          puVar24 = puVar20;
                        }
                      }
LAB_00cc90e8:
                      *puVar24 = uVar14;
                      iVar18 = iVar18 + 1;
                      puVar24[1] = puVar22[1];
                    }
                    puVar22 = puVar22 + 2;
                  } while (puVar17 + (ulong)uVar16 * 2 != puVar22);
                  iVar18 = iVar18 + 1;
                }
                operator_delete(puVar17);
              }
              uVar15 = (ulong)(uVar6 - 1 & uVar11);
              puVar20 = puVar9 + uVar15 * 2;
              uVar14 = puVar9[uVar15 * 2];
              uVar16 = uVar6;
              if (uVar13 == uVar14) {
LAB_00cc9168:
                iVar19 = 0;
LAB_00cc91c8:
                if (uVar14 != 0xfffffffffffffff8) {
                  iVar19 = iVar19 + -1;
                }
              }
              else {
                if (uVar14 != 0xfffffffffffffff8) {
                  iVar19 = 1;
                  puVar17 = (ulong *)0x0;
                  do {
                    if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar17 = puVar20;
                    }
                    uVar11 = (int)uVar15 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar15 = (ulong)(uVar11 & uVar6 - 1);
                    puVar20 = puVar9 + uVar15 * 2;
                    uVar14 = puVar9[uVar15 * 2];
                    if (uVar13 == uVar14) goto LAB_00cc9168;
                  } while (uVar14 != 0xfffffffffffffff8);
LAB_00cc9694:
                  if (puVar17 != (ulong *)0x0) {
                    uVar14 = *puVar17;
                    iVar19 = 0;
                    puVar20 = puVar17;
                    goto LAB_00cc91c8;
                  }
                }
LAB_00cc94bc:
                iVar19 = 0;
              }
              *puVar20 = uVar13;
              puVar20[1] = 0;
              puVar17 = puVar9;
LAB_00cc91dc:
              auVar28 = FUN_00f0c9c8(param_1);
              local_10 = CONCAT62(local_10._2_6_,0x305);
              local_18 = ".reload";
              if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
                lVar12 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar12 = *(long *)(lVar7 + -8);
              }
              local_20 = (undefined8 *)local_30;
              local_30 = auVar28;
              uVar27 = FUN_00e7d0bc(*(undefined8 *)
                                     (lVar12 + lVar26 + (ulong)*(uint *)(lVar7 + 0x38) * 0x18 + 8));
              uVar13 = FUN_00f0bbf8(0x40,1);
              FUN_00ed2af8(uVar13,**(undefined8 **)(*plVar8 + 0x10),plVar8,&local_20,param_2,uVar27)
              ;
              puVar20[1] = uVar13;
              bVar10 = *(byte *)(lVar7 + 0x17) & 0x40;
            }
            else {
              uVar6 = uVar16 - 1;
              uVar11 = uVar11 ^ (uint)uVar13 >> 9;
              uVar15 = (ulong)(uVar11 & uVar6);
              puVar22 = puVar17 + uVar15 * 2;
              uVar14 = puVar17[uVar15 * 2];
              puVar20 = puVar22;
              if (uVar13 != uVar14) {
                if (uVar14 != 0xfffffffffffffff8) {
                  iVar23 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar22 = puVar20;
                    }
                    uVar1 = (int)uVar15 + iVar23;
                    iVar23 = iVar23 + 1;
                    uVar15 = (ulong)(uVar1 & uVar6);
                    puVar20 = puVar17 + uVar15 * 2;
                    uVar14 = puVar17[uVar15 * 2];
                    if (uVar13 == uVar14) goto LAB_00cc8f5c;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar22 == (ulong *)0x0) {
                    puVar22 = puVar20;
                  }
                }
                iVar18 = iVar18 + 1;
                if (uVar16 * 3 <= (uint)(iVar18 * 4)) goto LAB_00cc8ff4;
                if (uVar16 >> 3 < (uVar16 - iVar19) - iVar18) {
                  uVar14 = *puVar22;
                  puVar9 = puVar17;
                  puVar20 = puVar22;
                  goto LAB_00cc91c8;
                }
                uVar6 = uVar6 | uVar6 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                uVar14 = (ulong)uVar6;
                puVar9 = operator_new(uVar14 * 0x10);
                if (puVar17 == (ulong *)0x0) {
                  for (puVar17 = puVar9; puVar17 != puVar9 + uVar14 * 2; puVar17 = puVar17 + 2) {
                    if (puVar17 != (ulong *)0x0) {
                      *puVar17 = 0xfffffffffffffff8;
                    }
                  }
                  iVar18 = 1;
                }
                else {
                  for (puVar22 = puVar9; puVar22 != puVar9 + uVar14 * 2; puVar22 = puVar22 + 2) {
                    if (puVar22 != (ulong *)0x0) {
                      *puVar22 = 0xfffffffffffffff8;
                    }
                  }
                  if (puVar17 == puVar17 + (ulong)uVar16 * 2) {
                    iVar18 = 1;
                  }
                  else {
                    iVar18 = 0;
                    puVar22 = puVar17;
                    do {
                      uVar14 = *puVar22;
                      if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                        uVar15 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) &
                                        uVar6 - 1);
                        puVar20 = puVar9 + uVar15 * 2;
                        uVar21 = puVar9[uVar15 * 2];
                        puVar24 = puVar20;
                        if ((uVar14 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                          iVar19 = 1;
                          puVar25 = (ulong *)0x0;
                          do {
                            if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                              puVar25 = puVar20;
                            }
                            uVar1 = (int)uVar15 + iVar19;
                            iVar19 = iVar19 + 1;
                            uVar15 = (ulong)(uVar1 & uVar6 - 1);
                            puVar20 = puVar9 + uVar15 * 2;
                            uVar21 = puVar9[uVar15 * 2];
                            puVar24 = puVar20;
                            if (uVar14 == uVar21) goto LAB_00cc9434;
                          } while (uVar21 != 0xfffffffffffffff8);
                          puVar24 = puVar25;
                          if (puVar25 == (ulong *)0x0) {
                            puVar24 = puVar20;
                          }
                        }
LAB_00cc9434:
                        *puVar24 = uVar14;
                        iVar18 = iVar18 + 1;
                        puVar24[1] = puVar22[1];
                      }
                      puVar22 = puVar22 + 2;
                    } while (puVar17 + (ulong)uVar16 * 2 != puVar22);
                    iVar18 = iVar18 + 1;
                  }
                  operator_delete(puVar17);
                }
                uVar15 = (ulong)(uVar6 - 1 & uVar11);
                puVar20 = puVar9 + uVar15 * 2;
                uVar14 = puVar9[uVar15 * 2];
                uVar16 = uVar6;
                if (uVar13 != uVar14) {
                  if (uVar14 != 0xfffffffffffffff8) {
                    iVar19 = 1;
                    puVar17 = (ulong *)0x0;
                    do {
                      if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                        puVar17 = puVar20;
                      }
                      uVar11 = (int)uVar15 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar15 = (ulong)(uVar11 & uVar6 - 1);
                      puVar20 = puVar9 + uVar15 * 2;
                      uVar14 = puVar9[uVar15 * 2];
                      if (uVar13 == uVar14) goto LAB_00cc9168;
                    } while (uVar14 != 0xfffffffffffffff8);
                    goto LAB_00cc9694;
                  }
                  goto LAB_00cc94bc;
                }
                goto LAB_00cc9168;
              }
LAB_00cc8f5c:
              uVar13 = puVar20[1];
              if (uVar13 == 0) goto LAB_00cc91dc;
            }
            if (bVar10 == 0) {
              lVar12 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar12 = *(long *)(lVar7 + -8);
            }
            puVar22 = (ulong *)(lVar12 + lVar2);
            if (*(long *)(lVar12 + lVar2) != 0) {
              uVar14 = puVar22[2];
              *(ulong *)(uVar14 & 0xfffffffffffffffc) = puVar22[1];
              uVar15 = puVar22[1];
              if (uVar15 != 0) {
                *(ulong *)(uVar15 + 0x10) =
                     *(ulong *)(uVar15 + 0x10) & 3 | uVar14 & 0xfffffffffffffffc;
              }
            }
            *puVar22 = uVar13;
            if (uVar13 != 0) {
              uVar14 = *(ulong *)(uVar13 + 8);
              puVar22[1] = uVar14;
              if (uVar14 != 0) {
                *(ulong *)(uVar14 + 0x10) = *(ulong *)(uVar14 + 0x10) & 3 | (ulong)(puVar22 + 1);
              }
              puVar22[2] = uVar13 + 8 | puVar22[2] & 3;
              *(ulong **)(uVar13 + 8) = puVar22;
            }
          }
          lVar26 = lVar26 + 8;
        } while (lVar26 != ((ulong)(uVar4 - 1) + 1) * 8);
      }
      operator_delete(puVar17);
    }
LAB_00cc8dec:
    if (9 < *(byte *)(param_1 + 2) - 0x19) {
      lVar7 = param_1[4];
      do {
        while( true ) {
          if (lVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc8e20);
            (*pcVar3)();
          }
          if (*(byte *)(lVar7 + -8) != 0x4e) break;
LAB_00cc8e10:
          lVar7 = *(long *)(lVar7 + 8);
        }
        uVar4 = *(byte *)(lVar7 + -8) - 0x18;
        if (uVar4 < 0x34) {
          if ((0x31 < uVar4) || (uVar4 == 10)) goto LAB_00cc8e10;
          goto LAB_00cc8e3c;
        }
        if (uVar4 != 0x41) goto LAB_00cc8e3c;
        lVar7 = *(long *)(lVar7 + 8);
      } while( true );
    }
    lVar7 = FUN_00e7d2d4(param_1[-9]);
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else {
LAB_00cc8e3c:
      lVar7 = lVar7 + -0x18;
    }
    uVar27 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c70(uVar27,param_1,plVar8,lVar7);
  }
  return plVar8;
}

