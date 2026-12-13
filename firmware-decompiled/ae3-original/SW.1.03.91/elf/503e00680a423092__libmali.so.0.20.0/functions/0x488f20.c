// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00488f20
// address: 0x488f20
// body: available
// range: 0x488f20-0x489a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00488f20(undefined8 param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined1 *puVar21;
  long lVar22;
  undefined1 uStack_1000;
  undefined1 auStack_fff [3887];
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar15 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar15 == 1) {
    local_80 = 0;
    local_78 = 0;
    local_90 = CONCAT44(local_90._4_4_,0xffff0000);
    local_90 = CONCAT62(local_90._2_6_,0xffff);
    local_70 = 0;
    local_68 = 0;
    uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    iVar15 = *(int *)(param_2 + 0x98);
    lVar17 = FUN_004c8ea0(param_2,0);
    lVar18 = FUN_004c8ea0(param_2,1);
    uVar12 = local_68;
    uVar11 = local_70;
    uVar10 = local_78;
    uVar20 = local_80;
    if (uVar16 != 0) {
      uVar8 = uVar16 >> 1;
      lVar22 = *(long *)(lVar17 + 0x98);
      lVar17 = *(long *)(lVar18 + 0x98);
      uVar19 = 0;
      if (iVar15 == 0) {
        do {
          lVar18 = uVar19 * 2;
          lVar1 = uVar19 * 2;
          lVar9 = (ulong)(uVar8 <= (uint)uVar19) * 2;
          bVar14 = uVar19 == uVar16 - 1;
          uVar19 = uVar19 + 1;
          *(ushort *)((long)&local_90 + lVar9) =
               -(ushort)(*(short *)(lVar22 + lVar18) == *(short *)(lVar17 + lVar1)) &
               *(ushort *)((long)&local_90 + lVar9);
          if (bVar14) break;
        } while (local_90._2_2_ != 0);
      }
      else {
        do {
          lVar18 = uVar19 * 2;
          lVar1 = uVar19 * 2;
          lVar9 = (ulong)(uVar8 <= (uint)uVar19) * 2;
          bVar14 = uVar19 == uVar16 - 1;
          uVar19 = uVar19 + 1;
          *(ushort *)((long)&local_90 + lVar9) =
               -(ushort)(*(short *)(lVar22 + lVar18) != *(short *)(lVar17 + lVar1)) &
               *(ushort *)((long)&local_90 + lVar9);
          if (bVar14) break;
        } while (local_90._2_2_ != 0);
      }
      uVar7 = *(undefined2 *)((long)&local_90 + (ulong)(uVar8 == 0) * 2);
      local_80 = CONCAT62(local_80._2_6_,uVar7);
      if (1 < uVar16) {
        local_80._4_4_ = SUB84(uVar20,4);
        local_80._0_4_ = CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 2) * 2),uVar7);
        if (uVar16 != 2) {
          local_80._6_2_ = SUB82(uVar20,6);
          local_80._0_6_ =
               CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 3) * 2),
                        (undefined4)local_80);
          if ((uVar16 != 3) &&
             (local_80 = CONCAT26(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 4) * 2),
                                  (undefined6)local_80), uVar16 != 4)) {
            uVar7 = *(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 5) * 2);
            local_78 = CONCAT62(local_78._2_6_,uVar7);
            if (uVar16 != 5) {
              local_78._4_4_ = SUB84(uVar10,4);
              local_78._0_4_ =
                   CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 6) * 2),uVar7);
              if (uVar16 != 6) {
                local_78._6_2_ = SUB82(uVar10,6);
                local_78._0_6_ =
                     CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 7) * 2),
                              (undefined4)local_78);
                if ((uVar16 != 7) &&
                   (local_78 = CONCAT26(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 8) * 2),
                                        (undefined6)local_78), uVar16 != 8)) {
                  uVar7 = *(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 9) * 2);
                  local_70 = CONCAT62(local_70._2_6_,uVar7);
                  if (uVar16 != 9) {
                    local_70._4_4_ = SUB84(uVar11,4);
                    local_70._0_4_ =
                         CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 10) * 2),uVar7);
                    if (uVar16 != 10) {
                      local_70._6_2_ = SUB82(uVar11,6);
                      local_70._0_6_ =
                           CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 0xb) * 2),
                                    (undefined4)local_70);
                      if ((uVar16 != 0xb) &&
                         (local_70 = CONCAT26(*(undefined2 *)
                                               ((long)&local_90 + (ulong)(uVar8 < 0xc) * 2),
                                              (undefined6)local_70), uVar16 != 0xc)) {
                        uVar7 = *(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 0xd) * 2);
                        local_68 = CONCAT62(local_68._2_6_,uVar7);
                        if (uVar16 != 0xd) {
                          local_68._4_4_ = SUB84(uVar12,4);
                          local_68._0_4_ =
                               CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar8 < 0xe) * 2),
                                        uVar7);
                          if (uVar16 != 0xe) {
                            local_68._6_2_ = SUB82(uVar12,6);
                            local_68._0_6_ =
                                 CONCAT24(*(undefined2 *)
                                           ((long)&local_90 + (ulong)(uVar8 < 0xf) * 2),
                                          (undefined4)local_68);
                            if (uVar16 != 0xf) {
                              local_68 = CONCAT26(*(undefined2 *)
                                                   ((long)&local_90 + (ulong)(uVar8 < 0x10) * 2),
                                                  (undefined6)local_68);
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
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
                 &local_80);
    return;
  }
  if (iVar15 == 0) {
    local_80 = 0;
    local_78 = 0;
    local_90 = CONCAT62(local_90._2_6_,0xff00);
    local_90 = CONCAT71(local_90._1_7_,0xff);
    uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    iVar15 = *(int *)(param_2 + 0x98);
    lVar17 = FUN_004c8ea0(param_2,0);
    lVar18 = FUN_004c8ea0(param_2,1);
    uVar10 = local_78;
    uVar20 = local_80;
    if (uVar16 != 0) {
      lVar18 = *(long *)(lVar18 + 0x98);
      uVar8 = uVar16 >> 1;
      lVar17 = *(long *)(lVar17 + 0x98);
      uVar19 = 0;
      puVar21 = &uStack_1000;
      if (iVar15 == 0) {
        do {
          pcVar2 = (char *)(lVar17 + uVar19);
          pcVar3 = (char *)(lVar18 + uVar19);
          puVar5 = puVar21;
          if (uVar8 <= (uint)uVar19) {
            puVar5 = auStack_fff;
          }
          bVar14 = uVar19 != uVar16 - 1;
          uVar19 = uVar19 + 1;
          puVar5[0xf70] = -(*pcVar2 == *pcVar3) & puVar5[0xf70];
        } while ((bVar14) && (local_90._1_1_ != '\0'));
      }
      else {
        do {
          pcVar2 = (char *)(lVar17 + uVar19);
          pcVar3 = (char *)(lVar18 + uVar19);
          puVar5 = puVar21;
          if (uVar8 <= (uint)uVar19) {
            puVar5 = auStack_fff;
          }
          bVar14 = uVar19 != uVar16 - 1;
          uVar19 = uVar19 + 1;
          puVar5[0xf70] = -(*pcVar2 != *pcVar3) & puVar5[0xf70];
        } while ((bVar14) && (local_90._1_1_ != '\0'));
      }
      puVar5 = puVar21;
      if (uVar8 == 0) {
        puVar5 = auStack_fff;
      }
      local_80 = CONCAT71(local_80._1_7_,puVar5[0xf70]);
      if (1 < uVar16) {
        puVar4 = puVar21;
        if (uVar8 < 2) {
          puVar4 = auStack_fff;
        }
        local_80._2_6_ = SUB86(uVar20,2);
        local_80._0_2_ = CONCAT11(puVar4[0xf70],puVar5[0xf70]);
        if (uVar16 != 2) {
          puVar5 = puVar21;
          if (uVar8 < 3) {
            puVar5 = auStack_fff;
          }
          local_80._3_5_ = SUB85(uVar20,3);
          local_80._0_3_ = CONCAT12(puVar5[0xf70],(undefined2)local_80);
          if (uVar16 != 3) {
            puVar5 = puVar21;
            if (uVar8 < 4) {
              puVar5 = auStack_fff;
            }
            local_80._4_4_ = SUB84(uVar20,4);
            local_80._0_4_ = CONCAT13(puVar5[0xf70],(undefined3)local_80);
            if (uVar16 != 4) {
              puVar5 = puVar21;
              if (uVar8 < 5) {
                puVar5 = auStack_fff;
              }
              local_80._5_3_ = SUB83(uVar20,5);
              local_80._0_5_ = CONCAT14(puVar5[0xf70],(undefined4)local_80);
              if (uVar16 != 5) {
                puVar5 = puVar21;
                if (uVar8 < 6) {
                  puVar5 = auStack_fff;
                }
                local_80._6_2_ = SUB82(uVar20,6);
                local_80._0_6_ = CONCAT15(puVar5[0xf70],(undefined5)local_80);
                if (uVar16 != 6) {
                  puVar5 = puVar21;
                  if (uVar8 < 7) {
                    puVar5 = auStack_fff;
                  }
                  local_80._7_1_ = SUB81(uVar20,7);
                  local_80._0_7_ = CONCAT16(puVar5[0xf70],(undefined6)local_80);
                  if (uVar16 != 7) {
                    puVar5 = puVar21;
                    if (uVar8 < 8) {
                      puVar5 = auStack_fff;
                    }
                    local_80 = CONCAT17(puVar5[0xf70],(undefined7)local_80);
                    if (uVar16 != 8) {
                      puVar5 = puVar21;
                      if (uVar8 < 9) {
                        puVar5 = auStack_fff;
                      }
                      local_78 = CONCAT71(local_78._1_7_,puVar5[0xf70]);
                      if (uVar16 != 9) {
                        puVar4 = puVar21;
                        if (uVar8 < 10) {
                          puVar4 = auStack_fff;
                        }
                        local_78._2_6_ = SUB86(uVar10,2);
                        local_78._0_2_ = CONCAT11(puVar4[0xf70],puVar5[0xf70]);
                        if (uVar16 != 10) {
                          puVar5 = puVar21;
                          if (uVar8 < 0xb) {
                            puVar5 = auStack_fff;
                          }
                          local_78._3_5_ = SUB85(uVar10,3);
                          local_78._0_3_ = CONCAT12(puVar5[0xf70],(undefined2)local_78);
                          if (uVar16 != 0xb) {
                            puVar5 = puVar21;
                            if (uVar8 < 0xc) {
                              puVar5 = auStack_fff;
                            }
                            local_78._4_4_ = SUB84(uVar10,4);
                            local_78._0_4_ = CONCAT13(puVar5[0xf70],(undefined3)local_78);
                            if (uVar16 != 0xc) {
                              puVar5 = puVar21;
                              if (uVar8 < 0xd) {
                                puVar5 = auStack_fff;
                              }
                              local_78._5_3_ = SUB83(uVar10,5);
                              local_78._0_5_ = CONCAT14(puVar5[0xf70],(undefined4)local_78);
                              if (uVar16 != 0xd) {
                                puVar5 = puVar21;
                                if (uVar8 < 0xe) {
                                  puVar5 = auStack_fff;
                                }
                                local_78._6_2_ = SUB82(uVar10,6);
                                local_78._0_6_ = CONCAT15(puVar5[0xf70],(undefined5)local_78);
                                if (uVar16 != 0xe) {
                                  puVar5 = puVar21;
                                  if (uVar8 < 0xf) {
                                    puVar5 = auStack_fff;
                                  }
                                  local_78._7_1_ = SUB81(uVar10,7);
                                  local_78._0_7_ = CONCAT16(puVar5[0xf70],(undefined6)local_78);
                                  if (uVar16 != 0xf) {
                                    if (uVar8 < 0x10) {
                                      puVar21 = auStack_fff;
                                    }
                                    local_78 = CONCAT17(puVar21[0xf70],(undefined7)local_78);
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
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
                 &local_80);
    return;
  }
  if (iVar15 == 2) {
    local_80 = 0;
    local_78 = 0;
    local_90 = 0xffffffffffffffff;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    iVar15 = *(int *)(param_2 + 0x98);
    lVar17 = FUN_004c8ea0(param_2,0);
    lVar18 = FUN_004c8ea0(param_2,1);
    if (uVar16 != 0) {
      lVar18 = *(long *)(lVar18 + 0x98);
      uVar8 = uVar16 >> 1;
      lVar17 = *(long *)(lVar17 + 0x98);
      uVar19 = 0;
      if (iVar15 == 0) {
        do {
          lVar22 = (ulong)(uVar8 <= (uint)uVar19) * 4;
          uVar6 = *(undefined4 *)((long)&local_90 + lVar22);
          if (*(int *)(lVar17 + uVar19 * 4) != *(int *)(lVar18 + uVar19 * 4)) {
            uVar6 = 0;
          }
          bVar14 = uVar19 != uVar16 - 1;
          *(undefined4 *)((long)&local_90 + lVar22) = uVar6;
          uVar19 = uVar19 + 1;
        } while ((bVar14) && (local_90._4_4_ != 0));
      }
      else {
        do {
          lVar22 = (ulong)(uVar8 <= (uint)uVar19) * 4;
          uVar6 = *(undefined4 *)((long)&local_90 + lVar22);
          if (*(int *)(lVar17 + uVar19 * 4) == *(int *)(lVar18 + uVar19 * 4)) {
            uVar6 = 0;
          }
          bVar14 = uVar19 != uVar16 - 1;
          *(undefined4 *)((long)&local_90 + lVar22) = uVar6;
          uVar19 = uVar19 + 1;
        } while ((bVar14) && (local_90._4_4_ != 0));
      }
      uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 == 0) * 4);
      local_80 = CONCAT44(local_80._4_4_,uVar6);
      if ((1 < uVar16) &&
         (local_80 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 2) * 4),uVar6),
         uVar16 != 2)) {
        uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 3) * 4);
        local_78 = CONCAT44(local_78._4_4_,uVar6);
        if ((uVar16 != 3) &&
           (local_78 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 4) * 4),uVar6),
           uVar16 != 4)) {
          uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 5) * 4);
          local_70 = CONCAT44(local_70._4_4_,uVar6);
          if ((uVar16 != 5) &&
             (local_70 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 6) * 4),uVar6),
             uVar16 != 6)) {
            uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 7) * 4);
            local_68 = CONCAT44(local_68._4_4_,uVar6);
            if ((uVar16 != 7) &&
               (local_68 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 8) * 4),uVar6)
               , uVar16 != 8)) {
              uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 9) * 4);
              local_60 = CONCAT44(local_60._4_4_,uVar6);
              if ((uVar16 != 9) &&
                 (local_60 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 10) * 4),
                                      uVar6), uVar16 != 10)) {
                uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 0xb) * 4);
                local_58 = CONCAT44(local_58._4_4_,uVar6);
                if ((uVar16 != 0xb) &&
                   (local_58 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 0xc) * 4),
                                        uVar6), uVar16 != 0xc)) {
                  uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 0xd) * 4);
                  local_50 = CONCAT44(local_50._4_4_,uVar6);
                  if ((uVar16 != 0xd) &&
                     (local_50 = CONCAT44(*(undefined4 *)
                                           ((long)&local_90 + (ulong)(uVar8 < 0xe) * 4),uVar6),
                     uVar16 != 0xe)) {
                    uVar6 = *(undefined4 *)((long)&local_90 + (ulong)(uVar8 < 0xf) * 4);
                    local_48 = CONCAT44(local_48._4_4_,uVar6);
                    if (uVar16 != 0xf) {
                      local_48 = CONCAT44(*(undefined4 *)
                                           ((long)&local_90 + (ulong)(uVar8 < 0x10) * 4),uVar6);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
                 &local_80);
    return;
  }
  local_80 = 0;
  local_78 = 0;
  local_88 = -1;
  local_90 = 0xffffffffffffffff;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  iVar15 = *(int *)(param_2 + 0x98);
  lVar17 = FUN_004c8ea0(param_2,0);
  lVar18 = FUN_004c8ea0(param_2,1);
  if (uVar16 != 0) {
    lVar18 = *(long *)(lVar18 + 0x98);
    uVar8 = uVar16 >> 1;
    lVar17 = *(long *)(lVar17 + 0x98);
    uVar19 = 0;
    if (iVar15 == 0) {
      do {
        bVar14 = uVar8 <= (uint)uVar19;
        lVar22 = uVar19 * 8;
        lVar1 = uVar19 * 8;
        bVar13 = uVar19 == uVar16 - 1;
        uVar19 = uVar19 + 1;
        (&local_90)[bVar14] =
             -(ulong)(*(long *)(lVar17 + lVar22) == *(long *)(lVar18 + lVar1)) & (&local_90)[bVar14]
        ;
        if (bVar13) break;
      } while (local_88 != 0);
    }
    else {
      do {
        bVar14 = uVar8 <= (uint)uVar19;
        uVar20 = (&local_90)[bVar14];
        if (*(long *)(lVar17 + uVar19 * 8) == *(long *)(lVar18 + uVar19 * 8)) {
          uVar20 = 0;
        }
        bVar13 = uVar19 != uVar16 - 1;
        (&local_90)[bVar14] = uVar20;
        uVar19 = uVar19 + 1;
      } while ((bVar13) && (local_88 != 0));
    }
    local_80 = (&local_90)[uVar8 == 0];
    if (((((1 < uVar16) && (local_78 = (&local_90)[uVar8 < 2], uVar16 != 2)) &&
         (local_70 = (&local_90)[uVar8 < 3], uVar16 != 3)) &&
        ((local_68 = (&local_90)[uVar8 < 4], uVar16 != 4 &&
         (local_60 = (&local_90)[uVar8 < 5], uVar16 != 5)))) &&
       ((((local_58 = (&local_90)[uVar8 < 6], uVar16 != 6 &&
          ((local_50 = (&local_90)[uVar8 < 7], uVar16 != 7 &&
           (local_48 = (&local_90)[uVar8 < 8], uVar16 != 8)))) &&
         (local_40 = (&local_90)[uVar8 < 9], uVar16 != 9)) &&
        ((((local_38 = (&local_90)[uVar8 < 10], uVar16 != 10 &&
           (local_30 = (&local_90)[uVar8 < 0xb], uVar16 != 0xb)) &&
          (local_28 = (&local_90)[uVar8 < 0xc], uVar16 != 0xc)) &&
         (((local_20 = (&local_90)[uVar8 < 0xd], uVar16 != 0xd &&
           (local_18 = (&local_90)[uVar8 < 0xe], uVar16 != 0xe)) &&
          (local_10 = (&local_90)[uVar8 < 0xf], uVar16 != 0xf)))))))) {
      local_8 = (&local_90)[uVar8 < 0x10];
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
               &local_80);
  return;
}

