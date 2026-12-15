// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003c0d1c
// address: 0x3c0d1c
// body: available
// range: 0x3c0d1c-0x3c0d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003c0d1c(long param_1,long *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined6 uVar6;
  undefined2 uVar7;
  undefined6 uVar8;
  undefined2 uVar9;
  undefined6 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined6 uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined6 uVar16;
  undefined2 uVar17;
  undefined4 uVar18;
  undefined6 uVar19;
  undefined2 uVar20;
  undefined2 *puVar38;
  undefined2 *puVar37;
  undefined2 *puVar36;
  undefined2 *puVar35;
  undefined2 *puVar34;
  undefined2 *puVar33;
  undefined2 *puVar32;
  undefined2 *puVar31;
  undefined2 *puVar30;
  undefined2 *puVar29;
  undefined2 *puVar28;
  undefined2 *puVar27;
  undefined2 *puVar26;
  undefined2 *puVar25;
  undefined2 *puVar24;
  undefined2 *puVar23;
  undefined2 *puVar22;
  undefined2 *puVar21;
  short sVar39;
  undefined8 *puVar40;
  undefined1 *puVar41;
  long *plVar42;
  void *__dest;
  undefined2 *puVar43;
  undefined8 uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  undefined2 *puVar48;
  undefined2 *puVar49;
  uint uVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  undefined2 *puVar54;
  undefined2 uStack_13e;
  undefined2 uStack_13c;
  undefined2 uStack_13a;
  undefined2 uStack_136;
  undefined2 uStack_134;
  undefined2 uStack_132;
  undefined2 uStack_12e;
  undefined2 uStack_12c;
  undefined2 uStack_12a;
  undefined2 uStack_126;
  undefined2 uStack_124;
  undefined2 uStack_122;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined2 uStack_116;
  undefined2 uStack_114;
  undefined2 uStack_112;
  undefined1 *puStack_e0;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 auStack_d0 [96];
  undefined2 *puStack_70;
  uint uStack_68;
  undefined4 uStack_64;
  undefined2 auStack_60 [48];
  
  if (param_2 != (long *)0x0) {
    do {
      lVar53 = param_2[1];
      lVar51 = *(long *)(lVar53 + 0x68);
      if (lVar51 != 0) {
        puVar40 = (undefined8 *)FUN_007101e8(lVar51);
        lVar51 = FUN_007101d4(lVar51);
        if (*(long *)(lVar53 + 0x28) != -1) {
          lVar52 = *(long *)(param_1 + 0x18);
          puVar41 = *(undefined1 **)(lVar52 + 0x58);
          if (puVar41 == (undefined1 *)0x0) {
            uVar44 = FUN_0102a4f4(**(undefined8 **)(param_1 + 0x10),0x48);
            *(undefined8 *)(lVar52 + 0x58) = uVar44;
            puVar41 = *(undefined1 **)(*(long *)(param_1 + 0x18) + 0x58);
          }
          *puVar41 = 1;
          *(int *)(lVar51 + 0x18) = (int)*(undefined8 *)(lVar53 + 0x28);
          plVar42 = *(long **)(lVar53 + 0x58);
          if (plVar42 != (long *)0x0) {
            uVar50 = 0;
            do {
              plVar42 = (long *)*plVar42;
              uVar50 = uVar50 + 1;
            } while (plVar42 != (long *)0x0);
            if (uVar50 != 0) {
              FUN_003c0cc0(param_1 + 0x10);
              uStack_d8 = 0;
              uStack_d4 = 0x10;
              puStack_e0 = auStack_d0;
              if (0x10 < uVar50) {
                FUN_00ffe354(&puStack_e0,auStack_d0,uVar50,6);
              }
              uVar50 = uStack_d8;
              for (plVar42 = *(long **)(lVar53 + 0x58); uStack_d8 = uVar50, plVar42 != (long *)0x0;
                  plVar42 = (long *)*plVar42) {
                uVar2 = *(undefined4 *)((long)plVar42 + 0xc);
                sVar39 = FUN_0050b520(*(undefined4 *)(plVar42 + 1));
                uVar3 = *(undefined4 *)(plVar42 + 2);
                uVar4 = *(undefined4 *)(plVar42 + 3);
                if (uStack_d4 <= uStack_d8) {
                  FUN_00ffe354(&puStack_e0,auStack_d0,0,6);
                }
                puVar41 = puStack_e0 + (ulong)uStack_d8 * 6;
                if (puVar41 != (undefined1 *)0x0) {
                  *(short *)(puStack_e0 + (ulong)uStack_d8 * 6) = (short)uVar4;
                  *(short *)(puVar41 + 2) = (short)uVar2;
                  *(short *)(puVar41 + 4) = sVar39 * (short)uVar3;
                }
                uVar50 = uStack_d8 + 1;
              }
              uStack_68 = 0;
              uStack_64 = 0x10;
              puStack_70 = auStack_60;
              if (uVar50 != 0) {
                uVar47 = (ulong)uVar50;
                if (0x10 < uVar47) {
                  FUN_00ffe354(&puStack_70,auStack_60,uVar47,6);
                  uVar47 = (ulong)uStack_d8;
                }
                if (uVar47 * 6 != 0) {
                  memcpy(puStack_70,puStack_e0,uVar47 * 6);
                }
                puVar54 = puStack_70;
                puVar1 = puStack_70 + (ulong)uVar50 * 3;
                uStack_68 = uVar50;
                if (puStack_70 != puVar1) {
                  uVar5 = *(uint *)(lVar51 + 0x78);
                  uVar50 = uVar5 + (int)((long)((ulong)uVar50 * 6) >> 1) * -0x55555555;
                  __dest = (void *)FUN_0102a4f4(*puVar40,(ulong)uVar50 << 3);
                  if (*(uint *)(lVar51 + 0x78) != 0) {
                    memcpy(__dest,*(void **)(lVar51 + 0x80),(ulong)*(uint *)(lVar51 + 0x78) << 3);
                  }
                  puVar48 = puVar54 + 3;
                  puVar43 = (undefined2 *)((long)__dest + (ulong)uVar5 * 8);
                  *(void **)(lVar51 + 0x80) = __dest;
                  *(uint *)(lVar51 + 0x78) = uVar50;
                  uVar45 = ((ulong)((long)puVar1 - (long)puVar48) >> 1) * 0x2aaaaaaaaaaaaaab &
                           0x7fffffffffffffff;
                  uVar47 = uVar45 + 1;
                  if ((puVar43 < puVar54 + uVar47 * 3 &&
                       puVar54 < (undefined2 *)((long)__dest + (uVar45 + (ulong)uVar5 + 1) * 8)) ||
                     (uVar47 < 8)) {
                    while( true ) {
                      puVar49 = puVar48;
                      uVar7 = puVar54[1];
                      uVar9 = *puVar54;
                      uVar11 = puVar54[2];
                      *puVar43 = 0;
                      puVar43[1] = uVar9;
                      puVar43[2] = uVar7;
                      puVar43[3] = uVar11;
                      if (puVar1 == puVar49) break;
                      puVar43 = puVar43 + 4;
                      puVar48 = puVar49 + 3;
                      puVar54 = puVar49;
                    }
                  }
                  else {
                    uVar45 = (uVar45 - 7 >> 3) + 1;
                    uVar46 = 0;
                    puVar48 = puVar54;
                    puVar49 = puVar43;
                    do {
                      uVar7 = *puVar48;
                      uVar11 = puVar48[1];
                      uVar17 = puVar48[2];
                      puVar21 = puVar48 + 3;
                      puVar22 = puVar48 + 4;
                      puVar23 = puVar48 + 5;
                      puVar24 = puVar48 + 6;
                      puVar25 = puVar48 + 7;
                      puVar26 = puVar48 + 8;
                      puVar27 = puVar48 + 9;
                      puVar28 = puVar48 + 10;
                      puVar29 = puVar48 + 0xb;
                      uVar9 = puVar48[0xc];
                      uVar14 = puVar48[0xd];
                      uVar20 = puVar48[0xe];
                      puVar30 = puVar48 + 0xf;
                      puVar31 = puVar48 + 0x10;
                      puVar32 = puVar48 + 0x11;
                      puVar33 = puVar48 + 0x12;
                      puVar34 = puVar48 + 0x13;
                      puVar35 = puVar48 + 0x14;
                      puVar36 = puVar48 + 0x15;
                      puVar37 = puVar48 + 0x16;
                      puVar38 = puVar48 + 0x17;
                      puVar48 = puVar48 + 0x18;
                      uVar46 = uVar46 + 1;
                      uVar3 = CONCAT13((char)((ushort)*puVar30 >> 8),CONCAT12((char)*puVar30,uVar9))
                      ;
                      uVar8 = CONCAT15((char)((ushort)*puVar33 >> 8),CONCAT14((char)*puVar33,uVar3))
                      ;
                      uVar2 = CONCAT13((char)((ushort)*puVar21 >> 8),CONCAT12((char)*puVar21,uVar7))
                      ;
                      uVar6 = CONCAT15((char)((ushort)*puVar24 >> 8),CONCAT14((char)*puVar24,uVar2))
                      ;
                      uVar12 = CONCAT13((char)((ushort)*puVar31 >> 8),
                                        CONCAT12((char)*puVar31,uVar14));
                      uVar13 = CONCAT15((char)((ushort)*puVar34 >> 8),
                                        CONCAT14((char)*puVar34,uVar12));
                      uVar4 = CONCAT13((char)((ushort)*puVar22 >> 8),CONCAT12((char)*puVar22,uVar11)
                                      );
                      uVar10 = CONCAT15((char)((ushort)*puVar25 >> 8),CONCAT14((char)*puVar25,uVar4)
                                       );
                      uVar18 = CONCAT13((char)((ushort)*puVar32 >> 8),
                                        CONCAT12((char)*puVar32,uVar20));
                      uVar19 = CONCAT15((char)((ushort)*puVar35 >> 8),
                                        CONCAT14((char)*puVar35,uVar18));
                      uVar15 = CONCAT13((char)((ushort)*puVar23 >> 8),
                                        CONCAT12((char)*puVar23,uVar17));
                      uVar16 = CONCAT15((char)((ushort)*puVar26 >> 8),
                                        CONCAT14((char)*puVar26,uVar15));
                      uStack_13e = (undefined2)((uint)uVar2 >> 0x10);
                      uStack_13c = (undefined2)((uint6)uVar6 >> 0x20);
                      uStack_13a = (undefined2)
                                   (CONCAT17((char)((ushort)*puVar27 >> 8),
                                             CONCAT16((char)*puVar27,uVar6)) >> 0x30);
                      uStack_136 = (undefined2)((uint)uVar3 >> 0x10);
                      uStack_134 = (undefined2)((uint6)uVar8 >> 0x20);
                      uStack_132 = (undefined2)
                                   (CONCAT17((char)((ushort)*puVar36 >> 8),
                                             CONCAT16((char)*puVar36,uVar8)) >> 0x30);
                      uStack_12e = (undefined2)((uint)uVar4 >> 0x10);
                      uStack_12c = (undefined2)((uint6)uVar10 >> 0x20);
                      uStack_12a = (undefined2)
                                   (CONCAT17((char)((ushort)*puVar28 >> 8),
                                             CONCAT16((char)*puVar28,uVar10)) >> 0x30);
                      uStack_126 = (undefined2)((uint)uVar12 >> 0x10);
                      uStack_124 = (undefined2)((uint6)uVar13 >> 0x20);
                      uStack_122 = (undefined2)
                                   (CONCAT17((char)((ushort)*puVar37 >> 8),
                                             CONCAT16((char)*puVar37,uVar13)) >> 0x30);
                      uStack_11e = (undefined2)((uint)uVar15 >> 0x10);
                      uStack_11c = (undefined2)((uint6)uVar16 >> 0x20);
                      uStack_11a = (undefined2)
                                   (CONCAT17((char)((ushort)*puVar29 >> 8),
                                             CONCAT16((char)*puVar29,uVar16)) >> 0x30);
                      uStack_116 = (undefined2)((uint)uVar18 >> 0x10);
                      uStack_114 = (undefined2)((uint6)uVar19 >> 0x20);
                      uStack_112 = (undefined2)
                                   (CONCAT17((char)((ushort)*puVar38 >> 8),
                                             CONCAT16((char)*puVar38,uVar19)) >> 0x30);
                      *puVar49 = 0;
                      puVar49[1] = uVar7;
                      puVar49[2] = uVar11;
                      puVar49[3] = uVar17;
                      puVar49[4] = 0;
                      puVar49[5] = uStack_13e;
                      puVar49[6] = uStack_12e;
                      puVar49[7] = uStack_11e;
                      puVar49[8] = 0;
                      puVar49[9] = uStack_13c;
                      puVar49[10] = uStack_12c;
                      puVar49[0xb] = uStack_11c;
                      puVar49[0xc] = 0;
                      puVar49[0xd] = uStack_13a;
                      puVar49[0xe] = uStack_12a;
                      puVar49[0xf] = uStack_11a;
                      puVar49[0x10] = 0;
                      puVar49[0x11] = uVar9;
                      puVar49[0x12] = uVar14;
                      puVar49[0x13] = uVar20;
                      puVar49[0x14] = 0;
                      puVar49[0x15] = uStack_136;
                      puVar49[0x16] = uStack_126;
                      puVar49[0x17] = uStack_116;
                      puVar49[0x18] = 0;
                      puVar49[0x19] = uStack_134;
                      puVar49[0x1a] = uStack_124;
                      puVar49[0x1b] = uStack_114;
                      puVar49[0x1c] = 0;
                      puVar49[0x1d] = uStack_132;
                      puVar49[0x1e] = uStack_122;
                      puVar49[0x1f] = uStack_112;
                      puVar49 = puVar49 + 0x20;
                    } while (uVar46 < uVar45);
                    if (uVar45 * 8 != uVar47) {
                      uVar11 = puVar54[uVar45 * 0x18];
                      uVar7 = puVar54[uVar45 * 0x18 + 1];
                      uVar9 = puVar54[uVar45 * 0x18 + 2];
                      puVar43[uVar45 * 0x20] = 0;
                      puVar43[uVar45 * 0x20 + 1] = uVar11;
                      puVar43[uVar45 * 0x20 + 2] = uVar7;
                      puVar43[uVar45 * 0x20 + 3] = uVar9;
                      if (puVar1 != puVar54 + uVar45 * 0x18 + 3) {
                        uVar7 = puVar54[uVar45 * 0x18 + 4];
                        uVar9 = puVar54[uVar45 * 0x18 + 3];
                        puVar43[uVar45 * 0x20 + 7] = puVar54[uVar45 * 0x18 + 5];
                        puVar43[uVar45 * 0x20 + 4] = 0;
                        puVar43[uVar45 * 0x20 + 5] = uVar9;
                        puVar43[uVar45 * 0x20 + 6] = uVar7;
                        if (puVar1 != puVar54 + uVar45 * 0x18 + 6) {
                          uVar7 = puVar54[uVar45 * 0x18 + 7];
                          uVar9 = puVar54[uVar45 * 0x18 + 6];
                          puVar43[uVar45 * 0x20 + 0xb] = puVar54[uVar45 * 0x18 + 8];
                          puVar43[uVar45 * 0x20 + 8] = 0;
                          puVar43[uVar45 * 0x20 + 9] = uVar9;
                          puVar43[uVar45 * 0x20 + 10] = uVar7;
                          if (puVar1 != puVar54 + uVar45 * 0x18 + 9) {
                            uVar7 = puVar54[uVar45 * 0x18 + 10];
                            uVar9 = puVar54[uVar45 * 0x18 + 9];
                            puVar43[uVar45 * 0x20 + 0xf] = puVar54[uVar45 * 0x18 + 0xb];
                            puVar43[uVar45 * 0x20 + 0xc] = 0;
                            puVar43[uVar45 * 0x20 + 0xd] = uVar9;
                            puVar43[uVar45 * 0x20 + 0xe] = uVar7;
                            if (puVar1 != puVar54 + uVar45 * 0x18 + 0xc) {
                              uVar7 = puVar54[uVar45 * 0x18 + 0xd];
                              uVar9 = puVar54[uVar45 * 0x18 + 0xc];
                              puVar43[uVar45 * 0x20 + 0x13] = puVar54[uVar45 * 0x18 + 0xe];
                              puVar43[uVar45 * 0x20 + 0x10] = 0;
                              puVar43[uVar45 * 0x20 + 0x11] = uVar9;
                              puVar43[uVar45 * 0x20 + 0x12] = uVar7;
                              if (puVar1 != puVar54 + uVar45 * 0x18 + 0xf) {
                                uVar7 = puVar54[uVar45 * 0x18 + 0x10];
                                uVar9 = puVar54[uVar45 * 0x18 + 0xf];
                                puVar43[uVar45 * 0x20 + 0x17] = puVar54[uVar45 * 0x18 + 0x11];
                                puVar43[uVar45 * 0x20 + 0x14] = 0;
                                puVar43[uVar45 * 0x20 + 0x15] = uVar9;
                                puVar43[uVar45 * 0x20 + 0x16] = uVar7;
                                if (puVar1 != puVar54 + uVar45 * 0x18 + 0x12) {
                                  uVar7 = puVar54[uVar45 * 0x18 + 0x13];
                                  uVar9 = puVar54[uVar45 * 0x18 + 0x12];
                                  puVar43[uVar45 * 0x20 + 0x1b] = puVar54[uVar45 * 0x18 + 0x14];
                                  puVar43[uVar45 * 0x20 + 0x18] = 0;
                                  puVar43[uVar45 * 0x20 + 0x19] = uVar9;
                                  puVar43[uVar45 * 0x20 + 0x1a] = uVar7;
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
              if (puStack_70 != auStack_60) {
                free(puStack_70);
              }
              if (puStack_e0 != auStack_d0) {
                free(puStack_e0);
              }
            }
          }
        }
      }
      param_2 = (long *)*param_2;
    } while (param_2 != (long *)0x0);
  }
  return 1;
}

