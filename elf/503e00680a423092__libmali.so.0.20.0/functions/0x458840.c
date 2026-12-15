// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00458840
// address: 0x458840
// body: available
// range: 0x458840-0x45999b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458840(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  short *psVar11;
  char *pcVar12;
  ushort uVar13;
  ushort uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  uint5 uVar23;
  uint7 uVar24;
  undefined8 uVar25;
  uint5 uVar26;
  uint7 uVar27;
  undefined8 uVar28;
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
  
  lVar9 = FUN_004c8ea0(param_2,0);
  iVar6 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
  iVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 == 0) {
    if (iVar7 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = uStack_68;
      uVar4 = local_70;
      uVar28 = uStack_78;
      uVar25 = local_80;
      if (uVar8 != 0) {
        pcVar12 = *(char **)(lVar9 + 0x98);
        if ((pcVar12 < (char *)((long)&local_80 + (ulong)uVar8 * 2) && &local_80 < pcVar12 + uVar8)
           || (uVar8 < 0x10)) {
          local_80 = CONCAT62(local_80._2_6_,-(ushort)(*pcVar12 != '\0'));
          if (1 < uVar8) {
            local_80._4_4_ = SUB84(uVar25,4);
            local_80._0_4_ = CONCAT22(-(ushort)(pcVar12[1] != '\0'),-(ushort)(*pcVar12 != '\0'));
            if (uVar8 != 2) {
              local_80._6_2_ = SUB82(uVar25,6);
              local_80._0_6_ = CONCAT24(-(ushort)(pcVar12[2] != '\0'),(int)local_80);
              if ((uVar8 != 3) &&
                 (local_80 = CONCAT26(-(ushort)(pcVar12[3] != '\0'),(undefined6)local_80),
                 uVar8 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,-(ushort)(pcVar12[4] != '\0'));
                if (uVar8 != 5) {
                  uStack_78._4_4_ = SUB84(uVar28,4);
                  uStack_78._0_4_ =
                       CONCAT22(-(ushort)(pcVar12[5] != '\0'),-(ushort)(pcVar12[4] != '\0'));
                  if (uVar8 != 6) {
                    uStack_78._6_2_ = SUB82(uVar28,6);
                    uStack_78._0_6_ = CONCAT24(-(ushort)(pcVar12[6] != '\0'),(undefined4)uStack_78);
                    if ((uVar8 != 7) &&
                       (uStack_78 = CONCAT26(-(ushort)(pcVar12[7] != '\0'),(undefined6)uStack_78),
                       uVar8 != 8)) {
                      local_70 = CONCAT62(local_70._2_6_,-(ushort)(pcVar12[8] != '\0'));
                      if (uVar8 != 9) {
                        local_70._4_4_ = SUB84(uVar4,4);
                        local_70._0_4_ =
                             CONCAT22(-(ushort)(pcVar12[9] != '\0'),-(ushort)(pcVar12[8] != '\0'));
                        if (uVar8 != 10) {
                          local_70._6_2_ = SUB82(uVar4,6);
                          local_70._0_6_ =
                               CONCAT24(-(ushort)(pcVar12[10] != '\0'),(undefined4)local_70);
                          if ((uVar8 != 0xb) &&
                             (local_70 = CONCAT26(-(ushort)(pcVar12[0xb] != '\0'),
                                                  (undefined6)local_70), uVar8 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,-(ushort)(pcVar12[0xc] != '\0'));
                            if (uVar8 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar5,4);
                              uStack_68._0_4_ =
                                   CONCAT22(-(ushort)(pcVar12[0xd] != '\0'),
                                            -(ushort)(pcVar12[0xc] != '\0'));
                              if (uVar8 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar5,6);
                                uStack_68._0_6_ =
                                     CONCAT24(-(ushort)(pcVar12[0xe] != '\0'),(undefined4)uStack_68)
                                ;
                                if (uVar8 >= 0x10) {
                                  uStack_68 = CONCAT26(-(ushort)(pcVar12[0xf] != '\0'),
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
          uVar28 = *(undefined8 *)(pcVar12 + 8);
          uVar25 = *(undefined8 *)pcVar12;
          uVar24 = CONCAT16(~-((char)((ulong)uVar25 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar25 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar25 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar25 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar25 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar25 >> 8) == '\0'),~-((char)uVar25 == '\0')))))
                                    )) & 0x1010101010101;
          uVar27 = CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar28 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar28 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar28 >> 8) == '\0'),~-((char)uVar28 == '\0')))))
                                    )) & 0x1010101010101;
          uVar14 = (ushort)(byte)(uVar24 >> 0x20);
          uVar23 = (uint5)(CONCAT16(~-((char)((ulong)uVar25 >> 0x38) == '\0'),
                                    (uint6)CONCAT14((char)(uVar24 >> 0x30),
                                                    (uint)CONCAT12((char)(uVar24 >> 0x28),uVar14)))
                          >> 0x10) & 0x1ffffffff;
          uVar13 = (ushort)(byte)(uVar27 >> 0x20);
          uVar26 = (uint5)(CONCAT16(~-((char)((ulong)uVar28 >> 0x38) == '\0'),
                                    (uint6)CONCAT14((char)(uVar27 >> 0x30),
                                                    (uint)CONCAT12((char)(uVar27 >> 0x28),uVar13)))
                          >> 0x10) & 0x1ffffffff;
          local_80 = CONCAT26(-(ushort)(byte)(uVar24 >> 0x18),
                              CONCAT24(-(ushort)(byte)(uVar24 >> 0x10),
                                       CONCAT22(-(ushort)(byte)(uVar24 >> 8),-(ushort)(byte)uVar24))
                             );
          uStack_78 = CONCAT26(-(ushort)(byte)(uVar23 >> 0x20),
                               CONCAT24(-(short)(uVar23 >> 0x10),CONCAT22(-(short)uVar23,-uVar14)));
          local_70 = CONCAT26(-(ushort)(byte)(uVar27 >> 0x18),
                              CONCAT24(-(ushort)(byte)(uVar27 >> 0x10),
                                       CONCAT22(-(ushort)(byte)(uVar27 >> 8),-(ushort)(byte)uVar27))
                             );
          uStack_68 = CONCAT26(-(ushort)(byte)(uVar26 >> 0x20),
                               CONCAT24(-(short)(uVar26 >> 0x10),CONCAT22(-(short)uVar26,-uVar13)));
        }
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                   &local_80);
      return;
    }
    if (iVar7 == 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar8 != 0) {
        pcVar12 = *(char **)(lVar9 + 0x98);
        if ((pcVar12 < (char *)((long)&local_80 + (ulong)uVar8 * 4) && &local_80 < pcVar12 + uVar8)
           || (uVar8 < 0x10)) {
          local_80 = CONCAT44(local_80._4_4_,-(uint)(*pcVar12 != '\0'));
          if ((1 < uVar8) &&
             (local_80 = CONCAT44(-(uint)(pcVar12[1] != '\0'),-(uint)(*pcVar12 != '\0')), uVar8 != 2
             )) {
            uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(pcVar12[2] != '\0'));
            if ((uVar8 != 3) &&
               (uStack_78 = CONCAT44(-(uint)(pcVar12[3] != '\0'),-(uint)(pcVar12[2] != '\0')),
               uVar8 != 4)) {
              local_70 = CONCAT44(local_70._4_4_,-(uint)(pcVar12[4] != '\0'));
              if ((uVar8 != 5) &&
                 (local_70 = CONCAT44(-(uint)(pcVar12[5] != '\0'),-(uint)(pcVar12[4] != '\0')),
                 uVar8 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(pcVar12[6] != '\0'));
                if ((uVar8 != 7) &&
                   (uStack_68 = CONCAT44(-(uint)(pcVar12[7] != '\0'),-(uint)(pcVar12[6] != '\0')),
                   uVar8 != 8)) {
                  local_60 = CONCAT44(local_60._4_4_,-(uint)(pcVar12[8] != '\0'));
                  if ((uVar8 != 9) &&
                     (local_60 = CONCAT44(-(uint)(pcVar12[9] != '\0'),-(uint)(pcVar12[8] != '\0')),
                     uVar8 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(pcVar12[10] != '\0'));
                    if ((uVar8 != 0xb) &&
                       (uStack_58 = CONCAT44(-(uint)(pcVar12[0xb] != '\0'),
                                             -(uint)(pcVar12[10] != '\0')), uVar8 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,-(uint)(pcVar12[0xc] != '\0'));
                      if ((uVar8 != 0xd) &&
                         (local_50 = CONCAT44(-(uint)(pcVar12[0xd] != '\0'),
                                              -(uint)(pcVar12[0xc] != '\0')), uVar8 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(pcVar12[0xe] != '\0'));
                        if (uVar8 >= 0x10) {
                          uStack_48 = CONCAT44(-(uint)(pcVar12[0xf] != '\0'),
                                               -(uint)(pcVar12[0xe] != '\0'));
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
          uVar28 = *(undefined8 *)(pcVar12 + 8);
          uVar25 = *(undefined8 *)pcVar12;
          uVar24 = CONCAT16(~-((char)((ulong)uVar25 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar25 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar25 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar25 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar25 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar25 >> 8) == '\0'),~-((char)uVar25 == '\0')))))
                                    )) & 0x1010101010101;
          uVar27 = CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                            CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                     CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                              CONCAT13(~-((char)((ulong)uVar28 >> 0x18) == '\0'),
                                                       CONCAT12(~-((char)((ulong)uVar28 >> 0x10) ==
                                                                  '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar28 >> 8) == '\0'),~-((char)uVar28 == '\0')))))
                                    )) & 0x1010101010101;
          bVar17 = (byte)(uVar24 >> 8);
          bVar15 = (byte)(uVar24 >> 0x28);
          bVar21 = (byte)(uVar27 >> 8);
          bVar16 = (byte)(uVar27 >> 0x28);
          local_80 = CONCAT44(-(uint)bVar17,-(CONCAT12(bVar17,(ushort)(byte)uVar24) & 0xffff));
          uStack_78 = CONCAT44(-(uint)(byte)(uVar24 >> 0x18),-(uint)(byte)(uVar24 >> 0x10));
          local_60 = CONCAT44(-(uint)bVar21,-(CONCAT12(bVar21,(ushort)(byte)uVar27) & 0xffff));
          uStack_58 = CONCAT44(-(uint)(byte)(uVar27 >> 0x18),-(uint)(byte)(uVar27 >> 0x10));
          local_70 = CONCAT44(-(uint)bVar15,
                              -(CONCAT12(bVar15,(ushort)(byte)(uVar24 >> 0x20)) & 0xffff));
          uStack_68 = CONCAT44(-(uint)(~-((char)((ulong)uVar25 >> 0x38) == '\0') & 1),
                               -(uint)(byte)(uVar24 >> 0x30));
          local_50 = CONCAT44(-(uint)bVar16,
                              -(CONCAT12(bVar16,(ushort)(byte)(uVar27 >> 0x20)) & 0xffff));
          uStack_48 = CONCAT44(-(uint)(~-((char)((ulong)uVar28 >> 0x38) == '\0') & 1),
                               -(uint)(byte)(uVar27 >> 0x30));
        }
      }
LAB_00458eec:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                   &local_80);
      return;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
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
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 != 0) {
      pcVar12 = *(char **)(lVar9 + 0x98);
      if ((pcVar12 < (char *)((long)&local_80 + (ulong)uVar8 * 8) && &local_80 < pcVar12 + uVar8) ||
         (uVar8 < 0x10)) {
        local_80 = -(ulong)(*pcVar12 != '\0');
        if ((((1 < uVar8) &&
             (((uStack_78 = -(ulong)(pcVar12[1] != '\0'), uVar8 != 2 &&
               (local_70 = -(ulong)(pcVar12[2] != '\0'), uVar8 != 3)) &&
              (uStack_68 = -(ulong)(pcVar12[3] != '\0'), uVar8 != 4)))) &&
            (((local_60 = -(ulong)(pcVar12[4] != '\0'), uVar8 != 5 &&
              (uStack_58 = -(ulong)(pcVar12[5] != '\0'), uVar8 != 6)) &&
             (local_50 = -(ulong)(pcVar12[6] != '\0'), uVar8 != 7)))) &&
           (((uStack_48 = -(ulong)(pcVar12[7] != '\0'), uVar8 != 8 &&
             (local_40 = -(ulong)(pcVar12[8] != '\0'), uVar8 != 9)) &&
            ((lStack_38 = -(ulong)(pcVar12[9] != '\0'), uVar8 != 10 &&
             ((((local_30 = -(ulong)(pcVar12[10] != '\0'), uVar8 != 0xb &&
                (lStack_28 = -(ulong)(pcVar12[0xb] != '\0'), uVar8 != 0xc)) &&
               (local_20 = -(ulong)(pcVar12[0xc] != '\0'), uVar8 != 0xd)) &&
              ((lStack_18 = -(ulong)(pcVar12[0xd] != '\0'), uVar8 != 0xe &&
               (local_10 = -(ulong)(pcVar12[0xe] != '\0'), uVar8 >= 0x10)))))))))) {
          lStack_8 = -(ulong)(pcVar12[0xf] != '\0');
        }
      }
      else {
        uVar28 = *(undefined8 *)(pcVar12 + 8);
        uVar25 = *(undefined8 *)pcVar12;
        bVar20 = ~-((char)((ulong)uVar25 >> 0x38) == '\0');
        bVar22 = ~-((char)((ulong)uVar28 >> 0x38) == '\0');
        uVar24 = CONCAT16(~-((char)((ulong)uVar25 >> 0x30) == '\0'),
                          CONCAT15(~-((char)((ulong)uVar25 >> 0x28) == '\0'),
                                   CONCAT14(~-((char)((ulong)uVar25 >> 0x20) == '\0'),
                                            CONCAT13(~-((char)((ulong)uVar25 >> 0x18) == '\0'),
                                                     CONCAT12(~-((char)((ulong)uVar25 >> 0x10) ==
                                                                '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar25 >> 8) == '\0'),~-((char)uVar25 == '\0')))))
                                  )) & 0x1010101010101;
        uVar27 = CONCAT16(~-((char)((ulong)uVar28 >> 0x30) == '\0'),
                          CONCAT15(~-((char)((ulong)uVar28 >> 0x28) == '\0'),
                                   CONCAT14(~-((char)((ulong)uVar28 >> 0x20) == '\0'),
                                            CONCAT13(~-((char)((ulong)uVar28 >> 0x18) == '\0'),
                                                     CONCAT12(~-((char)((ulong)uVar28 >> 0x10) ==
                                                                '\0'),CONCAT11(~-((char)((ulong)
                                                  uVar28 >> 8) == '\0'),~-((char)uVar28 == '\0')))))
                                  )) & 0x1010101010101;
        bVar17 = (byte)(uVar24 >> 8);
        bVar15 = (byte)(uVar24 >> 0x18);
        bVar18 = (byte)(uVar24 >> 0x28);
        bVar21 = (byte)(uVar27 >> 8);
        bVar16 = (byte)(uVar27 >> 0x18);
        bVar19 = (byte)(uVar27 >> 0x28);
        local_80 = -((ulong)((uint6)CONCAT14(bVar17,(uint)CONCAT12(bVar17,(ushort)(byte)uVar24)) &
                            0xffff0000ffff) & 0xffffffff);
        uStack_78 = -(ulong)bVar17;
        local_70 = -((ulong)CONCAT14(bVar15,(uint)(byte)(uVar24 >> 0x10)) & 0xffffffff);
        uStack_68 = -(ulong)bVar15;
        local_60 = -((ulong)((uint6)CONCAT14(bVar18,(uint)CONCAT12(bVar18,(ushort)(byte)(uVar24 >>
                                                                                        0x20))) &
                            0xffff0000ffff) & 0xffffffff);
        uStack_58 = -(ulong)bVar18;
        local_50 = -((ulong)(CONCAT14(bVar20,(uint)(byte)(uVar24 >> 0x30)) & 0x1ffffffff) &
                    0xffffffff);
        uStack_48 = -(ulong)(bVar20 & 1);
        local_40 = -((ulong)((uint6)CONCAT14(bVar21,(uint)CONCAT12(bVar21,(ushort)(byte)uVar27)) &
                            0xffff0000ffff) & 0xffffffff);
        lStack_38 = -(ulong)bVar21;
        local_30 = -((ulong)CONCAT14(bVar16,(uint)(byte)(uVar27 >> 0x10)) & 0xffffffff);
        lStack_28 = -(ulong)bVar16;
        local_20 = -((ulong)((uint6)CONCAT14(bVar19,(uint)CONCAT12(bVar19,(ushort)(byte)(uVar27 >>
                                                                                        0x20))) &
                            0xffff0000ffff) & 0xffffffff);
        lStack_18 = -(ulong)bVar19;
        local_10 = -((ulong)(CONCAT14(bVar22,(uint)(byte)(uVar27 >> 0x30)) & 0x1ffffffff) &
                    0xffffffff);
        lStack_8 = -(ulong)(bVar22 & 1);
      }
    }
  }
  else if (iVar6 == 1) {
    if (iVar7 == 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar8 != 0) {
        psVar11 = *(short **)(lVar9 + 0x98);
        if ((&local_80 < psVar11 + uVar8 &&
             psVar11 < (short *)((long)&local_80 + (ulong)uVar8 * 2 * 2)) || (uVar8 < 8)) {
          local_80 = CONCAT44(local_80._4_4_,-(uint)(*psVar11 != 0));
          if ((1 < uVar8) &&
             (local_80 = CONCAT44(-(uint)(psVar11[1] != 0),-(uint)(*psVar11 != 0)), uVar8 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(psVar11[2] != 0));
            if ((uVar8 != 3) &&
               (uStack_78 = CONCAT44(-(uint)(psVar11[3] != 0),-(uint)(psVar11[2] != 0)), uVar8 != 4)
               ) {
              local_70 = CONCAT44(local_70._4_4_,-(uint)(psVar11[4] != 0));
              if ((uVar8 != 5) &&
                 (local_70 = CONCAT44(-(uint)(psVar11[5] != 0),-(uint)(psVar11[4] != 0)), uVar8 != 6
                 )) {
                uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(psVar11[6] != 0));
                if ((uVar8 >= 8) &&
                   (uStack_68 = CONCAT44(-(uint)(psVar11[7] != 0),-(uint)(psVar11[6] != 0)),
                   8 < uVar8)) {
                  local_60 = CONCAT44(local_60._4_4_,-(uint)(psVar11[8] != 0));
                  if ((uVar8 != 9) &&
                     (local_60 = CONCAT44(-(uint)(psVar11[9] != 0),-(uint)(psVar11[8] != 0)),
                     uVar8 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(psVar11[10] != 0));
                    if ((uVar8 != 0xb) &&
                       (uStack_58 = CONCAT44(-(uint)(psVar11[0xb] != 0),-(uint)(psVar11[10] != 0)),
                       uVar8 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,-(uint)(psVar11[0xc] != 0));
                      if ((uVar8 != 0xd) &&
                         (local_50 = CONCAT44(-(uint)(psVar11[0xd] != 0),-(uint)(psVar11[0xc] != 0))
                         , uVar8 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(psVar11[0xe] != 0));
                        if (uVar8 != 0xf) {
                          uStack_48 = CONCAT44(-(uint)(psVar11[0xf] != 0),-(uint)(psVar11[0xe] != 0)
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
          uVar28 = *(undefined8 *)(psVar11 + 4);
          uVar25 = *(undefined8 *)psVar11;
          iVar6 = (uVar8 - 8 >> 3) + 1;
          uVar3 = iVar6 * 8;
          uVar23 = CONCAT14(~-((short)((ulong)uVar25 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar25 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar25 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar26 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          local_80 = CONCAT44(-(uint)(ushort)(uVar23 >> 0x10),-(uint)(ushort)uVar23);
          uStack_78 = CONCAT44(-(uint)(~-((short)((ulong)uVar25 >> 0x30) == 0) & 1),
                               -(uint)(byte)(uVar23 >> 0x20));
          local_70 = CONCAT44(-(uint)(ushort)(uVar26 >> 0x10),-(uint)(ushort)uVar26);
          uStack_68 = CONCAT44(-(uint)(~-((short)((ulong)uVar28 >> 0x30) == 0) & 1),
                               -(uint)(byte)(uVar26 >> 0x20));
          if (iVar6 != 1) {
            uVar28 = *(undefined8 *)(psVar11 + 0xc);
            uVar25 = *(undefined8 *)(psVar11 + 8);
            uVar23 = CONCAT14(~-((short)((ulong)uVar25 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar25 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar25 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            uVar26 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                              (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                              (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                     0x1ffffffff;
            local_60 = CONCAT44(-(uint)(ushort)(uVar23 >> 0x10),-(uint)(ushort)uVar23);
            uStack_58 = CONCAT44(-(uint)(~-((short)((ulong)uVar25 >> 0x30) == 0) & 1),
                                 -(uint)(byte)(uVar23 >> 0x20));
            local_50 = CONCAT44(-(uint)(ushort)(uVar26 >> 0x10),-(uint)(ushort)uVar26);
            uStack_48 = CONCAT44(-(uint)(~-((short)((ulong)uVar28 >> 0x30) == 0) & 1),
                                 -(uint)(byte)(uVar26 >> 0x20));
          }
          if (uVar8 != uVar3) {
            uVar1 = uVar3 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(psVar11[uVar3] != 0);
            if (uVar1 < uVar8) {
              uVar2 = uVar3 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(psVar11[uVar1] != 0);
              if (uVar2 < uVar8) {
                uVar1 = uVar3 + 3;
                *(uint *)((long)&local_80 + (ulong)uVar2 * 4) = -(uint)(psVar11[uVar2] != 0);
                if (uVar1 < uVar8) {
                  uVar2 = uVar3 + 4;
                  *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(psVar11[uVar1] != 0);
                  if (uVar2 < uVar8) {
                    uVar1 = uVar3 + 5;
                    *(uint *)((long)&local_80 + (ulong)uVar2 * 4) = -(uint)(psVar11[uVar2] != 0);
                    if (uVar1 < uVar8) {
                      uVar3 = uVar3 + 6;
                      *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = -(uint)(psVar11[uVar1] != 0);
                      if (uVar3 < uVar8) {
                        *(uint *)((long)&local_80 + (ulong)uVar3 * 4) = -(uint)(psVar11[uVar3] != 0)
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
      goto LAB_00458eec;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    lStack_38 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 != 0) {
      psVar11 = *(short **)(lVar9 + 0x98);
      if ((&local_80 < psVar11 + uVar8 &&
           psVar11 < (short *)((long)&local_80 + (ulong)uVar8 * 4 * 2)) || (uVar8 < 8)) {
        local_80 = -(ulong)(*psVar11 != 0);
        if (((((1 < uVar8) &&
              (((uStack_78 = -(ulong)(psVar11[1] != 0), uVar8 != 2 &&
                (local_70 = -(ulong)(psVar11[2] != 0), uVar8 != 3)) &&
               (uStack_68 = -(ulong)(psVar11[3] != 0), uVar8 != 4)))) &&
             (((local_60 = -(ulong)(psVar11[4] != 0), uVar8 != 5 &&
               (uStack_58 = -(ulong)(psVar11[5] != 0), uVar8 != 6)) &&
              (local_50 = -(ulong)(psVar11[6] != 0), uVar8 >= 8)))) &&
            ((uStack_48 = -(ulong)(psVar11[7] != 0), 8 < uVar8 &&
             (local_40 = -(ulong)(psVar11[8] != 0), uVar8 != 9)))) &&
           (((lStack_38 = -(ulong)(psVar11[9] != 0), uVar8 != 10 &&
             (((local_30 = -(ulong)(psVar11[10] != 0), uVar8 != 0xb &&
               (lStack_28 = -(ulong)(psVar11[0xb] != 0), uVar8 != 0xc)) &&
              (local_20 = -(ulong)(psVar11[0xc] != 0), uVar8 != 0xd)))) &&
            ((lStack_18 = -(ulong)(psVar11[0xd] != 0), uVar8 != 0xe &&
             (local_10 = -(ulong)(psVar11[0xe] != 0), uVar8 != 0xf)))))) {
          lStack_8 = -(ulong)(psVar11[0xf] != 0);
        }
      }
      else {
        uVar28 = *(undefined8 *)(psVar11 + 4);
        uVar25 = *(undefined8 *)psVar11;
        iVar6 = (uVar8 - 8 >> 3) + 1;
        uVar3 = iVar6 * 8;
        bVar17 = ~-((short)((ulong)uVar25 >> 0x30) == 0);
        bVar21 = ~-((short)((ulong)uVar28 >> 0x30) == 0);
        uVar23 = CONCAT14(~-((short)((ulong)uVar25 >> 0x20) == 0),
                          (uint)(CONCAT12(~-((short)((ulong)uVar25 >> 0x10) == 0),
                                          (ushort)(~-((short)uVar25 == 0) & 1)) & 0x1ffff)) &
                 0x1ffffffff;
        uVar26 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                          (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                          (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                 0x1ffffffff;
        uVar13 = (ushort)(uVar23 >> 0x10);
        uVar14 = (ushort)(uVar26 >> 0x10);
        local_80 = -((ulong)CONCAT24(uVar13,(uint)(ushort)uVar23) & 0xffffffff);
        uStack_78 = -(ulong)uVar13;
        local_60 = -((ulong)CONCAT24(uVar14,(uint)(ushort)uVar26) & 0xffffffff);
        uStack_58 = -(ulong)uVar14;
        local_70 = -((ulong)(CONCAT14(bVar17,(uint)(byte)(uVar23 >> 0x20)) & 0x1ffffffff) &
                    0xffffffff);
        uStack_68 = -(ulong)(bVar17 & 1);
        local_50 = -((ulong)(CONCAT14(bVar21,(uint)(byte)(uVar26 >> 0x20)) & 0x1ffffffff) &
                    0xffffffff);
        uStack_48 = -(ulong)(bVar21 & 1);
        if (iVar6 != 1) {
          uVar28 = *(undefined8 *)(psVar11 + 0xc);
          uVar25 = *(undefined8 *)(psVar11 + 8);
          bVar17 = ~-((short)((ulong)uVar25 >> 0x30) == 0);
          bVar21 = ~-((short)((ulong)uVar28 >> 0x30) == 0);
          uVar23 = CONCAT14(~-((short)((ulong)uVar25 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar25 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar25 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar26 = CONCAT14(~-((short)((ulong)uVar28 >> 0x20) == 0),
                            (uint)(CONCAT12(~-((short)((ulong)uVar28 >> 0x10) == 0),
                                            (ushort)(~-((short)uVar28 == 0) & 1)) & 0x1ffff)) &
                   0x1ffffffff;
          uVar13 = (ushort)(uVar23 >> 0x10);
          uVar14 = (ushort)(uVar26 >> 0x10);
          local_40 = -((ulong)CONCAT24(uVar13,(uint)(ushort)uVar23) & 0xffffffff);
          lStack_38 = -(ulong)uVar13;
          local_20 = -((ulong)CONCAT24(uVar14,(uint)(ushort)uVar26) & 0xffffffff);
          lStack_18 = -(ulong)uVar14;
          local_30 = -((ulong)(CONCAT14(bVar17,(uint)(byte)(uVar23 >> 0x20)) & 0x1ffffffff) &
                      0xffffffff);
          lStack_28 = -(ulong)(bVar17 & 1);
          local_10 = -((ulong)(CONCAT14(bVar21,(uint)(byte)(uVar26 >> 0x20)) & 0x1ffffffff) &
                      0xffffffff);
          lStack_8 = -(ulong)(bVar21 & 1);
        }
        if (uVar8 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = -(ulong)(psVar11[uVar3] != 0);
          if (uVar1 < uVar8) {
            uVar2 = uVar3 + 2;
            (&local_80)[uVar1] = -(ulong)(psVar11[uVar1] != 0);
            if (uVar2 < uVar8) {
              uVar1 = uVar3 + 3;
              (&local_80)[uVar2] = -(ulong)(psVar11[uVar2] != 0);
              if (uVar1 < uVar8) {
                uVar2 = uVar3 + 4;
                (&local_80)[uVar1] = -(ulong)(psVar11[uVar1] != 0);
                if (uVar2 < uVar8) {
                  uVar1 = uVar3 + 5;
                  (&local_80)[uVar2] = -(ulong)(psVar11[uVar2] != 0);
                  if (uVar1 < uVar8) {
                    uVar3 = uVar3 + 6;
                    (&local_80)[uVar1] = -(ulong)(psVar11[uVar1] != 0);
                    if (uVar3 < uVar8) {
                      (&local_80)[uVar3] = -(ulong)(psVar11[uVar3] != 0);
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
    lVar9 = FUN_004c8ea0(param_2,0);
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
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 != 0) {
      piVar10 = *(int **)(lVar9 + 0x98);
      if ((&local_80 < piVar10 + uVar8 && piVar10 < (int *)((long)&local_80 + (ulong)uVar8 * 2 * 4))
         || (uVar8 < 5)) {
        local_80 = -(ulong)(*piVar10 != 0);
        if ((((1 < uVar8) &&
             (((((uStack_78 = -(ulong)(piVar10[1] != 0), uVar8 != 2 &&
                 (local_70 = -(ulong)(piVar10[2] != 0), uVar8 != 3)) &&
                (uStack_68 = -(ulong)(piVar10[3] != 0), uVar8 >= 5)) &&
               ((local_60 = -(ulong)(piVar10[4] != 0), 5 < uVar8 &&
                (uStack_58 = -(ulong)(piVar10[5] != 0), uVar8 != 6)))) &&
              (local_50 = -(ulong)(piVar10[6] != 0), uVar8 != 7)))) &&
            (((uStack_48 = -(ulong)(piVar10[7] != 0), uVar8 != 8 &&
              (local_40 = -(ulong)(piVar10[8] != 0), uVar8 != 9)) &&
             (lStack_38 = -(ulong)(piVar10[9] != 0), uVar8 != 10)))) &&
           ((((local_30 = -(ulong)(piVar10[10] != 0), uVar8 != 0xb &&
              (lStack_28 = -(ulong)(piVar10[0xb] != 0), uVar8 != 0xc)) &&
             (local_20 = -(ulong)(piVar10[0xc] != 0), uVar8 != 0xd)) &&
            ((lStack_18 = -(ulong)(piVar10[0xd] != 0), uVar8 != 0xe &&
             (local_10 = -(ulong)(piVar10[0xe] != 0), uVar8 != 0xf)))))) {
          lStack_8 = -(ulong)(piVar10[0xf] != 0);
        }
      }
      else {
        iVar6 = (uVar8 - 4 >> 2) + 1;
        uVar3 = iVar6 * 4;
        bVar17 = ~-((int)((ulong)*(undefined8 *)piVar10 >> 0x20) == 0);
        bVar21 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 2) >> 0x20) == 0);
        local_80 = -((ulong)(CONCAT14(bVar17,(uint)(~-((int)*(undefined8 *)piVar10 == 0) & 1)) &
                            0x1ffffffff) & 0xffffffff);
        uStack_78 = -(ulong)(bVar17 & 1);
        local_70 = -((ulong)(CONCAT14(bVar21,(uint)(~-((int)*(undefined8 *)(piVar10 + 2) == 0) & 1))
                            & 0x1ffffffff) & 0xffffffff);
        uStack_68 = -(ulong)(bVar21 & 1);
        if (iVar6 != 1) {
          bVar17 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 4) >> 0x20) == 0);
          bVar21 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 6) >> 0x20) == 0);
          local_60 = -((ulong)(CONCAT14(bVar17,(uint)(~-((int)*(undefined8 *)(piVar10 + 4) == 0) & 1
                                                     )) & 0x1ffffffff) & 0xffffffff);
          uStack_58 = -(ulong)(bVar17 & 1);
          local_50 = -((ulong)(CONCAT14(bVar21,(uint)(~-((int)*(undefined8 *)(piVar10 + 6) == 0) & 1
                                                     )) & 0x1ffffffff) & 0xffffffff);
          uStack_48 = -(ulong)(bVar21 & 1);
          if (iVar6 != 2) {
            bVar17 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 8) >> 0x20) == 0);
            bVar21 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 10) >> 0x20) == 0);
            local_40 = -((ulong)(CONCAT14(bVar17,(uint)(~-((int)*(undefined8 *)(piVar10 + 8) == 0) &
                                                       1)) & 0x1ffffffff) & 0xffffffff);
            lStack_38 = -(ulong)(bVar17 & 1);
            local_30 = -((ulong)(CONCAT14(bVar21,(uint)(~-((int)*(undefined8 *)(piVar10 + 10) == 0)
                                                       & 1)) & 0x1ffffffff) & 0xffffffff);
            lStack_28 = -(ulong)(bVar21 & 1);
            if (iVar6 != 3) {
              bVar17 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 0xc) >> 0x20) == 0);
              bVar21 = ~-((int)((ulong)*(undefined8 *)(piVar10 + 0xe) >> 0x20) == 0);
              local_20 = -((ulong)(CONCAT14(bVar17,(uint)(~-((int)*(undefined8 *)(piVar10 + 0xc) ==
                                                            0) & 1)) & 0x1ffffffff) & 0xffffffff);
              lStack_18 = -(ulong)(bVar17 & 1);
              local_10 = -((ulong)(CONCAT14(bVar21,(uint)(~-((int)*(undefined8 *)(piVar10 + 0xe) ==
                                                            0) & 1)) & 0x1ffffffff) & 0xffffffff);
              lStack_8 = -(ulong)(bVar21 & 1);
            }
          }
        }
        if (uVar8 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = -(ulong)(piVar10[uVar3] != 0);
          if (uVar1 < uVar8) {
            uVar3 = uVar3 + 2;
            (&local_80)[uVar1] = -(ulong)(piVar10[uVar1] != 0);
            if (uVar3 < uVar8) {
              (&local_80)[uVar3] = -(ulong)(piVar10[uVar3] != 0);
            }
          }
        }
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
               &local_80);
  return;
}

