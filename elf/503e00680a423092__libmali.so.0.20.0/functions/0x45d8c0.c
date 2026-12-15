// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0045d8c0
// address: 0x45d8c0
// body: available
// range: 0x45d8c0-0x4605df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045d8c0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  char *pcVar13;
  short *psVar14;
  ushort uVar15;
  ushort uVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  uint5 uVar25;
  uint5 uVar26;
  uint7 uVar27;
  undefined8 uVar28;
  ulong uVar29;
  uint5 uVar30;
  uint5 uVar31;
  uint7 uVar32;
  undefined8 uVar33;
  ulong uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  lVar8 = FUN_004c8ea0(param_2,0);
  iVar5 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 == 1) {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar33 = uStack_68;
      lVar10 = local_70;
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        psVar14 = *(short **)(lVar9 + 0x98);
        if ((uVar7 < 8) || (&local_80 < psVar14 + 8 && psVar14 < &local_70)) {
          local_80 = CONCAT62(local_80._2_6_,-(ushort)(*psVar14 != 0));
          if (1 < uVar7) {
            local_80._4_4_ = SUB84(lVar8,4);
            local_80._0_4_ = CONCAT22(-(ushort)(psVar14[1] != 0),-(ushort)(*psVar14 != 0));
            if (uVar7 != 2) {
              local_80._6_2_ = SUB82(lVar8,6);
              local_80._0_6_ = CONCAT24(-(ushort)(psVar14[2] != 0),(int)local_80);
              if ((uVar7 != 3) &&
                 (local_80 = CONCAT26(-(ushort)(psVar14[3] != 0),(undefined6)local_80), uVar7 != 4))
              {
                uStack_78 = CONCAT62(uStack_78._2_6_,-(ushort)(psVar14[4] != 0));
                if (uVar7 != 5) {
                  uStack_78._4_4_ = SUB84(uVar28,4);
                  uStack_78._0_4_ = CONCAT22(-(ushort)(psVar14[5] != 0),-(ushort)(psVar14[4] != 0));
                  if (uVar7 != 6) {
                    uStack_78._6_2_ = SUB82(uVar28,6);
                    uStack_78._0_6_ = CONCAT24(-(ushort)(psVar14[6] != 0),(undefined4)uStack_78);
                    if ((uVar7 >= 8) &&
                       (uStack_78 = CONCAT26(-(ushort)(psVar14[7] != 0),(undefined6)uStack_78),
                       8 < uVar7)) {
                      local_70 = CONCAT62(local_70._2_6_,-(ushort)(psVar14[8] != 0));
                      if (uVar7 != 9) {
                        local_70._4_4_ = SUB84(lVar10,4);
                        local_70._0_4_ =
                             CONCAT22(-(ushort)(psVar14[9] != 0),-(ushort)(psVar14[8] != 0));
                        if (uVar7 != 10) {
                          local_70._6_2_ = SUB82(lVar10,6);
                          local_70._0_6_ = CONCAT24(-(ushort)(psVar14[10] != 0),(int)local_70);
                          if ((uVar7 != 0xb) &&
                             (local_70 = CONCAT26(-(ushort)(psVar14[0xb] != 0),(undefined6)local_70)
                             , uVar7 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,-(ushort)(psVar14[0xc] != 0));
                            if (uVar7 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar33,4);
                              uStack_68._0_4_ =
                                   CONCAT22(-(ushort)(psVar14[0xd] != 0),
                                            -(ushort)(psVar14[0xc] != 0));
                              if (uVar7 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar33,6);
                                uStack_68._0_6_ =
                                     CONCAT24(-(ushort)(psVar14[0xe] != 0),(undefined4)uStack_68);
                                if (uVar7 != 0xf) {
                                  uStack_68 = CONCAT26(-(ushort)(psVar14[0xf] != 0),
                                                       (undefined6)uStack_68);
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
          uVar33 = *(undefined8 *)(psVar14 + 4);
          uVar28 = *(undefined8 *)psVar14;
          iVar5 = (uVar7 - 8 >> 3) + 1;
          uVar3 = iVar5 * 8;
          uVar26 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar25 = (uint5)(CONCAT16(~-((short)((ulong)uVar28 >> 0x30) == 0),(uint6)uVar26) >> 0x10)
                   & 0x1ffffffff;
          uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar30 = (uint5)(CONCAT16(~-((short)((ulong)uVar33 >> 0x30) == 0),(uint6)uVar31) >> 0x10)
                   & 0x1ffffffff;
          local_80 = CONCAT26(-(ushort)(byte)(uVar25 >> 0x20),
                              CONCAT24(-(short)(uVar25 >> 0x10),
                                       CONCAT22(-(short)uVar25,-(short)uVar26)));
          uStack_78 = CONCAT26(-(ushort)(byte)(uVar30 >> 0x20),
                               CONCAT24(-(short)(uVar30 >> 0x10),
                                        CONCAT22(-(short)uVar30,-(short)uVar31)));
          if (iVar5 != 1) {
            uVar33 = *(undefined8 *)(psVar14 + 0xc);
            uVar28 = *(undefined8 *)(psVar14 + 8);
            uVar26 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uVar25 = (uint5)(CONCAT16(~-((short)((ulong)uVar28 >> 0x30) == 0),(uint6)uVar26) >> 0x10
                            ) & 0x1ffffffff;
            uVar31 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uVar30 = (uint5)(CONCAT16(~-((short)((ulong)uVar33 >> 0x30) == 0),(uint6)uVar31) >> 0x10
                            ) & 0x1ffffffff;
            local_70 = CONCAT26(-(ushort)(byte)(uVar25 >> 0x20),
                                CONCAT24(-(short)(uVar25 >> 0x10),
                                         CONCAT22(-(short)uVar25,-(short)uVar26)));
            uStack_68 = CONCAT26(-(ushort)(byte)(uVar30 >> 0x20),
                                 CONCAT24(-(short)(uVar30 >> 0x10),
                                          CONCAT22(-(short)uVar30,-(short)uVar31)));
          }
          if (uVar7 != uVar3) {
            uVar1 = uVar3 + 1;
            *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) = -(ushort)(psVar14[uVar3] != 0);
            if (uVar1 < uVar7) {
              uVar2 = uVar3 + 2;
              *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) = -(ushort)(psVar14[uVar1] != 0);
              if (uVar2 < uVar7) {
                uVar1 = uVar3 + 3;
                *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(psVar14[uVar2] != 0);
                if (uVar1 < uVar7) {
                  uVar2 = uVar3 + 4;
                  *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) = -(ushort)(psVar14[uVar1] != 0);
                  if (uVar2 < uVar7) {
                    uVar1 = uVar3 + 5;
                    *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(psVar14[uVar2] != 0)
                    ;
                    if (uVar1 < uVar7) {
                      uVar3 = uVar3 + 6;
                      *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) =
                           -(ushort)(psVar14[uVar1] != 0);
                      if (uVar3 < uVar7) {
                        *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) =
                             -(ushort)(psVar14[uVar3] != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045e0a4;
    }
    if (iVar6 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        psVar14 = *(short **)(lVar10 + 0x98);
        if ((&local_80 < psVar14 + uVar7 && psVar14 < (short *)((long)&local_80 + (ulong)uVar7)) ||
           (uVar7 < 0x10)) {
          local_80 = CONCAT71(local_80._1_7_,-(*psVar14 != 0));
          if (1 < uVar7) {
            local_80._2_6_ = SUB86(lVar8,2);
            local_80._0_2_ = CONCAT11(-(psVar14[1] != 0),-(*psVar14 != 0));
            if (uVar7 != 2) {
              local_80._3_5_ = SUB85(lVar8,3);
              local_80._0_3_ = CONCAT12(-(psVar14[2] != 0),(short)local_80);
              if (uVar7 != 3) {
                local_80._4_4_ = SUB84(lVar8,4);
                local_80._0_4_ = CONCAT13(-(psVar14[3] != 0),(undefined3)local_80);
                if (uVar7 != 4) {
                  local_80._5_3_ = SUB83(lVar8,5);
                  local_80._0_5_ = CONCAT14(-(psVar14[4] != 0),(int)local_80);
                  if (uVar7 != 5) {
                    local_80._6_2_ = SUB82(lVar8,6);
                    local_80._0_6_ = CONCAT15(-(psVar14[5] != 0),(undefined5)local_80);
                    if (uVar7 != 6) {
                      local_80._7_1_ = SUB81(lVar8,7);
                      local_80._0_7_ = CONCAT16(-(psVar14[6] != 0),(undefined6)local_80);
                      if ((uVar7 != 7) &&
                         (local_80 = CONCAT17(-(psVar14[7] != 0),(undefined7)local_80), uVar7 != 8))
                      {
                        uStack_78 = CONCAT71(uStack_78._1_7_,-(psVar14[8] != 0));
                        if (uVar7 != 9) {
                          uStack_78._2_6_ = SUB86(uVar28,2);
                          uStack_78._0_2_ = CONCAT11(-(psVar14[9] != 0),-(psVar14[8] != 0));
                          if (uVar7 != 10) {
                            uStack_78._3_5_ = SUB85(uVar28,3);
                            uStack_78._0_3_ = CONCAT12(-(psVar14[10] != 0),(undefined2)uStack_78);
                            if (uVar7 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar28,4);
                              uStack_78._0_4_ = CONCAT13(-(psVar14[0xb] != 0),(undefined3)uStack_78)
                              ;
                              if (uVar7 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar28,5);
                                uStack_78._0_5_ =
                                     CONCAT14(-(psVar14[0xc] != 0),(undefined4)uStack_78);
                                if (uVar7 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar28,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(-(psVar14[0xd] != 0),(undefined5)uStack_78);
                                  if (uVar7 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar28,7);
                                    uStack_78._0_7_ =
                                         CONCAT16(-(psVar14[0xe] != 0),(undefined6)uStack_78);
                                    if (uVar7 >= 0x10) {
                                      uStack_78 = CONCAT17(-(psVar14[0xf] != 0),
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
          uVar36 = *(undefined8 *)(psVar14 + 4);
          uVar35 = *(undefined8 *)psVar14;
          uVar33 = *(undefined8 *)(psVar14 + 0xc);
          uVar28 = *(undefined8 *)(psVar14 + 8);
          uVar26 = CONCAT14(~-((short)((ulong)uVar35 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar35 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar35 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar31 = CONCAT14(~-((short)((ulong)uVar36 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar36 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar36 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar25 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar30 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar27 = CONCAT16((char)(uVar31 >> 0x20),
                            CONCAT15((char)(uVar31 >> 0x10),
                                     CONCAT14((char)uVar31,
                                              CONCAT13(~-((short)((ulong)uVar35 >> 0x30) == 0),
                                                       CONCAT12((char)(uVar26 >> 0x20),
                                                                CONCAT11((char)(uVar26 >> 0x10),
                                                                         (char)uVar26)))))) &
                   0xffffff01ffffff;
          uVar32 = CONCAT16((char)(uVar30 >> 0x20),
                            CONCAT15((char)(uVar30 >> 0x10),
                                     CONCAT14((char)uVar30,
                                              CONCAT13(~-((short)((ulong)uVar28 >> 0x30) == 0),
                                                       CONCAT12((char)(uVar25 >> 0x20),
                                                                CONCAT11((char)(uVar25 >> 0x10),
                                                                         (char)uVar25)))))) &
                   0xffffff01ffffff;
          local_80 = CONCAT17(-(~-((short)((ulong)uVar36 >> 0x30) == 0) & 1U),
                              CONCAT16(-(char)(uVar27 >> 0x30),
                                       CONCAT15(-(char)(uVar27 >> 0x28),
                                                CONCAT14(-(char)(uVar27 >> 0x20),
                                                         CONCAT13(-(char)(uVar27 >> 0x18),
                                                                  CONCAT12(-(char)(uVar27 >> 0x10),
                                                                           CONCAT11(-(char)(uVar27 
                                                  >> 8),-(char)uVar27)))))));
          uStack_78 = CONCAT17(-(~-((short)((ulong)uVar33 >> 0x30) == 0) & 1U),
                               CONCAT16(-(char)(uVar32 >> 0x30),
                                        CONCAT15(-(char)(uVar32 >> 0x28),
                                                 CONCAT14(-(char)(uVar32 >> 0x20),
                                                          CONCAT13(-(char)(uVar32 >> 0x18),
                                                                   CONCAT12(-(char)(uVar32 >> 0x10),
                                                                            CONCAT11(-(char)(uVar32 
                                                  >> 8),-(char)uVar32)))))));
        }
      }
      goto LAB_0045e7e4;
    }
    if (iVar6 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar7 != 0) {
        psVar14 = *(short **)(lVar8 + 0x98);
        if ((&local_80 < psVar14 + uVar7 &&
             psVar14 < (short *)((long)&local_80 + (ulong)uVar7 * 2 * 2)) || (uVar7 < 8)) {
          local_80 = CONCAT44(local_80._4_4_,-(uint)(*psVar14 != 0));
          if ((1 < uVar7) &&
             (local_80 = CONCAT44(-(uint)(psVar14[1] != 0),-(uint)(*psVar14 != 0)), uVar7 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(psVar14[2] != 0));
            if ((uVar7 != 3) &&
               (uStack_78 = CONCAT44(-(uint)(psVar14[3] != 0),-(uint)(psVar14[2] != 0)), uVar7 != 4)
               ) {
              local_70 = CONCAT44(local_70._4_4_,-(uint)(psVar14[4] != 0));
              if ((uVar7 != 5) &&
                 (local_70 = CONCAT44(-(uint)(psVar14[5] != 0),-(uint)(psVar14[4] != 0)), uVar7 != 6
                 )) {
                uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(psVar14[6] != 0));
                if ((uVar7 >= 8) &&
                   (uStack_68 = CONCAT44(-(uint)(psVar14[7] != 0),-(uint)(psVar14[6] != 0)),
                   8 < uVar7)) {
                  local_60 = CONCAT44(local_60._4_4_,-(uint)(psVar14[8] != 0));
                  if ((uVar7 != 9) &&
                     (local_60 = CONCAT44(-(uint)(psVar14[9] != 0),-(uint)(psVar14[8] != 0)),
                     uVar7 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(psVar14[10] != 0));
                    if ((uVar7 != 0xb) &&
                       (uStack_58 = CONCAT44(-(uint)(psVar14[0xb] != 0),-(uint)(psVar14[10] != 0)),
                       uVar7 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,-(uint)(psVar14[0xc] != 0));
                      if ((uVar7 != 0xd) &&
                         (local_50 = CONCAT44(-(uint)(psVar14[0xd] != 0),-(uint)(psVar14[0xc] != 0))
                         , uVar7 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(psVar14[0xe] != 0));
                        if (uVar7 != 0xf) {
                          uStack_48 = CONCAT44(-(uint)(psVar14[0xf] != 0),-(uint)(psVar14[0xe] != 0)
                                              );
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
          uVar33 = *(undefined8 *)(psVar14 + 4);
          uVar28 = *(undefined8 *)psVar14;
          iVar5 = (uVar7 - 8 >> 3) + 1;
          uVar3 = iVar5 * 8;
          uVar25 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar30 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          local_80 = CONCAT44(-(uint)(ushort)(uVar25 >> 0x10),-(uint)(ushort)uVar25);
          uStack_78 = CONCAT44(-(uint)(~-((short)((ulong)uVar28 >> 0x30) == 0) & 1),
                               -(uint)(byte)(uVar25 >> 0x20));
          local_70 = CONCAT44(-(uint)(ushort)(uVar30 >> 0x10),-(uint)(ushort)uVar30);
          uStack_68 = CONCAT44(-(uint)(~-((short)((ulong)uVar33 >> 0x30) == 0) & 1),
                               -(uint)(byte)(uVar30 >> 0x20));
          if (iVar5 != 1) {
            uVar33 = *(undefined8 *)(psVar14 + 0xc);
            uVar28 = *(undefined8 *)(psVar14 + 8);
            uVar25 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uVar30 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            local_60 = CONCAT44(-(uint)(ushort)(uVar25 >> 0x10),-(uint)(ushort)uVar25);
            uStack_58 = CONCAT44(-(uint)(~-((short)((ulong)uVar28 >> 0x30) == 0) & 1),
                                 -(uint)(byte)(uVar25 >> 0x20));
            local_50 = CONCAT44(-(uint)(ushort)(uVar30 >> 0x10),-(uint)(ushort)uVar30);
            uStack_48 = CONCAT44(-(uint)(~-((short)((ulong)uVar33 >> 0x30) == 0) & 1),
                                 -(uint)(byte)(uVar30 >> 0x20));
          }
          if (uVar7 != uVar3) {
            uVar1 = uVar3 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(psVar14[uVar3] != 0);
            if (uVar1 < uVar7) {
              uVar2 = uVar3 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(psVar14[uVar1] != 0);
              if (uVar2 < uVar7) {
                uVar1 = uVar3 + 3;
                *(uint *)((long)&local_80 + (ulong)uVar2 * 4) = -(uint)(psVar14[uVar2] != 0);
                if (uVar1 < uVar7) {
                  uVar2 = uVar3 + 4;
                  *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(psVar14[uVar1] != 0);
                  if (uVar2 < uVar7) {
                    uVar1 = uVar3 + 5;
                    *(uint *)((long)&local_80 + (ulong)uVar2 * 4) = -(uint)(psVar14[uVar2] != 0);
                    if (uVar1 < uVar7) {
                      uVar3 = uVar3 + 6;
                      *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(psVar14[uVar1] != 0);
                      if (uVar3 < uVar7) {
                        *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(psVar14[uVar3] != 0)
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
      goto LAB_0045da64;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar7 != 0) {
      psVar14 = *(short **)(lVar8 + 0x98);
      if ((&local_80 < psVar14 + uVar7 &&
           psVar14 < (short *)((long)&local_80 + (ulong)uVar7 * 4 * 2)) || (uVar7 < 8)) {
        local_80 = -(ulong)(*psVar14 != 0);
        if ((((1 < uVar7) &&
             (((uStack_78 = -(ulong)(psVar14[1] != 0), uVar7 != 2 &&
               (local_70 = -(ulong)(psVar14[2] != 0), uVar7 != 3)) &&
              (uStack_68 = -(ulong)(psVar14[3] != 0), uVar7 != 4)))) &&
            (((local_60 = -(ulong)(psVar14[4] != 0), uVar7 != 5 &&
              (uStack_58 = -(ulong)(psVar14[5] != 0), uVar7 != 6)) &&
             (local_50 = -(ulong)(psVar14[6] != 0), uVar7 >= 8)))) &&
           (((uStack_48 = -(ulong)(psVar14[7] != 0), 8 < uVar7 &&
             (local_40 = -(ulong)(psVar14[8] != 0), uVar7 != 9)) &&
            ((lStack_38 = -(ulong)(psVar14[9] != 0), uVar7 != 10 &&
             ((((local_30 = -(ulong)(psVar14[10] != 0), uVar7 != 0xb &&
                (lStack_28 = -(ulong)(psVar14[0xb] != 0), uVar7 != 0xc)) &&
               (local_20 = -(ulong)(psVar14[0xc] != 0), uVar7 != 0xd)) &&
              ((lStack_18 = -(ulong)(psVar14[0xd] != 0), uVar7 != 0xe &&
               (local_10 = -(ulong)(psVar14[0xe] != 0), uVar7 != 0xf)))))))))) {
          lStack_8 = -(ulong)(psVar14[0xf] != 0);
        }
      }
      else {
        uVar33 = *(undefined8 *)(psVar14 + 4);
        uVar28 = *(undefined8 *)psVar14;
        iVar5 = (uVar7 - 8 >> 3) + 1;
        uVar3 = iVar5 * 8;
        bVar19 = ~-((short)((ulong)uVar28 >> 0x30) == 0);
        bVar23 = ~-((short)((ulong)uVar33 >> 0x30) == 0);
        uVar25 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                          (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                          (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                 0x1ffffffff;
        uVar30 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                          (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                          (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                 0x1ffffffff;
        uVar15 = (ushort)(uVar25 >> 0x10);
        uVar16 = (ushort)(uVar30 >> 0x10);
        local_80 = -((ulong)CONCAT24(uVar15,(uint)(ushort)uVar25) & 0xffffffff);
        uStack_78 = -(ulong)uVar15;
        local_60 = -((ulong)CONCAT24(uVar16,(uint)(ushort)uVar30) & 0xffffffff);
        uStack_58 = -(ulong)uVar16;
        local_70 = -((ulong)(CONCAT14(bVar19,(uint)(byte)(uVar25 >> 0x20)) & 0x1ffffffff) &
                    0xffffffff);
        uStack_68 = -(ulong)(bVar19 & 1);
        local_50 = -((ulong)(CONCAT14(bVar23,(uint)(byte)(uVar30 >> 0x20)) & 0x1ffffffff) &
                    0xffffffff);
        uStack_48 = -(ulong)(bVar23 & 1);
        if (iVar5 != 1) {
          uVar33 = *(undefined8 *)(psVar14 + 0xc);
          uVar28 = *(undefined8 *)(psVar14 + 8);
          bVar19 = ~-((short)((ulong)uVar28 >> 0x30) == 0);
          bVar23 = ~-((short)((ulong)uVar33 >> 0x30) == 0);
          uVar25 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar30 = CONCAT14(~-((short)((ulong)uVar33 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar33 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar33 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar15 = (ushort)(uVar25 >> 0x10);
          uVar16 = (ushort)(uVar30 >> 0x10);
          local_40 = -((ulong)CONCAT24(uVar15,(uint)(ushort)uVar25) & 0xffffffff);
          lStack_38 = -(ulong)uVar15;
          local_20 = -((ulong)CONCAT24(uVar16,(uint)(ushort)uVar30) & 0xffffffff);
          lStack_18 = -(ulong)uVar16;
          local_30 = -((ulong)(CONCAT14(bVar19,(uint)(byte)(uVar25 >> 0x20)) & 0x1ffffffff) &
                      0xffffffff);
          lStack_28 = -(ulong)(bVar19 & 1);
          local_10 = -((ulong)(CONCAT14(bVar23,(uint)(byte)(uVar30 >> 0x20)) & 0x1ffffffff) &
                      0xffffffff);
          lStack_8 = -(ulong)(bVar23 & 1);
        }
        if (uVar7 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = -(ulong)(psVar14[uVar3] != 0);
          if (uVar1 < uVar7) {
            uVar2 = uVar3 + 2;
            (&local_80)[uVar1] = -(ulong)(psVar14[uVar1] != 0);
            if (uVar2 < uVar7) {
              uVar1 = uVar3 + 3;
              (&local_80)[uVar2] = -(ulong)(psVar14[uVar2] != 0);
              if (uVar1 < uVar7) {
                uVar2 = uVar3 + 4;
                (&local_80)[uVar1] = -(ulong)(psVar14[uVar1] != 0);
                if (uVar2 < uVar7) {
                  uVar1 = uVar3 + 5;
                  (&local_80)[uVar2] = -(ulong)(psVar14[uVar2] != 0);
                  if (uVar1 < uVar7) {
                    uVar3 = uVar3 + 6;
                    (&local_80)[uVar1] = -(ulong)(psVar14[uVar1] != 0);
                    if (uVar3 < uVar7) {
                      (&local_80)[uVar3] = -(ulong)(psVar14[uVar3] != 0);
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
  else if (iVar5 == 0) {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar33 = uStack_68;
      lVar10 = local_70;
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        pcVar13 = *(char **)(lVar9 + 0x98);
        if ((pcVar13 < (char *)((long)&local_80 + (ulong)uVar7 * 2) && &local_80 < pcVar13 + uVar7)
           || (uVar7 < 0x10)) {
          local_80 = CONCAT62(local_80._2_6_,-(ushort)(*pcVar13 != '\0'));
          if (1 < uVar7) {
            local_80._4_4_ = SUB84(lVar8,4);
            local_80._0_4_ = CONCAT22(-(ushort)(pcVar13[1] != '\0'),-(ushort)(*pcVar13 != '\0'));
            if (uVar7 != 2) {
              local_80._6_2_ = SUB82(lVar8,6);
              local_80._0_6_ = CONCAT24(-(ushort)(pcVar13[2] != '\0'),(int)local_80);
              if ((uVar7 != 3) &&
                 (local_80 = CONCAT26(-(ushort)(pcVar13[3] != '\0'),(undefined6)local_80),
                 uVar7 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,-(ushort)(pcVar13[4] != '\0'));
                if (uVar7 != 5) {
                  uStack_78._4_4_ = SUB84(uVar28,4);
                  uStack_78._0_4_ =
                       CONCAT22(-(ushort)(pcVar13[5] != '\0'),-(ushort)(pcVar13[4] != '\0'));
                  if (uVar7 != 6) {
                    uStack_78._6_2_ = SUB82(uVar28,6);
                    uStack_78._0_6_ = CONCAT24(-(ushort)(pcVar13[6] != '\0'),(undefined4)uStack_78);
                    if ((uVar7 != 7) &&
                       (uStack_78 = CONCAT26(-(ushort)(pcVar13[7] != '\0'),(undefined6)uStack_78),
                       uVar7 != 8)) {
                      local_70 = CONCAT62(local_70._2_6_,-(ushort)(pcVar13[8] != '\0'));
                      if (uVar7 != 9) {
                        local_70._4_4_ = SUB84(lVar10,4);
                        local_70._0_4_ =
                             CONCAT22(-(ushort)(pcVar13[9] != '\0'),-(ushort)(pcVar13[8] != '\0'));
                        if (uVar7 != 10) {
                          local_70._6_2_ = SUB82(lVar10,6);
                          local_70._0_6_ = CONCAT24(-(ushort)(pcVar13[10] != '\0'),(int)local_70);
                          if ((uVar7 != 0xb) &&
                             (local_70 = CONCAT26(-(ushort)(pcVar13[0xb] != '\0'),
                                                  (undefined6)local_70), uVar7 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,-(ushort)(pcVar13[0xc] != '\0'));
                            if (uVar7 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar33,4);
                              uStack_68._0_4_ =
                                   CONCAT22(-(ushort)(pcVar13[0xd] != '\0'),
                                            -(ushort)(pcVar13[0xc] != '\0'));
                              if (uVar7 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar33,6);
                                uStack_68._0_6_ =
                                     CONCAT24(-(ushort)(pcVar13[0xe] != '\0'),(undefined4)uStack_68)
                                ;
                                if (uVar7 >= 0x10) {
                                  uStack_68 = CONCAT26(-(ushort)(pcVar13[0xf] != '\0'),
                                                       (undefined6)uStack_68);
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
          uVar33 = *(undefined8 *)(pcVar13 + 8);
          uVar28 = *(undefined8 *)pcVar13;
          uVar27 = CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar28 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar28 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar28 >> 8) == '\0'),~-((char)uVar28 == '\0')))))
                                    )) & 0x1010101010101;
          uVar32 = CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar33 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar33 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar33 >> 8) == '\0'),~-((char)uVar33 == '\0')))))
                                    )) & 0x1010101010101;
          uVar16 = (ushort)(byte)(uVar27 >> 0x20);
          uVar25 = (uint5)(CONCAT16(~-((char)((ulong)uVar28 >> 0x38) == '\0'),
                                    (uint6)CONCAT14((char)(uVar27 >> 0x30),
                                                    (uint)CONCAT12((char)(uVar27 >> 0x28),uVar16)))
                          >> 0x10) & 0x1ffffffff;
          uVar15 = (ushort)(byte)(uVar32 >> 0x20);
          uVar30 = (uint5)(CONCAT16(~-((char)((ulong)uVar33 >> 0x38) == '\0'),
                                    (uint6)CONCAT14((char)(uVar32 >> 0x30),
                                                    (uint)CONCAT12((char)(uVar32 >> 0x28),uVar15)))
                          >> 0x10) & 0x1ffffffff;
          local_80 = CONCAT26(-(ushort)(byte)(uVar27 >> 0x18),
                              CONCAT24(-(ushort)(byte)(uVar27 >> 0x10),
                                       CONCAT22(-(ushort)(byte)(uVar27 >> 8),-(ushort)(byte)uVar27))
                             );
          uStack_78 = CONCAT26(-(ushort)(byte)(uVar25 >> 0x20),
                               CONCAT24(-(short)(uVar25 >> 0x10),CONCAT22(-(short)uVar25,-uVar16)));
          local_70 = CONCAT26(-(ushort)(byte)(uVar32 >> 0x18),
                              CONCAT24(-(ushort)(byte)(uVar32 >> 0x10),
                                       CONCAT22(-(ushort)(byte)(uVar32 >> 8),-(ushort)(byte)uVar32))
                             );
          uStack_68 = CONCAT26(-(ushort)(byte)(uVar30 >> 0x20),
                               CONCAT24(-(short)(uVar30 >> 0x10),CONCAT22(-(short)uVar30,-uVar15)));
        }
      }
      goto LAB_0045e0a4;
    }
    if (iVar6 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        pcVar13 = *(char **)(lVar10 + 0x98);
        if ((uVar7 < 0x10) || (&local_80 < pcVar13 + 0x10 && pcVar13 < &local_70)) {
          local_80 = CONCAT71(local_80._1_7_,-(*pcVar13 != '\0'));
          if (1 < uVar7) {
            local_80._2_6_ = SUB86(lVar8,2);
            local_80._0_2_ = CONCAT11(-(pcVar13[1] != '\0'),-(*pcVar13 != '\0'));
            if (uVar7 != 2) {
              local_80._3_5_ = SUB85(lVar8,3);
              local_80._0_3_ = CONCAT12(-(pcVar13[2] != '\0'),(short)local_80);
              if (uVar7 != 3) {
                local_80._4_4_ = SUB84(lVar8,4);
                local_80._0_4_ = CONCAT13(-(pcVar13[3] != '\0'),(undefined3)local_80);
                if (uVar7 != 4) {
                  local_80._5_3_ = SUB83(lVar8,5);
                  local_80._0_5_ = CONCAT14(-(pcVar13[4] != '\0'),(int)local_80);
                  if (uVar7 != 5) {
                    local_80._6_2_ = SUB82(lVar8,6);
                    local_80._0_6_ = CONCAT15(-(pcVar13[5] != '\0'),(undefined5)local_80);
                    if (uVar7 != 6) {
                      local_80._7_1_ = SUB81(lVar8,7);
                      local_80._0_7_ = CONCAT16(-(pcVar13[6] != '\0'),(undefined6)local_80);
                      if ((uVar7 != 7) &&
                         (local_80 = CONCAT17(-(pcVar13[7] != '\0'),(undefined7)local_80),
                         uVar7 != 8)) {
                        uStack_78 = CONCAT71(uStack_78._1_7_,-(pcVar13[8] != '\0'));
                        if (uVar7 != 9) {
                          uStack_78._2_6_ = SUB86(uVar28,2);
                          uStack_78._0_2_ = CONCAT11(-(pcVar13[9] != '\0'),-(pcVar13[8] != '\0'));
                          if (uVar7 != 10) {
                            uStack_78._3_5_ = SUB85(uVar28,3);
                            uStack_78._0_3_ = CONCAT12(-(pcVar13[10] != '\0'),(undefined2)uStack_78)
                            ;
                            if (uVar7 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar28,4);
                              uStack_78._0_4_ =
                                   CONCAT13(-(pcVar13[0xb] != '\0'),(undefined3)uStack_78);
                              if (uVar7 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar28,5);
                                uStack_78._0_5_ =
                                     CONCAT14(-(pcVar13[0xc] != '\0'),(undefined4)uStack_78);
                                if (uVar7 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar28,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(-(pcVar13[0xd] != '\0'),(undefined5)uStack_78);
                                  if (uVar7 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar28,7);
                                    uStack_78._0_7_ =
                                         CONCAT16(-(pcVar13[0xe] != '\0'),(undefined6)uStack_78);
                                    if (uVar7 >= 0x10) {
                                      uStack_78 = CONCAT17(-(pcVar13[0xf] != '\0'),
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
          uVar33 = *(undefined8 *)(pcVar13 + 8);
          uVar28 = *(undefined8 *)pcVar13;
          bVar19 = ~-((char)uVar28 == '\0');
          bVar23 = ~-((char)uVar33 == '\0');
          uVar29 = CONCAT17(~-((char)((ulong)uVar28 >> 0x38) == '\0'),
                            CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                                     CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                              CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                                       CONCAT13(~-((char)((ulong)uVar28 >> 0x18) ==
                                                                  '\0'),CONCAT12(~-((char)((ulong)
                                                  uVar28 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar28 >> 8) == '\0'),
                                                           bVar19))))))) & 0x101010101010101;
          uVar34 = CONCAT17(~-((char)((ulong)uVar33 >> 0x38) == '\0'),
                            CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                                     CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                              CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                                       CONCAT13(~-((char)((ulong)uVar33 >> 0x18) ==
                                                                  '\0'),CONCAT12(~-((char)((ulong)
                                                  uVar33 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar33 >> 8) == '\0'),
                                                           bVar23))))))) & 0x101010101010101;
          local_80 = CONCAT17(-(char)(uVar29 >> 0x38),
                              CONCAT16(-(char)(uVar29 >> 0x30),
                                       CONCAT15(-(char)(uVar29 >> 0x28),
                                                CONCAT14(-(char)(uVar29 >> 0x20),
                                                         CONCAT13(-(char)(uVar29 >> 0x18),
                                                                  CONCAT12(-(char)(uVar29 >> 0x10),
                                                                           CONCAT11(-(char)(uVar29 
                                                  >> 8),-(bVar19 & 1))))))));
          uStack_78 = CONCAT17(-(char)(uVar34 >> 0x38),
                               CONCAT16(-(char)(uVar34 >> 0x30),
                                        CONCAT15(-(char)(uVar34 >> 0x28),
                                                 CONCAT14(-(char)(uVar34 >> 0x20),
                                                          CONCAT13(-(char)(uVar34 >> 0x18),
                                                                   CONCAT12(-(char)(uVar34 >> 0x10),
                                                                            CONCAT11(-(char)(uVar34 
                                                  >> 8),-(bVar23 & 1))))))));
        }
      }
      goto LAB_0045e7e4;
    }
    if (iVar6 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar7 != 0) {
        pcVar13 = *(char **)(lVar8 + 0x98);
        if ((pcVar13 < (char *)((long)&local_80 + (ulong)uVar7 * 4) && &local_80 < pcVar13 + uVar7)
           || (uVar7 < 0x10)) {
          local_80 = CONCAT44(local_80._4_4_,-(uint)(*pcVar13 != '\0'));
          if ((1 < uVar7) &&
             (local_80 = CONCAT44(-(uint)(pcVar13[1] != '\0'),-(uint)(*pcVar13 != '\0')), uVar7 != 2
             )) {
            uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(pcVar13[2] != '\0'));
            if ((uVar7 != 3) &&
               (uStack_78 = CONCAT44(-(uint)(pcVar13[3] != '\0'),-(uint)(pcVar13[2] != '\0')),
               uVar7 != 4)) {
              local_70 = CONCAT44(local_70._4_4_,-(uint)(pcVar13[4] != '\0'));
              if ((uVar7 != 5) &&
                 (local_70 = CONCAT44(-(uint)(pcVar13[5] != '\0'),-(uint)(pcVar13[4] != '\0')),
                 uVar7 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(pcVar13[6] != '\0'));
                if ((uVar7 != 7) &&
                   (uStack_68 = CONCAT44(-(uint)(pcVar13[7] != '\0'),-(uint)(pcVar13[6] != '\0')),
                   uVar7 != 8)) {
                  local_60 = CONCAT44(local_60._4_4_,-(uint)(pcVar13[8] != '\0'));
                  if ((uVar7 != 9) &&
                     (local_60 = CONCAT44(-(uint)(pcVar13[9] != '\0'),-(uint)(pcVar13[8] != '\0')),
                     uVar7 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(pcVar13[10] != '\0'));
                    if ((uVar7 != 0xb) &&
                       (uStack_58 = CONCAT44(-(uint)(pcVar13[0xb] != '\0'),
                                             -(uint)(pcVar13[10] != '\0')), uVar7 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,-(uint)(pcVar13[0xc] != '\0'));
                      if ((uVar7 != 0xd) &&
                         (local_50 = CONCAT44(-(uint)(pcVar13[0xd] != '\0'),
                                              -(uint)(pcVar13[0xc] != '\0')), uVar7 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(pcVar13[0xe] != '\0'));
                        if (uVar7 >= 0x10) {
                          uStack_48 = CONCAT44(-(uint)(pcVar13[0xf] != '\0'),
                                               -(uint)(pcVar13[0xe] != '\0'));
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
          uVar33 = *(undefined8 *)(pcVar13 + 8);
          uVar28 = *(undefined8 *)pcVar13;
          uVar27 = CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar28 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar28 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar28 >> 8) == '\0'),~-((char)uVar28 == '\0')))))
                                    )) & 0x1010101010101;
          uVar32 = CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar33 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar33 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar33 >> 8) == '\0'),~-((char)uVar33 == '\0')))))
                                    )) & 0x1010101010101;
          bVar19 = (byte)(uVar27 >> 8);
          bVar17 = (byte)(uVar27 >> 0x28);
          bVar23 = (byte)(uVar32 >> 8);
          bVar18 = (byte)(uVar32 >> 0x28);
          local_80 = CONCAT44(-(uint)bVar19,-(CONCAT12(bVar19,(ushort)(byte)uVar27) & 0xffff));
          uStack_78 = CONCAT44(-(uint)(byte)(uVar27 >> 0x18),-(uint)(byte)(uVar27 >> 0x10));
          local_60 = CONCAT44(-(uint)bVar23,-(CONCAT12(bVar23,(ushort)(byte)uVar32) & 0xffff));
          uStack_58 = CONCAT44(-(uint)(byte)(uVar32 >> 0x18),-(uint)(byte)(uVar32 >> 0x10));
          local_70 = CONCAT44(-(uint)bVar17,
                              -(CONCAT12(bVar17,(ushort)(byte)(uVar27 >> 0x20)) & 0xffff));
          uStack_68 = CONCAT44(-(uint)(~-((char)((ulong)uVar28 >> 0x38) == '\0') & 1),
                               -(uint)(byte)(uVar27 >> 0x30));
          local_50 = CONCAT44(-(uint)bVar18,
                              -(CONCAT12(bVar18,(ushort)(byte)(uVar32 >> 0x20)) & 0xffff));
          uStack_48 = CONCAT44(-(uint)(~-((char)((ulong)uVar33 >> 0x38) == '\0') & 1),
                               -(uint)(byte)(uVar32 >> 0x30));
        }
      }
      goto LAB_0045da64;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar7 != 0) {
      pcVar13 = *(char **)(lVar8 + 0x98);
      if ((pcVar13 < (char *)((long)&local_80 + (ulong)uVar7 * 8) && &local_80 < pcVar13 + uVar7) ||
         (uVar7 < 0x10)) {
        local_80 = -(ulong)(*pcVar13 != '\0');
        if ((((1 < uVar7) &&
             (((uStack_78 = -(ulong)(pcVar13[1] != '\0'), uVar7 != 2 &&
               (local_70 = -(ulong)(pcVar13[2] != '\0'), uVar7 != 3)) &&
              (uStack_68 = -(ulong)(pcVar13[3] != '\0'), uVar7 != 4)))) &&
            (((local_60 = -(ulong)(pcVar13[4] != '\0'), uVar7 != 5 &&
              (uStack_58 = -(ulong)(pcVar13[5] != '\0'), uVar7 != 6)) &&
             (local_50 = -(ulong)(pcVar13[6] != '\0'), uVar7 != 7)))) &&
           (((uStack_48 = -(ulong)(pcVar13[7] != '\0'), uVar7 != 8 &&
             (local_40 = -(ulong)(pcVar13[8] != '\0'), uVar7 != 9)) &&
            ((lStack_38 = -(ulong)(pcVar13[9] != '\0'), uVar7 != 10 &&
             ((((local_30 = -(ulong)(pcVar13[10] != '\0'), uVar7 != 0xb &&
                (lStack_28 = -(ulong)(pcVar13[0xb] != '\0'), uVar7 != 0xc)) &&
               (local_20 = -(ulong)(pcVar13[0xc] != '\0'), uVar7 != 0xd)) &&
              ((lStack_18 = -(ulong)(pcVar13[0xd] != '\0'), uVar7 != 0xe &&
               (local_10 = -(ulong)(pcVar13[0xe] != '\0'), uVar7 >= 0x10)))))))))) {
          lStack_8 = -(ulong)(pcVar13[0xf] != '\0');
        }
      }
      else {
        uVar33 = *(undefined8 *)(pcVar13 + 8);
        uVar28 = *(undefined8 *)pcVar13;
        bVar22 = ~-((char)((ulong)uVar28 >> 0x38) == '\0');
        bVar24 = ~-((char)((ulong)uVar33 >> 0x38) == '\0');
        uVar27 = CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                          CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                   CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                            CONCAT13(~-((char)((ulong)uVar28 >> 0x18) == '\0'),
                                                     CONCAT12(~-((char)((ulong)uVar28 >> 0x10) ==
                                                                '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar28 >> 8) == '\0'),~-((char)uVar28 == '\0')))))
                                  )) & 0x1010101010101;
        uVar32 = CONCAT16(~-((char)((ulong)uVar33 >> 0x30) == '\0'),
                          CONCAT15(~-((char)((ulong)uVar33 >> 0x28) == '\0'),
                                   CONCAT14(~-((char)((ulong)uVar33 >> 0x20) == '\0'),
                                            CONCAT13(~-((char)((ulong)uVar33 >> 0x18) == '\0'),
                                                     CONCAT12(~-((char)((ulong)uVar33 >> 0x10) ==
                                                                '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar33 >> 8) == '\0'),~-((char)uVar33 == '\0')))))
                                  )) & 0x1010101010101;
        bVar19 = (byte)(uVar27 >> 8);
        bVar17 = (byte)(uVar27 >> 0x18);
        bVar20 = (byte)(uVar27 >> 0x28);
        bVar23 = (byte)(uVar32 >> 8);
        bVar18 = (byte)(uVar32 >> 0x18);
        bVar21 = (byte)(uVar32 >> 0x28);
        local_80 = -((ulong)((uint6)CONCAT14(bVar19,(uint)CONCAT12(bVar19,(ushort)(byte)uVar27)) &
                            0xffff0000ffff) & 0xffffffff);
        uStack_78 = -(ulong)bVar19;
        local_70 = -((ulong)CONCAT14(bVar17,(uint)(byte)(uVar27 >> 0x10)) & 0xffffffff);
        uStack_68 = -(ulong)bVar17;
        local_60 = -((ulong)((uint6)CONCAT14(bVar20,(uint)CONCAT12(bVar20,(ushort)(byte)(uVar27 >>
                                                                                        0x20))) &
                            0xffff0000ffff) & 0xffffffff);
        uStack_58 = -(ulong)bVar20;
        local_50 = -((ulong)(CONCAT14(bVar22,(uint)(byte)(uVar27 >> 0x30)) & 0x1ffffffff) &
                    0xffffffff);
        uStack_48 = -(ulong)(bVar22 & 1);
        local_40 = -((ulong)((uint6)CONCAT14(bVar23,(uint)CONCAT12(bVar23,(ushort)(byte)uVar32)) &
                            0xffff0000ffff) & 0xffffffff);
        lStack_38 = -(ulong)bVar23;
        local_30 = -((ulong)CONCAT14(bVar18,(uint)(byte)(uVar32 >> 0x10)) & 0xffffffff);
        lStack_28 = -(ulong)bVar18;
        local_20 = -((ulong)((uint6)CONCAT14(bVar21,(uint)CONCAT12(bVar21,(ushort)(byte)(uVar32 >>
                                                                                        0x20))) &
                            0xffff0000ffff) & 0xffffffff);
        lStack_18 = -(ulong)bVar21;
        local_10 = -((ulong)(CONCAT14(bVar24,(uint)(byte)(uVar32 >> 0x30)) & 0x1ffffffff) &
                    0xffffffff);
        lStack_8 = -(ulong)(bVar24 & 1);
      }
    }
  }
  else if (iVar5 == 2) {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar33 = uStack_68;
      lVar10 = local_70;
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        piVar11 = *(int **)(lVar9 + 0x98);
        if ((&local_80 < piVar11 + uVar7 && piVar11 < (int *)((long)&local_80 + (ulong)uVar7 * 2))
           || (uVar7 < 8)) {
          local_80 = CONCAT62(local_80._2_6_,-(ushort)(*piVar11 != 0));
          if (1 < uVar7) {
            local_80._4_4_ = SUB84(lVar8,4);
            local_80._0_4_ = CONCAT22(-(ushort)(piVar11[1] != 0),-(ushort)(*piVar11 != 0));
            if (uVar7 != 2) {
              local_80._6_2_ = SUB82(lVar8,6);
              local_80._0_6_ = CONCAT24(-(ushort)(piVar11[2] != 0),(int)local_80);
              if ((uVar7 != 3) &&
                 (local_80 = CONCAT26(-(ushort)(piVar11[3] != 0),(undefined6)local_80), uVar7 != 4))
              {
                uStack_78 = CONCAT62(uStack_78._2_6_,-(ushort)(piVar11[4] != 0));
                if (uVar7 != 5) {
                  uStack_78._4_4_ = SUB84(uVar28,4);
                  uStack_78._0_4_ = CONCAT22(-(ushort)(piVar11[5] != 0),-(ushort)(piVar11[4] != 0));
                  if (uVar7 != 6) {
                    uStack_78._6_2_ = SUB82(uVar28,6);
                    uStack_78._0_6_ = CONCAT24(-(ushort)(piVar11[6] != 0),(undefined4)uStack_78);
                    if ((uVar7 >= 8) &&
                       (uStack_78 = CONCAT26(-(ushort)(piVar11[7] != 0),(undefined6)uStack_78),
                       8 < uVar7)) {
                      local_70 = CONCAT62(local_70._2_6_,-(ushort)(piVar11[8] != 0));
                      if (uVar7 != 9) {
                        local_70._4_4_ = SUB84(lVar10,4);
                        local_70._0_4_ =
                             CONCAT22(-(ushort)(piVar11[9] != 0),-(ushort)(piVar11[8] != 0));
                        if (uVar7 != 10) {
                          local_70._6_2_ = SUB82(lVar10,6);
                          local_70._0_6_ = CONCAT24(-(ushort)(piVar11[10] != 0),(int)local_70);
                          if ((uVar7 != 0xb) &&
                             (local_70 = CONCAT26(-(ushort)(piVar11[0xb] != 0),(undefined6)local_70)
                             , uVar7 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,-(ushort)(piVar11[0xc] != 0));
                            if (uVar7 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar33,4);
                              uStack_68._0_4_ =
                                   CONCAT22(-(ushort)(piVar11[0xd] != 0),
                                            -(ushort)(piVar11[0xc] != 0));
                              if (uVar7 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar33,6);
                                uStack_68._0_6_ =
                                     CONCAT24(-(ushort)(piVar11[0xe] != 0),(undefined4)uStack_68);
                                if (uVar7 != 0xf) {
                                  uStack_68 = CONCAT26(-(ushort)(piVar11[0xf] != 0),
                                                       (undefined6)uStack_68);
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
          iVar5 = (uVar7 - 8 >> 3) + 1;
          uVar3 = iVar5 * 8;
          uVar25 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 2) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)piVar11 >> 0x20) == 0),
                                            (ushort)(~-((int)*(undefined8 *)piVar11 == 0) & 1)) &
                                  0x1ffff)) & 0x1ffffffff;
          uVar30 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 6) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar11 + 4) >> 0x20) ==
                                              0),(ushort)(~-((int)*(undefined8 *)(piVar11 + 4) == 0)
                                                         & 1)) & 0x1ffff)) & 0x1ffffffff;
          local_80 = CONCAT26(-(ushort)(~-((int)((ulong)*(undefined8 *)(piVar11 + 2) >> 0x20) == 0)
                                       & 1),
                              CONCAT24(-(ushort)(byte)(uVar25 >> 0x20),
                                       CONCAT22(-(short)(uVar25 >> 0x10),-(short)uVar25)));
          uStack_78 = CONCAT26(-(ushort)(~-((int)((ulong)*(undefined8 *)(piVar11 + 6) >> 0x20) == 0)
                                        & 1),
                               CONCAT24(-(ushort)(byte)(uVar30 >> 0x20),
                                        CONCAT22(-(short)(uVar30 >> 0x10),-(short)uVar30)));
          if (iVar5 != 1) {
            uVar25 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 10) == 0),
                              (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar11 + 8) >> 0x20)
                                                == 0),(ushort)(~-((int)*(undefined8 *)(piVar11 + 8)
                                                                 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uVar27 = CONCAT16(~-((int)((ulong)*(undefined8 *)(piVar11 + 10) >> 0x20) == 0),
                              (uint6)uVar25) & 0x1ffffffffffff;
            uVar30 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 0xe) == 0),
                              (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar11 + 0xc) >> 0x20
                                                      ) == 0),
                                              (ushort)(~-((int)*(undefined8 *)(piVar11 + 0xc) == 0)
                                                      & 1)) & 0x1ffff)) & 0x1ffffffff;
            local_70 = CONCAT26(-(ushort)(byte)(uVar27 >> 0x30),
                                CONCAT24(-(short)(uVar27 >> 0x20),
                                         CONCAT22(-(short)(uVar27 >> 0x10),-(short)uVar25)));
            uStack_68 = CONCAT26(-(ushort)(~-((int)((ulong)*(undefined8 *)(piVar11 + 0xe) >> 0x20)
                                             == 0) & 1),
                                 CONCAT24(-(ushort)(byte)(uVar30 >> 0x20),
                                          CONCAT22(-(short)(uVar30 >> 0x10),-(short)uVar30)));
          }
          if (uVar7 != uVar3) {
            uVar1 = uVar3 + 1;
            *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) = -(ushort)(piVar11[uVar3] != 0);
            if (uVar1 < uVar7) {
              uVar2 = uVar3 + 2;
              *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) = -(ushort)(piVar11[uVar1] != 0);
              if (uVar2 < uVar7) {
                uVar1 = uVar3 + 3;
                *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(piVar11[uVar2] != 0);
                if (uVar1 < uVar7) {
                  uVar2 = uVar3 + 4;
                  *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) = -(ushort)(piVar11[uVar1] != 0);
                  if (uVar2 < uVar7) {
                    uVar1 = uVar3 + 5;
                    *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(piVar11[uVar2] != 0)
                    ;
                    if (uVar1 < uVar7) {
                      uVar3 = uVar3 + 6;
                      *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) =
                           -(ushort)(piVar11[uVar1] != 0);
                      if (uVar3 < uVar7) {
                        *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) =
                             -(ushort)(piVar11[uVar3] != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045e0a4;
    }
    if (iVar6 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        piVar11 = *(int **)(lVar10 + 0x98);
        if ((&local_80 < piVar11 + uVar7 && piVar11 < (int *)((long)&local_80 + (ulong)uVar7)) ||
           (uVar7 < 0x10)) {
          local_80 = CONCAT71(local_80._1_7_,-(*piVar11 != 0));
          if (1 < uVar7) {
            local_80._2_6_ = SUB86(lVar8,2);
            local_80._0_2_ = CONCAT11(-(piVar11[1] != 0),-(*piVar11 != 0));
            if (uVar7 != 2) {
              local_80._3_5_ = SUB85(lVar8,3);
              local_80._0_3_ = CONCAT12(-(piVar11[2] != 0),(short)local_80);
              if (uVar7 != 3) {
                local_80._4_4_ = SUB84(lVar8,4);
                local_80._0_4_ = CONCAT13(-(piVar11[3] != 0),(undefined3)local_80);
                if (uVar7 != 4) {
                  local_80._5_3_ = SUB83(lVar8,5);
                  local_80._0_5_ = CONCAT14(-(piVar11[4] != 0),(int)local_80);
                  if (uVar7 != 5) {
                    local_80._6_2_ = SUB82(lVar8,6);
                    local_80._0_6_ = CONCAT15(-(piVar11[5] != 0),(undefined5)local_80);
                    if (uVar7 != 6) {
                      local_80._7_1_ = SUB81(lVar8,7);
                      local_80._0_7_ = CONCAT16(-(piVar11[6] != 0),(undefined6)local_80);
                      if ((uVar7 != 7) &&
                         (local_80 = CONCAT17(-(piVar11[7] != 0),(undefined7)local_80), uVar7 != 8))
                      {
                        uStack_78 = CONCAT71(uStack_78._1_7_,-(piVar11[8] != 0));
                        if (uVar7 != 9) {
                          uStack_78._2_6_ = SUB86(uVar28,2);
                          uStack_78._0_2_ = CONCAT11(-(piVar11[9] != 0),-(piVar11[8] != 0));
                          if (uVar7 != 10) {
                            uStack_78._3_5_ = SUB85(uVar28,3);
                            uStack_78._0_3_ = CONCAT12(-(piVar11[10] != 0),(undefined2)uStack_78);
                            if (uVar7 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar28,4);
                              uStack_78._0_4_ = CONCAT13(-(piVar11[0xb] != 0),(undefined3)uStack_78)
                              ;
                              if (uVar7 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar28,5);
                                uStack_78._0_5_ =
                                     CONCAT14(-(piVar11[0xc] != 0),(undefined4)uStack_78);
                                if (uVar7 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar28,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(-(piVar11[0xd] != 0),(undefined5)uStack_78);
                                  if (uVar7 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar28,7);
                                    uStack_78._0_7_ =
                                         CONCAT16(-(piVar11[0xe] != 0),(undefined6)uStack_78);
                                    if (uVar7 >= 0x10) {
                                      uStack_78 = CONCAT17(-(piVar11[0xf] != 0),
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
          uVar25 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 2) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)piVar11 >> 0x20) == 0),
                                            (ushort)(~-((int)*(undefined8 *)piVar11 == 0) & 1)) &
                                  0x1ffff)) & 0x1ffffffff;
          uVar30 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 6) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar11 + 4) >> 0x20) ==
                                              0),(ushort)(~-((int)*(undefined8 *)(piVar11 + 4) == 0)
                                                         & 1)) & 0x1ffff)) & 0x1ffffffff;
          uVar26 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 10) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar11 + 8) >> 0x20) ==
                                              0),(ushort)(~-((int)*(undefined8 *)(piVar11 + 8) == 0)
                                                         & 1)) & 0x1ffff)) & 0x1ffffffff;
          uVar31 = CONCAT14(~-((int)*(undefined8 *)(piVar11 + 0xe) == 0),
                            (uint)(CONCAT12(~-((int)((ulong)*(undefined8 *)(piVar11 + 0xc) >> 0x20)
                                              == 0),(ushort)(~-((int)*(undefined8 *)(piVar11 + 0xc)
                                                               == 0) & 1)) & 0x1ffff)) & 0x1ffffffff
          ;
          uVar29 = CONCAT17(~-((int)((ulong)*(undefined8 *)(piVar11 + 6) >> 0x20) == 0),
                            CONCAT16((char)(uVar30 >> 0x20),
                                     CONCAT15((char)(uVar30 >> 0x10),
                                              CONCAT14((char)uVar30,
                                                       CONCAT13(~-((int)((ulong)*(undefined8 *)
                                                                                 (piVar11 + 2) >>
                                                                        0x20) == 0),
                                                                CONCAT12((char)(uVar25 >> 0x20),
                                                                         CONCAT11((char)(uVar25 >>
                                                                                        0x10),
                                                                                  (char)uVar25))))))
                           ) & 0x1ffffff01ffffff;
          uVar34 = CONCAT17(~-((int)((ulong)*(undefined8 *)(piVar11 + 0xe) >> 0x20) == 0),
                            CONCAT16((char)(uVar31 >> 0x20),
                                     CONCAT15((char)(uVar31 >> 0x10),
                                              CONCAT14((char)uVar31,
                                                       CONCAT13(~-((int)((ulong)*(undefined8 *)
                                                                                 (piVar11 + 10) >>
                                                                        0x20) == 0),
                                                                CONCAT12((char)(uVar26 >> 0x20),
                                                                         CONCAT11((char)(uVar26 >>
                                                                                        0x10),
                                                                                  (char)uVar26))))))
                           ) & 0x1ffffff01ffffff;
          local_80 = CONCAT17(-(char)(uVar29 >> 0x38),
                              CONCAT16(-(char)(uVar29 >> 0x30),
                                       CONCAT15(-(char)(uVar29 >> 0x28),
                                                CONCAT14(-(char)(uVar29 >> 0x20),
                                                         CONCAT13(-(char)(uVar29 >> 0x18),
                                                                  CONCAT12(-(char)(uVar29 >> 0x10),
                                                                           CONCAT11(-(char)(uVar29 
                                                  >> 8),-(char)uVar25)))))));
          uStack_78 = CONCAT17(-(char)(uVar34 >> 0x38),
                               CONCAT16(-(char)(uVar34 >> 0x30),
                                        CONCAT15(-(char)(uVar34 >> 0x28),
                                                 CONCAT14(-(char)(uVar34 >> 0x20),
                                                          CONCAT13(-(char)(uVar34 >> 0x18),
                                                                   CONCAT12(-(char)(uVar34 >> 0x10),
                                                                            CONCAT11(-(char)(uVar34 
                                                  >> 8),-(char)uVar26)))))));
        }
      }
      goto LAB_0045e7e4;
    }
    if (iVar6 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar7 != 0) {
        piVar11 = *(int **)(lVar8 + 0x98);
        if ((uVar7 < 4) || (&local_80 < piVar11 + 4 && piVar11 < &local_70)) {
          local_80 = CONCAT44(local_80._4_4_,-(uint)(*piVar11 != 0));
          if ((1 < uVar7) &&
             (local_80 = CONCAT44(-(uint)(piVar11[1] != 0),-(uint)(*piVar11 != 0)), uVar7 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(piVar11[2] != 0));
            if ((uVar7 >= 4) &&
               (uStack_78 = CONCAT44(-(uint)(piVar11[3] != 0),-(uint)(piVar11[2] != 0)), 4 < uVar7))
            {
              local_70 = CONCAT44(local_70._4_4_,-(uint)(piVar11[4] != 0));
              if ((uVar7 != 5) &&
                 (local_70 = CONCAT44(-(uint)(piVar11[5] != 0),-(uint)(piVar11[4] != 0)), uVar7 != 6
                 )) {
                uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(piVar11[6] != 0));
                if ((uVar7 != 7) &&
                   (uStack_68 = CONCAT44(-(uint)(piVar11[7] != 0),-(uint)(piVar11[6] != 0)),
                   uVar7 != 8)) {
                  local_60 = CONCAT44(local_60._4_4_,-(uint)(piVar11[8] != 0));
                  if ((uVar7 != 9) &&
                     (local_60 = CONCAT44(-(uint)(piVar11[9] != 0),-(uint)(piVar11[8] != 0)),
                     uVar7 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(piVar11[10] != 0));
                    if ((uVar7 != 0xb) &&
                       (uStack_58 = CONCAT44(-(uint)(piVar11[0xb] != 0),-(uint)(piVar11[10] != 0)),
                       uVar7 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,-(uint)(piVar11[0xc] != 0));
                      if ((uVar7 != 0xd) &&
                         (local_50 = CONCAT44(-(uint)(piVar11[0xd] != 0),-(uint)(piVar11[0xc] != 0))
                         , uVar7 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(piVar11[0xe] != 0));
                        if (uVar7 != 0xf) {
                          uStack_48 = CONCAT44(-(uint)(piVar11[0xf] != 0),-(uint)(piVar11[0xe] != 0)
                                              );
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
          iVar5 = (uVar7 - 4 >> 2) + 1;
          uVar3 = iVar5 * 4;
          local_80 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)piVar11 >> 0x20) == 0) & 1),
                              -(uint)(~-((int)*(undefined8 *)piVar11 == 0) & 1));
          uStack_78 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 2) >> 0x20) == 0) &
                                      1),-(uint)(~-((int)*(undefined8 *)(piVar11 + 2) == 0) & 1));
          if (iVar5 != 1) {
            local_70 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 4) >> 0x20) == 0)
                                       & 1),-(uint)(~-((int)*(undefined8 *)(piVar11 + 4) == 0) & 1))
            ;
            uStack_68 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 6) >> 0x20) == 0)
                                        & 1),-(uint)(~-((int)*(undefined8 *)(piVar11 + 6) == 0) & 1)
                                );
            if (iVar5 != 2) {
              local_60 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 8) >> 0x20) == 0
                                            ) & 1),
                                  -(uint)(~-((int)*(undefined8 *)(piVar11 + 8) == 0) & 1));
              uStack_58 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 10) >> 0x20) ==
                                             0) & 1),
                                   -(uint)(~-((int)*(undefined8 *)(piVar11 + 10) == 0) & 1));
              if (iVar5 != 3) {
                local_50 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 0xc) >> 0x20)
                                              == 0) & 1),
                                    -(uint)(~-((int)*(undefined8 *)(piVar11 + 0xc) == 0) & 1));
                uStack_48 = CONCAT44(-(uint)(~-((int)((ulong)*(undefined8 *)(piVar11 + 0xe) >> 0x20)
                                               == 0) & 1),
                                     -(uint)(~-((int)*(undefined8 *)(piVar11 + 0xe) == 0) & 1));
              }
            }
          }
          if (uVar7 != uVar3) {
            uVar1 = uVar3 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(piVar11[uVar3] != 0);
            if (uVar1 < uVar7) {
              uVar3 = uVar3 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(piVar11[uVar1] != 0);
              if (uVar3 < uVar7) {
                *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(piVar11[uVar3] != 0);
              }
            }
          }
        }
      }
      goto LAB_0045da64;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar7 != 0) {
      piVar11 = *(int **)(lVar8 + 0x98);
      if ((&local_80 < piVar11 + uVar7 && piVar11 < (int *)((long)&local_80 + (ulong)uVar7 * 2 * 4))
         || (uVar7 < 5)) {
        local_80 = -(ulong)(*piVar11 != 0);
        if ((((1 < uVar7) &&
             (((uStack_78 = -(ulong)(piVar11[1] != 0), uVar7 != 2 &&
               (local_70 = -(ulong)(piVar11[2] != 0), uVar7 != 3)) &&
              (uStack_68 = -(ulong)(piVar11[3] != 0), uVar7 >= 5)))) &&
            (((local_60 = -(ulong)(piVar11[4] != 0), 5 < uVar7 &&
              (uStack_58 = -(ulong)(piVar11[5] != 0), uVar7 != 6)) &&
             (local_50 = -(ulong)(piVar11[6] != 0), uVar7 != 7)))) &&
           ((((uStack_48 = -(ulong)(piVar11[7] != 0), uVar7 != 8 &&
              (local_40 = -(ulong)(piVar11[8] != 0), uVar7 != 9)) &&
             ((lStack_38 = -(ulong)(piVar11[9] != 0), uVar7 != 10 &&
              (((local_30 = -(ulong)(piVar11[10] != 0), uVar7 != 0xb &&
                (lStack_28 = -(ulong)(piVar11[0xb] != 0), uVar7 != 0xc)) &&
               (local_20 = -(ulong)(piVar11[0xc] != 0), uVar7 != 0xd)))))) &&
            ((lStack_18 = -(ulong)(piVar11[0xd] != 0), uVar7 != 0xe &&
             (local_10 = -(ulong)(piVar11[0xe] != 0), uVar7 != 0xf)))))) {
          lStack_8 = -(ulong)(piVar11[0xf] != 0);
        }
      }
      else {
        iVar5 = (uVar7 - 4 >> 2) + 1;
        uVar3 = iVar5 * 4;
        bVar19 = ~-((int)((ulong)*(undefined8 *)piVar11 >> 0x20) == 0);
        bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 2) >> 0x20) == 0);
        local_80 = -((ulong)(CONCAT14(bVar19,(uint)(~-((int)*(undefined8 *)piVar11 == 0) & 1)) &
                            0x1ffffffff) & 0xffffffff);
        uStack_78 = -(ulong)(bVar19 & 1);
        local_70 = -((ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar11 + 2) == 0) & 1))
                            & 0x1ffffffff) & 0xffffffff);
        uStack_68 = -(ulong)(bVar23 & 1);
        if (iVar5 != 1) {
          bVar19 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 4) >> 0x20) == 0);
          bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 6) >> 0x20) == 0);
          local_60 = -((ulong)(CONCAT14(bVar19,(uint)(~-((int)*(undefined8 *)(piVar11 + 4) == 0) & 1
                                                     )) & 0x1ffffffff) & 0xffffffff);
          uStack_58 = -(ulong)(bVar19 & 1);
          local_50 = -((ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar11 + 6) == 0) & 1
                                                     )) & 0x1ffffffff) & 0xffffffff);
          uStack_48 = -(ulong)(bVar23 & 1);
          if (iVar5 != 2) {
            bVar19 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 8) >> 0x20) == 0);
            bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 10) >> 0x20) == 0);
            local_40 = -((ulong)(CONCAT14(bVar19,(uint)(~-((int)*(undefined8 *)(piVar11 + 8) == 0) &
                                                       1)) & 0x1ffffffff) & 0xffffffff);
            lStack_38 = -(ulong)(bVar19 & 1);
            local_30 = -((ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar11 + 10) == 0)
                                                       & 1)) & 0x1ffffffff) & 0xffffffff);
            lStack_28 = -(ulong)(bVar23 & 1);
            if (iVar5 != 3) {
              bVar19 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 0xc) >> 0x20) == 0);
              bVar23 = ~-((int)((ulong)*(undefined8 *)(piVar11 + 0xe) >> 0x20) == 0);
              local_20 = -((ulong)(CONCAT14(bVar19,(uint)(~-((int)*(undefined8 *)(piVar11 + 0xc) ==
                                                            0) & 1)) & 0x1ffffffff) & 0xffffffff);
              lStack_18 = -(ulong)(bVar19 & 1);
              local_10 = -((ulong)(CONCAT14(bVar23,(uint)(~-((int)*(undefined8 *)(piVar11 + 0xe) ==
                                                            0) & 1)) & 0x1ffffffff) & 0xffffffff);
              lStack_8 = -(ulong)(bVar23 & 1);
            }
          }
        }
        if (uVar7 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = -(ulong)(piVar11[uVar3] != 0);
          if (uVar1 < uVar7) {
            uVar3 = uVar3 + 2;
            (&local_80)[uVar1] = -(ulong)(piVar11[uVar1] != 0);
            if (uVar3 < uVar7) {
              (&local_80)[uVar3] = -(ulong)(piVar11[uVar3] != 0);
            }
          }
        }
      }
    }
  }
  else {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar33 = uStack_68;
      lVar10 = local_70;
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        plVar12 = *(long **)(lVar9 + 0x98);
        if ((&local_80 < plVar12 + uVar7 && plVar12 < (long *)((long)&local_80 + (ulong)uVar7 * 2))
           || (uVar7 < 8)) {
          local_80 = CONCAT62(local_80._2_6_,-(ushort)(*plVar12 != 0));
          if (1 < uVar7) {
            local_80._4_4_ = SUB84(lVar8,4);
            local_80._0_4_ = CONCAT22(-(ushort)(plVar12[1] != 0),-(ushort)(*plVar12 != 0));
            if (uVar7 != 2) {
              local_80._6_2_ = SUB82(lVar8,6);
              local_80._0_6_ = CONCAT24(-(ushort)(plVar12[2] != 0),(int)local_80);
              if ((uVar7 != 3) &&
                 (local_80 = CONCAT26(-(ushort)(plVar12[3] != 0),(undefined6)local_80), uVar7 != 4))
              {
                uStack_78 = CONCAT62(uStack_78._2_6_,-(ushort)(plVar12[4] != 0));
                if (uVar7 != 5) {
                  uStack_78._4_4_ = SUB84(uVar28,4);
                  uStack_78._0_4_ = CONCAT22(-(ushort)(plVar12[5] != 0),-(ushort)(plVar12[4] != 0));
                  if (uVar7 != 6) {
                    uStack_78._6_2_ = SUB82(uVar28,6);
                    uStack_78._0_6_ = CONCAT24(-(ushort)(plVar12[6] != 0),(undefined4)uStack_78);
                    if ((uVar7 >= 8) &&
                       (uStack_78 = CONCAT26(-(ushort)(plVar12[7] != 0),(undefined6)uStack_78),
                       8 < uVar7)) {
                      local_70 = CONCAT62(local_70._2_6_,-(ushort)(plVar12[8] != 0));
                      if (uVar7 != 9) {
                        local_70._4_4_ = SUB84(lVar10,4);
                        local_70._0_4_ =
                             CONCAT22(-(ushort)(plVar12[9] != 0),-(ushort)(plVar12[8] != 0));
                        if (uVar7 != 10) {
                          local_70._6_2_ = SUB82(lVar10,6);
                          local_70._0_6_ = CONCAT24(-(ushort)(plVar12[10] != 0),(int)local_70);
                          if ((uVar7 != 0xb) &&
                             (local_70 = CONCAT26(-(ushort)(plVar12[0xb] != 0),(undefined6)local_70)
                             , uVar7 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,-(ushort)(plVar12[0xc] != 0));
                            if (uVar7 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar33,4);
                              uStack_68._0_4_ =
                                   CONCAT22(-(ushort)(plVar12[0xd] != 0),
                                            -(ushort)(plVar12[0xc] != 0));
                              if (uVar7 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar33,6);
                                uStack_68._0_6_ =
                                     CONCAT24(-(ushort)(plVar12[0xe] != 0),(undefined4)uStack_68);
                                if (uVar7 != 0xf) {
                                  uStack_68 = CONCAT26(-(ushort)(plVar12[0xf] != 0),
                                                       (undefined6)uStack_68);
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
          iVar5 = (uVar7 - 8 >> 3) + 1;
          uVar3 = iVar5 * 8;
          local_80 = CONCAT26(-(ushort)(~-(plVar12[3] == 0) & 1),
                              CONCAT24(-(ushort)(~-(plVar12[2] == 0) & 1),
                                       CONCAT22(-(ushort)(~-(plVar12[1] == 0) & 1),
                                                -(ushort)(~-(*plVar12 == 0) & 1))));
          uStack_78 = CONCAT26(-(ushort)(~-(plVar12[7] == 0) & 1),
                               CONCAT24(-(ushort)(~-(plVar12[6] == 0) & 1),
                                        CONCAT22(-(ushort)(~-(plVar12[5] == 0) & 1),
                                                 -(ushort)(~-(plVar12[4] == 0) & 1))));
          if (iVar5 != 1) {
            local_70 = CONCAT26(-(ushort)(~-(plVar12[0xb] == 0) & 1),
                                CONCAT24(-(ushort)(~-(plVar12[10] == 0) & 1),
                                         CONCAT22(-(ushort)(~-(plVar12[9] == 0) & 1),
                                                  -(ushort)(~-(plVar12[8] == 0) & 1))));
            uStack_68 = CONCAT26(-(ushort)(~-(plVar12[0xf] == 0) & 1),
                                 CONCAT24(-(ushort)(~-(plVar12[0xe] == 0) & 1),
                                          CONCAT22(-(ushort)(~-(plVar12[0xd] == 0) & 1),
                                                   -(ushort)(~-(plVar12[0xc] == 0) & 1))));
          }
          if (uVar3 != uVar7) {
            uVar1 = uVar3 + 1;
            *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) = -(ushort)(plVar12[uVar3] != 0);
            if (uVar1 < uVar7) {
              uVar2 = uVar3 + 2;
              *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) = -(ushort)(plVar12[uVar1] != 0);
              if (uVar2 < uVar7) {
                uVar1 = uVar3 + 3;
                *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(plVar12[uVar2] != 0);
                if (uVar1 < uVar7) {
                  uVar2 = uVar3 + 4;
                  *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) = -(ushort)(plVar12[uVar1] != 0);
                  if (uVar2 < uVar7) {
                    uVar1 = uVar3 + 5;
                    *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(plVar12[uVar2] != 0)
                    ;
                    if (uVar1 < uVar7) {
                      uVar3 = uVar3 + 6;
                      *(ushort *)((long)&local_80 + (ulong)uVar1 * 2) =
                           -(ushort)(plVar12[uVar1] != 0);
                      if (uVar3 < uVar7) {
                        *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) =
                             -(ushort)(plVar12[uVar3] != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0045e0a4:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                   &local_80);
      return;
    }
    if (iVar6 == 0) {
      lVar10 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar28 = uStack_78;
      lVar8 = local_80;
      if (uVar7 != 0) {
        plVar12 = *(long **)(lVar10 + 0x98);
        if ((&local_80 < plVar12 + uVar7 && plVar12 < (long *)((long)&local_80 + (ulong)uVar7)) ||
           (uVar7 < 0x10)) {
          local_80 = CONCAT71(local_80._1_7_,-(*plVar12 != 0));
          if (1 < uVar7) {
            local_80._2_6_ = SUB86(lVar8,2);
            local_80._0_2_ = CONCAT11(-(plVar12[1] != 0),-(*plVar12 != 0));
            if (uVar7 != 2) {
              local_80._3_5_ = SUB85(lVar8,3);
              local_80._0_3_ = CONCAT12(-(plVar12[2] != 0),(short)local_80);
              if (uVar7 != 3) {
                local_80._4_4_ = SUB84(lVar8,4);
                local_80._0_4_ = CONCAT13(-(plVar12[3] != 0),(undefined3)local_80);
                if (uVar7 != 4) {
                  local_80._5_3_ = SUB83(lVar8,5);
                  local_80._0_5_ = CONCAT14(-(plVar12[4] != 0),(int)local_80);
                  if (uVar7 != 5) {
                    local_80._6_2_ = SUB82(lVar8,6);
                    local_80._0_6_ = CONCAT15(-(plVar12[5] != 0),(undefined5)local_80);
                    if (uVar7 != 6) {
                      local_80._7_1_ = SUB81(lVar8,7);
                      local_80._0_7_ = CONCAT16(-(plVar12[6] != 0),(undefined6)local_80);
                      if ((uVar7 != 7) &&
                         (local_80 = CONCAT17(-(plVar12[7] != 0),(undefined7)local_80), uVar7 != 8))
                      {
                        uStack_78 = CONCAT71(uStack_78._1_7_,-(plVar12[8] != 0));
                        if (uVar7 != 9) {
                          uStack_78._2_6_ = SUB86(uVar28,2);
                          uStack_78._0_2_ = CONCAT11(-(plVar12[9] != 0),-(plVar12[8] != 0));
                          if (uVar7 != 10) {
                            uStack_78._3_5_ = SUB85(uVar28,3);
                            uStack_78._0_3_ = CONCAT12(-(plVar12[10] != 0),(undefined2)uStack_78);
                            if (uVar7 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar28,4);
                              uStack_78._0_4_ = CONCAT13(-(plVar12[0xb] != 0),(undefined3)uStack_78)
                              ;
                              if (uVar7 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar28,5);
                                uStack_78._0_5_ =
                                     CONCAT14(-(plVar12[0xc] != 0),(undefined4)uStack_78);
                                if (uVar7 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar28,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(-(plVar12[0xd] != 0),(undefined5)uStack_78);
                                  if (uVar7 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar28,7);
                                    uStack_78._0_7_ =
                                         CONCAT16(-(plVar12[0xe] != 0),(undefined6)uStack_78);
                                    if (uVar7 >= 0x10) {
                                      uStack_78 = CONCAT17(-(plVar12[0xf] != 0),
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
          uVar4 = CONCAT12(~-(plVar12[5] == 0),(ushort)(~-(plVar12[4] == 0) & 1)) & 0x1ffff;
          uVar25 = CONCAT14(~-(plVar12[10] == 0),(uint)(~-(plVar12[9] == 0) & 1) << 0x10) &
                   0x1ffffffff;
          uVar30 = CONCAT14(~-(plVar12[0xe] == 0),
                            (uint)(CONCAT12(~-(plVar12[0xd] == 0),
                                            (ushort)(~-(plVar12[0xc] == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar27 = (uint7)CONCAT14((char)(uVar30 >> 0x20),
                                   CONCAT13((char)(uVar30 >> 0x10),
                                            CONCAT12((char)uVar30,
                                                     CONCAT11(~-(plVar12[0xb] == 0),
                                                              (char)(uVar25 >> 0x20))))) &
                   0xffffff01ff;
          local_80 = CONCAT17(-(~-(plVar12[7] == 0) & 1U),
                              CONCAT16(-(~-(plVar12[6] == 0) & 1U),
                                       CONCAT15(-(char)(uVar4 >> 0x10),
                                                CONCAT14(-(char)uVar4,
                                                         CONCAT13(-(~-(plVar12[3] == 0) & 1U),
                                                                  CONCAT12(-(~-(plVar12[2] == 0) &
                                                                            1U),CONCAT11(-(~-(
                                                  plVar12[1] == 0) & 1U),-(~-(*plVar12 == 0) & 1U)))
                                                  )))));
          uStack_78 = CONCAT17(-(~-(plVar12[0xf] == 0) & 1U),
                               CONCAT16(-(char)(uVar27 >> 0x20),
                                        CONCAT15(-(char)(uVar27 >> 0x18),
                                                 CONCAT14(-(char)(uVar27 >> 0x10),
                                                          CONCAT13(-(char)(uVar27 >> 8),
                                                                   CONCAT12(-(char)uVar27,
                                                                            CONCAT11(-(char)(uVar25 
                                                  >> 0x10),-(~-(plVar12[8] == 0) & 1U))))))));
        }
      }
LAB_0045e7e4:
      FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                   &local_80);
      return;
    }
    if (iVar6 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar7 != 0) {
        plVar12 = *(long **)(lVar8 + 0x98);
        if ((&local_80 < plVar12 + uVar7 && plVar12 < (long *)((long)&local_80 + (ulong)uVar7 * 4))
           || (uVar7 < 4)) {
          local_80 = CONCAT44(local_80._4_4_,-(uint)(*plVar12 != 0));
          if ((1 < uVar7) &&
             (local_80 = CONCAT44(-(uint)(plVar12[1] != 0),-(uint)(*plVar12 != 0)), uVar7 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(plVar12[2] != 0));
            if ((uVar7 >= 4) &&
               (uStack_78 = CONCAT44(-(uint)(plVar12[3] != 0),-(uint)(plVar12[2] != 0)), 4 < uVar7))
            {
              local_70 = CONCAT44(local_70._4_4_,-(uint)(plVar12[4] != 0));
              if ((uVar7 != 5) &&
                 (local_70 = CONCAT44(-(uint)(plVar12[5] != 0),-(uint)(plVar12[4] != 0)), uVar7 != 6
                 )) {
                uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(plVar12[6] != 0));
                if ((uVar7 != 7) &&
                   (uStack_68 = CONCAT44(-(uint)(plVar12[7] != 0),-(uint)(plVar12[6] != 0)),
                   uVar7 != 8)) {
                  local_60 = CONCAT44(local_60._4_4_,-(uint)(plVar12[8] != 0));
                  if ((uVar7 != 9) &&
                     (local_60 = CONCAT44(-(uint)(plVar12[9] != 0),-(uint)(plVar12[8] != 0)),
                     uVar7 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(plVar12[10] != 0));
                    if ((uVar7 != 0xb) &&
                       (uStack_58 = CONCAT44(-(uint)(plVar12[0xb] != 0),-(uint)(plVar12[10] != 0)),
                       uVar7 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,-(uint)(plVar12[0xc] != 0));
                      if ((uVar7 != 0xd) &&
                         (local_50 = CONCAT44(-(uint)(plVar12[0xd] != 0),-(uint)(plVar12[0xc] != 0))
                         , uVar7 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(plVar12[0xe] != 0));
                        if (uVar7 != 0xf) {
                          uStack_48 = CONCAT44(-(uint)(plVar12[0xf] != 0),-(uint)(plVar12[0xe] != 0)
                                              );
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
          iVar5 = (uVar7 - 4 >> 2) + 1;
          uVar3 = iVar5 * 4;
          local_80 = CONCAT44(-(uint)(~-(plVar12[1] == 0) & 1),-(uint)(~-(*plVar12 == 0) & 1));
          uStack_78 = CONCAT44(-(uint)(~-(plVar12[3] == 0) & 1),-(uint)(~-(plVar12[2] == 0) & 1));
          if (iVar5 != 1) {
            local_70 = CONCAT44(-(uint)(~-(plVar12[5] == 0) & 1),-(uint)(~-(plVar12[4] == 0) & 1));
            uStack_68 = CONCAT44(-(uint)(~-(plVar12[7] == 0) & 1),-(uint)(~-(plVar12[6] == 0) & 1));
            if (iVar5 != 2) {
              local_60 = CONCAT44(-(uint)(~-(plVar12[9] == 0) & 1),-(uint)(~-(plVar12[8] == 0) & 1))
              ;
              uStack_58 = CONCAT44(-(uint)(~-(plVar12[0xb] == 0) & 1),
                                   -(uint)(~-(plVar12[10] == 0) & 1));
              if (iVar5 != 3) {
                local_50 = CONCAT44(-(uint)(~-(plVar12[0xd] == 0) & 1),
                                    -(uint)(~-(plVar12[0xc] == 0) & 1));
                uStack_48 = CONCAT44(-(uint)(~-(plVar12[0xf] == 0) & 1),
                                     -(uint)(~-(plVar12[0xe] == 0) & 1));
              }
            }
          }
          if (uVar7 != uVar3) {
            uVar1 = uVar3 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(plVar12[uVar3] != 0);
            if (uVar1 < uVar7) {
              uVar3 = uVar3 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(plVar12[uVar1] != 0);
              if (uVar3 < uVar7) {
                *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(plVar12[uVar3] != 0);
              }
            }
          }
        }
      }
LAB_0045da64:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                   &local_80);
      return;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar7 != 0) {
      plVar12 = *(long **)(lVar8 + 0x98);
      if ((uVar7 < 4) || (&local_80 < plVar12 + 2 && plVar12 < &local_70)) {
        local_80 = -(ulong)(*plVar12 != 0);
        if ((((1 < uVar7) &&
             ((((uStack_78 = -(ulong)(plVar12[1] != 0), uVar7 != 2 &&
                (local_70 = -(ulong)(plVar12[2] != 0), uVar7 >= 4)) &&
               (uStack_68 = -(ulong)(plVar12[3] != 0), 4 < uVar7)) &&
              ((local_60 = -(ulong)(plVar12[4] != 0), uVar7 != 5 &&
               (uStack_58 = -(ulong)(plVar12[5] != 0), uVar7 != 6)))))) &&
            (local_50 = -(ulong)(plVar12[6] != 0), uVar7 != 7)) &&
           ((((uStack_48 = -(ulong)(plVar12[7] != 0), uVar7 != 8 &&
              (local_40 = -(ulong)(plVar12[8] != 0), uVar7 != 9)) &&
             ((lStack_38 = -(ulong)(plVar12[9] != 0), uVar7 != 10 &&
              (((local_30 = -(ulong)(plVar12[10] != 0), uVar7 != 0xb &&
                (lStack_28 = -(ulong)(plVar12[0xb] != 0), uVar7 != 0xc)) &&
               (local_20 = -(ulong)(plVar12[0xc] != 0), uVar7 != 0xd)))))) &&
            ((lStack_18 = -(ulong)(plVar12[0xd] != 0), uVar7 != 0xe &&
             (local_10 = -(ulong)(plVar12[0xe] != 0), uVar7 != 0xf)))))) {
          lStack_8 = -(ulong)(plVar12[0xf] != 0);
        }
      }
      else {
        iVar5 = (uVar7 - 2 >> 1) + 1;
        uVar3 = iVar5 * 2;
        local_80 = -(ulong)(~-(*plVar12 == 0) & 1);
        uStack_78 = -(ulong)(~-(plVar12[1] == 0) & 1);
        local_70 = -(ulong)(~-(plVar12[2] == 0) & 1);
        uStack_68 = -(ulong)(~-(plVar12[3] == 0) & 1);
        if (iVar5 != 2) {
          local_60 = -(ulong)(~-(plVar12[4] == 0) & 1);
          uStack_58 = -(ulong)(~-(plVar12[5] == 0) & 1);
          if (iVar5 != 3) {
            local_50 = -(ulong)(~-(plVar12[6] == 0) & 1);
            uStack_48 = -(ulong)(~-(plVar12[7] == 0) & 1);
            if (iVar5 != 4) {
              local_40 = -(ulong)(~-(plVar12[8] == 0) & 1);
              lStack_38 = -(ulong)(~-(plVar12[9] == 0) & 1);
              if (iVar5 != 5) {
                local_30 = -(ulong)(~-(plVar12[10] == 0) & 1);
                lStack_28 = -(ulong)(~-(plVar12[0xb] == 0) & 1);
                if (iVar5 != 6) {
                  local_20 = -(ulong)(~-(plVar12[0xc] == 0) & 1);
                  lStack_18 = -(ulong)(~-(plVar12[0xd] == 0) & 1);
                  if (iVar5 != 7) {
                    local_10 = -(ulong)(~-(plVar12[0xe] == 0) & 1);
                    lStack_8 = -(ulong)(~-(plVar12[0xf] == 0) & 1);
                  }
                }
              }
            }
          }
        }
        if (uVar7 != uVar3) {
          (&local_80)[uVar3] = -(ulong)(plVar12[uVar3] != 0);
        }
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
               &local_80);
  return;
}

