// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0045999c
// address: 0x45999c
// body: available
// range: 0x45999c-0x45999f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045999c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint3 uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong *puVar11;
  long *plVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  short *psVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  ushort uVar19;
  ushort uVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  uint5 uVar31;
  uint7 uVar32;
  undefined8 uVar33;
  ulong uVar34;
  uint5 uVar35;
  uint7 uVar36;
  undefined8 uVar37;
  ulong uVar38;
  uint5 uVar39;
  undefined8 uVar40;
  uint5 uVar41;
  undefined8 uVar42;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  ulong uStack_18;
  ulong uStack_10;
  ulong uStack_8;
  
  lVar10 = FUN_004c8ea0(param_2,0);
  iVar7 = FUN_0050b460(*(undefined4 *)(lVar10 + 0x44));
  iVar8 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar7 == 1) {
    if (iVar8 == 1) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = uStack_68;
      uVar4 = uStack_70;
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        puVar11 = *(ulong **)(lVar10 + 0x98);
        if ((uVar9 < 8) || (&uStack_80 < puVar11 + 2 && puVar11 < &uStack_70)) {
          uVar19 = (ushort)((short)*puVar11 != 0);
          uStack_80 = CONCAT62(uStack_80._2_6_,uVar19);
          if (1 < uVar9) {
            uStack_80._4_4_ = SUB84(uVar34,4);
            uStack_80._0_4_ = (uint)CONCAT12(*(short *)((long)puVar11 + 2) != 0,uVar19);
            if (uVar9 != 2) {
              uStack_80._6_2_ = SUB82(uVar34,6);
              uStack_80._0_6_ = (uint6)CONCAT14(*(short *)((long)puVar11 + 4) != 0,(uint)uStack_80);
              if ((uVar9 != 3) &&
                 (uStack_80 = (ulong)CONCAT16(*(short *)((long)puVar11 + 6) != 0,(uint6)uStack_80),
                 uVar9 != 4)) {
                uVar19 = (ushort)((short)puVar11[1] != 0);
                uStack_78 = CONCAT62(uStack_78._2_6_,uVar19);
                if (uVar9 != 5) {
                  uStack_78._4_4_ = SUB84(uVar38,4);
                  uStack_78._0_4_ = (uint)CONCAT12(*(short *)((long)puVar11 + 10) != 0,uVar19);
                  if (uVar9 != 6) {
                    uStack_78._6_2_ = SUB82(uVar38,6);
                    uStack_78._0_6_ =
                         (uint6)CONCAT14(*(short *)((long)puVar11 + 0xc) != 0,(uint)uStack_78);
                    if ((uVar9 >= 8) &&
                       (uStack_78 = (ulong)CONCAT16(*(short *)((long)puVar11 + 0xe) != 0,
                                                    (uint6)uStack_78), 8 < uVar9)) {
                      uVar19 = (ushort)((short)puVar11[2] != 0);
                      uStack_70 = CONCAT62(uStack_70._2_6_,uVar19);
                      if (uVar9 != 9) {
                        uStack_70._4_4_ = SUB84(uVar4,4);
                        uStack_70._0_4_ =
                             (uint)CONCAT12(*(short *)((long)puVar11 + 0x12) != 0,uVar19);
                        if (uVar9 != 10) {
                          uStack_70._6_2_ = SUB82(uVar4,6);
                          uStack_70._0_6_ =
                               (uint6)CONCAT14(*(short *)((long)puVar11 + 0x14) != 0,(uint)uStack_70
                                              );
                          if ((uVar9 != 0xb) &&
                             (uStack_70 = (ulong)CONCAT16(*(short *)((long)puVar11 + 0x16) != 0,
                                                          (uint6)uStack_70), uVar9 != 0xc)) {
                            uVar19 = (ushort)((short)puVar11[3] != 0);
                            uStack_68 = CONCAT62(uStack_68._2_6_,uVar19);
                            if (uVar9 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar5,4);
                              uStack_68._0_4_ =
                                   (uint)CONCAT12(*(short *)((long)puVar11 + 0x1a) != 0,uVar19);
                              if (uVar9 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar5,6);
                                uStack_68._0_6_ =
                                     (uint6)CONCAT14(*(short *)((long)puVar11 + 0x1c) != 0,
                                                     (uint)uStack_68);
                                if (uVar9 != 0xf) {
                                  uStack_68 = (ulong)CONCAT16(*(short *)((long)puVar11 + 0x1e) != 0,
                                                              (uint6)uStack_68);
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
          uVar38 = puVar11[1];
          uVar34 = *puVar11;
          iVar7 = (uVar9 - 8 >> 3) + 1;
          uVar15 = iVar7 * 8;
          uStack_80 = (ulong)(CONCAT16(~-((short)(uVar34 >> 0x30) == 0),
                                       (uint6)(CONCAT14(~-((short)(uVar34 >> 0x20) == 0),
                                                        (uint)(CONCAT12(~-((short)(uVar34 >> 0x10)
                                                                          == 0),(ushort)(~-((short)
                                                  uVar34 == 0) & 1)) & 0x1ffff)) & 0x1ffffffff)) &
                             0x1ffffffffffff);
          uStack_78 = (ulong)(CONCAT16(~-((short)(uVar38 >> 0x30) == 0),
                                       (uint6)(CONCAT14(~-((short)(uVar38 >> 0x20) == 0),
                                                        (uint)(CONCAT12(~-((short)(uVar38 >> 0x10)
                                                                          == 0),(ushort)(~-((short)
                                                  uVar38 == 0) & 1)) & 0x1ffff)) & 0x1ffffffff)) &
                             0x1ffffffffffff);
          if (iVar7 != 1) {
            uVar38 = puVar11[3];
            uVar34 = puVar11[2];
            uStack_70 = (ulong)(CONCAT16(~-((short)(uVar34 >> 0x30) == 0),
                                         (uint6)(CONCAT14(~-((short)(uVar34 >> 0x20) == 0),
                                                          (uint)(CONCAT12(~-((short)(uVar34 >> 0x10)
                                                                            == 0),(ushort)(~-((short
                                                  )uVar34 == 0) & 1)) & 0x1ffff)) & 0x1ffffffff)) &
                               0x1ffffffffffff);
            uStack_68 = (ulong)(CONCAT16(~-((short)(uVar38 >> 0x30) == 0),
                                         (uint6)(CONCAT14(~-((short)(uVar38 >> 0x20) == 0),
                                                          (uint)(CONCAT12(~-((short)(uVar38 >> 0x10)
                                                                            == 0),(ushort)(~-((short
                                                  )uVar38 == 0) & 1)) & 0x1ffff)) & 0x1ffffffff)) &
                               0x1ffffffffffff);
          }
          if (uVar9 != uVar15) {
            uVar1 = uVar15 + 1;
            *(ushort *)((long)&uStack_80 + (ulong)uVar15 * 2) =
                 (ushort)(*(short *)((long)puVar11 + (ulong)uVar15 * 2) != 0);
            if (uVar1 < uVar9) {
              uVar2 = uVar15 + 2;
              *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) =
                   (ushort)(*(short *)((long)puVar11 + (ulong)uVar1 * 2) != 0);
              if (uVar2 < uVar9) {
                uVar1 = uVar15 + 3;
                *(ushort *)((long)&uStack_80 + (ulong)uVar2 * 2) =
                     (ushort)(*(short *)((long)puVar11 + (ulong)uVar2 * 2) != 0);
                if (uVar1 < uVar9) {
                  uVar2 = uVar15 + 4;
                  *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) =
                       (ushort)(*(short *)((long)puVar11 + (ulong)uVar1 * 2) != 0);
                  if (uVar2 < uVar9) {
                    uVar1 = uVar15 + 5;
                    *(ushort *)((long)&uStack_80 + (ulong)uVar2 * 2) =
                         (ushort)(*(short *)((long)puVar11 + (ulong)uVar2 * 2) != 0);
                    if (uVar1 < uVar9) {
                      uVar15 = uVar15 + 6;
                      *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) =
                           (ushort)(*(short *)((long)puVar11 + (ulong)uVar1 * 2) != 0);
                      if (uVar15 < uVar9) {
                        *(ushort *)((long)&uStack_80 + (ulong)uVar15 * 2) =
                             (ushort)(*(short *)((long)puVar11 + (ulong)uVar15 * 2) != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045a13c;
    }
    if (iVar8 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        psVar16 = *(short **)(lVar10 + 0x98);
        if ((&uStack_80 < psVar16 + uVar9 && psVar16 < (short *)((long)&uStack_80 + (ulong)uVar9))
           || (uVar9 < 0x10)) {
          uStack_80 = CONCAT71(uStack_80._1_7_,*psVar16 != 0);
          if (1 < uVar9) {
            uStack_80._2_6_ = SUB86(uVar34,2);
            uStack_80._0_2_ = CONCAT11(psVar16[1] != 0,*psVar16 != 0);
            if (uVar9 != 2) {
              uStack_80._3_5_ = SUB85(uVar34,3);
              uStack_80._0_3_ = CONCAT12(psVar16[2] != 0,(short)uStack_80);
              if (uVar9 != 3) {
                uStack_80._4_4_ = SUB84(uVar34,4);
                uStack_80._0_4_ = CONCAT13(psVar16[3] != 0,(undefined3)uStack_80);
                if (uVar9 != 4) {
                  uStack_80._5_3_ = SUB83(uVar34,5);
                  uStack_80._0_5_ = CONCAT14(psVar16[4] != 0,(uint)uStack_80);
                  if (uVar9 != 5) {
                    uStack_80._6_2_ = SUB82(uVar34,6);
                    uStack_80._0_6_ = CONCAT15(psVar16[5] != 0,(undefined5)uStack_80);
                    if (uVar9 != 6) {
                      uStack_80._7_1_ = SUB81(uVar34,7);
                      uStack_80._0_7_ = CONCAT16(psVar16[6] != 0,(uint6)uStack_80);
                      if ((uVar9 != 7) &&
                         (uStack_80 = CONCAT17(psVar16[7] != 0,(undefined7)uStack_80), uVar9 != 8))
                      {
                        uStack_78 = CONCAT71(uStack_78._1_7_,psVar16[8] != 0);
                        if (uVar9 != 9) {
                          uStack_78._2_6_ = SUB86(uVar38,2);
                          uStack_78._0_2_ = CONCAT11(psVar16[9] != 0,psVar16[8] != 0);
                          if (uVar9 != 10) {
                            uStack_78._3_5_ = SUB85(uVar38,3);
                            uStack_78._0_3_ = CONCAT12(psVar16[10] != 0,(undefined2)uStack_78);
                            if (uVar9 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar38,4);
                              uStack_78._0_4_ = CONCAT13(psVar16[0xb] != 0,(undefined3)uStack_78);
                              if (uVar9 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar38,5);
                                uStack_78._0_5_ = CONCAT14(psVar16[0xc] != 0,(uint)uStack_78);
                                if (uVar9 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar38,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(psVar16[0xd] != 0,(undefined5)uStack_78);
                                  if (uVar9 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar38,7);
                                    uStack_78._0_7_ = CONCAT16(psVar16[0xe] != 0,(uint6)uStack_78);
                                    if (uVar9 >= 0x10) {
                                      uStack_78 = CONCAT17(psVar16[0xf] != 0,(undefined7)uStack_78);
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
          uVar42 = *(undefined8 *)(psVar16 + 4);
          uVar40 = *(undefined8 *)psVar16;
          uVar37 = *(undefined8 *)(psVar16 + 0xc);
          uVar33 = *(undefined8 *)(psVar16 + 8);
          uVar39 = CONCAT14(~-((short)((ulong)uVar40 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar40 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar40 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar41 = CONCAT14(~-((short)((ulong)uVar42 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar42 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar42 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar35 = CONCAT14(~-((short)((ulong)uVar37 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar37 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar37 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uStack_80 = CONCAT17(~-((short)((ulong)uVar42 >> 0x30) == 0),
                               CONCAT16((char)(uVar41 >> 0x20),
                                        CONCAT15((char)(uVar41 >> 0x10),
                                                 CONCAT14((char)uVar41,
                                                          CONCAT13(~-((short)((ulong)uVar40 >> 0x30)
                                                                     == 0),CONCAT12((char)(uVar39 >>
                                                                                          0x20),
                                                                                    CONCAT11((char)(
                                                  uVar39 >> 0x10),(char)uVar39))))))) &
                      0x1ffffff01ffffff;
          uStack_78 = CONCAT17(~-((short)((ulong)uVar37 >> 0x30) == 0),
                               CONCAT16((char)(uVar35 >> 0x20),
                                        CONCAT15((char)(uVar35 >> 0x10),
                                                 CONCAT14((char)uVar35,
                                                          CONCAT13(~-((short)((ulong)uVar33 >> 0x30)
                                                                     == 0),CONCAT12((char)(uVar31 >>
                                                                                          0x20),
                                                                                    CONCAT11((char)(
                                                  uVar31 >> 0x10),(char)uVar31))))))) &
                      0x1ffffff01ffffff;
        }
      }
      goto LAB_0045a840;
    }
    if (iVar8 == 2) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar9 != 0) {
        psVar16 = *(short **)(lVar10 + 0x98);
        if ((&uStack_80 < psVar16 + uVar9 &&
             psVar16 < (short *)((long)&uStack_80 + (ulong)uVar9 * 2 * 2)) || (uVar9 < 8)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,(uint)(*psVar16 != 0));
          if ((1 < uVar9) &&
             (uStack_80 = (ulong)CONCAT14(psVar16[1] != 0,(uint)(*psVar16 != 0)), uVar9 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,(uint)(psVar16[2] != 0));
            if ((uVar9 != 3) &&
               (uStack_78 = (ulong)CONCAT14(psVar16[3] != 0,(uint)(psVar16[2] != 0)), uVar9 != 4)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,(uint)(psVar16[4] != 0));
              if ((uVar9 != 5) &&
                 (uStack_70 = (ulong)CONCAT14(psVar16[5] != 0,(uint)(psVar16[4] != 0)), uVar9 != 6))
              {
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)(psVar16[6] != 0));
                if ((uVar9 >= 8) &&
                   (uStack_68 = (ulong)CONCAT14(psVar16[7] != 0,(uint)(psVar16[6] != 0)), 8 < uVar9)
                   ) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,(uint)(psVar16[8] != 0));
                  if ((uVar9 != 9) &&
                     (uStack_60 = (ulong)CONCAT14(psVar16[9] != 0,(uint)(psVar16[8] != 0)),
                     uVar9 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)(psVar16[10] != 0));
                    if ((uVar9 != 0xb) &&
                       (uStack_58 = (ulong)CONCAT14(psVar16[0xb] != 0,(uint)(psVar16[10] != 0)),
                       uVar9 != 0xc)) {
                      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)(psVar16[0xc] != 0));
                      if ((uVar9 != 0xd) &&
                         (uStack_50 = (ulong)CONCAT14(psVar16[0xd] != 0,(uint)(psVar16[0xc] != 0)),
                         uVar9 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(uint)(psVar16[0xe] != 0));
                        if (uVar9 != 0xf) {
                          uStack_48 = (ulong)CONCAT14(psVar16[0xf] != 0,(uint)(psVar16[0xe] != 0));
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
          uVar37 = *(undefined8 *)(psVar16 + 4);
          uVar33 = *(undefined8 *)psVar16;
          iVar7 = (uVar9 - 8 >> 3) + 1;
          uVar15 = iVar7 * 8;
          uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar35 = CONCAT14(~-((short)((ulong)uVar37 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar37 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar37 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uStack_80 = (ulong)CONCAT24((short)(uVar31 >> 0x10),(uint)(ushort)uVar31);
          uStack_78 = (ulong)(CONCAT14(~-((short)((ulong)uVar33 >> 0x30) == 0),
                                       (uint)(byte)(uVar31 >> 0x20)) & 0x1ffffffff);
          uStack_70 = (ulong)CONCAT24((short)(uVar35 >> 0x10),(uint)(ushort)uVar35);
          uStack_68 = (ulong)(CONCAT14(~-((short)((ulong)uVar37 >> 0x30) == 0),
                                       (uint)(byte)(uVar35 >> 0x20)) & 0x1ffffffff);
          if (iVar7 != 1) {
            uVar37 = *(undefined8 *)(psVar16 + 0xc);
            uVar33 = *(undefined8 *)(psVar16 + 8);
            uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uVar35 = CONCAT14(~-((short)((ulong)uVar37 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar37 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar37 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uStack_60 = (ulong)CONCAT24((short)(uVar31 >> 0x10),(uint)(ushort)uVar31);
            uStack_58 = (ulong)(CONCAT14(~-((short)((ulong)uVar33 >> 0x30) == 0),
                                         (uint)(byte)(uVar31 >> 0x20)) & 0x1ffffffff);
            uStack_50 = (ulong)CONCAT24((short)(uVar35 >> 0x10),(uint)(ushort)uVar35);
            uStack_48 = (ulong)(CONCAT14(~-((short)((ulong)uVar37 >> 0x30) == 0),
                                         (uint)(byte)(uVar35 >> 0x20)) & 0x1ffffffff);
          }
          if (uVar9 != uVar15) {
            uVar1 = uVar15 + 1;
            *(uint *)((long)&uStack_80 + (ulong)uVar15 * 4) = (uint)(psVar16[uVar15] != 0);
            if (uVar1 < uVar9) {
              uVar2 = uVar15 + 2;
              *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)(psVar16[uVar1] != 0);
              if (uVar2 < uVar9) {
                uVar1 = uVar15 + 3;
                *(uint *)((long)&uStack_80 + (ulong)uVar2 * 4) = (uint)(psVar16[uVar2] != 0);
                if (uVar1 < uVar9) {
                  uVar2 = uVar15 + 4;
                  *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)(psVar16[uVar1] != 0);
                  if (uVar2 < uVar9) {
                    uVar1 = uVar15 + 5;
                    *(uint *)((long)&uStack_80 + (ulong)uVar2 * 4) = (uint)(psVar16[uVar2] != 0);
                    if (uVar1 < uVar9) {
                      uVar15 = uVar15 + 6;
                      *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)(psVar16[uVar1] != 0);
                      if (uVar15 < uVar9) {
                        *(uint *)((long)&uStack_80 + (ulong)uVar15 * 4) =
                             (uint)(psVar16[uVar15] != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00459b34;
    }
    lVar10 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar9 != 0) {
      psVar16 = *(short **)(lVar10 + 0x98);
      if ((&uStack_80 < psVar16 + uVar9 &&
           psVar16 < (short *)((long)&uStack_80 + (ulong)uVar9 * 4 * 2)) || (uVar9 < 8)) {
        uStack_80 = (ulong)(*psVar16 != 0);
        if ((((1 < uVar9) &&
             (((uStack_78 = (ulong)(psVar16[1] != 0), uVar9 != 2 &&
               (uStack_70 = (ulong)(psVar16[2] != 0), uVar9 != 3)) &&
              (uStack_68 = (ulong)(psVar16[3] != 0), uVar9 != 4)))) &&
            (((uStack_60 = (ulong)(psVar16[4] != 0), uVar9 != 5 &&
              (uStack_58 = (ulong)(psVar16[5] != 0), uVar9 != 6)) &&
             (uStack_50 = (ulong)(psVar16[6] != 0), uVar9 >= 8)))) &&
           (((uStack_48 = (ulong)(psVar16[7] != 0), 8 < uVar9 &&
             (uStack_40 = (ulong)(psVar16[8] != 0), uVar9 != 9)) &&
            ((uStack_38 = (ulong)(psVar16[9] != 0), uVar9 != 10 &&
             ((((uStack_30 = (ulong)(psVar16[10] != 0), uVar9 != 0xb &&
                (uStack_28 = (ulong)(psVar16[0xb] != 0), uVar9 != 0xc)) &&
               (uStack_20 = (ulong)(psVar16[0xc] != 0), uVar9 != 0xd)) &&
              ((uStack_18 = (ulong)(psVar16[0xd] != 0), uVar9 != 0xe &&
               (uStack_10 = (ulong)(psVar16[0xe] != 0), uVar9 != 0xf)))))))))) {
          uStack_8 = (ulong)(psVar16[0xf] != 0);
        }
      }
      else {
        uVar37 = *(undefined8 *)(psVar16 + 4);
        uVar33 = *(undefined8 *)psVar16;
        iVar7 = (uVar9 - 8 >> 3) + 1;
        uVar15 = iVar7 * 8;
        bVar23 = ~-((short)((ulong)uVar33 >> 0x30) == 0);
        bVar29 = ~-((short)((ulong)uVar37 >> 0x30) == 0);
        uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                          (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                          (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                 0x1ffffffff;
        uVar35 = CONCAT14(~-((short)((ulong)uVar37 >> 0x20) == 0),
                          (uint)(CONCAT12(~-((short)((ulong)uVar37 >> 0x10) == 0),
                                          (ushort)(~-((short)uVar37 == 0) & 1)) & 0x1ffff)) &
                 0x1ffffffff;
        uVar19 = (ushort)(uVar31 >> 0x10);
        uVar20 = (ushort)(uVar35 >> 0x10);
        uStack_80 = (ulong)CONCAT24(uVar19,(uint)(ushort)uVar31) & 0xffffffff;
        uStack_78 = (ulong)uVar19;
        uStack_60 = (ulong)CONCAT24(uVar20,(uint)(ushort)uVar35) & 0xffffffff;
        uStack_58 = (ulong)uVar20;
        uStack_70 = (ulong)(CONCAT14(bVar23,(uint)(byte)(uVar31 >> 0x20)) & 0x1ffffffff) &
                    0xffffffff;
        uStack_68 = (ulong)(bVar23 & 1);
        uStack_50 = (ulong)(CONCAT14(bVar29,(uint)(byte)(uVar35 >> 0x20)) & 0x1ffffffff) &
                    0xffffffff;
        uStack_48 = (ulong)(bVar29 & 1);
        if (iVar7 != 1) {
          uVar37 = *(undefined8 *)(psVar16 + 0xc);
          uVar33 = *(undefined8 *)(psVar16 + 8);
          bVar23 = ~-((short)((ulong)uVar33 >> 0x30) == 0);
          bVar29 = ~-((short)((ulong)uVar37 >> 0x30) == 0);
          uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar35 = CONCAT14(~-((short)((ulong)uVar37 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar37 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar37 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar19 = (ushort)(uVar31 >> 0x10);
          uVar20 = (ushort)(uVar35 >> 0x10);
          uStack_40 = (ulong)CONCAT24(uVar19,(uint)(ushort)uVar31) & 0xffffffff;
          uStack_38 = (ulong)uVar19;
          uStack_20 = (ulong)CONCAT24(uVar20,(uint)(ushort)uVar35) & 0xffffffff;
          uStack_18 = (ulong)uVar20;
          uStack_30 = (ulong)(CONCAT14(bVar23,(uint)(byte)(uVar31 >> 0x20)) & 0x1ffffffff) &
                      0xffffffff;
          uStack_28 = (ulong)(bVar23 & 1);
          uStack_10 = (ulong)(CONCAT14(bVar29,(uint)(byte)(uVar35 >> 0x20)) & 0x1ffffffff) &
                      0xffffffff;
          uStack_8 = (ulong)(bVar29 & 1);
        }
        if (uVar9 != uVar15) {
          uVar1 = uVar15 + 1;
          (&uStack_80)[uVar15] = (ulong)(psVar16[uVar15] != 0);
          if (uVar1 < uVar9) {
            uVar2 = uVar15 + 2;
            (&uStack_80)[uVar1] = (ulong)(psVar16[uVar1] != 0);
            if (uVar2 < uVar9) {
              uVar1 = uVar15 + 3;
              (&uStack_80)[uVar2] = (ulong)(psVar16[uVar2] != 0);
              if (uVar1 < uVar9) {
                uVar2 = uVar15 + 4;
                (&uStack_80)[uVar1] = (ulong)(psVar16[uVar1] != 0);
                if (uVar2 < uVar9) {
                  uVar1 = uVar15 + 5;
                  (&uStack_80)[uVar2] = (ulong)(psVar16[uVar2] != 0);
                  if (uVar1 < uVar9) {
                    uVar15 = uVar15 + 6;
                    (&uStack_80)[uVar1] = (ulong)(psVar16[uVar1] != 0);
                    if (uVar15 < uVar9) {
                      (&uStack_80)[uVar15] = (ulong)(psVar16[uVar15] != 0);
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
  else if (iVar7 == 0) {
    if (iVar8 == 1) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = uStack_68;
      uVar4 = uStack_70;
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        pcVar13 = *(char **)(lVar10 + 0x98);
        if ((pcVar13 < (char *)((long)&uStack_80 + (ulong)uVar9 * 2) && &uStack_80 < pcVar13 + uVar9
            ) || (uVar9 < 0x10)) {
          uStack_80 = CONCAT62(uStack_80._2_6_,(ushort)(*pcVar13 != '\0'));
          if (1 < uVar9) {
            uStack_80._4_4_ = SUB84(uVar34,4);
            uStack_80._0_4_ = (uint)CONCAT12(pcVar13[1] != '\0',(ushort)(*pcVar13 != '\0'));
            if (uVar9 != 2) {
              uStack_80._6_2_ = SUB82(uVar34,6);
              uStack_80._0_6_ = (uint6)CONCAT14(pcVar13[2] != '\0',(uint)uStack_80);
              if ((uVar9 != 3) &&
                 (uStack_80 = (ulong)CONCAT16(pcVar13[3] != '\0',(uint6)uStack_80), uVar9 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(ushort)(pcVar13[4] != '\0'));
                if (uVar9 != 5) {
                  uStack_78._4_4_ = SUB84(uVar38,4);
                  uStack_78._0_4_ = (uint)CONCAT12(pcVar13[5] != '\0',(ushort)(pcVar13[4] != '\0'));
                  if (uVar9 != 6) {
                    uStack_78._6_2_ = SUB82(uVar38,6);
                    uStack_78._0_6_ = (uint6)CONCAT14(pcVar13[6] != '\0',(uint)uStack_78);
                    if ((uVar9 != 7) &&
                       (uStack_78 = (ulong)CONCAT16(pcVar13[7] != '\0',(uint6)uStack_78), uVar9 != 8
                       )) {
                      uStack_70 = CONCAT62(uStack_70._2_6_,(ushort)(pcVar13[8] != '\0'));
                      if (uVar9 != 9) {
                        uStack_70._4_4_ = SUB84(uVar4,4);
                        uStack_70._0_4_ =
                             (uint)CONCAT12(pcVar13[9] != '\0',(ushort)(pcVar13[8] != '\0'));
                        if (uVar9 != 10) {
                          uStack_70._6_2_ = SUB82(uVar4,6);
                          uStack_70._0_6_ = (uint6)CONCAT14(pcVar13[10] != '\0',(uint)uStack_70);
                          if ((uVar9 != 0xb) &&
                             (uStack_70 = (ulong)CONCAT16(pcVar13[0xb] != '\0',(uint6)uStack_70),
                             uVar9 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,(ushort)(pcVar13[0xc] != '\0'));
                            if (uVar9 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar5,4);
                              uStack_68._0_4_ =
                                   (uint)CONCAT12(pcVar13[0xd] != '\0',
                                                  (ushort)(pcVar13[0xc] != '\0'));
                              if (uVar9 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar5,6);
                                uStack_68._0_6_ =
                                     (uint6)CONCAT14(pcVar13[0xe] != '\0',(uint)uStack_68);
                                if (uVar9 >= 0x10) {
                                  uStack_68 = (ulong)CONCAT16(pcVar13[0xf] != '\0',(uint6)uStack_68)
                                  ;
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
          uVar37 = *(undefined8 *)(pcVar13 + 8);
          uVar33 = *(undefined8 *)pcVar13;
          uVar32 = CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar33 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar33 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar33 >> 8) == '\0'),~-((char)uVar33 == '\0')))))
                                    )) & 0x1010101010101;
          uVar36 = CONCAT16(~-((char)((ulong)uVar37 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar37 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar37 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar37 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar37 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar37 >> 8) == '\0'),~-((char)uVar37 == '\0')))))
                                    )) & 0x1010101010101;
          uStack_80 = (ulong)CONCAT16((char)(uVar32 >> 0x18),
                                      (uint6)CONCAT14((char)(uVar32 >> 0x10),
                                                      (uint)CONCAT12((char)(uVar32 >> 8),
                                                                     (ushort)(byte)uVar32)));
          uStack_78 = (ulong)(CONCAT16(~-((char)((ulong)uVar33 >> 0x38) == '\0'),
                                       (uint6)CONCAT14((char)(uVar32 >> 0x30),
                                                       (uint)CONCAT12((char)(uVar32 >> 0x28),
                                                                      (ushort)(byte)(uVar32 >> 0x20)
                                                                     ))) & 0x1ffffffffffff);
          uStack_70 = (ulong)CONCAT16((char)(uVar36 >> 0x18),
                                      (uint6)CONCAT14((char)(uVar36 >> 0x10),
                                                      (uint)CONCAT12((char)(uVar36 >> 8),
                                                                     (ushort)(byte)uVar36)));
          uStack_68 = (ulong)(CONCAT16(~-((char)((ulong)uVar37 >> 0x38) == '\0'),
                                       (uint6)CONCAT14((char)(uVar36 >> 0x30),
                                                       (uint)CONCAT12((char)(uVar36 >> 0x28),
                                                                      (ushort)(byte)(uVar36 >> 0x20)
                                                                     ))) & 0x1ffffffffffff);
        }
      }
      goto LAB_0045a13c;
    }
    if (iVar8 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        puVar11 = *(ulong **)(lVar10 + 0x98);
        if ((uVar9 < 0x10) || (&uStack_80 < puVar11 + 2 && puVar11 < &uStack_70)) {
          bVar6 = (char)*puVar11 != '\0';
          uStack_80 = CONCAT71(uStack_80._1_7_,bVar6);
          if (1 < uVar9) {
            uStack_80._2_6_ = SUB86(uVar34,2);
            uStack_80._0_2_ = CONCAT11(*(char *)((long)puVar11 + 1) != '\0',bVar6);
            if (uVar9 != 2) {
              uStack_80._3_5_ = SUB85(uVar34,3);
              uStack_80._0_3_ = CONCAT12(*(char *)((long)puVar11 + 2) != '\0',(short)uStack_80);
              if (uVar9 != 3) {
                uStack_80._4_4_ = SUB84(uVar34,4);
                uStack_80._0_4_ =
                     CONCAT13(*(char *)((long)puVar11 + 3) != '\0',(undefined3)uStack_80);
                if (uVar9 != 4) {
                  uStack_80._5_3_ = SUB83(uVar34,5);
                  uStack_80._0_5_ = CONCAT14(*(char *)((long)puVar11 + 4) != '\0',(uint)uStack_80);
                  if (uVar9 != 5) {
                    uStack_80._6_2_ = SUB82(uVar34,6);
                    uStack_80._0_6_ =
                         CONCAT15(*(char *)((long)puVar11 + 5) != '\0',(undefined5)uStack_80);
                    if (uVar9 != 6) {
                      uStack_80._7_1_ = SUB81(uVar34,7);
                      uStack_80._0_7_ =
                           CONCAT16(*(char *)((long)puVar11 + 6) != '\0',(uint6)uStack_80);
                      if ((uVar9 != 7) &&
                         (uStack_80 = CONCAT17(*(char *)((long)puVar11 + 7) != '\0',
                                               (undefined7)uStack_80), uVar9 != 8)) {
                        bVar6 = (char)puVar11[1] != '\0';
                        uStack_78 = CONCAT71(uStack_78._1_7_,bVar6);
                        if (uVar9 != 9) {
                          uStack_78._2_6_ = SUB86(uVar38,2);
                          uStack_78._0_2_ = CONCAT11(*(char *)((long)puVar11 + 9) != '\0',bVar6);
                          if (uVar9 != 10) {
                            uStack_78._3_5_ = SUB85(uVar38,3);
                            uStack_78._0_3_ =
                                 CONCAT12(*(char *)((long)puVar11 + 10) != '\0',
                                          (undefined2)uStack_78);
                            if (uVar9 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar38,4);
                              uStack_78._0_4_ =
                                   CONCAT13(*(char *)((long)puVar11 + 0xb) != '\0',
                                            (undefined3)uStack_78);
                              if (uVar9 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar38,5);
                                uStack_78._0_5_ =
                                     CONCAT14(*(char *)((long)puVar11 + 0xc) != '\0',(uint)uStack_78
                                             );
                                if (uVar9 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar38,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(*(char *)((long)puVar11 + 0xd) != '\0',
                                                (undefined5)uStack_78);
                                  if (uVar9 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar38,7);
                                    uStack_78._0_7_ =
                                         CONCAT16(*(char *)((long)puVar11 + 0xe) != '\0',
                                                  (uint6)uStack_78);
                                    if (uVar9 >= 0x10) {
                                      uStack_78 = CONCAT17(*(char *)((long)puVar11 + 0xf) != '\0',
                                                           (undefined7)uStack_78);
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
          uVar38 = puVar11[1];
          uVar34 = *puVar11;
          uStack_80 = CONCAT17(~-((char)(uVar34 >> 0x38) == '\0'),
                               CONCAT16(~-((char)(uVar34 >> 0x30) == '\0'),
                                        CONCAT15(~-((char)(uVar34 >> 0x28) == '\0'),
                                                 CONCAT14(~-((char)(uVar34 >> 0x20) == '\0'),
                                                          CONCAT13(~-((char)(uVar34 >> 0x18) == '\0'
                                                                     ),CONCAT12(~-((char)(uVar34 >>
                                                                                         0x10) ==
                                                                                  '\0'),CONCAT11(~-(
                                                  (char)(uVar34 >> 8) == '\0'),
                                                  ~-((char)uVar34 == '\0')))))))) &
                      0x101010101010101;
          uStack_78 = CONCAT17(~-((char)(uVar38 >> 0x38) == '\0'),
                               CONCAT16(~-((char)(uVar38 >> 0x30) == '\0'),
                                        CONCAT15(~-((char)(uVar38 >> 0x28) == '\0'),
                                                 CONCAT14(~-((char)(uVar38 >> 0x20) == '\0'),
                                                          CONCAT13(~-((char)(uVar38 >> 0x18) == '\0'
                                                                     ),CONCAT12(~-((char)(uVar38 >>
                                                                                         0x10) ==
                                                                                  '\0'),CONCAT11(~-(
                                                  (char)(uVar38 >> 8) == '\0'),
                                                  ~-((char)uVar38 == '\0')))))))) &
                      0x101010101010101;
        }
      }
      goto LAB_0045a840;
    }
    if (iVar8 == 2) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar9 != 0) {
        pcVar13 = *(char **)(lVar10 + 0x98);
        if ((pcVar13 < (char *)((long)&uStack_80 + (ulong)uVar9 * 4) && &uStack_80 < pcVar13 + uVar9
            ) || (uVar9 < 0x10)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,(uint)(*pcVar13 != '\0'));
          if ((1 < uVar9) &&
             (uStack_80 = (ulong)CONCAT14(pcVar13[1] != '\0',(uint)(*pcVar13 != '\0')), uVar9 != 2))
          {
            uStack_78 = CONCAT44(uStack_78._4_4_,(uint)(pcVar13[2] != '\0'));
            if ((uVar9 != 3) &&
               (uStack_78 = (ulong)CONCAT14(pcVar13[3] != '\0',(uint)(pcVar13[2] != '\0')),
               uVar9 != 4)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,(uint)(pcVar13[4] != '\0'));
              if ((uVar9 != 5) &&
                 (uStack_70 = (ulong)CONCAT14(pcVar13[5] != '\0',(uint)(pcVar13[4] != '\0')),
                 uVar9 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)(pcVar13[6] != '\0'));
                if ((uVar9 != 7) &&
                   (uStack_68 = (ulong)CONCAT14(pcVar13[7] != '\0',(uint)(pcVar13[6] != '\0')),
                   uVar9 != 8)) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,(uint)(pcVar13[8] != '\0'));
                  if ((uVar9 != 9) &&
                     (uStack_60 = (ulong)CONCAT14(pcVar13[9] != '\0',(uint)(pcVar13[8] != '\0')),
                     uVar9 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)(pcVar13[10] != '\0'));
                    if ((uVar9 != 0xb) &&
                       (uStack_58 = (ulong)CONCAT14(pcVar13[0xb] != '\0',(uint)(pcVar13[10] != '\0')
                                                   ), uVar9 != 0xc)) {
                      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)(pcVar13[0xc] != '\0'));
                      if ((uVar9 != 0xd) &&
                         (uStack_50 = (ulong)CONCAT14(pcVar13[0xd] != '\0',
                                                      (uint)(pcVar13[0xc] != '\0')), uVar9 != 0xe))
                      {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(uint)(pcVar13[0xe] != '\0'));
                        if (uVar9 >= 0x10) {
                          uStack_48 = (ulong)CONCAT14(pcVar13[0xf] != '\0',
                                                      (uint)(pcVar13[0xe] != '\0'));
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
          uVar37 = *(undefined8 *)(pcVar13 + 8);
          uVar33 = *(undefined8 *)pcVar13;
          uVar32 = CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar33 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar33 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar33 >> 8) == '\0'),~-((char)uVar33 == '\0')))))
                                    )) & 0x1010101010101;
          uVar36 = CONCAT16(~-((char)((ulong)uVar37 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar37 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar37 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar37 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar37 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar37 >> 8) == '\0'),~-((char)uVar37 == '\0')))))
                                    )) & 0x1010101010101;
          uVar17 = (undefined1)(uVar32 >> 8);
          uVar24 = (undefined1)(uVar32 >> 0x28);
          uVar18 = (undefined1)(uVar36 >> 8);
          uVar25 = (undefined1)(uVar36 >> 0x28);
          uStack_80 = (ulong)((uint6)CONCAT14(uVar17,(uint)CONCAT12(uVar17,(ushort)(byte)uVar32)) &
                             0xffff0000ffff);
          uStack_78 = (ulong)CONCAT14((char)(uVar32 >> 0x18),(uint)(byte)(uVar32 >> 0x10));
          uStack_60 = (ulong)((uint6)CONCAT14(uVar18,(uint)CONCAT12(uVar18,(ushort)(byte)uVar36)) &
                             0xffff0000ffff);
          uStack_58 = (ulong)CONCAT14((char)(uVar36 >> 0x18),(uint)(byte)(uVar36 >> 0x10));
          uStack_70 = (ulong)((uint6)CONCAT14(uVar24,(uint)CONCAT12(uVar24,(ushort)(byte)(uVar32 >>
                                                                                         0x20))) &
                             0xffff0000ffff);
          uStack_68 = (ulong)(CONCAT14(~-((char)((ulong)uVar33 >> 0x38) == '\0'),
                                       (uint)(byte)(uVar32 >> 0x30)) & 0x1ffffffff);
          uStack_50 = (ulong)((uint6)CONCAT14(uVar25,(uint)CONCAT12(uVar25,(ushort)(byte)(uVar36 >>
                                                                                         0x20))) &
                             0xffff0000ffff);
          uStack_48 = (ulong)(CONCAT14(~-((char)((ulong)uVar37 >> 0x38) == '\0'),
                                       (uint)(byte)(uVar36 >> 0x30)) & 0x1ffffffff);
        }
      }
      goto LAB_00459b34;
    }
    lVar10 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar9 != 0) {
      pcVar13 = *(char **)(lVar10 + 0x98);
      if ((pcVar13 < (char *)((long)&uStack_80 + (ulong)uVar9 * 8) && &uStack_80 < pcVar13 + uVar9)
         || (uVar9 < 0x10)) {
        uStack_80 = (ulong)(*pcVar13 != '\0');
        if ((((1 < uVar9) &&
             (((uStack_78 = (ulong)(pcVar13[1] != '\0'), uVar9 != 2 &&
               (uStack_70 = (ulong)(pcVar13[2] != '\0'), uVar9 != 3)) &&
              (uStack_68 = (ulong)(pcVar13[3] != '\0'), uVar9 != 4)))) &&
            (((uStack_60 = (ulong)(pcVar13[4] != '\0'), uVar9 != 5 &&
              (uStack_58 = (ulong)(pcVar13[5] != '\0'), uVar9 != 6)) &&
             (uStack_50 = (ulong)(pcVar13[6] != '\0'), uVar9 != 7)))) &&
           (((uStack_48 = (ulong)(pcVar13[7] != '\0'), uVar9 != 8 &&
             (uStack_40 = (ulong)(pcVar13[8] != '\0'), uVar9 != 9)) &&
            ((uStack_38 = (ulong)(pcVar13[9] != '\0'), uVar9 != 10 &&
             ((((uStack_30 = (ulong)(pcVar13[10] != '\0'), uVar9 != 0xb &&
                (uStack_28 = (ulong)(pcVar13[0xb] != '\0'), uVar9 != 0xc)) &&
               (uStack_20 = (ulong)(pcVar13[0xc] != '\0'), uVar9 != 0xd)) &&
              ((uStack_18 = (ulong)(pcVar13[0xd] != '\0'), uVar9 != 0xe &&
               (uStack_10 = (ulong)(pcVar13[0xe] != '\0'), uVar9 >= 0x10)))))))))) {
          uStack_8 = (ulong)(pcVar13[0xf] != '\0');
        }
      }
      else {
        uVar37 = *(undefined8 *)(pcVar13 + 8);
        uVar33 = *(undefined8 *)pcVar13;
        bVar28 = ~-((char)((ulong)uVar33 >> 0x38) == '\0');
        bVar30 = ~-((char)((ulong)uVar37 >> 0x38) == '\0');
        uVar32 = CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                          CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                   CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                            CONCAT13(~-((char)((ulong)uVar33 >> 0x18) == '\0'),
                                                     CONCAT12(~-((char)((ulong)uVar33 >> 0x10) ==
                                                                '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar33 >> 8) == '\0'),~-((char)uVar33 == '\0')))))
                                  )) & 0x1010101010101;
        uVar36 = CONCAT16(~-((char)((ulong)uVar37 >> 0x30) == '\0'),
                          CONCAT15(~-((char)((ulong)uVar37 >> 0x28) == '\0'),
                                   CONCAT14(~-((char)((ulong)uVar37 >> 0x20) == '\0'),
                                            CONCAT13(~-((char)((ulong)uVar37 >> 0x18) == '\0'),
                                                     CONCAT12(~-((char)((ulong)uVar37 >> 0x10) ==
                                                                '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar37 >> 8) == '\0'),~-((char)uVar37 == '\0')))))
                                  )) & 0x1010101010101;
        bVar23 = (byte)(uVar32 >> 8);
        bVar21 = (byte)(uVar32 >> 0x18);
        bVar26 = (byte)(uVar32 >> 0x28);
        bVar29 = (byte)(uVar36 >> 8);
        bVar22 = (byte)(uVar36 >> 0x18);
        bVar27 = (byte)(uVar36 >> 0x28);
        uStack_80 = (ulong)((uint6)CONCAT14(bVar23,(uint)CONCAT12(bVar23,(ushort)(byte)uVar32)) &
                           0xffff0000ffff) & 0xffffffff;
        uStack_78 = (ulong)bVar23;
        uStack_40 = (ulong)((uint6)CONCAT14(bVar29,(uint)CONCAT12(bVar29,(ushort)(byte)uVar36)) &
                           0xffff0000ffff) & 0xffffffff;
        uStack_38 = (ulong)bVar29;
        uStack_60 = (ulong)((uint6)CONCAT14(bVar26,(uint)CONCAT12(bVar26,(ushort)(byte)(uVar32 >>
                                                                                       0x20))) &
                           0xffff0000ffff) & 0xffffffff;
        uStack_58 = (ulong)bVar26;
        uStack_20 = (ulong)((uint6)CONCAT14(bVar27,(uint)CONCAT12(bVar27,(ushort)(byte)(uVar36 >>
                                                                                       0x20))) &
                           0xffff0000ffff) & 0xffffffff;
        uStack_18 = (ulong)bVar27;
        uStack_70 = (ulong)CONCAT14(bVar21,(uint)(byte)(uVar32 >> 0x10)) & 0xffffffff;
        uStack_68 = (ulong)bVar21;
        uStack_50 = (ulong)(CONCAT14(bVar28,(uint)(byte)(uVar32 >> 0x30)) & 0x1ffffffff) &
                    0xffffffff;
        uStack_48 = (ulong)(bVar28 & 1);
        uStack_30 = (ulong)CONCAT14(bVar22,(uint)(byte)(uVar36 >> 0x10)) & 0xffffffff;
        uStack_28 = (ulong)bVar22;
        uStack_10 = (ulong)(CONCAT14(bVar30,(uint)(byte)(uVar36 >> 0x30)) & 0x1ffffffff) &
                    0xffffffff;
        uStack_8 = (ulong)(bVar30 & 1);
      }
    }
  }
  else if (iVar7 == 2) {
    if (iVar8 == 1) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = uStack_68;
      uVar4 = uStack_70;
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        piVar14 = *(int **)(lVar10 + 0x98);
        if ((&uStack_80 < piVar14 + uVar9 && piVar14 < (int *)((long)&uStack_80 + (ulong)uVar9 * 2))
           || (uVar9 < 8)) {
          uStack_80 = CONCAT62(uStack_80._2_6_,(ushort)(*piVar14 != 0));
          if (1 < uVar9) {
            uStack_80._4_4_ = SUB84(uVar34,4);
            uStack_80._0_4_ = (uint)CONCAT12(piVar14[1] != 0,(ushort)(*piVar14 != 0));
            if (uVar9 != 2) {
              uStack_80._6_2_ = SUB82(uVar34,6);
              uStack_80._0_6_ = (uint6)CONCAT14(piVar14[2] != 0,(uint)uStack_80);
              if ((uVar9 != 3) &&
                 (uStack_80 = (ulong)CONCAT16(piVar14[3] != 0,(uint6)uStack_80), uVar9 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(ushort)(piVar14[4] != 0));
                if (uVar9 != 5) {
                  uStack_78._4_4_ = SUB84(uVar38,4);
                  uStack_78._0_4_ = (uint)CONCAT12(piVar14[5] != 0,(ushort)(piVar14[4] != 0));
                  if (uVar9 != 6) {
                    uStack_78._6_2_ = SUB82(uVar38,6);
                    uStack_78._0_6_ = (uint6)CONCAT14(piVar14[6] != 0,(uint)uStack_78);
                    if ((uVar9 >= 8) &&
                       (uStack_78 = (ulong)CONCAT16(piVar14[7] != 0,(uint6)uStack_78), 8 < uVar9)) {
                      uStack_70 = CONCAT62(uStack_70._2_6_,(ushort)(piVar14[8] != 0));
                      if (uVar9 != 9) {
                        uStack_70._4_4_ = SUB84(uVar4,4);
                        uStack_70._0_4_ = (uint)CONCAT12(piVar14[9] != 0,(ushort)(piVar14[8] != 0));
                        if (uVar9 != 10) {
                          uStack_70._6_2_ = SUB82(uVar4,6);
                          uStack_70._0_6_ = (uint6)CONCAT14(piVar14[10] != 0,(uint)uStack_70);
                          if ((uVar9 != 0xb) &&
                             (uStack_70 = (ulong)CONCAT16(piVar14[0xb] != 0,(uint6)uStack_70),
                             uVar9 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,(ushort)(piVar14[0xc] != 0));
                            if (uVar9 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar5,4);
                              uStack_68._0_4_ =
                                   (uint)CONCAT12(piVar14[0xd] != 0,(ushort)(piVar14[0xc] != 0));
                              if (uVar9 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar5,6);
                                uStack_68._0_6_ = (uint6)CONCAT14(piVar14[0xe] != 0,(uint)uStack_68)
                                ;
                                if (uVar9 != 0xf) {
                                  uStack_68 = (ulong)CONCAT16(piVar14[0xf] != 0,(uint6)uStack_68);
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
          iVar7 = (uVar9 - 8 >> 3) + 1;
          uVar15 = iVar7 * 8;
          uStack_80 = (ulong)(CONCAT16(~-((int)((ulong)*(undefined8 *)(piVar14 + 2) >> 0x20) == 0),
                                       (uint6)(CONCAT14(~-((int)*(undefined8 *)(piVar14 + 2) == 0),
                                                        (uint)(CONCAT12(~-((int)((ulong)*(undefined8
                                                                                          *)piVar14
                                                                                >> 0x20) == 0),
                                                                        (ushort)(~-((int)*(
                                                  undefined8 *)piVar14 == 0) & 1)) & 0x1ffff)) &
                                              0x1ffffffff)) & 0x1ffffffffffff);
          uStack_78 = (ulong)(CONCAT16(~-((int)((ulong)*(undefined8 *)(piVar14 + 6) >> 0x20) == 0),
                                       (uint6)(CONCAT14(~-((int)*(undefined8 *)(piVar14 + 6) == 0),
                                                        (uint)(CONCAT12(~-((int)((ulong)*(undefined8
                                                                                          *)(piVar14
                                                                                            + 4) >>
                                                                                0x20) == 0),
                                                                        (ushort)(~-((int)*(
                                                  undefined8 *)(piVar14 + 4) == 0) & 1)) & 0x1ffff))
                                              & 0x1ffffffff)) & 0x1ffffffffffff);
          if (iVar7 != 1) {
            uStack_70 = (ulong)(CONCAT16(~-((int)((ulong)*(undefined8 *)(piVar14 + 10) >> 0x20) == 0
                                           ),(uint6)(CONCAT14(~-((int)*(undefined8 *)(piVar14 + 10)
                                                                == 0),(uint)(CONCAT12(~-((int)((
                                                  ulong)*(undefined8 *)(piVar14 + 8) >> 0x20) == 0),
                                                  (ushort)(~-((int)*(undefined8 *)(piVar14 + 8) == 0
                                                             ) & 1)) & 0x1ffff)) & 0x1ffffffff)) &
                               0x1ffffffffffff);
            uStack_68 = (ulong)(CONCAT16(~-((int)((ulong)*(undefined8 *)(piVar14 + 0xe) >> 0x20) ==
                                           0),(uint6)(CONCAT14(~-((int)*(undefined8 *)
                                                                        (piVar14 + 0xe) == 0),
                                                               (uint)(CONCAT12(~-((int)((ulong)*(
                                                  undefined8 *)(piVar14 + 0xc) >> 0x20) == 0),
                                                  (ushort)(~-((int)*(undefined8 *)(piVar14 + 0xc) ==
                                                             0) & 1)) & 0x1ffff)) & 0x1ffffffff)) &
                               0x1ffffffffffff);
          }
          if (uVar9 != uVar15) {
            uVar1 = uVar15 + 1;
            *(ushort *)((long)&uStack_80 + (ulong)uVar15 * 2) = (ushort)(piVar14[uVar15] != 0);
            if (uVar1 < uVar9) {
              uVar2 = uVar15 + 2;
              *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) = (ushort)(piVar14[uVar1] != 0);
              if (uVar2 < uVar9) {
                uVar1 = uVar15 + 3;
                *(ushort *)((long)&uStack_80 + (ulong)uVar2 * 2) = (ushort)(piVar14[uVar2] != 0);
                if (uVar1 < uVar9) {
                  uVar2 = uVar15 + 4;
                  *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) = (ushort)(piVar14[uVar1] != 0);
                  if (uVar2 < uVar9) {
                    uVar1 = uVar15 + 5;
                    *(ushort *)((long)&uStack_80 + (ulong)uVar2 * 2) = (ushort)(piVar14[uVar2] != 0)
                    ;
                    if (uVar1 < uVar9) {
                      uVar15 = uVar15 + 6;
                      *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) =
                           (ushort)(piVar14[uVar1] != 0);
                      if (uVar15 < uVar9) {
                        *(ushort *)((long)&uStack_80 + (ulong)uVar15 * 2) =
                             (ushort)(piVar14[uVar15] != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045a13c;
    }
    if (iVar8 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        piVar14 = *(int **)(lVar10 + 0x98);
        if ((&uStack_80 < piVar14 + uVar9 && piVar14 < (int *)((long)&uStack_80 + (ulong)uVar9)) ||
           (uVar9 < 0x10)) {
          uStack_80 = CONCAT71(uStack_80._1_7_,*piVar14 != 0);
          if (1 < uVar9) {
            uStack_80._2_6_ = SUB86(uVar34,2);
            uStack_80._0_2_ = CONCAT11(piVar14[1] != 0,*piVar14 != 0);
            if (uVar9 != 2) {
              uStack_80._3_5_ = SUB85(uVar34,3);
              uStack_80._0_3_ = CONCAT12(piVar14[2] != 0,(short)uStack_80);
              if (uVar9 != 3) {
                uStack_80._4_4_ = SUB84(uVar34,4);
                uStack_80._0_4_ = CONCAT13(piVar14[3] != 0,(undefined3)uStack_80);
                if (uVar9 != 4) {
                  uStack_80._5_3_ = SUB83(uVar34,5);
                  uStack_80._0_5_ = CONCAT14(piVar14[4] != 0,(uint)uStack_80);
                  if (uVar9 != 5) {
                    uStack_80._6_2_ = SUB82(uVar34,6);
                    uStack_80._0_6_ = CONCAT15(piVar14[5] != 0,(undefined5)uStack_80);
                    if (uVar9 != 6) {
                      uStack_80._7_1_ = SUB81(uVar34,7);
                      uStack_80._0_7_ = CONCAT16(piVar14[6] != 0,(uint6)uStack_80);
                      if ((uVar9 != 7) &&
                         (uStack_80 = CONCAT17(piVar14[7] != 0,(undefined7)uStack_80), uVar9 != 8))
                      {
                        uStack_78 = CONCAT71(uStack_78._1_7_,piVar14[8] != 0);
                        if (uVar9 != 9) {
                          uStack_78._2_6_ = SUB86(uVar38,2);
                          uStack_78._0_2_ = CONCAT11(piVar14[9] != 0,piVar14[8] != 0);
                          if (uVar9 != 10) {
                            uStack_78._3_5_ = SUB85(uVar38,3);
                            uStack_78._0_3_ = CONCAT12(piVar14[10] != 0,(undefined2)uStack_78);
                            if (uVar9 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar38,4);
                              uStack_78._0_4_ = CONCAT13(piVar14[0xb] != 0,(undefined3)uStack_78);
                              if (uVar9 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar38,5);
                                uStack_78._0_5_ = CONCAT14(piVar14[0xc] != 0,(uint)uStack_78);
                                if (uVar9 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar38,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(piVar14[0xd] != 0,(undefined5)uStack_78);
                                  if (uVar9 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar38,7);
                                    uStack_78._0_7_ = CONCAT16(piVar14[0xe] != 0,(uint6)uStack_78);
                                    if (uVar9 >= 0x10) {
                                      uStack_78 = CONCAT17(piVar14[0xf] != 0,(undefined7)uStack_78);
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
          uVar31 = CONCAT14(~-((int)*(undefined8 *)(piVar14 + 2) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)piVar14 >> 0x20) == 0),
                                            (ushort)(~-((int)*(undefined8 *)piVar14 == 0) & 1)) &
                                  0x1ffff)) & 0x1ffffffff;
          uVar35 = CONCAT14(~-((int)*(undefined8 *)(piVar14 + 6) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar14 + 4) >> 0x20) ==
                                              0),(ushort)(~-((int)*(undefined8 *)(piVar14 + 4) == 0)
                                                         & 1)) & 0x1ffff)) & 0x1ffffffff;
          uVar39 = CONCAT14(~-((int)*(undefined8 *)(piVar14 + 10) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar14 + 8) >> 0x20) ==
                                              0),(ushort)(~-((int)*(undefined8 *)(piVar14 + 8) == 0)
                                                         & 1)) & 0x1ffff)) & 0x1ffffffff;
          uVar41 = CONCAT14(~-((int)*(undefined8 *)(piVar14 + 0xe) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar14 + 0xc) >> 0x20)
                                              == 0),(ushort)(~-((int)*(undefined8 *)(piVar14 + 0xc)
                                                               == 0) & 1)) & 0x1ffff)) & 0x1ffffffff
          ;
          uStack_80 = CONCAT17(~-((int)((ulong)*(undefined8 *)(piVar14 + 6) >> 0x20) == 0),
                               CONCAT16((char)(uVar35 >> 0x20),
                                        CONCAT15((char)(uVar35 >> 0x10),
                                                 CONCAT14((char)uVar35,
                                                          CONCAT13(~-((int)((ulong)*(undefined8 *)
                                                                                    (piVar14 + 2) >>
                                                                           0x20) == 0),
                                                                   CONCAT12((char)(uVar31 >> 0x20),
                                                                            CONCAT11((char)(uVar31 
                                                  >> 0x10),(char)uVar31))))))) & 0x1ffffff01ffffff;
          uStack_78 = CONCAT17(~-((int)((ulong)*(undefined8 *)(piVar14 + 0xe) >> 0x20) == 0),
                               CONCAT16((char)(uVar41 >> 0x20),
                                        CONCAT15((char)(uVar41 >> 0x10),
                                                 CONCAT14((char)uVar41,
                                                          CONCAT13(~-((int)((ulong)*(undefined8 *)
                                                                                    (piVar14 + 10)
                                                                           >> 0x20) == 0),
                                                                   CONCAT12((char)(uVar39 >> 0x20),
                                                                            CONCAT11((char)(uVar39 
                                                  >> 0x10),(char)uVar39))))))) & 0x1ffffff01ffffff;
        }
      }
      goto LAB_0045a840;
    }
    if (iVar8 == 2) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar9 != 0) {
        puVar11 = *(ulong **)(lVar10 + 0x98);
        if ((uVar9 < 5) || (&uStack_80 < puVar11 + 2 && puVar11 < &uStack_70)) {
          uVar15 = (uint)((int)*puVar11 != 0);
          uStack_80 = CONCAT44(uStack_80._4_4_,uVar15);
          if ((1 < uVar9) &&
             (uStack_80 = (ulong)CONCAT14(*(int *)((long)puVar11 + 4) != 0,uVar15), uVar9 != 2)) {
            uVar15 = (uint)((int)puVar11[1] != 0);
            uStack_78 = CONCAT44(uStack_78._4_4_,uVar15);
            if ((uVar9 != 3) &&
               (uStack_78 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0xc) != 0,uVar15), uVar9 >= 5))
            {
              uVar15 = (uint)((int)puVar11[2] != 0);
              uStack_70 = CONCAT44(uStack_70._4_4_,uVar15);
              if ((5 < uVar9) &&
                 (uStack_70 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0x14) != 0,uVar15),
                 uVar9 != 6)) {
                uVar15 = (uint)((int)puVar11[3] != 0);
                uStack_68 = CONCAT44(uStack_68._4_4_,uVar15);
                if ((uVar9 != 7) &&
                   (uStack_68 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0x1c) != 0,uVar15),
                   uVar9 != 8)) {
                  uVar15 = (uint)((int)puVar11[4] != 0);
                  uStack_60 = CONCAT44(uStack_60._4_4_,uVar15);
                  if ((uVar9 != 9) &&
                     (uStack_60 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0x24) != 0,uVar15),
                     uVar9 != 10)) {
                    uVar15 = (uint)((int)puVar11[5] != 0);
                    uStack_58 = CONCAT44(uStack_58._4_4_,uVar15);
                    if ((uVar9 != 0xb) &&
                       (uStack_58 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0x2c) != 0,uVar15),
                       uVar9 != 0xc)) {
                      uVar15 = (uint)((int)puVar11[6] != 0);
                      uStack_50 = CONCAT44(uStack_50._4_4_,uVar15);
                      if ((uVar9 != 0xd) &&
                         (uStack_50 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0x34) != 0,uVar15),
                         uVar9 != 0xe)) {
                        uVar15 = (uint)((int)puVar11[7] != 0);
                        uStack_48 = CONCAT44(uStack_48._4_4_,uVar15);
                        if (uVar9 != 0xf) {
                          uStack_48 = (ulong)CONCAT14(*(int *)((long)puVar11 + 0x3c) != 0,uVar15);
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
          iVar7 = (uVar9 - 4 >> 2) + 1;
          uVar15 = iVar7 * 4;
          uStack_80 = (ulong)(CONCAT14(~-((int)(*puVar11 >> 0x20) == 0),
                                       (uint)(~-((int)*puVar11 == 0) & 1)) & 0x1ffffffff);
          uStack_78 = (ulong)(CONCAT14(~-((int)(puVar11[1] >> 0x20) == 0),
                                       (uint)(~-((int)puVar11[1] == 0) & 1)) & 0x1ffffffff);
          if (iVar7 != 1) {
            uStack_70 = (ulong)(CONCAT14(~-((int)(puVar11[2] >> 0x20) == 0),
                                         (uint)(~-((int)puVar11[2] == 0) & 1)) & 0x1ffffffff);
            uStack_68 = (ulong)(CONCAT14(~-((int)(puVar11[3] >> 0x20) == 0),
                                         (uint)(~-((int)puVar11[3] == 0) & 1)) & 0x1ffffffff);
            if (iVar7 != 2) {
              uStack_60 = (ulong)(CONCAT14(~-((int)(puVar11[4] >> 0x20) == 0),
                                           (uint)(~-((int)puVar11[4] == 0) & 1)) & 0x1ffffffff);
              uStack_58 = (ulong)(CONCAT14(~-((int)(puVar11[5] >> 0x20) == 0),
                                           (uint)(~-((int)puVar11[5] == 0) & 1)) & 0x1ffffffff);
              if (iVar7 != 3) {
                uStack_50 = (ulong)(CONCAT14(~-((int)(puVar11[6] >> 0x20) == 0),
                                             (uint)(~-((int)puVar11[6] == 0) & 1)) & 0x1ffffffff);
                uStack_48 = (ulong)(CONCAT14(~-((int)(puVar11[7] >> 0x20) == 0),
                                             (uint)(~-((int)puVar11[7] == 0) & 1)) & 0x1ffffffff);
              }
            }
          }
          if (uVar9 != uVar15) {
            uVar1 = uVar15 + 1;
            *(uint *)((long)&uStack_80 + (ulong)uVar15 * 4) =
                 (uint)(*(int *)((long)puVar11 + (ulong)uVar15 * 4) != 0);
            if (uVar1 < uVar9) {
              uVar15 = uVar15 + 2;
              *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) =
                   (uint)(*(int *)((long)puVar11 + (ulong)uVar1 * 4) != 0);
              if (uVar15 < uVar9) {
                *(uint *)((long)&uStack_80 + (ulong)uVar15 * 4) =
                     (uint)(*(int *)((long)puVar11 + (ulong)uVar15 * 4) != 0);
              }
            }
          }
        }
      }
      goto LAB_00459b34;
    }
    lVar10 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar9 != 0) {
      piVar14 = *(int **)(lVar10 + 0x98);
      if ((&uStack_80 < piVar14 + uVar9 &&
           piVar14 < (int *)((long)&uStack_80 + (ulong)uVar9 * 2 * 4)) || (uVar9 < 5)) {
        uStack_80 = (ulong)(*piVar14 != 0);
        if ((((1 < uVar9) &&
             (((uStack_78 = (ulong)(piVar14[1] != 0), uVar9 != 2 &&
               (uStack_70 = (ulong)(piVar14[2] != 0), uVar9 != 3)) &&
              (uStack_68 = (ulong)(piVar14[3] != 0), uVar9 >= 5)))) &&
            (((uStack_60 = (ulong)(piVar14[4] != 0), 5 < uVar9 &&
              (uStack_58 = (ulong)(piVar14[5] != 0), uVar9 != 6)) &&
             (uStack_50 = (ulong)(piVar14[6] != 0), uVar9 != 7)))) &&
           ((((uStack_48 = (ulong)(piVar14[7] != 0), uVar9 != 8 &&
              (uStack_40 = (ulong)(piVar14[8] != 0), uVar9 != 9)) &&
             ((uStack_38 = (ulong)(piVar14[9] != 0), uVar9 != 10 &&
              (((uStack_30 = (ulong)(piVar14[10] != 0), uVar9 != 0xb &&
                (uStack_28 = (ulong)(piVar14[0xb] != 0), uVar9 != 0xc)) &&
               (uStack_20 = (ulong)(piVar14[0xc] != 0), uVar9 != 0xd)))))) &&
            ((uStack_18 = (ulong)(piVar14[0xd] != 0), uVar9 != 0xe &&
             (uStack_10 = (ulong)(piVar14[0xe] != 0), uVar9 != 0xf)))))) {
          uStack_8 = (ulong)(piVar14[0xf] != 0);
        }
      }
      else {
        iVar7 = (uVar9 - 4 >> 2) + 1;
        uVar15 = iVar7 * 4;
        bVar23 = ~-((int)((ulong)*(undefined8 *)piVar14 >> 0x20) == 0);
        bVar29 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 2) >> 0x20) == 0);
        uStack_80 = (ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)piVar14 == 0) & 1)) &
                           0x1ffffffff) & 0xffffffff;
        uStack_78 = (ulong)(bVar23 & 1);
        uStack_70 = (ulong)(CONCAT14(bVar29,(uint)(~-((int)*(undefined8 *)(piVar14 + 2) == 0) & 1))
                           & 0x1ffffffff) & 0xffffffff;
        uStack_68 = (ulong)(bVar29 & 1);
        if (iVar7 != 1) {
          bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 4) >> 0x20) == 0);
          bVar29 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 6) >> 0x20) == 0);
          uStack_60 = (ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar14 + 4) == 0) & 1)
                                      ) & 0x1ffffffff) & 0xffffffff;
          uStack_58 = (ulong)(bVar23 & 1);
          uStack_50 = (ulong)(CONCAT14(bVar29,(uint)(~-((int)*(undefined8 *)(piVar14 + 6) == 0) & 1)
                                      ) & 0x1ffffffff) & 0xffffffff;
          uStack_48 = (ulong)(bVar29 & 1);
          if (iVar7 != 2) {
            bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 8) >> 0x20) == 0);
            bVar29 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 10) >> 0x20) == 0);
            uStack_40 = (ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar14 + 8) == 0) &
                                                      1)) & 0x1ffffffff) & 0xffffffff;
            uStack_38 = (ulong)(bVar23 & 1);
            uStack_30 = (ulong)(CONCAT14(bVar29,(uint)(~-((int)*(undefined8 *)(piVar14 + 10) == 0) &
                                                      1)) & 0x1ffffffff) & 0xffffffff;
            uStack_28 = (ulong)(bVar29 & 1);
            if (iVar7 != 3) {
              bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 0xc) >> 0x20) == 0);
              bVar29 = ~-((int)((ulong)*(undefined8 *)(piVar14 + 0xe) >> 0x20) == 0);
              uStack_20 = (ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar14 + 0xc) == 0
                                                           ) & 1)) & 0x1ffffffff) & 0xffffffff;
              uStack_18 = (ulong)(bVar23 & 1);
              uStack_10 = (ulong)(CONCAT14(bVar29,(uint)(~-((int)*(undefined8 *)(piVar14 + 0xe) == 0
                                                           ) & 1)) & 0x1ffffffff) & 0xffffffff;
              uStack_8 = (ulong)(bVar29 & 1);
            }
          }
        }
        if (uVar9 != uVar15) {
          uVar1 = uVar15 + 1;
          (&uStack_80)[uVar15] = (ulong)(piVar14[uVar15] != 0);
          if (uVar1 < uVar9) {
            uVar15 = uVar15 + 2;
            (&uStack_80)[uVar1] = (ulong)(piVar14[uVar1] != 0);
            if (uVar15 < uVar9) {
              (&uStack_80)[uVar15] = (ulong)(piVar14[uVar15] != 0);
            }
          }
        }
      }
    }
  }
  else {
    if (iVar8 == 1) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = uStack_68;
      uVar4 = uStack_70;
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        plVar12 = *(long **)(lVar10 + 0x98);
        if ((&uStack_80 < plVar12 + uVar9 && plVar12 < (long *)((long)&uStack_80 + (ulong)uVar9 * 2)
            ) || (uVar9 < 8)) {
          uStack_80 = CONCAT62(uStack_80._2_6_,(ushort)(*plVar12 != 0));
          if (1 < uVar9) {
            uStack_80._4_4_ = SUB84(uVar34,4);
            uStack_80._0_4_ = (uint)CONCAT12(plVar12[1] != 0,(ushort)(*plVar12 != 0));
            if (uVar9 != 2) {
              uStack_80._6_2_ = SUB82(uVar34,6);
              uStack_80._0_6_ = (uint6)CONCAT14(plVar12[2] != 0,(uint)uStack_80);
              if ((uVar9 != 3) &&
                 (uStack_80 = (ulong)CONCAT16(plVar12[3] != 0,(uint6)uStack_80), uVar9 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(ushort)(plVar12[4] != 0));
                if (uVar9 != 5) {
                  uStack_78._4_4_ = SUB84(uVar38,4);
                  uStack_78._0_4_ = (uint)CONCAT12(plVar12[5] != 0,(ushort)(plVar12[4] != 0));
                  if (uVar9 != 6) {
                    uStack_78._6_2_ = SUB82(uVar38,6);
                    uStack_78._0_6_ = (uint6)CONCAT14(plVar12[6] != 0,(uint)uStack_78);
                    if ((uVar9 >= 8) &&
                       (uStack_78 = (ulong)CONCAT16(plVar12[7] != 0,(uint6)uStack_78), 8 < uVar9)) {
                      uStack_70 = CONCAT62(uStack_70._2_6_,(ushort)(plVar12[8] != 0));
                      if (uVar9 != 9) {
                        uStack_70._4_4_ = SUB84(uVar4,4);
                        uStack_70._0_4_ = (uint)CONCAT12(plVar12[9] != 0,(ushort)(plVar12[8] != 0));
                        if (uVar9 != 10) {
                          uStack_70._6_2_ = SUB82(uVar4,6);
                          uStack_70._0_6_ = (uint6)CONCAT14(plVar12[10] != 0,(uint)uStack_70);
                          if ((uVar9 != 0xb) &&
                             (uStack_70 = (ulong)CONCAT16(plVar12[0xb] != 0,(uint6)uStack_70),
                             uVar9 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,(ushort)(plVar12[0xc] != 0));
                            if (uVar9 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar5,4);
                              uStack_68._0_4_ =
                                   (uint)CONCAT12(plVar12[0xd] != 0,(ushort)(plVar12[0xc] != 0));
                              if (uVar9 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar5,6);
                                uStack_68._0_6_ = (uint6)CONCAT14(plVar12[0xe] != 0,(uint)uStack_68)
                                ;
                                if (uVar9 != 0xf) {
                                  uStack_68 = (ulong)CONCAT16(plVar12[0xf] != 0,(uint6)uStack_68);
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
          iVar7 = (uVar9 - 8 >> 3) + 1;
          uVar15 = iVar7 * 8;
          uStack_80 = (ulong)(CONCAT16(~-(plVar12[3] == 0),
                                       (uint6)(CONCAT14(~-(plVar12[2] == 0),
                                                        (uint)(CONCAT12(~-(plVar12[1] == 0),
                                                                        (ushort)(~-(*plVar12 == 0) &
                                                                                1)) & 0x1ffff)) &
                                              0x1ffffffff)) & 0x1ffffffffffff);
          uStack_78 = (ulong)(CONCAT16(~-(plVar12[7] == 0),
                                       (uint6)(CONCAT14(~-(plVar12[6] == 0),
                                                        (uint)(CONCAT12(~-(plVar12[5] == 0),
                                                                        (ushort)(~-(plVar12[4] == 0)
                                                                                & 1)) & 0x1ffff)) &
                                              0x1ffffffff)) & 0x1ffffffffffff);
          if (iVar7 != 1) {
            uStack_70 = (ulong)(CONCAT16(~-(plVar12[0xb] == 0),
                                         (uint6)(CONCAT14(~-(plVar12[10] == 0),
                                                          (uint)(CONCAT12(~-(plVar12[9] == 0),
                                                                          (ushort)(~-(plVar12[8] ==
                                                                                     0) & 1)) &
                                                                0x1ffff)) & 0x1ffffffff)) &
                               0x1ffffffffffff);
            uStack_68 = (ulong)(CONCAT16(~-(plVar12[0xf] == 0),
                                         (uint6)(CONCAT14(~-(plVar12[0xe] == 0),
                                                          (uint)(CONCAT12(~-(plVar12[0xd] == 0),
                                                                          (ushort)(~-(plVar12[0xc]
                                                                                     == 0) & 1)) &
                                                                0x1ffff)) & 0x1ffffffff)) &
                               0x1ffffffffffff);
          }
          if (uVar9 != uVar15) {
            uVar1 = uVar15 + 1;
            *(ushort *)((long)&uStack_80 + (ulong)uVar15 * 2) = (ushort)(plVar12[uVar15] != 0);
            if (uVar1 < uVar9) {
              uVar2 = uVar15 + 2;
              *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) = (ushort)(plVar12[uVar1] != 0);
              if (uVar2 < uVar9) {
                uVar1 = uVar15 + 3;
                *(ushort *)((long)&uStack_80 + (ulong)uVar2 * 2) = (ushort)(plVar12[uVar2] != 0);
                if (uVar1 < uVar9) {
                  uVar2 = uVar15 + 4;
                  *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) = (ushort)(plVar12[uVar1] != 0);
                  if (uVar2 < uVar9) {
                    uVar1 = uVar15 + 5;
                    *(ushort *)((long)&uStack_80 + (ulong)uVar2 * 2) = (ushort)(plVar12[uVar2] != 0)
                    ;
                    if (uVar1 < uVar9) {
                      uVar15 = uVar15 + 6;
                      *(ushort *)((long)&uStack_80 + (ulong)uVar1 * 2) =
                           (ushort)(plVar12[uVar1] != 0);
                      if (uVar15 < uVar9) {
                        *(ushort *)((long)&uStack_80 + (ulong)uVar15 * 2) =
                             (ushort)(plVar12[uVar15] != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0045a13c:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
                   &uStack_80);
      return;
    }
    if (iVar8 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar38 = uStack_78;
      uVar34 = uStack_80;
      if (uVar9 != 0) {
        plVar12 = *(long **)(lVar10 + 0x98);
        if ((&uStack_80 < plVar12 + uVar9 && plVar12 < (long *)((long)&uStack_80 + (ulong)uVar9)) ||
           (uVar9 < 0x10)) {
          uStack_80 = CONCAT71(uStack_80._1_7_,*plVar12 != 0);
          if (1 < uVar9) {
            uStack_80._2_6_ = SUB86(uVar34,2);
            uStack_80._0_2_ = CONCAT11(plVar12[1] != 0,*plVar12 != 0);
            if (uVar9 != 2) {
              uStack_80._3_5_ = SUB85(uVar34,3);
              uStack_80._0_3_ = CONCAT12(plVar12[2] != 0,(short)uStack_80);
              if (uVar9 != 3) {
                uStack_80._4_4_ = SUB84(uVar34,4);
                uStack_80._0_4_ = CONCAT13(plVar12[3] != 0,(undefined3)uStack_80);
                if (uVar9 != 4) {
                  uStack_80._5_3_ = SUB83(uVar34,5);
                  uStack_80._0_5_ = CONCAT14(plVar12[4] != 0,(uint)uStack_80);
                  if (uVar9 != 5) {
                    uStack_80._6_2_ = SUB82(uVar34,6);
                    uStack_80._0_6_ = CONCAT15(plVar12[5] != 0,(undefined5)uStack_80);
                    if (uVar9 != 6) {
                      uStack_80._7_1_ = SUB81(uVar34,7);
                      uStack_80._0_7_ = CONCAT16(plVar12[6] != 0,(uint6)uStack_80);
                      if ((uVar9 != 7) &&
                         (uStack_80 = CONCAT17(plVar12[7] != 0,(undefined7)uStack_80), uVar9 != 8))
                      {
                        uStack_78 = CONCAT71(uStack_78._1_7_,plVar12[8] != 0);
                        if (uVar9 != 9) {
                          uStack_78._2_6_ = SUB86(uVar38,2);
                          uStack_78._0_2_ = CONCAT11(plVar12[9] != 0,plVar12[8] != 0);
                          if (uVar9 != 10) {
                            uStack_78._3_5_ = SUB85(uVar38,3);
                            uStack_78._0_3_ = CONCAT12(plVar12[10] != 0,(undefined2)uStack_78);
                            if (uVar9 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar38,4);
                              uStack_78._0_4_ = CONCAT13(plVar12[0xb] != 0,(undefined3)uStack_78);
                              if (uVar9 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar38,5);
                                uStack_78._0_5_ = CONCAT14(plVar12[0xc] != 0,(uint)uStack_78);
                                if (uVar9 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar38,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(plVar12[0xd] != 0,(undefined5)uStack_78);
                                  if (uVar9 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar38,7);
                                    uStack_78._0_7_ = CONCAT16(plVar12[0xe] != 0,(uint6)uStack_78);
                                    if (uVar9 >= 0x10) {
                                      uStack_78 = CONCAT17(plVar12[0xf] != 0,(undefined7)uStack_78);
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
          uVar3 = CONCAT12(~-(plVar12[5] == 0),(ushort)(~-(plVar12[4] == 0) & 1)) & 0x1ffff;
          uVar31 = CONCAT14(~-(plVar12[10] == 0),(uint)(~-(plVar12[9] == 0) & 1) << 0x10) &
                   0x1ffffffff;
          uVar35 = CONCAT14(~-(plVar12[0xe] == 0),
                            (uint)(CONCAT12(~-(plVar12[0xd] == 0),
                                            (ushort)(~-(plVar12[0xc] == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uStack_80 = CONCAT17(~-(plVar12[7] == 0),
                               CONCAT16(~-(plVar12[6] == 0),
                                        CONCAT15((char)(uVar3 >> 0x10),
                                                 CONCAT14((char)uVar3,
                                                          CONCAT13(~-(plVar12[3] == 0),
                                                                   CONCAT12(~-(plVar12[2] == 0),
                                                                            CONCAT11(~-(plVar12[1]
                                                                                       == 0),~-(*
                                                  plVar12 == 0)))))))) & 0x101ffff01010101;
          uStack_78 = CONCAT17(~-(plVar12[0xf] == 0),
                               CONCAT16((char)(uVar35 >> 0x20),
                                        CONCAT15((char)(uVar35 >> 0x10),
                                                 CONCAT14((char)uVar35,
                                                          CONCAT13(~-(plVar12[0xb] == 0),
                                                                   CONCAT12((char)(uVar31 >> 0x20),
                                                                            CONCAT11((char)(uVar31 
                                                  >> 0x10),~-(plVar12[8] == 0)))))))) &
                      0x1ffffff01ffff01;
        }
      }
LAB_0045a840:
      FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
                   &uStack_80);
      return;
    }
    if (iVar8 == 2) {
      lVar10 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar9 != 0) {
        plVar12 = *(long **)(lVar10 + 0x98);
        if ((&uStack_80 < plVar12 + uVar9 && plVar12 < (long *)((long)&uStack_80 + (ulong)uVar9 * 4)
            ) || (uVar9 < 5)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,(uint)(*plVar12 != 0));
          if ((1 < uVar9) &&
             (uStack_80 = (ulong)CONCAT14(plVar12[1] != 0,(uint)(*plVar12 != 0)), uVar9 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,(uint)(plVar12[2] != 0));
            if ((uVar9 != 3) &&
               (uStack_78 = (ulong)CONCAT14(plVar12[3] != 0,(uint)(plVar12[2] != 0)), uVar9 >= 5)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,(uint)(plVar12[4] != 0));
              if ((5 < uVar9) &&
                 (uStack_70 = (ulong)CONCAT14(plVar12[5] != 0,(uint)(plVar12[4] != 0)), uVar9 != 6))
              {
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)(plVar12[6] != 0));
                if ((uVar9 != 7) &&
                   (uStack_68 = (ulong)CONCAT14(plVar12[7] != 0,(uint)(plVar12[6] != 0)), uVar9 != 8
                   )) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,(uint)(plVar12[8] != 0));
                  if ((uVar9 != 9) &&
                     (uStack_60 = (ulong)CONCAT14(plVar12[9] != 0,(uint)(plVar12[8] != 0)),
                     uVar9 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)(plVar12[10] != 0));
                    if ((uVar9 != 0xb) &&
                       (uStack_58 = (ulong)CONCAT14(plVar12[0xb] != 0,(uint)(plVar12[10] != 0)),
                       uVar9 != 0xc)) {
                      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)(plVar12[0xc] != 0));
                      if ((uVar9 != 0xd) &&
                         (uStack_50 = (ulong)CONCAT14(plVar12[0xd] != 0,(uint)(plVar12[0xc] != 0)),
                         uVar9 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(uint)(plVar12[0xe] != 0));
                        if (uVar9 != 0xf) {
                          uStack_48 = (ulong)CONCAT14(plVar12[0xf] != 0,(uint)(plVar12[0xe] != 0));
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
          iVar7 = (uVar9 - 4 >> 2) + 1;
          uVar15 = iVar7 * 4;
          uStack_80 = (ulong)(CONCAT14(~-(plVar12[1] == 0),(uint)(~-(*plVar12 == 0) & 1)) &
                             0x1ffffffff);
          uStack_78 = (ulong)(CONCAT14(~-(plVar12[3] == 0),(uint)(~-(plVar12[2] == 0) & 1)) &
                             0x1ffffffff);
          if (iVar7 != 1) {
            uStack_70 = (ulong)(CONCAT14(~-(plVar12[5] == 0),(uint)(~-(plVar12[4] == 0) & 1)) &
                               0x1ffffffff);
            uStack_68 = (ulong)(CONCAT14(~-(plVar12[7] == 0),(uint)(~-(plVar12[6] == 0) & 1)) &
                               0x1ffffffff);
            if (iVar7 != 2) {
              uStack_60 = (ulong)(CONCAT14(~-(plVar12[9] == 0),(uint)(~-(plVar12[8] == 0) & 1)) &
                                 0x1ffffffff);
              uStack_58 = (ulong)(CONCAT14(~-(plVar12[0xb] == 0),(uint)(~-(plVar12[10] == 0) & 1)) &
                                 0x1ffffffff);
              if (iVar7 != 3) {
                uStack_50 = (ulong)(CONCAT14(~-(plVar12[0xd] == 0),(uint)(~-(plVar12[0xc] == 0) & 1)
                                            ) & 0x1ffffffff);
                uStack_48 = (ulong)(CONCAT14(~-(plVar12[0xf] == 0),(uint)(~-(plVar12[0xe] == 0) & 1)
                                            ) & 0x1ffffffff);
              }
            }
          }
          if (uVar9 != uVar15) {
            uVar1 = uVar15 + 1;
            *(uint *)((long)&uStack_80 + (ulong)uVar15 * 4) = (uint)(plVar12[uVar15] != 0);
            if (uVar1 < uVar9) {
              uVar15 = uVar15 + 2;
              *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)(plVar12[uVar1] != 0);
              if (uVar15 < uVar9) {
                *(uint *)((long)&uStack_80 + (ulong)uVar15 * 4) = (uint)(plVar12[uVar15] != 0);
              }
            }
          }
        }
      }
LAB_00459b34:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
                   &uStack_80);
      return;
    }
    lVar10 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar9 != 0) {
      puVar11 = *(ulong **)(lVar10 + 0x98);
      if ((uVar9 < 4) || (&uStack_80 < puVar11 + 2 && puVar11 < &uStack_70)) {
        uStack_80 = (ulong)(*puVar11 != 0);
        if ((((1 < uVar9) &&
             ((((uStack_78 = (ulong)(puVar11[1] != 0), uVar9 != 2 &&
                (uStack_70 = (ulong)(puVar11[2] != 0), uVar9 >= 4)) &&
               (uStack_68 = (ulong)(puVar11[3] != 0), 4 < uVar9)) &&
              ((uStack_60 = (ulong)(puVar11[4] != 0), uVar9 != 5 &&
               (uStack_58 = (ulong)(puVar11[5] != 0), uVar9 != 6)))))) &&
            (uStack_50 = (ulong)(puVar11[6] != 0), uVar9 != 7)) &&
           ((((uStack_48 = (ulong)(puVar11[7] != 0), uVar9 != 8 &&
              (uStack_40 = (ulong)(puVar11[8] != 0), uVar9 != 9)) &&
             ((uStack_38 = (ulong)(puVar11[9] != 0), uVar9 != 10 &&
              (((uStack_30 = (ulong)(puVar11[10] != 0), uVar9 != 0xb &&
                (uStack_28 = (ulong)(puVar11[0xb] != 0), uVar9 != 0xc)) &&
               (uStack_20 = (ulong)(puVar11[0xc] != 0), uVar9 != 0xd)))))) &&
            ((uStack_18 = (ulong)(puVar11[0xd] != 0), uVar9 != 0xe &&
             (uStack_10 = (ulong)(puVar11[0xe] != 0), uVar9 != 0xf)))))) {
          uStack_8 = (ulong)(puVar11[0xf] != 0);
        }
      }
      else {
        iVar7 = (uVar9 - 2 >> 1) + 1;
        uVar15 = iVar7 * 2;
        uStack_80 = (ulong)(~-(*puVar11 == 0) & 1);
        uStack_78 = (ulong)(~-(puVar11[1] == 0) & 1);
        uStack_70 = (ulong)(~-(puVar11[2] == 0) & 1);
        uStack_68 = (ulong)(~-(puVar11[3] == 0) & 1);
        if (iVar7 != 2) {
          uStack_60 = (ulong)(~-(puVar11[4] == 0) & 1);
          uStack_58 = (ulong)(~-(puVar11[5] == 0) & 1);
          if (iVar7 != 3) {
            uStack_50 = (ulong)(~-(puVar11[6] == 0) & 1);
            uStack_48 = (ulong)(~-(puVar11[7] == 0) & 1);
            if (iVar7 != 4) {
              uStack_40 = (ulong)(~-(puVar11[8] == 0) & 1);
              uStack_38 = (ulong)(~-(puVar11[9] == 0) & 1);
              if (iVar7 != 5) {
                uStack_30 = (ulong)(~-(puVar11[10] == 0) & 1);
                uStack_28 = (ulong)(~-(puVar11[0xb] == 0) & 1);
                if (iVar7 != 6) {
                  uStack_20 = (ulong)(~-(puVar11[0xc] == 0) & 1);
                  uStack_18 = (ulong)(~-(puVar11[0xd] == 0) & 1);
                  if (iVar7 != 7) {
                    uStack_10 = (ulong)(~-(puVar11[0xe] == 0) & 1);
                    uStack_8 = (ulong)(~-(puVar11[0xf] == 0) & 1);
                  }
                }
              }
            }
          }
        }
        if (uVar9 != uVar15) {
          (&uStack_80)[uVar15] = (ulong)(puVar11[uVar15] != 0);
        }
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
               &uStack_80);
  return;
}

