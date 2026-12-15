// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00483fbc
// address: 0x483fbc
// body: available
// range: 0x483fbc-0x483fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00483fbc(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  ulong *puVar8;
  byte *pbVar9;
  uint *puVar10;
  ulong *puVar11;
  byte *pbVar12;
  ulong uVar13;
  ushort *puVar14;
  ulong uVar15;
  ushort *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  ulong uStack_18;
  ulong uStack_10;
  ulong uStack_8;
  
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 1) {
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar18 = uStack_68;
    uVar15 = uStack_70;
    uVar17 = uStack_78;
    uVar13 = uStack_80;
    if (uVar4 != 0) {
      puVar16 = *(ushort **)(lVar6 + 0x98);
      puVar14 = *(ushort **)(lVar5 + 0x98);
      if ((&uStack_80 < puVar16 + 8 && puVar16 < &uStack_70 ||
           &uStack_80 < puVar14 + 8 && puVar14 < &uStack_70) || (uVar4 < 8)) {
        uStack_80 = CONCAT62(uStack_80._2_6_,~(*puVar16 | *puVar14));
        if (1 < uVar4) {
          uStack_80._4_4_ = SUB84(uVar13,4);
          uStack_80._0_4_ = CONCAT22(~(puVar16[1] | puVar14[1]),~(*puVar16 | *puVar14));
          if (uVar4 != 2) {
            uStack_80._6_2_ = SUB82(uVar13,6);
            uStack_80._0_6_ = CONCAT24(~(puVar16[2] | puVar14[2]),(uint)uStack_80);
            if ((uVar4 != 3) &&
               (uStack_80 = CONCAT26(~(puVar16[3] | puVar14[3]),(undefined6)uStack_80), uVar4 != 4))
            {
              uStack_78 = CONCAT62(uStack_78._2_6_,~(puVar16[4] | puVar14[4]));
              if (uVar4 != 5) {
                uStack_78._4_4_ = SUB84(uVar17,4);
                uStack_78._0_4_ = CONCAT22(~(puVar16[5] | puVar14[5]),~(puVar16[4] | puVar14[4]));
                if (uVar4 != 6) {
                  uStack_78._6_2_ = SUB82(uVar17,6);
                  uStack_78._0_6_ = CONCAT24(~(puVar16[6] | puVar14[6]),(undefined4)uStack_78);
                  if ((uVar4 >= 8) &&
                     (uStack_78 = CONCAT26(~(puVar16[7] | puVar14[7]),(undefined6)uStack_78),
                     8 < uVar4)) {
                    uStack_70 = CONCAT62(uStack_70._2_6_,~(puVar16[8] | puVar14[8]));
                    if (uVar4 != 9) {
                      uStack_70._4_4_ = SUB84(uVar15,4);
                      uStack_70._0_4_ =
                           CONCAT22(~(puVar16[9] | puVar14[9]),~(puVar16[8] | puVar14[8]));
                      if (uVar4 != 10) {
                        uStack_70._6_2_ = SUB82(uVar15,6);
                        uStack_70._0_6_ = CONCAT24(~(puVar16[10] | puVar14[10]),(uint)uStack_70);
                        if ((uVar4 != 0xb) &&
                           (uStack_70 = CONCAT26(~(puVar16[0xb] | puVar14[0xb]),
                                                 (undefined6)uStack_70), uVar4 != 0xc)) {
                          uStack_68 = CONCAT62(uStack_68._2_6_,~(puVar16[0xc] | puVar14[0xc]));
                          if (uVar4 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar18,4);
                            uStack_68._0_4_ =
                                 CONCAT22(~(puVar16[0xd] | puVar14[0xd]),
                                          ~(puVar16[0xc] | puVar14[0xc]));
                            if (uVar4 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar18,6);
                              uStack_68._0_6_ =
                                   CONCAT24(~(puVar16[0xe] | puVar14[0xe]),(undefined4)uStack_68);
                              if (uVar4 != 0xf) {
                                uStack_68 = CONCAT26(~(puVar16[0xf] | puVar14[0xf]),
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
        uVar18 = *(undefined8 *)(puVar16 + 4);
        uVar17 = *(undefined8 *)puVar16;
        uVar21 = *(undefined8 *)(puVar14 + 4);
        uVar19 = *(undefined8 *)puVar14;
        iVar3 = (uVar4 - 8 >> 3) + 1;
        uVar2 = iVar3 * 8;
        uStack_80 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)),
                             CONCAT16(~((byte)((ulong)uVar17 >> 0x30) |
                                       (byte)((ulong)uVar19 >> 0x30)),
                                      CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                                (byte)((ulong)uVar19 >> 0x28)),
                                               CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                         (byte)((ulong)uVar19 >> 0x20)),
                                                        CONCAT13(~((byte)((ulong)uVar17 >> 0x18) |
                                                                  (byte)((ulong)uVar19 >> 0x18)),
                                                                 CONCAT12(~((byte)((ulong)uVar17 >>
                                                                                  0x10) |
                                                                           (byte)((ulong)uVar19 >>
                                                                                 0x10)),
                                                                          CONCAT11(~((byte)((ulong)
                                                  uVar17 >> 8) | (byte)((ulong)uVar19 >> 8)),
                                                  ~((byte)uVar17 | (byte)uVar19))))))));
        uStack_78 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)),
                             CONCAT16(~((byte)((ulong)uVar18 >> 0x30) |
                                       (byte)((ulong)uVar21 >> 0x30)),
                                      CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                                (byte)((ulong)uVar21 >> 0x28)),
                                               CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                         (byte)((ulong)uVar21 >> 0x20)),
                                                        CONCAT13(~((byte)((ulong)uVar18 >> 0x18) |
                                                                  (byte)((ulong)uVar21 >> 0x18)),
                                                                 CONCAT12(~((byte)((ulong)uVar18 >>
                                                                                  0x10) |
                                                                           (byte)((ulong)uVar21 >>
                                                                                 0x10)),
                                                                          CONCAT11(~((byte)((ulong)
                                                  uVar18 >> 8) | (byte)((ulong)uVar21 >> 8)),
                                                  ~((byte)uVar18 | (byte)uVar21))))))));
        if (iVar3 != 1) {
          uVar18 = *(undefined8 *)(puVar16 + 0xc);
          uVar17 = *(undefined8 *)(puVar16 + 8);
          uVar21 = *(undefined8 *)(puVar14 + 0xc);
          uVar19 = *(undefined8 *)(puVar14 + 8);
          uStack_70 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)),
                               CONCAT16(~((byte)((ulong)uVar17 >> 0x30) |
                                         (byte)((ulong)uVar19 >> 0x30)),
                                        CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                                  (byte)((ulong)uVar19 >> 0x28)),
                                                 CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                           (byte)((ulong)uVar19 >> 0x20)),
                                                          CONCAT13(~((byte)((ulong)uVar17 >> 0x18) |
                                                                    (byte)((ulong)uVar19 >> 0x18)),
                                                                   CONCAT12(~((byte)((ulong)uVar17
                                                                                    >> 0x10) |
                                                                             (byte)((ulong)uVar19 >>
                                                                                   0x10)),
                                                                            CONCAT11(~((byte)((ulong
                                                  )uVar17 >> 8) | (byte)((ulong)uVar19 >> 8)),
                                                  ~((byte)uVar17 | (byte)uVar19))))))));
          uStack_68 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)),
                               CONCAT16(~((byte)((ulong)uVar18 >> 0x30) |
                                         (byte)((ulong)uVar21 >> 0x30)),
                                        CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                                  (byte)((ulong)uVar21 >> 0x28)),
                                                 CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                           (byte)((ulong)uVar21 >> 0x20)),
                                                          CONCAT13(~((byte)((ulong)uVar18 >> 0x18) |
                                                                    (byte)((ulong)uVar21 >> 0x18)),
                                                                   CONCAT12(~((byte)((ulong)uVar18
                                                                                    >> 0x10) |
                                                                             (byte)((ulong)uVar21 >>
                                                                                   0x10)),
                                                                            CONCAT11(~((byte)((ulong
                                                  )uVar18 >> 8) | (byte)((ulong)uVar21 >> 8)),
                                                  ~((byte)uVar18 | (byte)uVar21))))))));
        }
        if (uVar4 != uVar2) {
          uVar15 = (ulong)uVar2;
          uVar13 = (ulong)(uVar2 + 1);
          *(ushort *)((long)&uStack_80 + uVar15 * 2) = ~(puVar16[uVar15] | puVar14[uVar15]);
          if (uVar2 + 1 < uVar4) {
            uVar15 = (ulong)(uVar2 + 2);
            *(ushort *)((long)&uStack_80 + uVar13 * 2) = ~(puVar16[uVar13] | puVar14[uVar13]);
            if (uVar2 + 2 < uVar4) {
              uVar13 = (ulong)(uVar2 + 3);
              *(ushort *)((long)&uStack_80 + uVar15 * 2) = ~(puVar16[uVar15] | puVar14[uVar15]);
              if (uVar2 + 3 < uVar4) {
                uVar15 = (ulong)(uVar2 + 4);
                *(ushort *)((long)&uStack_80 + uVar13 * 2) = ~(puVar16[uVar13] | puVar14[uVar13]);
                if (uVar2 + 4 < uVar4) {
                  uVar13 = (ulong)(uVar2 + 5);
                  *(ushort *)((long)&uStack_80 + uVar15 * 2) = ~(puVar16[uVar15] | puVar14[uVar15]);
                  if (uVar2 + 5 < uVar4) {
                    uVar15 = (ulong)(uVar2 + 6);
                    *(ushort *)((long)&uStack_80 + uVar13 * 2) =
                         ~(puVar16[uVar13] | puVar14[uVar13]);
                    if (uVar2 + 6 < uVar4) {
                      *(ushort *)((long)&uStack_80 + uVar15 * 2) =
                           ~(puVar16[uVar15] | puVar14[uVar15]);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                 &uStack_80);
    return;
  }
  if (iVar3 != 0) {
    if (iVar3 == 2) {
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      lVar5 = FUN_004c8ea0(param_2,0);
      lVar6 = FUN_004c8ea0(param_2,1);
      uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar4 != 0) {
        puVar10 = *(uint **)(lVar6 + 0x98);
        puVar7 = *(uint **)(lVar5 + 0x98);
        if ((&uStack_80 < puVar10 + 4 && puVar10 < &uStack_70 ||
             &uStack_80 < puVar7 + 4 && puVar7 < &uStack_70) || (uVar4 < 5)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,~(*puVar10 | *puVar7));
          if ((1 < uVar4) &&
             (uStack_80 = CONCAT44(~(puVar10[1] | puVar7[1]),~(*puVar10 | *puVar7)), uVar4 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,~(puVar10[2] | puVar7[2]));
            if ((uVar4 != 3) &&
               (uStack_78 = CONCAT44(~(puVar10[3] | puVar7[3]),~(puVar10[2] | puVar7[2])),
               uVar4 >= 5)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,~(puVar10[4] | puVar7[4]));
              if ((5 < uVar4) &&
                 (uStack_70 = CONCAT44(~(puVar10[5] | puVar7[5]),~(puVar10[4] | puVar7[4])),
                 uVar4 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,~(puVar10[6] | puVar7[6]));
                if ((uVar4 != 7) &&
                   (uStack_68 = CONCAT44(~(puVar10[7] | puVar7[7]),~(puVar10[6] | puVar7[6])),
                   uVar4 != 8)) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,~(puVar10[8] | puVar7[8]));
                  if ((uVar4 != 9) &&
                     (uStack_60 = CONCAT44(~(puVar10[9] | puVar7[9]),~(puVar10[8] | puVar7[8])),
                     uVar4 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,~(puVar10[10] | puVar7[10]));
                    if ((uVar4 != 0xb) &&
                       (uStack_58 = CONCAT44(~(puVar10[0xb] | puVar7[0xb]),
                                             ~(puVar10[10] | puVar7[10])), uVar4 != 0xc)) {
                      uStack_50 = CONCAT44(uStack_50._4_4_,~(puVar10[0xc] | puVar7[0xc]));
                      if ((uVar4 != 0xd) &&
                         (uStack_50 = CONCAT44(~(puVar10[0xd] | puVar7[0xd]),
                                               ~(puVar10[0xc] | puVar7[0xc])), uVar4 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,~(puVar10[0xe] | puVar7[0xe]));
                        if (uVar4 != 0xf) {
                          uStack_48 = CONCAT44(~(puVar10[0xf] | puVar7[0xf]),
                                               ~(puVar10[0xe] | puVar7[0xe]));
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
          uVar18 = *(undefined8 *)(puVar10 + 2);
          uVar17 = *(undefined8 *)puVar10;
          uVar21 = *(undefined8 *)(puVar7 + 2);
          uVar19 = *(undefined8 *)puVar7;
          iVar3 = (uVar4 - 4 >> 2) + 1;
          uVar2 = iVar3 * 4;
          uStack_80 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)),
                               CONCAT16(~((byte)((ulong)uVar17 >> 0x30) |
                                         (byte)((ulong)uVar19 >> 0x30)),
                                        CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                                  (byte)((ulong)uVar19 >> 0x28)),
                                                 CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                           (byte)((ulong)uVar19 >> 0x20)),
                                                          CONCAT13(~((byte)((ulong)uVar17 >> 0x18) |
                                                                    (byte)((ulong)uVar19 >> 0x18)),
                                                                   CONCAT12(~((byte)((ulong)uVar17
                                                                                    >> 0x10) |
                                                                             (byte)((ulong)uVar19 >>
                                                                                   0x10)),
                                                                            CONCAT11(~((byte)((ulong
                                                  )uVar17 >> 8) | (byte)((ulong)uVar19 >> 8)),
                                                  ~((byte)uVar17 | (byte)uVar19))))))));
          uStack_78 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)),
                               CONCAT16(~((byte)((ulong)uVar18 >> 0x30) |
                                         (byte)((ulong)uVar21 >> 0x30)),
                                        CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                                  (byte)((ulong)uVar21 >> 0x28)),
                                                 CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                           (byte)((ulong)uVar21 >> 0x20)),
                                                          CONCAT13(~((byte)((ulong)uVar18 >> 0x18) |
                                                                    (byte)((ulong)uVar21 >> 0x18)),
                                                                   CONCAT12(~((byte)((ulong)uVar18
                                                                                    >> 0x10) |
                                                                             (byte)((ulong)uVar21 >>
                                                                                   0x10)),
                                                                            CONCAT11(~((byte)((ulong
                                                  )uVar18 >> 8) | (byte)((ulong)uVar21 >> 8)),
                                                  ~((byte)uVar18 | (byte)uVar21))))))));
          if (iVar3 != 1) {
            uVar18 = *(undefined8 *)(puVar10 + 6);
            uVar17 = *(undefined8 *)(puVar10 + 4);
            uVar21 = *(undefined8 *)(puVar7 + 6);
            uVar19 = *(undefined8 *)(puVar7 + 4);
            uStack_70 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)),
                                 CONCAT16(~((byte)((ulong)uVar17 >> 0x30) |
                                           (byte)((ulong)uVar19 >> 0x30)),
                                          CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                                    (byte)((ulong)uVar19 >> 0x28)),
                                                   CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                             (byte)((ulong)uVar19 >> 0x20)),
                                                            CONCAT13(~((byte)((ulong)uVar17 >> 0x18)
                                                                      | (byte)((ulong)uVar19 >> 0x18
                                                                              )),
                                                                     CONCAT12(~((byte)((ulong)uVar17
                                                                                      >> 0x10) |
                                                                               (byte)((ulong)uVar19
                                                                                     >> 0x10)),
                                                                              CONCAT11(~((byte)((
                                                  ulong)uVar17 >> 8) | (byte)((ulong)uVar19 >> 8)),
                                                  ~((byte)uVar17 | (byte)uVar19))))))));
            uStack_68 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)),
                                 CONCAT16(~((byte)((ulong)uVar18 >> 0x30) |
                                           (byte)((ulong)uVar21 >> 0x30)),
                                          CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                                    (byte)((ulong)uVar21 >> 0x28)),
                                                   CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                             (byte)((ulong)uVar21 >> 0x20)),
                                                            CONCAT13(~((byte)((ulong)uVar18 >> 0x18)
                                                                      | (byte)((ulong)uVar21 >> 0x18
                                                                              )),
                                                                     CONCAT12(~((byte)((ulong)uVar18
                                                                                      >> 0x10) |
                                                                               (byte)((ulong)uVar21
                                                                                     >> 0x10)),
                                                                              CONCAT11(~((byte)((
                                                  ulong)uVar18 >> 8) | (byte)((ulong)uVar21 >> 8)),
                                                  ~((byte)uVar18 | (byte)uVar21))))))));
            if (iVar3 != 2) {
              uVar18 = *(undefined8 *)(puVar10 + 10);
              uVar17 = *(undefined8 *)(puVar10 + 8);
              uVar21 = *(undefined8 *)(puVar7 + 10);
              uVar19 = *(undefined8 *)(puVar7 + 8);
              uStack_60 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)),
                                   CONCAT16(~((byte)((ulong)uVar17 >> 0x30) |
                                             (byte)((ulong)uVar19 >> 0x30)),
                                            CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                                      (byte)((ulong)uVar19 >> 0x28)),
                                                     CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                               (byte)((ulong)uVar19 >> 0x20)),
                                                              CONCAT13(~((byte)((ulong)uVar17 >>
                                                                               0x18) |
                                                                        (byte)((ulong)uVar19 >> 0x18
                                                                              )),
                                                                       CONCAT12(~((byte)((ulong)
                                                  uVar17 >> 0x10) | (byte)((ulong)uVar19 >> 0x10)),
                                                  CONCAT11(~((byte)((ulong)uVar17 >> 8) |
                                                            (byte)((ulong)uVar19 >> 8)),
                                                           ~((byte)uVar17 | (byte)uVar19))))))));
              uStack_58 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)),
                                   CONCAT16(~((byte)((ulong)uVar18 >> 0x30) |
                                             (byte)((ulong)uVar21 >> 0x30)),
                                            CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                                      (byte)((ulong)uVar21 >> 0x28)),
                                                     CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                               (byte)((ulong)uVar21 >> 0x20)),
                                                              CONCAT13(~((byte)((ulong)uVar18 >>
                                                                               0x18) |
                                                                        (byte)((ulong)uVar21 >> 0x18
                                                                              )),
                                                                       CONCAT12(~((byte)((ulong)
                                                  uVar18 >> 0x10) | (byte)((ulong)uVar21 >> 0x10)),
                                                  CONCAT11(~((byte)((ulong)uVar18 >> 8) |
                                                            (byte)((ulong)uVar21 >> 8)),
                                                           ~((byte)uVar18 | (byte)uVar21))))))));
              if (iVar3 != 3) {
                uVar18 = *(undefined8 *)(puVar10 + 0xe);
                uVar17 = *(undefined8 *)(puVar10 + 0xc);
                uVar21 = *(undefined8 *)(puVar7 + 0xe);
                uVar19 = *(undefined8 *)(puVar7 + 0xc);
                uStack_50 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)
                                      ),CONCAT16(~((byte)((ulong)uVar17 >> 0x30) |
                                                  (byte)((ulong)uVar19 >> 0x30)),
                                                 CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                                           (byte)((ulong)uVar19 >> 0x28)),
                                                          CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                                    (byte)((ulong)uVar19 >> 0x20)),
                                                                   CONCAT13(~((byte)((ulong)uVar17
                                                                                    >> 0x18) |
                                                                             (byte)((ulong)uVar19 >>
                                                                                   0x18)),
                                                                            CONCAT12(~((byte)((ulong
                                                  )uVar17 >> 0x10) | (byte)((ulong)uVar19 >> 0x10)),
                                                  CONCAT11(~((byte)((ulong)uVar17 >> 8) |
                                                            (byte)((ulong)uVar19 >> 8)),
                                                           ~((byte)uVar17 | (byte)uVar19))))))));
                uStack_48 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)
                                      ),CONCAT16(~((byte)((ulong)uVar18 >> 0x30) |
                                                  (byte)((ulong)uVar21 >> 0x30)),
                                                 CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                                           (byte)((ulong)uVar21 >> 0x28)),
                                                          CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                                    (byte)((ulong)uVar21 >> 0x20)),
                                                                   CONCAT13(~((byte)((ulong)uVar18
                                                                                    >> 0x18) |
                                                                             (byte)((ulong)uVar21 >>
                                                                                   0x18)),
                                                                            CONCAT12(~((byte)((ulong
                                                  )uVar18 >> 0x10) | (byte)((ulong)uVar21 >> 0x10)),
                                                  CONCAT11(~((byte)((ulong)uVar18 >> 8) |
                                                            (byte)((ulong)uVar21 >> 8)),
                                                           ~((byte)uVar18 | (byte)uVar21))))))));
              }
            }
          }
          if (uVar4 != uVar2) {
            uVar1 = uVar2 + 1;
            *(uint *)((long)&uStack_80 + (ulong)uVar2 * 4) = ~(puVar10[uVar2] | puVar7[uVar2]);
            if (uVar1 < uVar4) {
              uVar2 = uVar2 + 2;
              *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = ~(puVar10[uVar1] | puVar7[uVar1]);
              if (uVar2 < uVar4) {
                *(uint *)((long)&uStack_80 + (ulong)uVar2 * 4) = ~(puVar10[uVar2] | puVar7[uVar2]);
              }
            }
          }
        }
      }
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                   &uStack_80);
      return;
    }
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
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 != 0) {
      puVar11 = *(ulong **)(lVar6 + 0x98);
      puVar8 = *(ulong **)(lVar5 + 0x98);
      if ((&uStack_80 < puVar11 + 2 && puVar11 < &uStack_70 ||
           &uStack_80 < puVar8 + 2 && puVar8 < &uStack_70) || (uVar4 < 4)) {
        uStack_80 = ~(*puVar11 | *puVar8);
        if ((((1 < uVar4) &&
             ((((uStack_78 = ~(puVar11[1] | puVar8[1]), uVar4 != 2 &&
                (uStack_70 = ~(puVar11[2] | puVar8[2]), uVar4 >= 4)) &&
               (uStack_68 = ~(puVar11[3] | puVar8[3]), 4 < uVar4)) &&
              ((uStack_60 = ~(puVar11[4] | puVar8[4]), uVar4 != 5 &&
               (uStack_58 = ~(puVar11[5] | puVar8[5]), uVar4 != 6)))))) &&
            (uStack_50 = ~(puVar11[6] | puVar8[6]), uVar4 != 7)) &&
           ((((uStack_48 = ~(puVar11[7] | puVar8[7]), uVar4 != 8 &&
              (uStack_40 = ~(puVar11[8] | puVar8[8]), uVar4 != 9)) &&
             ((uStack_38 = ~(puVar11[9] | puVar8[9]), uVar4 != 10 &&
              (((uStack_30 = ~(puVar11[10] | puVar8[10]), uVar4 != 0xb &&
                (uStack_28 = ~(puVar11[0xb] | puVar8[0xb]), uVar4 != 0xc)) &&
               (uStack_20 = ~(puVar11[0xc] | puVar8[0xc]), uVar4 != 0xd)))))) &&
            ((uStack_18 = ~(puVar11[0xd] | puVar8[0xd]), uVar4 != 0xe &&
             (uStack_10 = ~(puVar11[0xe] | puVar8[0xe]), uVar4 != 0xf)))))) {
          uStack_8 = ~(puVar11[0xf] | puVar8[0xf]);
        }
      }
      else {
        uVar22 = puVar8[1];
        uVar20 = *puVar8;
        uVar15 = puVar11[1];
        uVar13 = *puVar11;
        iVar3 = (uVar4 - 2 >> 1) + 1;
        uVar2 = iVar3 * 2;
        uStack_80 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                             CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                      CONCAT15(~((byte)(uVar13 >> 0x28) | (byte)(uVar20 >> 0x28)),
                                               CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                         (byte)(uVar20 >> 0x20)),
                                                        CONCAT13(~((byte)(uVar13 >> 0x18) |
                                                                  (byte)(uVar20 >> 0x18)),
                                                                 CONCAT12(~((byte)(uVar13 >> 0x10) |
                                                                           (byte)(uVar20 >> 0x10)),
                                                                          CONCAT11(~((byte)(uVar13 
                                                  >> 8) | (byte)(uVar20 >> 8)),
                                                  ~((byte)uVar13 | (byte)uVar20))))))));
        uStack_78 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                             CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                      CONCAT15(~((byte)(uVar15 >> 0x28) | (byte)(uVar22 >> 0x28)),
                                               CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                         (byte)(uVar22 >> 0x20)),
                                                        CONCAT13(~((byte)(uVar15 >> 0x18) |
                                                                  (byte)(uVar22 >> 0x18)),
                                                                 CONCAT12(~((byte)(uVar15 >> 0x10) |
                                                                           (byte)(uVar22 >> 0x10)),
                                                                          CONCAT11(~((byte)(uVar15 
                                                  >> 8) | (byte)(uVar22 >> 8)),
                                                  ~((byte)uVar15 | (byte)uVar22))))))));
        uVar15 = puVar11[3];
        uVar13 = puVar11[2];
        uVar22 = puVar8[3];
        uVar20 = puVar8[2];
        uStack_70 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                             CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                      CONCAT15(~((byte)(uVar13 >> 0x28) | (byte)(uVar20 >> 0x28)),
                                               CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                         (byte)(uVar20 >> 0x20)),
                                                        CONCAT13(~((byte)(uVar13 >> 0x18) |
                                                                  (byte)(uVar20 >> 0x18)),
                                                                 CONCAT12(~((byte)(uVar13 >> 0x10) |
                                                                           (byte)(uVar20 >> 0x10)),
                                                                          CONCAT11(~((byte)(uVar13 
                                                  >> 8) | (byte)(uVar20 >> 8)),
                                                  ~((byte)uVar13 | (byte)uVar20))))))));
        uStack_68 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                             CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                      CONCAT15(~((byte)(uVar15 >> 0x28) | (byte)(uVar22 >> 0x28)),
                                               CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                         (byte)(uVar22 >> 0x20)),
                                                        CONCAT13(~((byte)(uVar15 >> 0x18) |
                                                                  (byte)(uVar22 >> 0x18)),
                                                                 CONCAT12(~((byte)(uVar15 >> 0x10) |
                                                                           (byte)(uVar22 >> 0x10)),
                                                                          CONCAT11(~((byte)(uVar15 
                                                  >> 8) | (byte)(uVar22 >> 8)),
                                                  ~((byte)uVar15 | (byte)uVar22))))))));
        if (iVar3 != 2) {
          uVar15 = puVar11[5];
          uVar13 = puVar11[4];
          uVar22 = puVar8[5];
          uVar20 = puVar8[4];
          uStack_60 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                               CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                        CONCAT15(~((byte)(uVar13 >> 0x28) | (byte)(uVar20 >> 0x28)),
                                                 CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                           (byte)(uVar20 >> 0x20)),
                                                          CONCAT13(~((byte)(uVar13 >> 0x18) |
                                                                    (byte)(uVar20 >> 0x18)),
                                                                   CONCAT12(~((byte)(uVar13 >> 0x10)
                                                                             | (byte)(uVar20 >> 0x10
                                                                                     )),
                                                                            CONCAT11(~((byte)(uVar13
                                                                                             >> 8) |
                                                                                      (byte)(uVar20 
                                                  >> 8)),~((byte)uVar13 | (byte)uVar20))))))));
          uStack_58 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                               CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                        CONCAT15(~((byte)(uVar15 >> 0x28) | (byte)(uVar22 >> 0x28)),
                                                 CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                           (byte)(uVar22 >> 0x20)),
                                                          CONCAT13(~((byte)(uVar15 >> 0x18) |
                                                                    (byte)(uVar22 >> 0x18)),
                                                                   CONCAT12(~((byte)(uVar15 >> 0x10)
                                                                             | (byte)(uVar22 >> 0x10
                                                                                     )),
                                                                            CONCAT11(~((byte)(uVar15
                                                                                             >> 8) |
                                                                                      (byte)(uVar22 
                                                  >> 8)),~((byte)uVar15 | (byte)uVar22))))))));
          if (iVar3 != 3) {
            uVar15 = puVar11[7];
            uVar13 = puVar11[6];
            uVar22 = puVar8[7];
            uVar20 = puVar8[6];
            uStack_50 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                                 CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                          CONCAT15(~((byte)(uVar13 >> 0x28) | (byte)(uVar20 >> 0x28)
                                                    ),CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                                (byte)(uVar20 >> 0x20)),
                                                               CONCAT13(~((byte)(uVar13 >> 0x18) |
                                                                         (byte)(uVar20 >> 0x18)),
                                                                        CONCAT12(~((byte)(uVar13 >>
                                                                                         0x10) |
                                                                                  (byte)(uVar20 >>
                                                                                        0x10)),
                                                                                 CONCAT11(~((byte)(
                                                  uVar13 >> 8) | (byte)(uVar20 >> 8)),
                                                  ~((byte)uVar13 | (byte)uVar20))))))));
            uStack_48 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                                 CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                          CONCAT15(~((byte)(uVar15 >> 0x28) | (byte)(uVar22 >> 0x28)
                                                    ),CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                                (byte)(uVar22 >> 0x20)),
                                                               CONCAT13(~((byte)(uVar15 >> 0x18) |
                                                                         (byte)(uVar22 >> 0x18)),
                                                                        CONCAT12(~((byte)(uVar15 >>
                                                                                         0x10) |
                                                                                  (byte)(uVar22 >>
                                                                                        0x10)),
                                                                                 CONCAT11(~((byte)(
                                                  uVar15 >> 8) | (byte)(uVar22 >> 8)),
                                                  ~((byte)uVar15 | (byte)uVar22))))))));
            if (iVar3 != 4) {
              uVar15 = puVar11[9];
              uVar13 = puVar11[8];
              uVar22 = puVar8[9];
              uVar20 = puVar8[8];
              uStack_40 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                                   CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                            CONCAT15(~((byte)(uVar13 >> 0x28) |
                                                      (byte)(uVar20 >> 0x28)),
                                                     CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                               (byte)(uVar20 >> 0x20)),
                                                              CONCAT13(~((byte)(uVar13 >> 0x18) |
                                                                        (byte)(uVar20 >> 0x18)),
                                                                       CONCAT12(~((byte)(uVar13 >>
                                                                                        0x10) |
                                                                                 (byte)(uVar20 >>
                                                                                       0x10)),
                                                                                CONCAT11(~((byte)(
                                                  uVar13 >> 8) | (byte)(uVar20 >> 8)),
                                                  ~((byte)uVar13 | (byte)uVar20))))))));
              uStack_38 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                                   CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                            CONCAT15(~((byte)(uVar15 >> 0x28) |
                                                      (byte)(uVar22 >> 0x28)),
                                                     CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                               (byte)(uVar22 >> 0x20)),
                                                              CONCAT13(~((byte)(uVar15 >> 0x18) |
                                                                        (byte)(uVar22 >> 0x18)),
                                                                       CONCAT12(~((byte)(uVar15 >>
                                                                                        0x10) |
                                                                                 (byte)(uVar22 >>
                                                                                       0x10)),
                                                                                CONCAT11(~((byte)(
                                                  uVar15 >> 8) | (byte)(uVar22 >> 8)),
                                                  ~((byte)uVar15 | (byte)uVar22))))))));
              if (iVar3 != 5) {
                uVar15 = puVar11[0xb];
                uVar13 = puVar11[10];
                uVar22 = puVar8[0xb];
                uVar20 = puVar8[10];
                uStack_30 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                                     CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                              CONCAT15(~((byte)(uVar13 >> 0x28) |
                                                        (byte)(uVar20 >> 0x28)),
                                                       CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                                 (byte)(uVar20 >> 0x20)),
                                                                CONCAT13(~((byte)(uVar13 >> 0x18) |
                                                                          (byte)(uVar20 >> 0x18)),
                                                                         CONCAT12(~((byte)(uVar13 >>
                                                                                          0x10) |
                                                                                   (byte)(uVar20 >>
                                                                                         0x10)),
                                                                                  CONCAT11(~((byte)(
                                                  uVar13 >> 8) | (byte)(uVar20 >> 8)),
                                                  ~((byte)uVar13 | (byte)uVar20))))))));
                uStack_28 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                                     CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                              CONCAT15(~((byte)(uVar15 >> 0x28) |
                                                        (byte)(uVar22 >> 0x28)),
                                                       CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                                 (byte)(uVar22 >> 0x20)),
                                                                CONCAT13(~((byte)(uVar15 >> 0x18) |
                                                                          (byte)(uVar22 >> 0x18)),
                                                                         CONCAT12(~((byte)(uVar15 >>
                                                                                          0x10) |
                                                                                   (byte)(uVar22 >>
                                                                                         0x10)),
                                                                                  CONCAT11(~((byte)(
                                                  uVar15 >> 8) | (byte)(uVar22 >> 8)),
                                                  ~((byte)uVar15 | (byte)uVar22))))))));
                if (iVar3 != 6) {
                  uVar15 = puVar11[0xd];
                  uVar13 = puVar11[0xc];
                  uVar22 = puVar8[0xd];
                  uVar20 = puVar8[0xc];
                  uStack_20 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                                       CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30)),
                                                CONCAT15(~((byte)(uVar13 >> 0x28) |
                                                          (byte)(uVar20 >> 0x28)),
                                                         CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                                   (byte)(uVar20 >> 0x20)),
                                                                  CONCAT13(~((byte)(uVar13 >> 0x18)
                                                                            | (byte)(uVar20 >> 0x18)
                                                                            ),CONCAT12(~((byte)(
                                                  uVar13 >> 0x10) | (byte)(uVar20 >> 0x10)),
                                                  CONCAT11(~((byte)(uVar13 >> 8) |
                                                            (byte)(uVar20 >> 8)),
                                                           ~((byte)uVar13 | (byte)uVar20))))))));
                  uStack_18 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                                       CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                                CONCAT15(~((byte)(uVar15 >> 0x28) |
                                                          (byte)(uVar22 >> 0x28)),
                                                         CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                                   (byte)(uVar22 >> 0x20)),
                                                                  CONCAT13(~((byte)(uVar15 >> 0x18)
                                                                            | (byte)(uVar22 >> 0x18)
                                                                            ),CONCAT12(~((byte)(
                                                  uVar15 >> 0x10) | (byte)(uVar22 >> 0x10)),
                                                  CONCAT11(~((byte)(uVar15 >> 8) |
                                                            (byte)(uVar22 >> 8)),
                                                           ~((byte)uVar15 | (byte)uVar22))))))));
                  if (iVar3 != 7) {
                    uVar15 = puVar11[0xf];
                    uVar13 = puVar11[0xe];
                    uVar22 = puVar8[0xf];
                    uVar20 = puVar8[0xe];
                    uStack_10 = CONCAT17(~((byte)(uVar13 >> 0x38) | (byte)(uVar20 >> 0x38)),
                                         CONCAT16(~((byte)(uVar13 >> 0x30) | (byte)(uVar20 >> 0x30))
                                                  ,CONCAT15(~((byte)(uVar13 >> 0x28) |
                                                             (byte)(uVar20 >> 0x28)),
                                                            CONCAT14(~((byte)(uVar13 >> 0x20) |
                                                                      (byte)(uVar20 >> 0x20)),
                                                                     CONCAT13(~((byte)(uVar13 >>
                                                                                      0x18) |
                                                                               (byte)(uVar20 >> 0x18
                                                                                     )),
                                                                              CONCAT12(~((byte)(
                                                  uVar13 >> 0x10) | (byte)(uVar20 >> 0x10)),
                                                  CONCAT11(~((byte)(uVar13 >> 8) |
                                                            (byte)(uVar20 >> 8)),
                                                           ~((byte)uVar13 | (byte)uVar20))))))));
                    uStack_8 = CONCAT17(~((byte)(uVar15 >> 0x38) | (byte)(uVar22 >> 0x38)),
                                        CONCAT16(~((byte)(uVar15 >> 0x30) | (byte)(uVar22 >> 0x30)),
                                                 CONCAT15(~((byte)(uVar15 >> 0x28) |
                                                           (byte)(uVar22 >> 0x28)),
                                                          CONCAT14(~((byte)(uVar15 >> 0x20) |
                                                                    (byte)(uVar22 >> 0x20)),
                                                                   CONCAT13(~((byte)(uVar15 >> 0x18)
                                                                             | (byte)(uVar22 >> 0x18
                                                                                     )),
                                                                            CONCAT12(~((byte)(uVar15
                                                                                             >> 0x10
                                                  ) | (byte)(uVar22 >> 0x10)),
                                                  CONCAT11(~((byte)(uVar15 >> 8) |
                                                            (byte)(uVar22 >> 8)),
                                                           ~((byte)uVar15 | (byte)uVar22))))))));
                  }
                }
              }
            }
          }
        }
        if (uVar4 != uVar2) {
          (&uStack_80)[uVar2] = ~(puVar11[uVar2] | puVar8[uVar2]);
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                 &uStack_80);
    return;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar17 = uStack_78;
  uVar13 = uStack_80;
  if (uVar4 != 0) {
    pbVar12 = *(byte **)(lVar6 + 0x98);
    pbVar9 = *(byte **)(lVar5 + 0x98);
    if ((&uStack_80 < pbVar12 + 0x10 && pbVar12 < &uStack_70 ||
         &uStack_80 < pbVar9 + 0x10 && pbVar9 < &uStack_70) || (uVar4 < 0x10)) {
      uStack_80 = CONCAT71(uStack_80._1_7_,~(*pbVar12 | *pbVar9));
      if (1 < uVar4) {
        uStack_80._2_6_ = SUB86(uVar13,2);
        uStack_80._0_2_ = CONCAT11(~(pbVar12[1] | pbVar9[1]),~(*pbVar12 | *pbVar9));
        if (uVar4 != 2) {
          uStack_80._3_5_ = SUB85(uVar13,3);
          uStack_80._0_3_ = CONCAT12(~(pbVar12[2] | pbVar9[2]),(ushort)uStack_80);
          if (uVar4 != 3) {
            uStack_80._4_4_ = SUB84(uVar13,4);
            uStack_80._0_4_ = CONCAT13(~(pbVar12[3] | pbVar9[3]),(undefined3)uStack_80);
            if (uVar4 != 4) {
              uStack_80._5_3_ = SUB83(uVar13,5);
              uStack_80._0_5_ = CONCAT14(~(pbVar12[4] | pbVar9[4]),(uint)uStack_80);
              if (uVar4 != 5) {
                uStack_80._6_2_ = SUB82(uVar13,6);
                uStack_80._0_6_ = CONCAT15(~(pbVar12[5] | pbVar9[5]),(undefined5)uStack_80);
                if (uVar4 != 6) {
                  uStack_80._7_1_ = SUB81(uVar13,7);
                  uStack_80._0_7_ = CONCAT16(~(pbVar12[6] | pbVar9[6]),(undefined6)uStack_80);
                  if ((uVar4 != 7) &&
                     (uStack_80 = CONCAT17(~(pbVar12[7] | pbVar9[7]),(undefined7)uStack_80),
                     uVar4 != 8)) {
                    uStack_78 = CONCAT71(uStack_78._1_7_,~(pbVar12[8] | pbVar9[8]));
                    if (uVar4 != 9) {
                      uStack_78._2_6_ = SUB86(uVar17,2);
                      uStack_78._0_2_ =
                           CONCAT11(~(pbVar12[9] | pbVar9[9]),~(pbVar12[8] | pbVar9[8]));
                      if (uVar4 != 10) {
                        uStack_78._3_5_ = SUB85(uVar17,3);
                        uStack_78._0_3_ =
                             CONCAT12(~(pbVar12[10] | pbVar9[10]),(undefined2)uStack_78);
                        if (uVar4 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar17,4);
                          uStack_78._0_4_ =
                               CONCAT13(~(pbVar12[0xb] | pbVar9[0xb]),(undefined3)uStack_78);
                          if (uVar4 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar17,5);
                            uStack_78._0_5_ =
                                 CONCAT14(~(pbVar12[0xc] | pbVar9[0xc]),(undefined4)uStack_78);
                            if (uVar4 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar17,6);
                              uStack_78._0_6_ =
                                   CONCAT15(~(pbVar12[0xd] | pbVar9[0xd]),(undefined5)uStack_78);
                              if (uVar4 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar17,7);
                                uStack_78._0_7_ =
                                     CONCAT16(~(pbVar12[0xe] | pbVar9[0xe]),(undefined6)uStack_78);
                                if (uVar4 >= 0x10) {
                                  uStack_78 = CONCAT17(~(pbVar12[0xf] | pbVar9[0xf]),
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
      uVar18 = *(undefined8 *)(pbVar12 + 8);
      uVar17 = *(undefined8 *)pbVar12;
      uVar21 = *(undefined8 *)(pbVar9 + 8);
      uVar19 = *(undefined8 *)pbVar9;
      uStack_80 = CONCAT17(~((byte)((ulong)uVar17 >> 0x38) | (byte)((ulong)uVar19 >> 0x38)),
                           CONCAT16(~((byte)((ulong)uVar17 >> 0x30) | (byte)((ulong)uVar19 >> 0x30))
                                    ,CONCAT15(~((byte)((ulong)uVar17 >> 0x28) |
                                               (byte)((ulong)uVar19 >> 0x28)),
                                              CONCAT14(~((byte)((ulong)uVar17 >> 0x20) |
                                                        (byte)((ulong)uVar19 >> 0x20)),
                                                       CONCAT13(~((byte)((ulong)uVar17 >> 0x18) |
                                                                 (byte)((ulong)uVar19 >> 0x18)),
                                                                CONCAT12(~((byte)((ulong)uVar17 >>
                                                                                 0x10) |
                                                                          (byte)((ulong)uVar19 >>
                                                                                0x10)),
                                                                         CONCAT11(~((byte)((ulong)
                                                  uVar17 >> 8) | (byte)((ulong)uVar19 >> 8)),
                                                  ~((byte)uVar17 | (byte)uVar19))))))));
      uStack_78 = CONCAT17(~((byte)((ulong)uVar18 >> 0x38) | (byte)((ulong)uVar21 >> 0x38)),
                           CONCAT16(~((byte)((ulong)uVar18 >> 0x30) | (byte)((ulong)uVar21 >> 0x30))
                                    ,CONCAT15(~((byte)((ulong)uVar18 >> 0x28) |
                                               (byte)((ulong)uVar21 >> 0x28)),
                                              CONCAT14(~((byte)((ulong)uVar18 >> 0x20) |
                                                        (byte)((ulong)uVar21 >> 0x20)),
                                                       CONCAT13(~((byte)((ulong)uVar18 >> 0x18) |
                                                                 (byte)((ulong)uVar21 >> 0x18)),
                                                                CONCAT12(~((byte)((ulong)uVar18 >>
                                                                                 0x10) |
                                                                          (byte)((ulong)uVar21 >>
                                                                                0x10)),
                                                                         CONCAT11(~((byte)((ulong)
                                                  uVar18 >> 8) | (byte)((ulong)uVar21 >> 8)),
                                                  ~((byte)uVar18 | (byte)uVar21))))))));
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
               &uStack_80);
  return;
}

