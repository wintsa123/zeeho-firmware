// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0046f280
// address: 0x46f280
// body: available
// range: 0x46f280-0x470163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046f280(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  ulong *puVar11;
  byte *pbVar12;
  uint *puVar13;
  ulong *puVar14;
  byte *pbVar15;
  ulong uVar16;
  ushort *puVar17;
  ulong uVar18;
  ushort *puVar19;
  byte bVar23;
  byte bVar24;
  uint uVar20;
  int iVar21;
  byte bVar26;
  ushort uVar25;
  byte bVar27;
  byte bVar31;
  ushort uVar28;
  byte bVar32;
  uint uVar29;
  int iVar30;
  undefined8 uVar22;
  byte bVar34;
  ushort uVar33;
  byte bVar38;
  byte bVar39;
  uint uVar35;
  int iVar36;
  byte bVar41;
  ushort uVar40;
  byte bVar42;
  byte bVar46;
  ushort uVar43;
  byte bVar47;
  uint uVar44;
  int iVar45;
  undefined8 uVar37;
  byte bVar49;
  ushort uVar48;
  byte bVar52;
  byte bVar53;
  uint uVar50;
  byte bVar55;
  ushort uVar54;
  byte bVar56;
  byte bVar59;
  ushort uVar57;
  byte bVar60;
  uint uVar58;
  undefined8 uVar51;
  byte bVar62;
  ushort uVar61;
  byte bVar65;
  byte bVar66;
  uint uVar63;
  byte bVar68;
  ushort uVar67;
  byte bVar69;
  byte bVar72;
  ushort uVar70;
  byte bVar73;
  uint uVar71;
  undefined8 uVar64;
  byte bVar75;
  ushort uVar74;
  int iVar76;
  int iVar78;
  long lVar77;
  int iVar79;
  int iVar81;
  long lVar80;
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
  
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar8 = FUN_004c8ea0(param_2,0);
    lVar9 = FUN_004c8ea0(param_2,1);
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar37 = uStack_68;
    uVar18 = local_70;
    uVar22 = uStack_78;
    uVar16 = local_80;
    if (uVar7 != 0) {
      puVar17 = *(ushort **)(lVar9 + 0x98);
      puVar19 = *(ushort **)(lVar8 + 0x98);
      if ((&local_80 < puVar17 + 8 && puVar17 < &local_70 ||
           &local_80 < puVar19 + 8 && puVar19 < &local_70) || (uVar7 < 8)) {
        sVar4 = *puVar19 - *puVar17;
        if (*puVar19 <= *puVar17) {
          sVar4 = 0;
        }
        local_80 = CONCAT62(local_80._2_6_,sVar4);
        if (1 < uVar7) {
          sVar5 = puVar19[1] - puVar17[1];
          if (puVar19[1] <= puVar17[1]) {
            sVar5 = 0;
          }
          local_80._4_4_ = SUB84(uVar16,4);
          local_80._0_4_ = CONCAT22(sVar5,sVar4);
          if (uVar7 != 2) {
            sVar4 = puVar19[2] - puVar17[2];
            if (puVar19[2] <= puVar17[2]) {
              sVar4 = 0;
            }
            local_80._6_2_ = SUB82(uVar16,6);
            local_80._0_6_ = CONCAT24(sVar4,(uint)local_80);
            if (uVar7 != 3) {
              sVar4 = puVar19[3] - puVar17[3];
              if (puVar19[3] <= puVar17[3]) {
                sVar4 = 0;
              }
              local_80 = CONCAT26(sVar4,(undefined6)local_80);
              if (uVar7 != 4) {
                sVar4 = puVar19[4] - puVar17[4];
                if (puVar19[4] <= puVar17[4]) {
                  sVar4 = 0;
                }
                uStack_78 = CONCAT62(uStack_78._2_6_,sVar4);
                if (uVar7 != 5) {
                  sVar5 = puVar19[5] - puVar17[5];
                  if (puVar19[5] <= puVar17[5]) {
                    sVar5 = 0;
                  }
                  uStack_78._4_4_ = SUB84(uVar22,4);
                  uStack_78._0_4_ = CONCAT22(sVar5,sVar4);
                  if (uVar7 != 6) {
                    sVar4 = puVar19[6] - puVar17[6];
                    if (puVar19[6] <= puVar17[6]) {
                      sVar4 = 0;
                    }
                    uStack_78._6_2_ = SUB82(uVar22,6);
                    uStack_78._0_6_ = CONCAT24(sVar4,(undefined4)uStack_78);
                    if (uVar7 >= 8) {
                      sVar4 = puVar19[7] - puVar17[7];
                      if (puVar19[7] <= puVar17[7]) {
                        sVar4 = 0;
                      }
                      uStack_78 = CONCAT26(sVar4,(undefined6)uStack_78);
                      if (8 < uVar7) {
                        sVar4 = puVar19[8] - puVar17[8];
                        if (puVar19[8] <= puVar17[8]) {
                          sVar4 = 0;
                        }
                        local_70 = CONCAT62(local_70._2_6_,sVar4);
                        if (uVar7 != 9) {
                          sVar5 = puVar19[9] - puVar17[9];
                          if (puVar19[9] <= puVar17[9]) {
                            sVar5 = 0;
                          }
                          local_70._4_4_ = SUB84(uVar18,4);
                          local_70._0_4_ = CONCAT22(sVar5,sVar4);
                          if (uVar7 != 10) {
                            sVar4 = puVar19[10] - puVar17[10];
                            if (puVar19[10] <= puVar17[10]) {
                              sVar4 = 0;
                            }
                            local_70._6_2_ = SUB82(uVar18,6);
                            local_70._0_6_ = CONCAT24(sVar4,(uint)local_70);
                            if (uVar7 != 0xb) {
                              sVar4 = puVar19[0xb] - puVar17[0xb];
                              if (puVar19[0xb] <= puVar17[0xb]) {
                                sVar4 = 0;
                              }
                              local_70 = CONCAT26(sVar4,(undefined6)local_70);
                              if (uVar7 != 0xc) {
                                sVar4 = puVar19[0xc] - puVar17[0xc];
                                if (puVar19[0xc] <= puVar17[0xc]) {
                                  sVar4 = 0;
                                }
                                uStack_68 = CONCAT62(uStack_68._2_6_,sVar4);
                                if (uVar7 != 0xd) {
                                  sVar5 = puVar19[0xd] - puVar17[0xd];
                                  if (puVar19[0xd] <= puVar17[0xd]) {
                                    sVar5 = 0;
                                  }
                                  uStack_68._4_4_ = SUB84(uVar37,4);
                                  uStack_68._0_4_ = CONCAT22(sVar5,sVar4);
                                  if (uVar7 != 0xe) {
                                    sVar4 = puVar19[0xe] - puVar17[0xe];
                                    if (puVar19[0xe] <= puVar17[0xe]) {
                                      sVar4 = 0;
                                    }
                                    uStack_68._6_2_ = SUB82(uVar37,6);
                                    uStack_68._0_6_ = CONCAT24(sVar4,(undefined4)uStack_68);
                                    if (uVar7 != 0xf) {
                                      sVar4 = puVar19[0xf] - puVar17[0xf];
                                      if (puVar19[0xf] <= puVar17[0xf]) {
                                        sVar4 = 0;
                                      }
                                      uStack_68 = CONCAT26(sVar4,(undefined6)uStack_68);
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
        uVar37 = *(undefined8 *)(puVar19 + 4);
        uVar22 = *(undefined8 *)puVar19;
        uVar64 = *(undefined8 *)(puVar17 + 4);
        uVar51 = *(undefined8 *)puVar17;
        iVar6 = (uVar7 - 8 >> 3) + 1;
        uVar1 = iVar6 * 8;
        uVar25 = (ushort)((ulong)uVar22 >> 0x10);
        uVar54 = (ushort)((ulong)uVar51 >> 0x10);
        uVar28 = (ushort)((ulong)uVar22 >> 0x20);
        uVar57 = (ushort)((ulong)uVar51 >> 0x20);
        uVar33 = (ushort)((ulong)uVar22 >> 0x30);
        uVar61 = (ushort)((ulong)uVar51 >> 0x30);
        uVar40 = (ushort)((ulong)uVar37 >> 0x10);
        uVar67 = (ushort)((ulong)uVar64 >> 0x10);
        uVar43 = (ushort)((ulong)uVar37 >> 0x20);
        uVar70 = (ushort)((ulong)uVar64 >> 0x20);
        uVar48 = (ushort)((ulong)uVar37 >> 0x30);
        uVar74 = (ushort)((ulong)uVar64 >> 0x30);
        uVar54 = uVar25 - uVar54 & -(ushort)(uVar54 < uVar25);
        uVar28 = uVar28 - uVar57 & -(ushort)(uVar57 < uVar28);
        uVar25 = uVar33 - uVar61 & -(ushort)(uVar61 < uVar33);
        local_80 = CONCAT17((char)(uVar25 >> 8),
                            CONCAT16((char)uVar25,
                                     CONCAT15((char)(uVar28 >> 8),
                                              CONCAT14((char)uVar28,
                                                       CONCAT13((char)(uVar54 >> 8),
                                                                CONCAT12((char)uVar54,
                                                                         (ushort)uVar22 -
                                                                         (ushort)uVar51 &
                                                                         -(ushort)((ushort)uVar51 <
                                                                                  (ushort)uVar22))))
                                             )));
        uVar54 = uVar40 - uVar67 & -(ushort)(uVar67 < uVar40);
        uVar28 = uVar43 - uVar70 & -(ushort)(uVar70 < uVar43);
        uVar25 = uVar48 - uVar74 & -(ushort)(uVar74 < uVar48);
        uStack_78 = CONCAT17((char)(uVar25 >> 8),
                             CONCAT16((char)uVar25,
                                      CONCAT15((char)(uVar28 >> 8),
                                               CONCAT14((char)uVar28,
                                                        CONCAT13((char)(uVar54 >> 8),
                                                                 CONCAT12((char)uVar54,
                                                                          (ushort)uVar37 -
                                                                          (ushort)uVar64 &
                                                                          -(ushort)((ushort)uVar64 <
                                                                                   (ushort)uVar37)))
                                                       ))));
        if (iVar6 != 1) {
          uVar37 = *(undefined8 *)(puVar19 + 0xc);
          uVar22 = *(undefined8 *)(puVar19 + 8);
          uVar64 = *(undefined8 *)(puVar17 + 0xc);
          uVar51 = *(undefined8 *)(puVar17 + 8);
          uVar25 = (ushort)((ulong)uVar22 >> 0x10);
          uVar54 = (ushort)((ulong)uVar51 >> 0x10);
          uVar28 = (ushort)((ulong)uVar22 >> 0x20);
          uVar57 = (ushort)((ulong)uVar51 >> 0x20);
          uVar33 = (ushort)((ulong)uVar22 >> 0x30);
          uVar61 = (ushort)((ulong)uVar51 >> 0x30);
          uVar40 = (ushort)((ulong)uVar37 >> 0x10);
          uVar67 = (ushort)((ulong)uVar64 >> 0x10);
          uVar43 = (ushort)((ulong)uVar37 >> 0x20);
          uVar70 = (ushort)((ulong)uVar64 >> 0x20);
          uVar48 = (ushort)((ulong)uVar37 >> 0x30);
          uVar74 = (ushort)((ulong)uVar64 >> 0x30);
          uVar54 = uVar25 - uVar54 & -(ushort)(uVar54 < uVar25);
          uVar28 = uVar28 - uVar57 & -(ushort)(uVar57 < uVar28);
          uVar25 = uVar33 - uVar61 & -(ushort)(uVar61 < uVar33);
          local_70 = CONCAT17((char)(uVar25 >> 8),
                              CONCAT16((char)uVar25,
                                       CONCAT15((char)(uVar28 >> 8),
                                                CONCAT14((char)uVar28,
                                                         CONCAT13((char)(uVar54 >> 8),
                                                                  CONCAT12((char)uVar54,
                                                                           (ushort)uVar22 -
                                                                           (ushort)uVar51 &
                                                                           -(ushort)((ushort)uVar51
                                                                                    < (ushort)uVar22
                                                                                    )))))));
          uVar54 = uVar40 - uVar67 & -(ushort)(uVar67 < uVar40);
          uVar28 = uVar43 - uVar70 & -(ushort)(uVar70 < uVar43);
          uVar25 = uVar48 - uVar74 & -(ushort)(uVar74 < uVar48);
          uStack_68 = CONCAT17((char)(uVar25 >> 8),
                               CONCAT16((char)uVar25,
                                        CONCAT15((char)(uVar28 >> 8),
                                                 CONCAT14((char)uVar28,
                                                          CONCAT13((char)(uVar54 >> 8),
                                                                   CONCAT12((char)uVar54,
                                                                            (ushort)uVar37 -
                                                                            (ushort)uVar64 &
                                                                            -(ushort)((ushort)uVar64
                                                                                     < (ushort)
                                                  uVar37)))))));
        }
        if (uVar7 != uVar1) {
          uVar18 = (ulong)uVar1;
          uVar16 = (ulong)(uVar1 + 1);
          sVar4 = puVar19[uVar18] - puVar17[uVar18];
          if (puVar19[uVar18] <= puVar17[uVar18]) {
            sVar4 = 0;
          }
          *(short *)((long)&local_80 + uVar18 * 2) = sVar4;
          if (uVar1 + 1 < uVar7) {
            uVar18 = (ulong)(uVar1 + 2);
            sVar4 = puVar19[uVar16] - puVar17[uVar16];
            if (puVar19[uVar16] <= puVar17[uVar16]) {
              sVar4 = 0;
            }
            *(short *)((long)&local_80 + uVar16 * 2) = sVar4;
            if (uVar1 + 2 < uVar7) {
              uVar16 = (ulong)(uVar1 + 3);
              sVar4 = puVar19[uVar18] - puVar17[uVar18];
              if (puVar19[uVar18] <= puVar17[uVar18]) {
                sVar4 = 0;
              }
              *(short *)((long)&local_80 + uVar18 * 2) = sVar4;
              if (uVar1 + 3 < uVar7) {
                uVar18 = (ulong)(uVar1 + 4);
                sVar4 = puVar19[uVar16] - puVar17[uVar16];
                if (puVar19[uVar16] <= puVar17[uVar16]) {
                  sVar4 = 0;
                }
                *(short *)((long)&local_80 + uVar16 * 2) = sVar4;
                if (uVar1 + 4 < uVar7) {
                  uVar16 = (ulong)(uVar1 + 5);
                  sVar4 = puVar19[uVar18] - puVar17[uVar18];
                  if (puVar19[uVar18] <= puVar17[uVar18]) {
                    sVar4 = 0;
                  }
                  *(short *)((long)&local_80 + uVar18 * 2) = sVar4;
                  if (uVar1 + 5 < uVar7) {
                    uVar18 = (ulong)(uVar1 + 6);
                    sVar4 = puVar19[uVar16] - puVar17[uVar16];
                    if (puVar19[uVar16] <= puVar17[uVar16]) {
                      sVar4 = 0;
                    }
                    *(short *)((long)&local_80 + uVar16 * 2) = sVar4;
                    if (uVar1 + 6 < uVar7) {
                      sVar4 = puVar19[uVar18] - puVar17[uVar18];
                      if (puVar19[uVar18] <= puVar17[uVar18]) {
                        sVar4 = 0;
                      }
                      *(short *)((long)&local_80 + uVar18 * 2) = sVar4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                 &local_80);
    return;
  }
  if (iVar6 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar8 = FUN_004c8ea0(param_2,0);
    lVar9 = FUN_004c8ea0(param_2,1);
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar22 = uStack_78;
    uVar16 = local_80;
    if (uVar7 != 0) {
      pbVar12 = *(byte **)(lVar9 + 0x98);
      pbVar15 = *(byte **)(lVar8 + 0x98);
      if ((&local_80 < pbVar12 + 0x10 && pbVar12 < &local_70 ||
           &local_80 < pbVar15 + 0x10 && pbVar15 < &local_70) || (uVar7 < 0x10)) {
        cVar2 = *pbVar15 - *pbVar12;
        if (*pbVar15 <= *pbVar12) {
          cVar2 = '\0';
        }
        local_80 = CONCAT71(local_80._1_7_,cVar2);
        if (1 < uVar7) {
          cVar3 = pbVar15[1] - pbVar12[1];
          if (pbVar15[1] <= pbVar12[1]) {
            cVar3 = '\0';
          }
          local_80._2_6_ = SUB86(uVar16,2);
          local_80._0_2_ = CONCAT11(cVar3,cVar2);
          if (uVar7 != 2) {
            cVar2 = pbVar15[2] - pbVar12[2];
            if (pbVar15[2] <= pbVar12[2]) {
              cVar2 = '\0';
            }
            local_80._3_5_ = SUB85(uVar16,3);
            local_80._0_3_ = CONCAT12(cVar2,(ushort)local_80);
            if (uVar7 != 3) {
              cVar2 = pbVar15[3] - pbVar12[3];
              if (pbVar15[3] <= pbVar12[3]) {
                cVar2 = '\0';
              }
              local_80._4_4_ = SUB84(uVar16,4);
              local_80._0_4_ = CONCAT13(cVar2,(undefined3)local_80);
              if (uVar7 != 4) {
                cVar2 = pbVar15[4] - pbVar12[4];
                if (pbVar15[4] <= pbVar12[4]) {
                  cVar2 = '\0';
                }
                local_80._5_3_ = SUB83(uVar16,5);
                local_80._0_5_ = CONCAT14(cVar2,(uint)local_80);
                if (uVar7 != 5) {
                  cVar2 = pbVar15[5] - pbVar12[5];
                  if (pbVar15[5] <= pbVar12[5]) {
                    cVar2 = '\0';
                  }
                  local_80._6_2_ = SUB82(uVar16,6);
                  local_80._0_6_ = CONCAT15(cVar2,(undefined5)local_80);
                  if (uVar7 != 6) {
                    cVar2 = pbVar15[6] - pbVar12[6];
                    if (pbVar15[6] <= pbVar12[6]) {
                      cVar2 = '\0';
                    }
                    local_80._7_1_ = SUB81(uVar16,7);
                    local_80._0_7_ = CONCAT16(cVar2,(undefined6)local_80);
                    if (uVar7 != 7) {
                      cVar2 = pbVar15[7] - pbVar12[7];
                      if (pbVar15[7] <= pbVar12[7]) {
                        cVar2 = '\0';
                      }
                      local_80 = CONCAT17(cVar2,(undefined7)local_80);
                      if (uVar7 != 8) {
                        cVar2 = pbVar15[8] - pbVar12[8];
                        if (pbVar15[8] <= pbVar12[8]) {
                          cVar2 = '\0';
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,cVar2);
                        if (uVar7 != 9) {
                          cVar3 = pbVar15[9] - pbVar12[9];
                          if (pbVar15[9] <= pbVar12[9]) {
                            cVar3 = '\0';
                          }
                          uStack_78._2_6_ = SUB86(uVar22,2);
                          uStack_78._0_2_ = CONCAT11(cVar3,cVar2);
                          if (uVar7 != 10) {
                            cVar2 = pbVar15[10] - pbVar12[10];
                            if (pbVar15[10] <= pbVar12[10]) {
                              cVar2 = '\0';
                            }
                            uStack_78._3_5_ = SUB85(uVar22,3);
                            uStack_78._0_3_ = CONCAT12(cVar2,(undefined2)uStack_78);
                            if (uVar7 != 0xb) {
                              cVar2 = pbVar15[0xb] - pbVar12[0xb];
                              if (pbVar15[0xb] <= pbVar12[0xb]) {
                                cVar2 = '\0';
                              }
                              uStack_78._4_4_ = SUB84(uVar22,4);
                              uStack_78._0_4_ = CONCAT13(cVar2,(undefined3)uStack_78);
                              if (uVar7 != 0xc) {
                                cVar2 = pbVar15[0xc] - pbVar12[0xc];
                                if (pbVar15[0xc] <= pbVar12[0xc]) {
                                  cVar2 = '\0';
                                }
                                uStack_78._5_3_ = SUB83(uVar22,5);
                                uStack_78._0_5_ = CONCAT14(cVar2,(undefined4)uStack_78);
                                if (uVar7 != 0xd) {
                                  cVar2 = pbVar15[0xd] - pbVar12[0xd];
                                  if (pbVar15[0xd] <= pbVar12[0xd]) {
                                    cVar2 = '\0';
                                  }
                                  uStack_78._6_2_ = SUB82(uVar22,6);
                                  uStack_78._0_6_ = CONCAT15(cVar2,(undefined5)uStack_78);
                                  if (uVar7 != 0xe) {
                                    cVar2 = pbVar15[0xe] - pbVar12[0xe];
                                    if (pbVar15[0xe] <= pbVar12[0xe]) {
                                      cVar2 = '\0';
                                    }
                                    uStack_78._7_1_ = SUB81(uVar22,7);
                                    uStack_78._0_7_ = CONCAT16(cVar2,(undefined6)uStack_78);
                                    if (uVar7 >= 0x10) {
                                      cVar2 = pbVar15[0xf] - pbVar12[0xf];
                                      if (pbVar15[0xf] <= pbVar12[0xf]) {
                                        cVar2 = '\0';
                                      }
                                      uStack_78 = CONCAT17(cVar2,(undefined7)uStack_78);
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
        uVar37 = *(undefined8 *)(pbVar15 + 8);
        uVar22 = *(undefined8 *)pbVar15;
        uVar64 = *(undefined8 *)(pbVar12 + 8);
        uVar51 = *(undefined8 *)pbVar12;
        bVar23 = (byte)((ulong)uVar22 >> 8);
        bVar52 = (byte)((ulong)uVar51 >> 8);
        bVar24 = (byte)((ulong)uVar22 >> 0x10);
        bVar53 = (byte)((ulong)uVar51 >> 0x10);
        bVar26 = (byte)((ulong)uVar22 >> 0x18);
        bVar55 = (byte)((ulong)uVar51 >> 0x18);
        bVar27 = (byte)((ulong)uVar22 >> 0x20);
        bVar56 = (byte)((ulong)uVar51 >> 0x20);
        bVar31 = (byte)((ulong)uVar22 >> 0x28);
        bVar59 = (byte)((ulong)uVar51 >> 0x28);
        bVar32 = (byte)((ulong)uVar22 >> 0x30);
        bVar60 = (byte)((ulong)uVar51 >> 0x30);
        bVar34 = (byte)((ulong)uVar22 >> 0x38);
        bVar62 = (byte)((ulong)uVar51 >> 0x38);
        bVar38 = (byte)((ulong)uVar37 >> 8);
        bVar65 = (byte)((ulong)uVar64 >> 8);
        bVar39 = (byte)((ulong)uVar37 >> 0x10);
        bVar66 = (byte)((ulong)uVar64 >> 0x10);
        bVar41 = (byte)((ulong)uVar37 >> 0x18);
        bVar68 = (byte)((ulong)uVar64 >> 0x18);
        bVar42 = (byte)((ulong)uVar37 >> 0x20);
        bVar69 = (byte)((ulong)uVar64 >> 0x20);
        bVar46 = (byte)((ulong)uVar37 >> 0x28);
        bVar72 = (byte)((ulong)uVar64 >> 0x28);
        bVar47 = (byte)((ulong)uVar37 >> 0x30);
        bVar73 = (byte)((ulong)uVar64 >> 0x30);
        bVar49 = (byte)((ulong)uVar37 >> 0x38);
        bVar75 = (byte)((ulong)uVar64 >> 0x38);
        local_80 = CONCAT17(-(bVar62 < bVar34) & bVar34 - bVar62,
                            CONCAT16(-(bVar60 < bVar32) & bVar32 - bVar60,
                                     CONCAT15(-(bVar59 < bVar31) & bVar31 - bVar59,
                                              CONCAT14(-(bVar56 < bVar27) & bVar27 - bVar56,
                                                       CONCAT13(-(bVar55 < bVar26) & bVar26 - bVar55
                                                                ,CONCAT12(-(bVar53 < bVar24) &
                                                                          bVar24 - bVar53,
                                                                          CONCAT11(-(bVar52 < bVar23
                                                                                    ) & bVar23 - 
                                                  bVar52,-((byte)uVar51 < (byte)uVar22) &
                                                         (byte)uVar22 - (byte)uVar51)))))));
        uStack_78 = CONCAT17(-(bVar75 < bVar49) & bVar49 - bVar75,
                             CONCAT16(-(bVar73 < bVar47) & bVar47 - bVar73,
                                      CONCAT15(-(bVar72 < bVar46) & bVar46 - bVar72,
                                               CONCAT14(-(bVar69 < bVar42) & bVar42 - bVar69,
                                                        CONCAT13(-(bVar68 < bVar41) &
                                                                 bVar41 - bVar68,
                                                                 CONCAT12(-(bVar66 < bVar39) &
                                                                          bVar39 - bVar66,
                                                                          CONCAT11(-(bVar65 < bVar38
                                                                                    ) & bVar38 - 
                                                  bVar65,-((byte)uVar64 < (byte)uVar37) &
                                                         (byte)uVar37 - (byte)uVar64)))))));
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                 &local_80);
    return;
  }
  if (iVar6 == 2) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar8 = FUN_004c8ea0(param_2,0);
    lVar9 = FUN_004c8ea0(param_2,1);
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar7 != 0) {
      puVar10 = *(uint **)(lVar9 + 0x98);
      puVar13 = *(uint **)(lVar8 + 0x98);
      if ((&local_80 < puVar10 + 4 && puVar10 < &local_70 ||
           &local_80 < puVar13 + 4 && puVar13 < &local_70) || (uVar7 < 5)) {
        iVar6 = *puVar13 - *puVar10;
        if (*puVar13 <= *puVar10) {
          iVar6 = 0;
        }
        local_80 = CONCAT44(local_80._4_4_,iVar6);
        if (1 < uVar7) {
          iVar21 = puVar13[1] - puVar10[1];
          if (puVar13[1] <= puVar10[1]) {
            iVar21 = 0;
          }
          local_80 = CONCAT44(iVar21,iVar6);
          if (uVar7 != 2) {
            iVar6 = puVar13[2] - puVar10[2];
            if (puVar13[2] <= puVar10[2]) {
              iVar6 = 0;
            }
            uStack_78 = CONCAT44(uStack_78._4_4_,iVar6);
            if (uVar7 != 3) {
              iVar21 = puVar13[3] - puVar10[3];
              if (puVar13[3] <= puVar10[3]) {
                iVar21 = 0;
              }
              uStack_78 = CONCAT44(iVar21,iVar6);
              if (uVar7 >= 5) {
                iVar6 = puVar13[4] - puVar10[4];
                if (puVar13[4] <= puVar10[4]) {
                  iVar6 = 0;
                }
                local_70 = CONCAT44(local_70._4_4_,iVar6);
                if (5 < uVar7) {
                  iVar21 = puVar13[5] - puVar10[5];
                  if (puVar13[5] <= puVar10[5]) {
                    iVar21 = 0;
                  }
                  local_70 = CONCAT44(iVar21,iVar6);
                  if (uVar7 != 6) {
                    iVar6 = puVar13[6] - puVar10[6];
                    if (puVar13[6] <= puVar10[6]) {
                      iVar6 = 0;
                    }
                    uStack_68 = CONCAT44(uStack_68._4_4_,iVar6);
                    if (uVar7 != 7) {
                      iVar21 = puVar13[7] - puVar10[7];
                      if (puVar13[7] <= puVar10[7]) {
                        iVar21 = 0;
                      }
                      uStack_68 = CONCAT44(iVar21,iVar6);
                      if (uVar7 != 8) {
                        iVar6 = puVar13[8] - puVar10[8];
                        if (puVar13[8] <= puVar10[8]) {
                          iVar6 = 0;
                        }
                        local_60 = CONCAT44(local_60._4_4_,iVar6);
                        if (uVar7 != 9) {
                          iVar21 = puVar13[9] - puVar10[9];
                          if (puVar13[9] <= puVar10[9]) {
                            iVar21 = 0;
                          }
                          local_60 = CONCAT44(iVar21,iVar6);
                          if (uVar7 != 10) {
                            iVar6 = puVar13[10] - puVar10[10];
                            if (puVar13[10] <= puVar10[10]) {
                              iVar6 = 0;
                            }
                            uStack_58 = CONCAT44(uStack_58._4_4_,iVar6);
                            if (uVar7 != 0xb) {
                              iVar21 = puVar13[0xb] - puVar10[0xb];
                              if (puVar13[0xb] <= puVar10[0xb]) {
                                iVar21 = 0;
                              }
                              uStack_58 = CONCAT44(iVar21,iVar6);
                              if (uVar7 != 0xc) {
                                iVar6 = puVar13[0xc] - puVar10[0xc];
                                if (puVar13[0xc] <= puVar10[0xc]) {
                                  iVar6 = 0;
                                }
                                local_50 = CONCAT44(local_50._4_4_,iVar6);
                                if (uVar7 != 0xd) {
                                  iVar21 = puVar13[0xd] - puVar10[0xd];
                                  if (puVar13[0xd] <= puVar10[0xd]) {
                                    iVar21 = 0;
                                  }
                                  local_50 = CONCAT44(iVar21,iVar6);
                                  if (uVar7 != 0xe) {
                                    iVar6 = puVar13[0xe] - puVar10[0xe];
                                    if (puVar13[0xe] <= puVar10[0xe]) {
                                      iVar6 = 0;
                                    }
                                    uStack_48 = CONCAT44(uStack_48._4_4_,iVar6);
                                    if (uVar7 != 0xf) {
                                      iVar21 = puVar13[0xf] - puVar10[0xf];
                                      if (puVar13[0xf] <= puVar10[0xf]) {
                                        iVar21 = 0;
                                      }
                                      uStack_48 = CONCAT44(iVar21,iVar6);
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
        iVar6 = (uVar7 - 4 >> 2) + 1;
        uVar1 = iVar6 * 4;
        uVar20 = (uint)*(undefined8 *)puVar13;
        uVar50 = (uint)*(undefined8 *)puVar10;
        iVar76 = uVar20 - uVar50;
        uVar29 = (uint)((ulong)*(undefined8 *)puVar13 >> 0x20);
        uVar58 = (uint)((ulong)*(undefined8 *)puVar10 >> 0x20);
        iVar78 = uVar29 - uVar58;
        uVar35 = (uint)*(undefined8 *)(puVar13 + 2);
        uVar63 = (uint)*(undefined8 *)(puVar10 + 2);
        iVar79 = uVar35 - uVar63;
        uVar44 = (uint)((ulong)*(undefined8 *)(puVar13 + 2) >> 0x20);
        uVar71 = (uint)((ulong)*(undefined8 *)(puVar10 + 2) >> 0x20);
        iVar81 = uVar44 - uVar71;
        iVar21 = -(uint)(uVar50 < uVar20);
        iVar30 = -(uint)(uVar58 < uVar29);
        iVar36 = -(uint)(uVar63 < uVar35);
        iVar45 = -(uint)(uVar71 < uVar44);
        local_80 = CONCAT17((byte)((uint)iVar30 >> 0x18) & (byte)((uint)iVar78 >> 0x18),
                            CONCAT16((byte)((uint)iVar30 >> 0x10) & (byte)((uint)iVar78 >> 0x10),
                                     CONCAT15((byte)((uint)iVar30 >> 8) & (byte)((uint)iVar78 >> 8),
                                              CONCAT14((byte)iVar30 & (byte)iVar78,
                                                       CONCAT13((byte)((uint)iVar21 >> 0x18) &
                                                                (byte)((uint)iVar76 >> 0x18),
                                                                CONCAT12((byte)((uint)iVar21 >> 0x10
                                                                               ) & (byte)((uint)
                                                  iVar76 >> 0x10),
                                                  CONCAT11((byte)((uint)iVar21 >> 8) &
                                                           (byte)((uint)iVar76 >> 8),
                                                           (byte)iVar21 & (byte)iVar76)))))));
        uStack_78 = CONCAT17((byte)((uint)iVar45 >> 0x18) & (byte)((uint)iVar81 >> 0x18),
                             CONCAT16((byte)((uint)iVar45 >> 0x10) & (byte)((uint)iVar81 >> 0x10),
                                      CONCAT15((byte)((uint)iVar45 >> 8) & (byte)((uint)iVar81 >> 8)
                                               ,CONCAT14((byte)iVar45 & (byte)iVar81,
                                                         CONCAT13((byte)((uint)iVar36 >> 0x18) &
                                                                  (byte)((uint)iVar79 >> 0x18),
                                                                  CONCAT12((byte)((uint)iVar36 >>
                                                                                 0x10) &
                                                                           (byte)((uint)iVar79 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((uint)
                                                  iVar36 >> 8) & (byte)((uint)iVar79 >> 8),
                                                  (byte)iVar36 & (byte)iVar79)))))));
        if (iVar6 != 1) {
          uVar20 = (uint)*(undefined8 *)(puVar13 + 4);
          uVar50 = (uint)*(undefined8 *)(puVar10 + 4);
          iVar76 = uVar20 - uVar50;
          uVar29 = (uint)((ulong)*(undefined8 *)(puVar13 + 4) >> 0x20);
          uVar58 = (uint)((ulong)*(undefined8 *)(puVar10 + 4) >> 0x20);
          iVar78 = uVar29 - uVar58;
          uVar35 = (uint)*(undefined8 *)(puVar13 + 6);
          uVar63 = (uint)*(undefined8 *)(puVar10 + 6);
          iVar79 = uVar35 - uVar63;
          uVar44 = (uint)((ulong)*(undefined8 *)(puVar13 + 6) >> 0x20);
          uVar71 = (uint)((ulong)*(undefined8 *)(puVar10 + 6) >> 0x20);
          iVar81 = uVar44 - uVar71;
          iVar21 = -(uint)(uVar50 < uVar20);
          iVar30 = -(uint)(uVar58 < uVar29);
          iVar36 = -(uint)(uVar63 < uVar35);
          iVar45 = -(uint)(uVar71 < uVar44);
          local_70 = CONCAT17((byte)((uint)iVar30 >> 0x18) & (byte)((uint)iVar78 >> 0x18),
                              CONCAT16((byte)((uint)iVar30 >> 0x10) & (byte)((uint)iVar78 >> 0x10),
                                       CONCAT15((byte)((uint)iVar30 >> 8) &
                                                (byte)((uint)iVar78 >> 8),
                                                CONCAT14((byte)iVar30 & (byte)iVar78,
                                                         CONCAT13((byte)((uint)iVar21 >> 0x18) &
                                                                  (byte)((uint)iVar76 >> 0x18),
                                                                  CONCAT12((byte)((uint)iVar21 >>
                                                                                 0x10) &
                                                                           (byte)((uint)iVar76 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((uint)
                                                  iVar21 >> 8) & (byte)((uint)iVar76 >> 8),
                                                  (byte)iVar21 & (byte)iVar76)))))));
          uStack_68 = CONCAT17((byte)((uint)iVar45 >> 0x18) & (byte)((uint)iVar81 >> 0x18),
                               CONCAT16((byte)((uint)iVar45 >> 0x10) & (byte)((uint)iVar81 >> 0x10),
                                        CONCAT15((byte)((uint)iVar45 >> 8) &
                                                 (byte)((uint)iVar81 >> 8),
                                                 CONCAT14((byte)iVar45 & (byte)iVar81,
                                                          CONCAT13((byte)((uint)iVar36 >> 0x18) &
                                                                   (byte)((uint)iVar79 >> 0x18),
                                                                   CONCAT12((byte)((uint)iVar36 >>
                                                                                  0x10) &
                                                                            (byte)((uint)iVar79 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((uint)
                                                  iVar36 >> 8) & (byte)((uint)iVar79 >> 8),
                                                  (byte)iVar36 & (byte)iVar79)))))));
          if (iVar6 != 2) {
            uVar20 = (uint)*(undefined8 *)(puVar13 + 8);
            uVar50 = (uint)*(undefined8 *)(puVar10 + 8);
            iVar76 = uVar20 - uVar50;
            uVar29 = (uint)((ulong)*(undefined8 *)(puVar13 + 8) >> 0x20);
            uVar58 = (uint)((ulong)*(undefined8 *)(puVar10 + 8) >> 0x20);
            iVar78 = uVar29 - uVar58;
            uVar35 = (uint)*(undefined8 *)(puVar13 + 10);
            uVar63 = (uint)*(undefined8 *)(puVar10 + 10);
            iVar79 = uVar35 - uVar63;
            uVar44 = (uint)((ulong)*(undefined8 *)(puVar13 + 10) >> 0x20);
            uVar71 = (uint)((ulong)*(undefined8 *)(puVar10 + 10) >> 0x20);
            iVar81 = uVar44 - uVar71;
            iVar21 = -(uint)(uVar50 < uVar20);
            iVar30 = -(uint)(uVar58 < uVar29);
            iVar36 = -(uint)(uVar63 < uVar35);
            iVar45 = -(uint)(uVar71 < uVar44);
            local_60 = CONCAT17((byte)((uint)iVar30 >> 0x18) & (byte)((uint)iVar78 >> 0x18),
                                CONCAT16((byte)((uint)iVar30 >> 0x10) & (byte)((uint)iVar78 >> 0x10)
                                         ,CONCAT15((byte)((uint)iVar30 >> 8) &
                                                   (byte)((uint)iVar78 >> 8),
                                                   CONCAT14((byte)iVar30 & (byte)iVar78,
                                                            CONCAT13((byte)((uint)iVar21 >> 0x18) &
                                                                     (byte)((uint)iVar76 >> 0x18),
                                                                     CONCAT12((byte)((uint)iVar21 >>
                                                                                    0x10) &
                                                                              (byte)((uint)iVar76 >>
                                                                                    0x10),
                                                                              CONCAT11((byte)((uint)
                                                  iVar21 >> 8) & (byte)((uint)iVar76 >> 8),
                                                  (byte)iVar21 & (byte)iVar76)))))));
            uStack_58 = CONCAT17((byte)((uint)iVar45 >> 0x18) & (byte)((uint)iVar81 >> 0x18),
                                 CONCAT16((byte)((uint)iVar45 >> 0x10) &
                                          (byte)((uint)iVar81 >> 0x10),
                                          CONCAT15((byte)((uint)iVar45 >> 8) &
                                                   (byte)((uint)iVar81 >> 8),
                                                   CONCAT14((byte)iVar45 & (byte)iVar81,
                                                            CONCAT13((byte)((uint)iVar36 >> 0x18) &
                                                                     (byte)((uint)iVar79 >> 0x18),
                                                                     CONCAT12((byte)((uint)iVar36 >>
                                                                                    0x10) &
                                                                              (byte)((uint)iVar79 >>
                                                                                    0x10),
                                                                              CONCAT11((byte)((uint)
                                                  iVar36 >> 8) & (byte)((uint)iVar79 >> 8),
                                                  (byte)iVar36 & (byte)iVar79)))))));
            if (iVar6 != 3) {
              uVar20 = (uint)*(undefined8 *)(puVar13 + 0xc);
              uVar50 = (uint)*(undefined8 *)(puVar10 + 0xc);
              iVar45 = uVar20 - uVar50;
              uVar29 = (uint)((ulong)*(undefined8 *)(puVar13 + 0xc) >> 0x20);
              uVar58 = (uint)((ulong)*(undefined8 *)(puVar10 + 0xc) >> 0x20);
              iVar76 = uVar29 - uVar58;
              uVar35 = (uint)*(undefined8 *)(puVar13 + 0xe);
              uVar63 = (uint)*(undefined8 *)(puVar10 + 0xe);
              iVar78 = uVar35 - uVar63;
              uVar44 = (uint)((ulong)*(undefined8 *)(puVar13 + 0xe) >> 0x20);
              uVar71 = (uint)((ulong)*(undefined8 *)(puVar10 + 0xe) >> 0x20);
              iVar79 = uVar44 - uVar71;
              iVar6 = -(uint)(uVar50 < uVar20);
              iVar21 = -(uint)(uVar58 < uVar29);
              iVar30 = -(uint)(uVar63 < uVar35);
              iVar36 = -(uint)(uVar71 < uVar44);
              local_50 = CONCAT17((byte)((uint)iVar21 >> 0x18) & (byte)((uint)iVar76 >> 0x18),
                                  CONCAT16((byte)((uint)iVar21 >> 0x10) &
                                           (byte)((uint)iVar76 >> 0x10),
                                           CONCAT15((byte)((uint)iVar21 >> 8) &
                                                    (byte)((uint)iVar76 >> 8),
                                                    CONCAT14((byte)iVar21 & (byte)iVar76,
                                                             CONCAT13((byte)((uint)iVar6 >> 0x18) &
                                                                      (byte)((uint)iVar45 >> 0x18),
                                                                      CONCAT12((byte)((uint)iVar6 >>
                                                                                     0x10) &
                                                                               (byte)((uint)iVar45
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((uint
                                                  )iVar6 >> 8) & (byte)((uint)iVar45 >> 8),
                                                  (byte)iVar6 & (byte)iVar45)))))));
              uStack_48 = CONCAT17((byte)((uint)iVar36 >> 0x18) & (byte)((uint)iVar79 >> 0x18),
                                   CONCAT16((byte)((uint)iVar36 >> 0x10) &
                                            (byte)((uint)iVar79 >> 0x10),
                                            CONCAT15((byte)((uint)iVar36 >> 8) &
                                                     (byte)((uint)iVar79 >> 8),
                                                     CONCAT14((byte)iVar36 & (byte)iVar79,
                                                              CONCAT13((byte)((uint)iVar30 >> 0x18)
                                                                       & (byte)((uint)iVar78 >> 0x18
                                                                               ),
                                                                       CONCAT12((byte)((uint)iVar30
                                                                                      >> 0x10) &
                                                                                (byte)((uint)iVar78
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((
                                                  uint)iVar30 >> 8) & (byte)((uint)iVar78 >> 8),
                                                  (byte)iVar30 & (byte)iVar78)))))));
            }
          }
        }
        if (uVar7 != uVar1) {
          uVar20 = uVar1 + 1;
          iVar6 = puVar13[uVar1] - puVar10[uVar1];
          if (puVar13[uVar1] <= puVar10[uVar1]) {
            iVar6 = 0;
          }
          *(int *)((long)&local_80 + (ulong)uVar1 * 4) = iVar6;
          if (uVar20 < uVar7) {
            uVar1 = uVar1 + 2;
            iVar6 = puVar13[uVar20] - puVar10[uVar20];
            if (puVar13[uVar20] <= puVar10[uVar20]) {
              iVar6 = 0;
            }
            *(int *)((long)&local_80 + (ulong)uVar20 * 4) = iVar6;
            if (uVar1 < uVar7) {
              iVar6 = puVar13[uVar1] - puVar10[uVar1];
              if (puVar13[uVar1] <= puVar10[uVar1]) {
                iVar6 = 0;
              }
              *(int *)((long)&local_80 + (ulong)uVar1 * 4) = iVar6;
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                 &local_80);
    return;
  }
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
  lVar8 = FUN_004c8ea0(param_2,0);
  lVar9 = FUN_004c8ea0(param_2,1);
  uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar7 != 0) {
    puVar14 = *(ulong **)(lVar8 + 0x98);
    puVar11 = *(ulong **)(lVar9 + 0x98);
    if ((&local_80 < puVar14 + 2 && puVar14 < &local_70 ||
         &local_80 < puVar11 + 2 && puVar11 < &local_70) || (uVar7 < 4)) {
      local_80 = *puVar14 - *puVar11;
      if (*puVar14 <= *puVar11) {
        local_80 = 0;
      }
      if (1 < uVar7) {
        uStack_78 = puVar14[1] - puVar11[1];
        if (puVar14[1] <= puVar11[1]) {
          uStack_78 = 0;
        }
        if (uVar7 != 2) {
          local_70 = puVar14[2] - puVar11[2];
          if (puVar14[2] <= puVar11[2]) {
            local_70 = 0;
          }
          if (uVar7 >= 4) {
            uStack_68 = puVar14[3] - puVar11[3];
            if (puVar14[3] <= puVar11[3]) {
              uStack_68 = 0;
            }
            if (4 < uVar7) {
              local_60 = puVar14[4] - puVar11[4];
              if (puVar14[4] <= puVar11[4]) {
                local_60 = 0;
              }
              if (uVar7 != 5) {
                uStack_58 = puVar14[5] - puVar11[5];
                if (puVar14[5] <= puVar11[5]) {
                  uStack_58 = 0;
                }
                if (uVar7 != 6) {
                  local_50 = puVar14[6] - puVar11[6];
                  if (puVar14[6] <= puVar11[6]) {
                    local_50 = 0;
                  }
                  if (uVar7 != 7) {
                    uStack_48 = puVar14[7] - puVar11[7];
                    if (puVar14[7] <= puVar11[7]) {
                      uStack_48 = 0;
                    }
                    if (uVar7 != 8) {
                      local_40 = puVar14[8] - puVar11[8];
                      if (puVar14[8] <= puVar11[8]) {
                        local_40 = 0;
                      }
                      if (uVar7 != 9) {
                        lStack_38 = puVar14[9] - puVar11[9];
                        if (puVar14[9] <= puVar11[9]) {
                          lStack_38 = 0;
                        }
                        if (uVar7 != 10) {
                          local_30 = puVar14[10] - puVar11[10];
                          if (puVar14[10] <= puVar11[10]) {
                            local_30 = 0;
                          }
                          if (uVar7 != 0xb) {
                            lStack_28 = puVar14[0xb] - puVar11[0xb];
                            if (puVar14[0xb] <= puVar11[0xb]) {
                              lStack_28 = 0;
                            }
                            if (uVar7 != 0xc) {
                              local_20 = puVar14[0xc] - puVar11[0xc];
                              if (puVar14[0xc] <= puVar11[0xc]) {
                                local_20 = 0;
                              }
                              if (uVar7 != 0xd) {
                                lStack_18 = puVar14[0xd] - puVar11[0xd];
                                if (puVar14[0xd] <= puVar11[0xd]) {
                                  lStack_18 = 0;
                                }
                                if (uVar7 != 0xe) {
                                  local_10 = puVar14[0xe] - puVar11[0xe];
                                  if (puVar14[0xe] <= puVar11[0xe]) {
                                    local_10 = 0;
                                  }
                                  if ((uVar7 != 0xf) &&
                                     (lStack_8 = puVar14[0xf] - puVar11[0xf],
                                     puVar14[0xf] <= puVar11[0xf])) {
                                    lStack_8 = 0;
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
      iVar6 = (uVar7 - 2 >> 1) + 1;
      uVar1 = iVar6 * 2;
      lVar77 = *puVar14 - *puVar11;
      lVar80 = puVar14[1] - puVar11[1];
      lVar8 = -(ulong)(*puVar11 < *puVar14);
      lVar9 = -(ulong)(puVar11[1] < puVar14[1]);
      local_80 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                          CONCAT16((byte)((ulong)lVar8 >> 0x30) & (byte)((ulong)lVar77 >> 0x30),
                                   CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                            (byte)((ulong)lVar77 >> 0x28),
                                            CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                     (byte)((ulong)lVar77 >> 0x20),
                                                     CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                              (byte)((ulong)lVar77 >> 0x18),
                                                              CONCAT12((byte)((ulong)lVar8 >> 0x10)
                                                                       & (byte)((ulong)lVar77 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)lVar8
                                                                                      >> 8) &
                                                                                (byte)((ulong)lVar77
                                                                                      >> 8),
                                                                                (byte)lVar8 &
                                                                                (byte)lVar77)))))));
      uStack_78 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                           CONCAT16((byte)((ulong)lVar9 >> 0x30) & (byte)((ulong)lVar80 >> 0x30),
                                    CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                             (byte)((ulong)lVar80 >> 0x28),
                                             CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                      (byte)((ulong)lVar80 >> 0x20),
                                                      CONCAT13((byte)((ulong)lVar9 >> 0x18) &
                                                               (byte)((ulong)lVar80 >> 0x18),
                                                               CONCAT12((byte)((ulong)lVar9 >> 0x10)
                                                                        & (byte)((ulong)lVar80 >>
                                                                                0x10),
                                                                        CONCAT11((byte)((ulong)lVar9
                                                                                       >> 8) &
                                                                                 (byte)((ulong)
                                                  lVar80 >> 8),(byte)lVar9 & (byte)lVar80)))))));
      lVar77 = puVar14[2] - puVar11[2];
      lVar80 = puVar14[3] - puVar11[3];
      lVar8 = -(ulong)(puVar11[2] < puVar14[2]);
      lVar9 = -(ulong)(puVar11[3] < puVar14[3]);
      local_70 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                          CONCAT16((byte)((ulong)lVar8 >> 0x30) & (byte)((ulong)lVar77 >> 0x30),
                                   CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                            (byte)((ulong)lVar77 >> 0x28),
                                            CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                     (byte)((ulong)lVar77 >> 0x20),
                                                     CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                              (byte)((ulong)lVar77 >> 0x18),
                                                              CONCAT12((byte)((ulong)lVar8 >> 0x10)
                                                                       & (byte)((ulong)lVar77 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)lVar8
                                                                                      >> 8) &
                                                                                (byte)((ulong)lVar77
                                                                                      >> 8),
                                                                                (byte)lVar8 &
                                                                                (byte)lVar77)))))));
      uStack_68 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                           CONCAT16((byte)((ulong)lVar9 >> 0x30) & (byte)((ulong)lVar80 >> 0x30),
                                    CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                             (byte)((ulong)lVar80 >> 0x28),
                                             CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                      (byte)((ulong)lVar80 >> 0x20),
                                                      CONCAT13((byte)((ulong)lVar9 >> 0x18) &
                                                               (byte)((ulong)lVar80 >> 0x18),
                                                               CONCAT12((byte)((ulong)lVar9 >> 0x10)
                                                                        & (byte)((ulong)lVar80 >>
                                                                                0x10),
                                                                        CONCAT11((byte)((ulong)lVar9
                                                                                       >> 8) &
                                                                                 (byte)((ulong)
                                                  lVar80 >> 8),(byte)lVar9 & (byte)lVar80)))))));
      if (iVar6 != 2) {
        lVar77 = puVar14[4] - puVar11[4];
        lVar80 = puVar14[5] - puVar11[5];
        lVar8 = -(ulong)(puVar11[4] < puVar14[4]);
        lVar9 = -(ulong)(puVar11[5] < puVar14[5]);
        local_60 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                            CONCAT16((byte)((ulong)lVar8 >> 0x30) & (byte)((ulong)lVar77 >> 0x30),
                                     CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                              (byte)((ulong)lVar77 >> 0x28),
                                              CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                       (byte)((ulong)lVar77 >> 0x20),
                                                       CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                                (byte)((ulong)lVar77 >> 0x18),
                                                                CONCAT12((byte)((ulong)lVar8 >> 0x10
                                                                               ) & (byte)((ulong)
                                                  lVar77 >> 0x10),
                                                  CONCAT11((byte)((ulong)lVar8 >> 8) &
                                                           (byte)((ulong)lVar77 >> 8),
                                                           (byte)lVar8 & (byte)lVar77)))))));
        uStack_58 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                             CONCAT16((byte)((ulong)lVar9 >> 0x30) & (byte)((ulong)lVar80 >> 0x30),
                                      CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                               (byte)((ulong)lVar80 >> 0x28),
                                               CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                        (byte)((ulong)lVar80 >> 0x20),
                                                        CONCAT13((byte)((ulong)lVar9 >> 0x18) &
                                                                 (byte)((ulong)lVar80 >> 0x18),
                                                                 CONCAT12((byte)((ulong)lVar9 >>
                                                                                0x10) &
                                                                          (byte)((ulong)lVar80 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  lVar9 >> 8) & (byte)((ulong)lVar80 >> 8),
                                                  (byte)lVar9 & (byte)lVar80)))))));
        if (iVar6 != 3) {
          lVar77 = puVar14[6] - puVar11[6];
          lVar80 = puVar14[7] - puVar11[7];
          lVar8 = -(ulong)(puVar11[6] < puVar14[6]);
          lVar9 = -(ulong)(puVar11[7] < puVar14[7]);
          local_50 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                              CONCAT16((byte)((ulong)lVar8 >> 0x30) & (byte)((ulong)lVar77 >> 0x30),
                                       CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                                (byte)((ulong)lVar77 >> 0x28),
                                                CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                         (byte)((ulong)lVar77 >> 0x20),
                                                         CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                                  (byte)((ulong)lVar77 >> 0x18),
                                                                  CONCAT12((byte)((ulong)lVar8 >>
                                                                                 0x10) &
                                                                           (byte)((ulong)lVar77 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  lVar8 >> 8) & (byte)((ulong)lVar77 >> 8),
                                                  (byte)lVar8 & (byte)lVar77)))))));
          uStack_48 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                               CONCAT16((byte)((ulong)lVar9 >> 0x30) & (byte)((ulong)lVar80 >> 0x30)
                                        ,CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                                  (byte)((ulong)lVar80 >> 0x28),
                                                  CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                           (byte)((ulong)lVar80 >> 0x20),
                                                           CONCAT13((byte)((ulong)lVar9 >> 0x18) &
                                                                    (byte)((ulong)lVar80 >> 0x18),
                                                                    CONCAT12((byte)((ulong)lVar9 >>
                                                                                   0x10) &
                                                                             (byte)((ulong)lVar80 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  lVar9 >> 8) & (byte)((ulong)lVar80 >> 8),
                                                  (byte)lVar9 & (byte)lVar80)))))));
          if (iVar6 != 4) {
            lVar77 = puVar14[8] - puVar11[8];
            lVar80 = puVar14[9] - puVar11[9];
            lVar8 = -(ulong)(puVar11[8] < puVar14[8]);
            lVar9 = -(ulong)(puVar11[9] < puVar14[9]);
            local_40 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                                CONCAT16((byte)((ulong)lVar8 >> 0x30) &
                                         (byte)((ulong)lVar77 >> 0x30),
                                         CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                                  (byte)((ulong)lVar77 >> 0x28),
                                                  CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                           (byte)((ulong)lVar77 >> 0x20),
                                                           CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                                    (byte)((ulong)lVar77 >> 0x18),
                                                                    CONCAT12((byte)((ulong)lVar8 >>
                                                                                   0x10) &
                                                                             (byte)((ulong)lVar77 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  lVar8 >> 8) & (byte)((ulong)lVar77 >> 8),
                                                  (byte)lVar8 & (byte)lVar77)))))));
            lStack_38 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                                 CONCAT16((byte)((ulong)lVar9 >> 0x30) &
                                          (byte)((ulong)lVar80 >> 0x30),
                                          CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                                   (byte)((ulong)lVar80 >> 0x28),
                                                   CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                            (byte)((ulong)lVar80 >> 0x20),
                                                            CONCAT13((byte)((ulong)lVar9 >> 0x18) &
                                                                     (byte)((ulong)lVar80 >> 0x18),
                                                                     CONCAT12((byte)((ulong)lVar9 >>
                                                                                    0x10) &
                                                                              (byte)((ulong)lVar80
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )lVar9 >> 8) & (byte)((ulong)lVar80 >> 8),
                                                  (byte)lVar9 & (byte)lVar80)))))));
            if (iVar6 != 5) {
              lVar77 = puVar14[10] - puVar11[10];
              lVar80 = puVar14[0xb] - puVar11[0xb];
              lVar8 = -(ulong)(puVar11[10] < puVar14[10]);
              lVar9 = -(ulong)(puVar11[0xb] < puVar14[0xb]);
              local_30 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                                  CONCAT16((byte)((ulong)lVar8 >> 0x30) &
                                           (byte)((ulong)lVar77 >> 0x30),
                                           CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                                    (byte)((ulong)lVar77 >> 0x28),
                                                    CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                             (byte)((ulong)lVar77 >> 0x20),
                                                             CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                                      (byte)((ulong)lVar77 >> 0x18),
                                                                      CONCAT12((byte)((ulong)lVar8
                                                                                     >> 0x10) &
                                                                               (byte)((ulong)lVar77
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)lVar8 >> 8) & (byte)((ulong)lVar77 >> 8),
                                                  (byte)lVar8 & (byte)lVar77)))))));
              lStack_28 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                                   CONCAT16((byte)((ulong)lVar9 >> 0x30) &
                                            (byte)((ulong)lVar80 >> 0x30),
                                            CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                                     (byte)((ulong)lVar80 >> 0x28),
                                                     CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                              (byte)((ulong)lVar80 >> 0x20),
                                                              CONCAT13((byte)((ulong)lVar9 >> 0x18)
                                                                       & (byte)((ulong)lVar80 >>
                                                                               0x18),
                                                                       CONCAT12((byte)((ulong)lVar9
                                                                                      >> 0x10) &
                                                                                (byte)((ulong)lVar80
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((
                                                  ulong)lVar9 >> 8) & (byte)((ulong)lVar80 >> 8),
                                                  (byte)lVar9 & (byte)lVar80)))))));
              if (iVar6 != 6) {
                lVar77 = puVar14[0xc] - puVar11[0xc];
                lVar80 = puVar14[0xd] - puVar11[0xd];
                lVar8 = -(ulong)(puVar11[0xc] < puVar14[0xc]);
                lVar9 = -(ulong)(puVar11[0xd] < puVar14[0xd]);
                local_20 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                                    CONCAT16((byte)((ulong)lVar8 >> 0x30) &
                                             (byte)((ulong)lVar77 >> 0x30),
                                             CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                                      (byte)((ulong)lVar77 >> 0x28),
                                                      CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                               (byte)((ulong)lVar77 >> 0x20),
                                                               CONCAT13((byte)((ulong)lVar8 >> 0x18)
                                                                        & (byte)((ulong)lVar77 >>
                                                                                0x18),
                                                                        CONCAT12((byte)((ulong)lVar8
                                                                                       >> 0x10) &
                                                                                 (byte)((ulong)
                                                  lVar77 >> 0x10),
                                                  CONCAT11((byte)((ulong)lVar8 >> 8) &
                                                           (byte)((ulong)lVar77 >> 8),
                                                           (byte)lVar8 & (byte)lVar77)))))));
                lStack_18 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                                     CONCAT16((byte)((ulong)lVar9 >> 0x30) &
                                              (byte)((ulong)lVar80 >> 0x30),
                                              CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                                       (byte)((ulong)lVar80 >> 0x28),
                                                       CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                                (byte)((ulong)lVar80 >> 0x20),
                                                                CONCAT13((byte)((ulong)lVar9 >> 0x18
                                                                               ) & (byte)((ulong)
                                                  lVar80 >> 0x18),
                                                  CONCAT12((byte)((ulong)lVar9 >> 0x10) &
                                                           (byte)((ulong)lVar80 >> 0x10),
                                                           CONCAT11((byte)((ulong)lVar9 >> 8) &
                                                                    (byte)((ulong)lVar80 >> 8),
                                                                    (byte)lVar9 & (byte)lVar80))))))
                                    );
                if (iVar6 != 7) {
                  lVar77 = puVar14[0xe] - puVar11[0xe];
                  lVar80 = puVar14[0xf] - puVar11[0xf];
                  lVar8 = -(ulong)(puVar11[0xe] < puVar14[0xe]);
                  lVar9 = -(ulong)(puVar11[0xf] < puVar14[0xf]);
                  local_10 = CONCAT17((byte)((ulong)lVar8 >> 0x38) & (byte)((ulong)lVar77 >> 0x38),
                                      CONCAT16((byte)((ulong)lVar8 >> 0x30) &
                                               (byte)((ulong)lVar77 >> 0x30),
                                               CONCAT15((byte)((ulong)lVar8 >> 0x28) &
                                                        (byte)((ulong)lVar77 >> 0x28),
                                                        CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                                                 (byte)((ulong)lVar77 >> 0x20),
                                                                 CONCAT13((byte)((ulong)lVar8 >>
                                                                                0x18) &
                                                                          (byte)((ulong)lVar77 >>
                                                                                0x18),
                                                                          CONCAT12((byte)((ulong)
                                                  lVar8 >> 0x10) & (byte)((ulong)lVar77 >> 0x10),
                                                  CONCAT11((byte)((ulong)lVar8 >> 8) &
                                                           (byte)((ulong)lVar77 >> 8),
                                                           (byte)lVar8 & (byte)lVar77)))))));
                  lStack_8 = CONCAT17((byte)((ulong)lVar9 >> 0x38) & (byte)((ulong)lVar80 >> 0x38),
                                      CONCAT16((byte)((ulong)lVar9 >> 0x30) &
                                               (byte)((ulong)lVar80 >> 0x30),
                                               CONCAT15((byte)((ulong)lVar9 >> 0x28) &
                                                        (byte)((ulong)lVar80 >> 0x28),
                                                        CONCAT14((byte)((ulong)lVar9 >> 0x20) &
                                                                 (byte)((ulong)lVar80 >> 0x20),
                                                                 CONCAT13((byte)((ulong)lVar9 >>
                                                                                0x18) &
                                                                          (byte)((ulong)lVar80 >>
                                                                                0x18),
                                                                          CONCAT12((byte)((ulong)
                                                  lVar9 >> 0x10) & (byte)((ulong)lVar80 >> 0x10),
                                                  CONCAT11((byte)((ulong)lVar9 >> 8) &
                                                           (byte)((ulong)lVar80 >> 8),
                                                           (byte)lVar9 & (byte)lVar80)))))));
                }
              }
            }
          }
        }
      }
      if (uVar1 != uVar7) {
        lVar8 = puVar14[uVar1] - puVar11[uVar1];
        if (puVar14[uVar1] <= puVar11[uVar1]) {
          lVar8 = 0;
        }
        (&local_80)[uVar1] = lVar8;
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
               &local_80);
  return;
}

