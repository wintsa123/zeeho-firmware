// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004722c0
// address: 0x4722c0
// body: available
// range: 0x4722c0-0x472fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004722c0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  ulong *puVar21;
  uint *puVar22;
  byte *pbVar23;
  ulong *puVar24;
  uint *puVar25;
  byte *pbVar26;
  ulong uVar27;
  ushort *puVar28;
  ulong uVar29;
  ushort *puVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  uint5 uVar34;
  uint7 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  iVar17 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar17 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar19 = FUN_004c8ea0(param_2,0);
    lVar20 = FUN_004c8ea0(param_2,1);
    uVar18 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar16 = uStack_68;
    uVar15 = local_70;
    uVar11 = uStack_78;
    uVar10 = local_80;
    if (uVar18 != 0) {
      puVar30 = *(ushort **)(lVar20 + 0x98);
      puVar28 = *(ushort **)(lVar19 + 0x98);
      if ((&local_80 < puVar30 + 8 && puVar30 < &local_70 ||
           &local_80 < puVar28 + 8 && puVar28 < &local_70) || (uVar18 < 8)) {
        uVar3 = (undefined2)((int)(uint)*puVar28 >> (*puVar30 & 0xf));
        local_80 = CONCAT62(local_80._2_6_,uVar3);
        if (1 < uVar18) {
          local_80._4_4_ = SUB84(uVar10,4);
          local_80._0_4_ = CONCAT22((short)((int)(uint)puVar28[1] >> (puVar30[1] & 0xf)),uVar3);
          if (uVar18 != 2) {
            local_80._6_2_ = SUB82(uVar10,6);
            local_80._0_6_ =
                 CONCAT24((short)((int)(uint)puVar28[2] >> (puVar30[2] & 0xf)),(uint)local_80);
            if ((uVar18 != 3) &&
               (local_80 = CONCAT26((short)((int)(uint)puVar28[3] >> (puVar30[3] & 0xf)),
                                    (undefined6)local_80), uVar18 != 4)) {
              uVar3 = (undefined2)((int)(uint)puVar28[4] >> (puVar30[4] & 0xf));
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar3);
              if (uVar18 != 5) {
                uStack_78._4_4_ = SUB84(uVar11,4);
                uStack_78._0_4_ =
                     CONCAT22((short)((int)(uint)puVar28[5] >> (puVar30[5] & 0xf)),uVar3);
                if (uVar18 != 6) {
                  uStack_78._6_2_ = SUB82(uVar11,6);
                  uStack_78._0_6_ =
                       CONCAT24((short)((int)(uint)puVar28[6] >> (puVar30[6] & 0xf)),
                                (undefined4)uStack_78);
                  if ((uVar18 >= 8) &&
                     (uStack_78 = CONCAT26((short)((int)(uint)puVar28[7] >> (puVar30[7] & 0xf)),
                                           (undefined6)uStack_78), 8 < uVar18)) {
                    uVar3 = (undefined2)((int)(uint)puVar28[8] >> (puVar30[8] & 0xf));
                    local_70 = CONCAT62(local_70._2_6_,uVar3);
                    if (uVar18 != 9) {
                      local_70._4_4_ = SUB84(uVar15,4);
                      local_70._0_4_ =
                           CONCAT22((short)((int)(uint)puVar28[9] >> (puVar30[9] & 0xf)),uVar3);
                      if (uVar18 != 10) {
                        local_70._6_2_ = SUB82(uVar15,6);
                        local_70._0_6_ =
                             CONCAT24((short)((int)(uint)puVar28[10] >> (puVar30[10] & 0xf)),
                                      (uint)local_70);
                        if ((uVar18 != 0xb) &&
                           (local_70 = CONCAT26((short)((int)(uint)puVar28[0xb] >>
                                                       (puVar30[0xb] & 0xf)),(undefined6)local_70),
                           uVar18 != 0xc)) {
                          uVar3 = (undefined2)((int)(uint)puVar28[0xc] >> (puVar30[0xc] & 0xf));
                          uStack_68 = CONCAT62(uStack_68._2_6_,uVar3);
                          if (uVar18 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar16,4);
                            uStack_68._0_4_ =
                                 CONCAT22((short)((int)(uint)puVar28[0xd] >> (puVar30[0xd] & 0xf)),
                                          uVar3);
                            if (uVar18 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar16,6);
                              uStack_68._0_6_ =
                                   CONCAT24((short)((int)(uint)puVar28[0xe] >> (puVar30[0xe] & 0xf))
                                            ,(undefined4)uStack_68);
                              if (uVar18 != 0xf) {
                                uStack_68 = CONCAT26((short)((int)(uint)puVar28[0xf] >>
                                                            (puVar30[0xf] & 0xf)),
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
        uVar11 = *(undefined8 *)(puVar28 + 4);
        uVar10 = *(undefined8 *)puVar28;
        iVar17 = (uVar18 - 8 >> 3) + 1;
        uVar2 = iVar17 * 8;
        uVar35 = CONCAT16((char)puVar30[3],
                          (uint6)(CONCAT14((char)puVar30[2],
                                           (uint)(CONCAT12((char)puVar30[1],
                                                           (ushort)((byte)*puVar30 & 0xf)) & 0xfffff
                                                 )) & 0xfffffffff)) & 0xfffffffffffff;
        auVar51._2_2_ = 0;
        auVar51._0_2_ = (ushort)uVar10;
        auVar51._4_2_ = (short)((ulong)uVar10 >> 0x10);
        auVar51._6_2_ = 0;
        auVar51._8_2_ = (short)((ulong)uVar10 >> 0x20);
        auVar51._10_2_ = 0;
        auVar51._12_2_ = (short)((ulong)uVar10 >> 0x30);
        auVar51._14_2_ = 0;
        uVar34 = CONCAT14((char)puVar30[5],(uint)((byte)puVar30[4] & 0xf)) & 0xfffffffff;
        auVar48._0_4_ = -(uint)(ushort)uVar35;
        auVar48._4_4_ = -(uint)(ushort)(uVar35 >> 0x10);
        auVar48._8_4_ = -(uint)(ushort)(uVar35 >> 0x20);
        auVar48._12_4_ = -(uint)(byte)(uVar35 >> 0x30);
        auVar45._0_4_ = -(int)uVar34;
        auVar45._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
        auVar45._8_4_ = -(uint)((byte)puVar30[6] & 0xf);
        auVar45._12_4_ = -(uint)((byte)puVar30[7] & 0xf);
        auVar48 = NEON_sshl(auVar51,auVar48,4);
        auVar37._2_2_ = 0;
        auVar37._0_2_ = (ushort)uVar11;
        auVar37[4] = (char)((ulong)uVar11 >> 0x10);
        auVar37[5] = (char)((ulong)uVar11 >> 0x18);
        auVar37._6_2_ = 0;
        auVar37[8] = (char)((ulong)uVar11 >> 0x20);
        auVar37[9] = (char)((ulong)uVar11 >> 0x28);
        auVar37._10_2_ = 0;
        auVar37[0xc] = (char)((ulong)uVar11 >> 0x30);
        auVar37[0xd] = (char)((ulong)uVar11 >> 0x38);
        auVar37._14_2_ = 0;
        auVar37 = NEON_sshl(auVar37,auVar45,4);
        uStack_78 = CONCAT17(auVar37[0xd],
                             CONCAT16(auVar37[0xc],
                                      CONCAT15(auVar37[9],
                                               CONCAT14(auVar37[8],
                                                        CONCAT13(auVar37[5],
                                                                 CONCAT12(auVar37[4],auVar37._0_2_))
                                                       ))));
        local_80 = CONCAT17(auVar48[0xd],
                            CONCAT16(auVar48[0xc],
                                     CONCAT15(auVar48[9],
                                              CONCAT14(auVar48[8],
                                                       CONCAT13(auVar48[5],
                                                                CONCAT12(auVar48[4],auVar48._0_2_)))
                                             )));
        if (iVar17 != 1) {
          uVar11 = *(undefined8 *)(puVar28 + 0xc);
          uVar10 = *(undefined8 *)(puVar28 + 8);
          uVar35 = CONCAT16((char)puVar30[0xb],
                            (uint6)(CONCAT14((char)puVar30[10],
                                             (uint)(CONCAT12((char)puVar30[9],
                                                             (ushort)((byte)puVar30[8] & 0xf)) &
                                                   0xfffff)) & 0xfffffffff)) & 0xfffffffffffff;
          auVar49._2_2_ = 0;
          auVar49._0_2_ = (ushort)uVar10;
          auVar49._4_2_ = (short)((ulong)uVar10 >> 0x10);
          auVar49._6_2_ = 0;
          auVar49._8_2_ = (short)((ulong)uVar10 >> 0x20);
          auVar49._10_2_ = 0;
          auVar49._12_2_ = (short)((ulong)uVar10 >> 0x30);
          auVar49._14_2_ = 0;
          uVar34 = CONCAT14((char)puVar30[0xd],(uint)((byte)puVar30[0xc] & 0xf)) & 0xfffffffff;
          auVar46._0_4_ = -(uint)(ushort)uVar35;
          auVar46._4_4_ = -(uint)(ushort)(uVar35 >> 0x10);
          auVar46._8_4_ = -(uint)(ushort)(uVar35 >> 0x20);
          auVar46._12_4_ = -(uint)(byte)(uVar35 >> 0x30);
          auVar42._0_4_ = -(int)uVar34;
          auVar42._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
          auVar42._8_4_ = -(uint)((byte)puVar30[0xe] & 0xf);
          auVar42._12_4_ = -(uint)((byte)puVar30[0xf] & 0xf);
          auVar45 = NEON_sshl(auVar49,auVar46,4);
          auVar9._2_2_ = 0;
          auVar9._0_2_ = (ushort)uVar11;
          auVar9[4] = (char)((ulong)uVar11 >> 0x10);
          auVar9[5] = (char)((ulong)uVar11 >> 0x18);
          auVar9._6_2_ = 0;
          auVar9[8] = (char)((ulong)uVar11 >> 0x20);
          auVar9[9] = (char)((ulong)uVar11 >> 0x28);
          auVar9._10_2_ = 0;
          auVar9[0xc] = (char)((ulong)uVar11 >> 0x30);
          auVar9[0xd] = (char)((ulong)uVar11 >> 0x38);
          auVar9._14_2_ = 0;
          auVar37 = NEON_sshl(auVar9,auVar42,4);
          uStack_68 = CONCAT17(auVar37[0xd],
                               CONCAT16(auVar37[0xc],
                                        CONCAT15(auVar37[9],
                                                 CONCAT14(auVar37[8],
                                                          CONCAT13(auVar37[5],
                                                                   CONCAT12(auVar37[4],auVar37._0_2_
                                                                           ))))));
          local_70 = CONCAT17(auVar45[0xd],
                              CONCAT16(auVar45[0xc],
                                       CONCAT15(auVar45[9],
                                                CONCAT14(auVar45[8],
                                                         CONCAT13(auVar45[5],
                                                                  CONCAT12(auVar45[4],auVar45._0_2_)
                                                                 )))));
        }
        if (uVar18 != uVar2) {
          uVar29 = (ulong)uVar2;
          uVar27 = (ulong)(uVar2 + 1);
          *(short *)((long)&local_80 + uVar29 * 2) =
               (short)((int)(uint)puVar28[uVar29] >> (puVar30[uVar29] & 0xf));
          if (uVar2 + 1 < uVar18) {
            uVar29 = (ulong)(uVar2 + 2);
            *(short *)((long)&local_80 + uVar27 * 2) =
                 (short)((int)(uint)puVar28[uVar27] >> (puVar30[uVar27] & 0xf));
            if (uVar2 + 2 < uVar18) {
              uVar27 = (ulong)(uVar2 + 3);
              *(short *)((long)&local_80 + uVar29 * 2) =
                   (short)((int)(uint)puVar28[uVar29] >> (puVar30[uVar29] & 0xf));
              if (uVar2 + 3 < uVar18) {
                uVar29 = (ulong)(uVar2 + 4);
                *(short *)((long)&local_80 + uVar27 * 2) =
                     (short)((int)(uint)puVar28[uVar27] >> (puVar30[uVar27] & 0xf));
                if (uVar2 + 4 < uVar18) {
                  uVar27 = (ulong)(uVar2 + 5);
                  *(short *)((long)&local_80 + uVar29 * 2) =
                       (short)((int)(uint)puVar28[uVar29] >> (puVar30[uVar29] & 0xf));
                  if (uVar2 + 5 < uVar18) {
                    uVar29 = (ulong)(uVar2 + 6);
                    *(short *)((long)&local_80 + uVar27 * 2) =
                         (short)((int)(uint)puVar28[uVar27] >> (puVar30[uVar27] & 0xf));
                    if (uVar2 + 6 < uVar18) {
                      *(short *)((long)&local_80 + uVar29 * 2) =
                           (short)((int)(uint)puVar28[uVar29] >> (puVar30[uVar29] & 0xf));
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar18,
                 &local_80);
    return;
  }
  if (iVar17 != 0) {
    if (iVar17 != 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar19 = FUN_004c8ea0(param_2,0);
      lVar20 = FUN_004c8ea0(param_2,1);
      uVar18 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar18 != 0) {
        puVar24 = *(ulong **)(lVar20 + 0x98);
        puVar21 = *(ulong **)(lVar19 + 0x98);
        local_80 = *puVar21 >> (*puVar24 & 0x3f);
        if (((((1 < uVar18) && (uStack_78 = puVar21[1] >> (puVar24[1] & 0x3f), uVar18 != 2)) &&
             (local_70 = puVar21[2] >> (puVar24[2] & 0x3f), uVar18 != 3)) &&
            ((uStack_68 = puVar21[3] >> (puVar24[3] & 0x3f), uVar18 != 4 &&
             (local_60 = puVar21[4] >> (puVar24[4] & 0x3f), uVar18 != 5)))) &&
           ((((uStack_58 = puVar21[5] >> (puVar24[5] & 0x3f), uVar18 != 6 &&
              ((local_50 = puVar21[6] >> (puVar24[6] & 0x3f), uVar18 != 7 &&
               (uStack_48 = puVar21[7] >> (puVar24[7] & 0x3f), uVar18 != 8)))) &&
             (local_40 = puVar21[8] >> (puVar24[8] & 0x3f), uVar18 != 9)) &&
            ((((local_38 = puVar21[9] >> (puVar24[9] & 0x3f), uVar18 != 10 &&
               (local_30 = puVar21[10] >> (puVar24[10] & 0x3f), uVar18 != 0xb)) &&
              (local_28 = puVar21[0xb] >> (puVar24[0xb] & 0x3f), uVar18 != 0xc)) &&
             (((local_20 = puVar21[0xc] >> (puVar24[0xc] & 0x3f), uVar18 != 0xd &&
               (local_18 = puVar21[0xd] >> (puVar24[0xd] & 0x3f), uVar18 != 0xe)) &&
              (local_10 = puVar21[0xe] >> (puVar24[0xe] & 0x3f), uVar18 != 0xf)))))))) {
          local_8 = puVar21[0xf] >> (puVar24[0xf] & 0x3f);
        }
      }
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar18,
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
    lVar19 = FUN_004c8ea0(param_2,0);
    lVar20 = FUN_004c8ea0(param_2,1);
    uVar18 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar18 != 0) {
      puVar25 = *(uint **)(lVar20 + 0x98);
      puVar22 = *(uint **)(lVar19 + 0x98);
      if ((&local_80 < puVar25 + 4 && puVar25 < &local_70 ||
           &local_80 < puVar22 + 4 && puVar22 < &local_70) || (uVar18 < 5)) {
        uVar2 = *puVar22 >> (ulong)(*puVar25 & 0x1f);
        local_80 = CONCAT44(local_80._4_4_,uVar2);
        if ((1 < uVar18) &&
           (local_80 = CONCAT44(puVar22[1] >> (ulong)(puVar25[1] & 0x1f),uVar2), uVar18 != 2)) {
          uVar2 = puVar22[2] >> (ulong)(puVar25[2] & 0x1f);
          uStack_78 = CONCAT44(uStack_78._4_4_,uVar2);
          if ((uVar18 != 3) &&
             (uStack_78 = CONCAT44(puVar22[3] >> (ulong)(puVar25[3] & 0x1f),uVar2), uVar18 >= 5)) {
            uVar2 = puVar22[4] >> (ulong)(puVar25[4] & 0x1f);
            local_70 = CONCAT44(local_70._4_4_,uVar2);
            if ((5 < uVar18) &&
               (local_70 = CONCAT44(puVar22[5] >> (ulong)(puVar25[5] & 0x1f),uVar2), uVar18 != 6)) {
              uVar2 = puVar22[6] >> (ulong)(puVar25[6] & 0x1f);
              uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
              if ((uVar18 != 7) &&
                 (uStack_68 = CONCAT44(puVar22[7] >> (ulong)(puVar25[7] & 0x1f),uVar2), uVar18 != 8)
                 ) {
                uVar2 = puVar22[8] >> (ulong)(puVar25[8] & 0x1f);
                local_60 = CONCAT44(local_60._4_4_,uVar2);
                if ((uVar18 != 9) &&
                   (local_60 = CONCAT44(puVar22[9] >> (ulong)(puVar25[9] & 0x1f),uVar2),
                   uVar18 != 10)) {
                  uVar2 = puVar22[10] >> (ulong)(puVar25[10] & 0x1f);
                  uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
                  if ((uVar18 != 0xb) &&
                     (uStack_58 = CONCAT44(puVar22[0xb] >> (ulong)(puVar25[0xb] & 0x1f),uVar2),
                     uVar18 != 0xc)) {
                    uVar2 = puVar22[0xc] >> (ulong)(puVar25[0xc] & 0x1f);
                    local_50 = CONCAT44(local_50._4_4_,uVar2);
                    if ((uVar18 != 0xd) &&
                       (local_50 = CONCAT44(puVar22[0xd] >> (ulong)(puVar25[0xd] & 0x1f),uVar2),
                       uVar18 != 0xe)) {
                      uVar2 = puVar22[0xe] >> (ulong)(puVar25[0xe] & 0x1f);
                      uStack_48 = CONCAT44(uStack_48._4_4_,uVar2);
                      if (uVar18 != 0xf) {
                        uStack_48 = CONCAT44(puVar22[0xf] >> (ulong)(puVar25[0xf] & 0x1f),uVar2);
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
        uVar10 = *(undefined8 *)(puVar22 + 2);
        iVar17 = (uVar18 - 4 >> 2) + 1;
        uVar2 = iVar17 * 4;
        uVar34 = CONCAT14((char)puVar25[1],(uint)((byte)*puVar25 & 0x1f)) & 0x1fffffffff;
        auVar36._0_4_ = -(int)uVar34;
        auVar36._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
        auVar36._8_4_ = -(uint)((byte)puVar25[2] & 0x1f);
        auVar36._12_4_ = -(uint)((byte)puVar25[3] & 0x1f);
        auVar4[9] = (char)((ulong)uVar10 >> 8);
        auVar4._0_9_ = *(unkbyte9 *)puVar22;
        auVar4[10] = (char)((ulong)uVar10 >> 0x10);
        auVar4[0xb] = (char)((ulong)uVar10 >> 0x18);
        auVar4[0xc] = (char)((ulong)uVar10 >> 0x20);
        auVar4[0xd] = (char)((ulong)uVar10 >> 0x28);
        auVar4[0xe] = (char)((ulong)uVar10 >> 0x30);
        auVar4[0xf] = (char)((ulong)uVar10 >> 0x38);
        auVar37 = NEON_ushl(auVar4,auVar36,4);
        uStack_78 = auVar37._8_8_;
        local_80 = auVar37._0_8_;
        if (iVar17 != 1) {
          uVar10 = *(undefined8 *)(puVar22 + 6);
          uVar34 = CONCAT14((char)puVar25[5],(uint)((byte)puVar25[4] & 0x1f)) & 0x1fffffffff;
          auVar38._0_4_ = -(int)uVar34;
          auVar38._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
          auVar38._8_4_ = -(uint)((byte)puVar25[6] & 0x1f);
          auVar38._12_4_ = -(uint)((byte)puVar25[7] & 0x1f);
          auVar5[9] = (char)((ulong)uVar10 >> 8);
          auVar5._0_9_ = *(unkbyte9 *)(puVar22 + 4);
          auVar5[10] = (char)((ulong)uVar10 >> 0x10);
          auVar5[0xb] = (char)((ulong)uVar10 >> 0x18);
          auVar5[0xc] = (char)((ulong)uVar10 >> 0x20);
          auVar5[0xd] = (char)((ulong)uVar10 >> 0x28);
          auVar5[0xe] = (char)((ulong)uVar10 >> 0x30);
          auVar5[0xf] = (char)((ulong)uVar10 >> 0x38);
          auVar37 = NEON_ushl(auVar5,auVar38,4);
          uStack_68 = auVar37._8_8_;
          local_70 = auVar37._0_8_;
          if (iVar17 != 2) {
            uVar10 = *(undefined8 *)(puVar22 + 10);
            uVar34 = CONCAT14((char)puVar25[9],(uint)((byte)puVar25[8] & 0x1f)) & 0x1fffffffff;
            auVar39._0_4_ = -(int)uVar34;
            auVar39._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
            auVar39._8_4_ = -(uint)((byte)puVar25[10] & 0x1f);
            auVar39._12_4_ = -(uint)((byte)puVar25[0xb] & 0x1f);
            auVar6[9] = (char)((ulong)uVar10 >> 8);
            auVar6._0_9_ = *(unkbyte9 *)(puVar22 + 8);
            auVar6[10] = (char)((ulong)uVar10 >> 0x10);
            auVar6[0xb] = (char)((ulong)uVar10 >> 0x18);
            auVar6[0xc] = (char)((ulong)uVar10 >> 0x20);
            auVar6[0xd] = (char)((ulong)uVar10 >> 0x28);
            auVar6[0xe] = (char)((ulong)uVar10 >> 0x30);
            auVar6[0xf] = (char)((ulong)uVar10 >> 0x38);
            auVar37 = NEON_ushl(auVar6,auVar39,4);
            uStack_58 = auVar37._8_8_;
            local_60 = auVar37._0_8_;
            if (iVar17 != 3) {
              auVar37 = *(undefined1 (*) [16])(puVar25 + 0xc);
              uVar10 = *(undefined8 *)(puVar22 + 0xe);
              uVar34 = CONCAT14(auVar37[4],(uint)(auVar37[0] & 0x1f)) & 0x1fffffffff;
              auVar43._0_4_ = -(int)uVar34;
              auVar43._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
              auVar43._8_4_ = -(uint)(auVar37[8] & 0x1f);
              auVar43._12_4_ = -(uint)(auVar37[0xc] & 0x1f);
              auVar7[9] = (char)((ulong)uVar10 >> 8);
              auVar7._0_9_ = *(unkbyte9 *)(puVar22 + 0xc);
              auVar7[10] = (char)((ulong)uVar10 >> 0x10);
              auVar7[0xb] = (char)((ulong)uVar10 >> 0x18);
              auVar7[0xc] = (char)((ulong)uVar10 >> 0x20);
              auVar7[0xd] = (char)((ulong)uVar10 >> 0x28);
              auVar7[0xe] = (char)((ulong)uVar10 >> 0x30);
              auVar7[0xf] = (char)((ulong)uVar10 >> 0x38);
              auVar37 = NEON_ushl(auVar7,auVar43,4);
              uStack_48 = auVar37._8_8_;
              local_50 = auVar37._0_8_;
            }
          }
        }
        if (uVar18 != uVar2) {
          uVar1 = uVar2 + 1;
          *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
               puVar22[uVar2] >> (ulong)(puVar25[uVar2] & 0x1f);
          if (uVar1 < uVar18) {
            uVar2 = uVar2 + 2;
            *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
                 puVar22[uVar1] >> (ulong)(puVar25[uVar1] & 0x1f);
            if (uVar2 < uVar18) {
              *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                   puVar22[uVar2] >> (ulong)(puVar25[uVar2] & 0x1f);
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar18,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar19 = FUN_004c8ea0(param_2,0);
  lVar20 = FUN_004c8ea0(param_2,1);
  uVar18 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar11 = uStack_78;
  uVar10 = local_80;
  if (uVar18 != 0) {
    pbVar26 = *(byte **)(lVar20 + 0x98);
    pbVar23 = *(byte **)(lVar19 + 0x98);
    if ((&local_80 < pbVar26 + 0x10 && pbVar26 < &local_70 ||
         &local_80 < pbVar23 + 0x10 && pbVar23 < &local_70) || (uVar18 < 0x10)) {
      uVar31 = (undefined1)((int)(uint)*pbVar23 >> (*pbVar26 & 7));
      local_80 = CONCAT71(local_80._1_7_,uVar31);
      if (1 < uVar18) {
        local_80._2_6_ = SUB86(uVar10,2);
        local_80._0_2_ = CONCAT11((char)((int)(uint)pbVar23[1] >> (pbVar26[1] & 7)),uVar31);
        if (uVar18 != 2) {
          local_80._3_5_ = SUB85(uVar10,3);
          local_80._0_3_ =
               CONCAT12((char)((int)(uint)pbVar23[2] >> (pbVar26[2] & 7)),(ushort)local_80);
          if (uVar18 != 3) {
            local_80._4_4_ = SUB84(uVar10,4);
            local_80._0_4_ =
                 CONCAT13((char)((int)(uint)pbVar23[3] >> (pbVar26[3] & 7)),(undefined3)local_80);
            if (uVar18 != 4) {
              local_80._5_3_ = SUB83(uVar10,5);
              local_80._0_5_ =
                   CONCAT14((char)((int)(uint)pbVar23[4] >> (pbVar26[4] & 7)),(uint)local_80);
              if (uVar18 != 5) {
                local_80._6_2_ = SUB82(uVar10,6);
                local_80._0_6_ =
                     CONCAT15((char)((int)(uint)pbVar23[5] >> (pbVar26[5] & 7)),(undefined5)local_80
                             );
                if (uVar18 != 6) {
                  local_80._7_1_ = SUB81(uVar10,7);
                  local_80._0_7_ =
                       CONCAT16((char)((int)(uint)pbVar23[6] >> (pbVar26[6] & 7)),
                                (undefined6)local_80);
                  if ((uVar18 != 7) &&
                     (local_80 = CONCAT17((char)((int)(uint)pbVar23[7] >> (pbVar26[7] & 7)),
                                          (undefined7)local_80), uVar18 != 8)) {
                    uVar31 = (undefined1)((int)(uint)pbVar23[8] >> (pbVar26[8] & 7));
                    uStack_78 = CONCAT71(uStack_78._1_7_,uVar31);
                    if (uVar18 != 9) {
                      uStack_78._2_6_ = SUB86(uVar11,2);
                      uStack_78._0_2_ =
                           CONCAT11((char)((int)(uint)pbVar23[9] >> (pbVar26[9] & 7)),uVar31);
                      if (uVar18 != 10) {
                        uStack_78._3_5_ = SUB85(uVar11,3);
                        uStack_78._0_3_ =
                             CONCAT12((char)((int)(uint)pbVar23[10] >> (pbVar26[10] & 7)),
                                      (undefined2)uStack_78);
                        if (uVar18 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar11,4);
                          uStack_78._0_4_ =
                               CONCAT13((char)((int)(uint)pbVar23[0xb] >> (pbVar26[0xb] & 7)),
                                        (undefined3)uStack_78);
                          if (uVar18 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar11,5);
                            uStack_78._0_5_ =
                                 CONCAT14((char)((int)(uint)pbVar23[0xc] >> (pbVar26[0xc] & 7)),
                                          (undefined4)uStack_78);
                            if (uVar18 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar11,6);
                              uStack_78._0_6_ =
                                   CONCAT15((char)((int)(uint)pbVar23[0xd] >> (pbVar26[0xd] & 7)),
                                            (undefined5)uStack_78);
                              if (uVar18 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar11,7);
                                uStack_78._0_7_ =
                                     CONCAT16((char)((int)(uint)pbVar23[0xe] >> (pbVar26[0xe] & 7)),
                                              (undefined6)uStack_78);
                                if (uVar18 >= 0x10) {
                                  uStack_78 = CONCAT17((char)((int)(uint)pbVar23[0xf] >>
                                                             (pbVar26[0xf] & 7)),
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
      uVar11 = *(undefined8 *)(pbVar23 + 8);
      uVar10 = *(undefined8 *)pbVar23;
      uVar31 = (undefined1)((ulong)uVar10 >> 8);
      uVar32 = (undefined1)((ulong)uVar11 >> 8);
      uVar33 = (undefined1)((ulong)uVar11 >> 0x28);
      uVar35 = CONCAT16(pbVar26[0xb],
                        (uint6)(CONCAT14(pbVar26[10],
                                         (uint)(CONCAT12(pbVar26[9],(ushort)(pbVar26[8] & 7)) &
                                               0x7ffff)) & 0x7ffffffff)) & 0x7ffffffffffff;
      uVar34 = CONCAT14(pbVar26[0xd],(uint)(pbVar26[0xc] & 7)) & 0x7ffffffff;
      auVar44._1_3_ = 0;
      auVar44[0] = (byte)((ulong)uVar10 >> 0x20);
      auVar44[4] = (char)((ulong)uVar10 >> 0x28);
      auVar44._5_3_ = 0;
      auVar44[8] = (char)((ulong)uVar10 >> 0x30);
      auVar44._9_3_ = 0;
      auVar44[0xc] = (char)((ulong)uVar10 >> 0x38);
      auVar44._13_3_ = 0;
      auVar47._0_4_ = -(uint)(pbVar26[4] & 7);
      auVar47._4_4_ = -(uint)(pbVar26[5] & 7);
      auVar47._8_4_ = -(uint)(pbVar26[6] & 7);
      auVar47._12_4_ = -(uint)(pbVar26[7] & 7);
      auVar50._0_4_ = -((CONCAT12(pbVar26[1],(ushort)(*pbVar26 & 7)) & 0x7ffff) & 0xffff);
      auVar50._4_4_ = -(uint)(pbVar26[1] & 7);
      auVar50._8_4_ = -(uint)(pbVar26[2] & 7);
      auVar50._12_4_ = -(uint)(pbVar26[3] & 7);
      auVar40._0_4_ = -(int)uVar34;
      auVar40._4_4_ = -(uint)(byte)(uVar34 >> 0x20);
      auVar40._8_4_ = -(uint)(pbVar26[0xe] & 7);
      auVar40._12_4_ = -(uint)(pbVar26[0xf] & 7);
      auVar45 = NEON_sshl(auVar44,auVar47,4);
      auVar13._6_2_ = 0;
      auVar13._0_6_ =
           (uint6)CONCAT14(uVar31,(uint)CONCAT12(uVar31,(ushort)(byte)uVar10)) & 0xffff0000ffff;
      auVar13[8] = (char)((ulong)uVar10 >> 0x10);
      auVar13._9_3_ = 0;
      auVar13[0xc] = (char)((ulong)uVar10 >> 0x18);
      auVar13._13_3_ = 0;
      auVar51 = NEON_sshl(auVar13,auVar50,4);
      auVar12._5_3_ = 0;
      auVar12._0_5_ = CONCAT14(uVar32,(uint)CONCAT12(uVar32,(ushort)(byte)uVar11)) & 0xff0000ffff;
      auVar12[8] = (char)((ulong)uVar11 >> 0x10);
      auVar12._9_3_ = 0;
      auVar12[0xc] = (char)((ulong)uVar11 >> 0x18);
      auVar12._13_3_ = 0;
      auVar14._4_4_ = -(uint)(ushort)(uVar35 >> 0x10);
      auVar14._0_4_ = -(uint)(ushort)uVar35;
      auVar14._8_4_ = -(uint)(ushort)(uVar35 >> 0x20);
      auVar14._12_4_ = -(uint)(byte)(uVar35 >> 0x30);
      auVar48 = NEON_sshl(auVar12,auVar14,4);
      auVar8._5_3_ = 0;
      auVar8._0_5_ = CONCAT14(uVar33,(uint)CONCAT12(uVar33,(ushort)(byte)((ulong)uVar11 >> 0x20))) &
                     0xff0000ffff;
      auVar8[8] = (char)((ulong)uVar11 >> 0x30);
      auVar8._9_3_ = 0;
      auVar8[0xc] = (char)((ulong)uVar11 >> 0x38);
      auVar8._13_3_ = 0;
      auVar37 = NEON_sshl(auVar8,auVar40,4);
      auVar41._0_8_ =
           CONCAT17(auVar45[0xc],
                    CONCAT16(auVar45[8],
                             CONCAT15(auVar45[4],
                                      CONCAT14(auVar45[0],
                                               CONCAT13(auVar51[0xc],
                                                        CONCAT12(auVar51[8],
                                                                 CONCAT11(auVar51[4],auVar51[0])))))
                            ));
      auVar41[8] = auVar48[0];
      auVar41[9] = auVar48[4];
      auVar41[10] = auVar48[8];
      auVar41[0xb] = auVar48[0xc];
      auVar41[0xc] = auVar37[0];
      auVar41[0xd] = auVar37[4];
      auVar41[0xe] = auVar37[8];
      auVar41[0xf] = auVar37[0xc];
      uStack_78 = auVar41._8_8_;
      local_80 = auVar41._0_8_;
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar18,
               &local_80);
  return;
}

