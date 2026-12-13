// 功能：功能未能确认；可见对 NEON_umax、NEON_umaxv 的调用。
// rea decompile_all
// name: FUN_0070f0dc
// address: 0x70f0dc
// body: available
// range: 0x70f0dc-0x70f9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0070f0dc(undefined8 *param_1)

{
  ulong uVar1;
  uint uVar2;
  short *psVar3;
  undefined1 auVar4 [16];
  int iVar5;
  ushort *puVar18;
  ushort *puVar17;
  ushort *puVar16;
  ushort *puVar15;
  ushort *puVar14;
  ushort *puVar13;
  ushort *puVar12;
  ushort *puVar11;
  ushort *puVar10;
  ushort *puVar9;
  ushort *puVar8;
  ushort *puVar7;
  ushort *puVar6;
  short *psVar25;
  short *psVar24;
  short *psVar23;
  short *psVar22;
  short *psVar21;
  short *psVar20;
  short *psVar19;
  ushort *puVar27;
  ushort *puVar26;
  int iVar28;
  undefined8 uVar29;
  long lVar30;
  long lVar31;
  short *psVar32;
  ushort *puVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  ushort *puVar37;
  ushort *puVar38;
  short *psVar39;
  int iVar40;
  ushort uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  short sVar48;
  uint uVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_7 = 1;
  local_18[0] = "symbols";
  local_8 = 3;
  uVar29 = FUN_00efdacc(param_1,local_18);
  local_7 = 1;
  local_18[0] = "symbols";
  local_8 = 3;
  lVar30 = FUN_00efdacc(param_1,local_18);
  if ((lVar30 == 0) || (iVar28 = FUN_00ef12d0(), iVar28 == 0)) {
    uVar49 = 0;
  }
  else {
    iVar40 = 0;
    uVar49 = 0;
    do {
      lVar30 = FUN_00ef12dc(uVar29,iVar40);
      FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar30 + (ulong)*(uint *)(lVar30 + 8) * -8) + 8));
      lVar30 = *(long *)(*(long *)(lVar30 + (ulong)*(uint *)(lVar30 + 8) * -8) + 0x10);
      lVar31 = *(long *)(lVar30 + 0x80);
      lVar30 = lVar31 + (ulong)*(uint *)(lVar30 + 0x78) * 8;
      if (lVar31 != lVar30) {
        lVar36 = lVar31 + 8;
        uVar34 = (ulong)(lVar30 - lVar36) >> 3;
        uVar1 = (uVar34 - 8 >> 3) + 1;
        if (7 < uVar34) {
          auVar50._4_4_ = uVar49;
          auVar50._0_4_ = uVar49;
          auVar50._8_4_ = uVar49;
          auVar50._12_4_ = uVar49;
          puVar38 = (ushort *)(lVar31 + 2);
          uVar35 = 0;
          do {
            uVar41 = *puVar38;
            puVar6 = puVar38 + 2;
            puVar7 = puVar38 + 4;
            puVar8 = puVar38 + 6;
            puVar9 = puVar38 + 8;
            puVar10 = puVar38 + 10;
            puVar11 = puVar38 + 0xc;
            puVar12 = puVar38 + 0xe;
            puVar13 = puVar38 + 0x10;
            puVar33 = puVar38 + 0x12;
            puVar14 = puVar38 + 0x14;
            puVar15 = puVar38 + 0x16;
            puVar16 = puVar38 + 0x18;
            puVar17 = puVar38 + 0x1a;
            puVar18 = puVar38 + 0x1c;
            puVar37 = puVar38 + 0x1e;
            puVar38 = puVar38 + 0x20;
            uVar35 = uVar35 + 1;
            auVar42._0_4_ = (uint)*puVar6 + (uint)uVar41;
            auVar42._4_4_ = (uint)*puVar8 + (uint)*puVar7;
            auVar42._8_4_ = (uint)*puVar10 + (uint)*puVar9;
            auVar42._12_4_ = (uint)*puVar12 + (uint)*puVar11;
            auVar43._4_2_ = (short)((uint)*puVar15 + (uint)*puVar14);
            auVar43._0_4_ = (uint)*puVar33 + (uint)*puVar13;
            auVar43._6_2_ = (short)((uint)*puVar15 + (uint)*puVar14 >> 0x10);
            auVar43._8_2_ = (short)((uint)*puVar17 + (uint)*puVar16);
            auVar43._10_2_ = (short)((uint)*puVar17 + (uint)*puVar16 >> 0x10);
            auVar43._12_2_ = (short)((uint)*puVar37 + (uint)*puVar18);
            auVar43._14_2_ = (short)((uint)*puVar37 + (uint)*puVar18 >> 0x10);
            auVar43 = NEON_umax(auVar43,auVar42,4);
            auVar50 = NEON_umax(auVar50,auVar43,4);
          } while (uVar35 < uVar1);
          uVar49 = NEON_umaxv(auVar50,4);
          lVar31 = lVar31 + uVar1 * 0x40;
          if (uVar34 + 1 == uVar1 * 8) goto LAB_0070f3d0;
          lVar36 = lVar31 + 8;
        }
        uVar2 = (uint)*(ushort *)(lVar31 + 2) + (uint)*(ushort *)(lVar31 + 6);
        if (uVar49 < uVar2) {
          uVar49 = uVar2;
        }
        if (lVar30 != lVar36) {
          uVar2 = (uint)*(ushort *)(lVar31 + 10) + (uint)*(ushort *)(lVar31 + 0xe);
          if (uVar49 < uVar2) {
            uVar49 = uVar2;
          }
          if (lVar30 != lVar31 + 0x10) {
            uVar2 = (uint)*(ushort *)(lVar31 + 0x12) + (uint)*(ushort *)(lVar31 + 0x16);
            if (uVar49 < uVar2) {
              uVar49 = uVar2;
            }
            if (lVar30 != lVar31 + 0x18) {
              uVar2 = (uint)*(ushort *)(lVar31 + 0x1a) + (uint)*(ushort *)(lVar31 + 0x1e);
              if (uVar49 < uVar2) {
                uVar49 = uVar2;
              }
              if (lVar30 != lVar31 + 0x20) {
                uVar2 = (uint)*(ushort *)(lVar31 + 0x22) + (uint)*(ushort *)(lVar31 + 0x26);
                if (uVar49 < uVar2) {
                  uVar49 = uVar2;
                }
                if (lVar30 != lVar31 + 0x28) {
                  uVar2 = (uint)*(ushort *)(lVar31 + 0x2a) + (uint)*(ushort *)(lVar31 + 0x2e);
                  if (uVar49 < uVar2) {
                    uVar49 = uVar2;
                  }
                  if (lVar30 != lVar31 + 0x30) {
                    uVar2 = (uint)*(ushort *)(lVar31 + 0x32) + (uint)*(ushort *)(lVar31 + 0x36);
                    if (uVar49 < uVar2) {
                      uVar49 = uVar2;
                    }
                    if (lVar30 != lVar31 + 0x38) {
                      uVar2 = (uint)*(ushort *)(lVar31 + 0x3a) + (uint)*(ushort *)(lVar31 + 0x3e);
                      if (uVar49 < uVar2) {
                        uVar49 = uVar2;
                      }
                      if (lVar30 != lVar31 + 0x40) {
                        uVar2 = (uint)*(ushort *)(lVar31 + 0x42) + (uint)*(ushort *)(lVar31 + 0x46);
                        if (uVar49 < uVar2) {
                          uVar49 = uVar2;
                        }
                        if (lVar30 != lVar31 + 0x48) {
                          uVar2 = (uint)*(ushort *)(lVar31 + 0x4a) +
                                  (uint)*(ushort *)(lVar31 + 0x4e);
                          if (uVar49 < uVar2) {
                            uVar49 = uVar2;
                          }
                          if (lVar30 != lVar31 + 0x50) {
                            uVar2 = (uint)*(ushort *)(lVar31 + 0x52) +
                                    (uint)*(ushort *)(lVar31 + 0x56);
                            if (uVar49 < uVar2) {
                              uVar49 = uVar2;
                            }
                            if (lVar30 != lVar31 + 0x58) {
                              uVar2 = (uint)*(ushort *)(lVar31 + 0x5a) +
                                      (uint)*(ushort *)(lVar31 + 0x5e);
                              if (uVar49 < uVar2) {
                                uVar49 = uVar2;
                              }
                              if (lVar30 != lVar31 + 0x60) {
                                uVar2 = (uint)*(ushort *)(lVar31 + 0x62) +
                                        (uint)*(ushort *)(lVar31 + 0x66);
                                if (uVar49 < uVar2) {
                                  uVar49 = uVar2;
                                }
                                if (lVar30 != lVar31 + 0x68) {
                                  uVar2 = (uint)*(ushort *)(lVar31 + 0x6a) +
                                          (uint)*(ushort *)(lVar31 + 0x6e);
                                  if (uVar49 < uVar2) {
                                    uVar49 = uVar2;
                                  }
                                  if (lVar30 != lVar31 + 0x70) {
                                    uVar2 = (uint)*(ushort *)(lVar31 + 0x72) +
                                            (uint)*(ushort *)(lVar31 + 0x76);
                                    if (uVar49 < uVar2) {
                                      uVar49 = uVar2;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0070f3d0:
      iVar40 = iVar40 + 1;
    } while (iVar40 != iVar28);
  }
  FUN_00ed90f4(*param_1);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar30 = FUN_00efdacc(param_1,local_18);
  if (lVar30 == 0) goto LAB_0070f9b4;
  lVar30 = FUN_00ef12dc(lVar30,0);
  lVar30 = *(long *)(*(long *)(lVar30 + (ulong)*(uint *)(lVar30 + 8) * -8) + 0x10);
  if ((lVar30 == 0) || (lVar30 = *(long *)(lVar30 + 0x58), lVar30 == 0)) goto LAB_0070f9b4;
  psVar32 = *(short **)(lVar30 + 0x18);
  psVar3 = psVar32 + (ulong)*(uint *)(lVar30 + 0x10) * 4;
  if (psVar32 != psVar3) {
    psVar39 = psVar32 + 4;
    uVar34 = (ulong)((long)psVar3 - (long)psVar39) >> 3;
    uVar1 = (uVar34 - 8 >> 3) + 1;
    if (uVar34 < 8) {
LAB_0070f4d8:
      iVar28 = 2;
      if (*psVar32 != -2) {
        iVar28 = 4;
      }
      if (uVar49 < iVar28 + (uint)(ushort)psVar32[1]) {
        uVar49 = iVar28 + (uint)(ushort)psVar32[1];
      }
      if (psVar3 != psVar39) {
        iVar28 = 2;
        if (psVar32[4] != -2) {
          iVar28 = 4;
        }
        if (uVar49 < iVar28 + (uint)(ushort)psVar32[5]) {
          uVar49 = iVar28 + (uint)(ushort)psVar32[5];
        }
        if (psVar3 != psVar32 + 8) {
          iVar28 = 2;
          if (psVar32[8] != -2) {
            iVar28 = 4;
          }
          if (uVar49 < iVar28 + (uint)(ushort)psVar32[9]) {
            uVar49 = iVar28 + (uint)(ushort)psVar32[9];
          }
          if (psVar3 != psVar32 + 0xc) {
            iVar28 = 2;
            if (psVar32[0xc] != -2) {
              iVar28 = 4;
            }
            if (uVar49 < iVar28 + (uint)(ushort)psVar32[0xd]) {
              uVar49 = iVar28 + (uint)(ushort)psVar32[0xd];
            }
            if (psVar3 != psVar32 + 0x10) {
              iVar28 = 2;
              if (psVar32[0x10] != -2) {
                iVar28 = 4;
              }
              if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x11]) {
                uVar49 = iVar28 + (uint)(ushort)psVar32[0x11];
              }
              if (psVar3 != psVar32 + 0x14) {
                iVar28 = 2;
                if (psVar32[0x14] != -2) {
                  iVar28 = 4;
                }
                if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x15]) {
                  uVar49 = iVar28 + (uint)(ushort)psVar32[0x15];
                }
                if (psVar3 != psVar32 + 0x18) {
                  iVar28 = 2;
                  if (psVar32[0x18] != -2) {
                    iVar28 = 4;
                  }
                  if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x19]) {
                    uVar49 = iVar28 + (uint)(ushort)psVar32[0x19];
                  }
                  if (psVar3 != psVar32 + 0x1c) {
                    iVar28 = 2;
                    if (psVar32[0x1c] != -2) {
                      iVar28 = 4;
                    }
                    if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x1d]) {
                      uVar49 = iVar28 + (uint)(ushort)psVar32[0x1d];
                    }
                    if (psVar3 != psVar32 + 0x20) {
                      iVar28 = 2;
                      if (psVar32[0x20] != -2) {
                        iVar28 = 4;
                      }
                      if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x21]) {
                        uVar49 = iVar28 + (uint)(ushort)psVar32[0x21];
                      }
                      if (psVar3 != psVar32 + 0x24) {
                        iVar28 = 2;
                        if (psVar32[0x24] != -2) {
                          iVar28 = 4;
                        }
                        if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x25]) {
                          uVar49 = iVar28 + (uint)(ushort)psVar32[0x25];
                        }
                        if (psVar3 != psVar32 + 0x28) {
                          iVar28 = 2;
                          if (psVar32[0x28] != -2) {
                            iVar28 = 4;
                          }
                          if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x29]) {
                            uVar49 = iVar28 + (uint)(ushort)psVar32[0x29];
                          }
                          if (psVar3 != psVar32 + 0x2c) {
                            iVar28 = 2;
                            if (psVar32[0x2c] != -2) {
                              iVar28 = 4;
                            }
                            if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x2d]) {
                              uVar49 = iVar28 + (uint)(ushort)psVar32[0x2d];
                            }
                            if (psVar3 != psVar32 + 0x30) {
                              iVar28 = 2;
                              if (psVar32[0x30] != -2) {
                                iVar28 = 4;
                              }
                              if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x31]) {
                                uVar49 = iVar28 + (uint)(ushort)psVar32[0x31];
                              }
                              if (psVar3 != psVar32 + 0x34) {
                                iVar28 = 2;
                                if (psVar32[0x34] != -2) {
                                  iVar28 = 4;
                                }
                                if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x35]) {
                                  uVar49 = iVar28 + (uint)(ushort)psVar32[0x35];
                                }
                                if (psVar3 != psVar32 + 0x38) {
                                  iVar28 = 2;
                                  if (psVar32[0x38] != -2) {
                                    iVar28 = 4;
                                  }
                                  if (uVar49 < iVar28 + (uint)(ushort)psVar32[0x39]) {
                                    uVar49 = iVar28 + (uint)(ushort)psVar32[0x39];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      auVar44._4_4_ = uVar49;
      auVar44._0_4_ = uVar49;
      auVar44._8_4_ = uVar49;
      auVar44._12_4_ = uVar49;
      uVar35 = 0;
      psVar39 = psVar32;
      do {
        sVar48 = *psVar39;
        puVar15 = (ushort *)(psVar39 + 1);
        psVar19 = psVar39 + 4;
        puVar16 = (ushort *)(psVar39 + 5);
        psVar20 = psVar39 + 8;
        puVar17 = (ushort *)(psVar39 + 9);
        psVar21 = psVar39 + 0xc;
        puVar18 = (ushort *)(psVar39 + 0xd);
        psVar22 = psVar39 + 0x10;
        puVar37 = (ushort *)(psVar39 + 0x11);
        psVar23 = psVar39 + 0x14;
        puVar33 = (ushort *)(psVar39 + 0x15);
        psVar24 = psVar39 + 0x18;
        puVar38 = (ushort *)(psVar39 + 0x19);
        psVar25 = psVar39 + 0x1c;
        puVar14 = (ushort *)(psVar39 + 0x1d);
        psVar39 = psVar39 + 0x20;
        uVar35 = uVar35 + 1;
        iVar28 = (int)(short)(-(ushort)(*psVar23 == -2) & 6 ^ 4) + (uint)*puVar33;
        iVar40 = (int)(short)(-(ushort)(*psVar24 == -2) & 6 ^ 4) + (uint)*puVar38;
        iVar5 = (int)(short)(-(ushort)(*psVar25 == -2) & 6 ^ 4) + (uint)*puVar14;
        auVar46._0_4_ = (int)(short)(-(ushort)(sVar48 == -2) & 6 ^ 4) + (uint)*puVar15;
        auVar46._4_4_ = (int)(short)(-(ushort)(*psVar19 == -2) & 6 ^ 4) + (uint)*puVar16;
        auVar46._8_4_ = (int)(short)(-(ushort)(*psVar20 == -2) & 6 ^ 4) + (uint)*puVar17;
        auVar46._12_4_ = (int)(short)(-(ushort)(*psVar21 == -2) & 6 ^ 4) + (uint)*puVar18;
        auVar4._4_2_ = (short)iVar28;
        auVar4._0_4_ = (int)(short)(-(ushort)(*psVar22 == -2) & 6 ^ 4) + (uint)*puVar37;
        auVar4._6_2_ = (short)((uint)iVar28 >> 0x10);
        auVar4._8_2_ = (short)iVar40;
        auVar4._10_2_ = (short)((uint)iVar40 >> 0x10);
        auVar4._12_2_ = (short)iVar5;
        auVar4._14_2_ = (short)((uint)iVar5 >> 0x10);
        auVar50 = NEON_umax(auVar4,auVar46,4);
        auVar44 = NEON_umax(auVar44,auVar50,4);
      } while (uVar35 < uVar1);
      uVar49 = NEON_umaxv(auVar44,4);
      psVar32 = psVar32 + uVar1 * 0x20;
      if (uVar1 * 8 != uVar34 + 1) {
        psVar39 = psVar32 + 4;
        goto LAB_0070f4d8;
      }
    }
    if (lVar30 == 0) goto LAB_0070f9b4;
  }
  puVar33 = *(ushort **)(lVar30 + 0x28);
  puVar38 = puVar33 + (ulong)*(uint *)(lVar30 + 0x20) * 3;
  if (puVar33 != puVar38) {
    puVar37 = puVar33 + 3;
    uVar34 = ((ulong)((long)puVar38 - (long)puVar37) >> 1) * 0x2aaaaaaaaaaaaaab & 0x7fffffffffffffff
    ;
    uVar1 = (uVar34 - 8 >> 3) + 1;
    if (7 < uVar34) {
      auVar45._4_4_ = uVar49;
      auVar45._0_4_ = uVar49;
      auVar45._8_4_ = uVar49;
      auVar45._12_4_ = uVar49;
      uVar35 = 0;
      puVar37 = puVar33;
      do {
        uVar41 = *puVar37;
        puVar18 = puVar37 + 1;
        puVar17 = puVar37 + 3;
        puVar16 = puVar37 + 4;
        puVar15 = puVar37 + 6;
        puVar14 = puVar37 + 7;
        puVar13 = puVar37 + 9;
        puVar12 = puVar37 + 10;
        puVar10 = puVar37 + 0xc;
        puVar9 = puVar37 + 0xd;
        puVar11 = puVar37 + 0xf;
        puVar8 = puVar37 + 0x10;
        puVar7 = puVar37 + 0x12;
        puVar6 = puVar37 + 0x13;
        puVar26 = puVar37 + 0x15;
        puVar27 = puVar37 + 0x16;
        puVar37 = puVar37 + 0x18;
        uVar35 = uVar35 + 1;
        auVar51._0_4_ = (uint)*puVar9 + (uint)*puVar10;
        auVar51._4_4_ = (uint)*puVar8 + (uint)*puVar11;
        auVar51._8_4_ = (uint)*puVar6 + (uint)*puVar7;
        auVar51._12_4_ = (uint)*puVar27 + (uint)*puVar26;
        auVar47._0_4_ = (uint)*puVar18 + (uint)uVar41;
        auVar47._4_4_ = (uint)*puVar16 + (uint)*puVar17;
        auVar47._8_4_ = (uint)*puVar14 + (uint)*puVar15;
        auVar47._12_4_ = (uint)*puVar12 + (uint)*puVar13;
        auVar50 = NEON_umax(auVar51,auVar47,4);
        auVar45 = NEON_umax(auVar45,auVar50,4);
      } while (uVar35 < uVar1);
      uVar49 = NEON_umaxv(auVar45,4);
      puVar33 = puVar33 + uVar1 * 0x18;
      if (uVar34 + 1 == uVar1 * 8) goto LAB_0070f9b4;
      puVar37 = puVar33 + 3;
    }
    if (uVar49 < (uint)*puVar33 + (uint)puVar33[1]) {
      uVar49 = (uint)*puVar33 + (uint)puVar33[1];
    }
    if (puVar38 != puVar37) {
      if (uVar49 < (uint)puVar33[3] + (uint)puVar37[1]) {
        uVar49 = (uint)puVar33[3] + (uint)puVar37[1];
      }
      if (puVar38 != puVar33 + 6) {
        if (uVar49 < (uint)puVar33[6] + (uint)puVar33[7]) {
          uVar49 = (uint)puVar33[6] + (uint)puVar33[7];
        }
        if (puVar38 != puVar33 + 9) {
          if (uVar49 < (uint)puVar33[9] + (uint)puVar33[10]) {
            uVar49 = (uint)puVar33[9] + (uint)puVar33[10];
          }
          if (puVar38 != puVar33 + 0xc) {
            if (uVar49 < (uint)puVar33[0xc] + (uint)puVar33[0xd]) {
              uVar49 = (uint)puVar33[0xc] + (uint)puVar33[0xd];
            }
            if (puVar38 != puVar33 + 0xf) {
              if (uVar49 < (uint)puVar33[0xf] + (uint)puVar33[0x10]) {
                uVar49 = (uint)puVar33[0xf] + (uint)puVar33[0x10];
              }
              if (puVar38 != puVar33 + 0x12) {
                if (uVar49 < (uint)puVar33[0x12] + (uint)puVar33[0x13]) {
                  uVar49 = (uint)puVar33[0x12] + (uint)puVar33[0x13];
                }
                if (puVar38 != puVar33 + 0x15) {
                  if (uVar49 < (uint)puVar33[0x15] + (uint)puVar33[0x16]) {
                    uVar49 = (uint)puVar33[0x15] + (uint)puVar33[0x16];
                  }
                  if (puVar38 != puVar33 + 0x18) {
                    if (uVar49 < (uint)puVar33[0x18] + (uint)puVar33[0x19]) {
                      uVar49 = (uint)puVar33[0x18] + (uint)puVar33[0x19];
                    }
                    if (puVar38 != puVar33 + 0x1b) {
                      if (uVar49 < (uint)puVar33[0x1b] + (uint)puVar33[0x1c]) {
                        uVar49 = (uint)puVar33[0x1b] + (uint)puVar33[0x1c];
                      }
                      if (puVar38 != puVar33 + 0x1e) {
                        if (uVar49 < (uint)puVar33[0x1e] + (uint)puVar33[0x1f]) {
                          uVar49 = (uint)puVar33[0x1e] + (uint)puVar33[0x1f];
                        }
                        if (puVar38 != puVar33 + 0x21) {
                          if (uVar49 < (uint)puVar33[0x21] + (uint)puVar33[0x22]) {
                            uVar49 = (uint)puVar33[0x21] + (uint)puVar33[0x22];
                          }
                          if (puVar38 != puVar33 + 0x24) {
                            if (uVar49 < (uint)puVar33[0x24] + (uint)puVar33[0x25]) {
                              uVar49 = (uint)puVar33[0x24] + (uint)puVar33[0x25];
                            }
                            if (puVar38 != puVar33 + 0x27) {
                              if (uVar49 < (uint)puVar33[0x27] + (uint)puVar33[0x28]) {
                                uVar49 = (uint)puVar33[0x27] + (uint)puVar33[0x28];
                              }
                              if (puVar38 != puVar33 + 0x2a) {
                                if (uVar49 < (uint)puVar33[0x2a] + (uint)puVar33[0x2b]) {
                                  uVar49 = (uint)puVar33[0x2a] + (uint)puVar33[0x2b];
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0070f9b4:
  return uVar49 + 7 >> 3;
}

