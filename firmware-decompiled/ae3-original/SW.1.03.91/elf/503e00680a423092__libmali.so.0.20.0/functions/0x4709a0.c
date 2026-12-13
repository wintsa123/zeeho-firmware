// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004709a0
// address: 0x4709a0
// body: available
// range: 0x4709a0-0x47168b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004709a0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  short sVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  long *plVar28;
  uint *puVar29;
  byte *pbVar30;
  ulong *puVar31;
  uint *puVar32;
  byte *pbVar33;
  ulong uVar34;
  ushort *puVar35;
  ulong uVar36;
  ushort *puVar37;
  char cVar39;
  short sVar38;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  uint5 uVar44;
  uint7 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  char cVar58;
  byte bVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar24 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar24 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar26 = FUN_004c8ea0(param_2,0);
    lVar27 = FUN_004c8ea0(param_2,1);
    uVar25 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar23 = uStack_68;
    uVar22 = local_70;
    uVar14 = uStack_78;
    uVar13 = local_80;
    if (uVar25 != 0) {
      puVar37 = *(ushort **)(lVar27 + 0x98);
      puVar35 = *(ushort **)(lVar26 + 0x98);
      if ((&local_80 < puVar37 + 8 && puVar37 < &local_70 ||
           &local_80 < puVar35 + 8 && puVar35 < &local_70) || (uVar25 < 8)) {
        uVar4 = (undefined2)((int)(short)*puVar35 >> (*puVar37 & 0xf));
        local_80 = CONCAT62(local_80._2_6_,uVar4);
        if (1 < uVar25) {
          local_80._4_4_ = SUB84(uVar13,4);
          local_80._0_4_ = CONCAT22((short)((int)(short)puVar35[1] >> (puVar37[1] & 0xf)),uVar4);
          if (uVar25 != 2) {
            local_80._6_2_ = SUB82(uVar13,6);
            local_80._0_6_ =
                 CONCAT24((short)((int)(short)puVar35[2] >> (puVar37[2] & 0xf)),(uint)local_80);
            if ((uVar25 != 3) &&
               (local_80 = CONCAT26((short)((int)(short)puVar35[3] >> (puVar37[3] & 0xf)),
                                    (undefined6)local_80), uVar25 != 4)) {
              uVar4 = (undefined2)((int)(short)puVar35[4] >> (puVar37[4] & 0xf));
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar4);
              if (uVar25 != 5) {
                uStack_78._4_4_ = SUB84(uVar14,4);
                uStack_78._0_4_ =
                     CONCAT22((short)((int)(short)puVar35[5] >> (puVar37[5] & 0xf)),uVar4);
                if (uVar25 != 6) {
                  uStack_78._6_2_ = SUB82(uVar14,6);
                  uStack_78._0_6_ =
                       CONCAT24((short)((int)(short)puVar35[6] >> (puVar37[6] & 0xf)),
                                (undefined4)uStack_78);
                  if ((uVar25 >= 8) &&
                     (uStack_78 = CONCAT26((short)((int)(short)puVar35[7] >> (puVar37[7] & 0xf)),
                                           (undefined6)uStack_78), 8 < uVar25)) {
                    uVar4 = (undefined2)((int)(short)puVar35[8] >> (puVar37[8] & 0xf));
                    local_70 = CONCAT62(local_70._2_6_,uVar4);
                    if (uVar25 != 9) {
                      local_70._4_4_ = SUB84(uVar22,4);
                      local_70._0_4_ =
                           CONCAT22((short)((int)(short)puVar35[9] >> (puVar37[9] & 0xf)),uVar4);
                      if (uVar25 != 10) {
                        local_70._6_2_ = SUB82(uVar22,6);
                        local_70._0_6_ =
                             CONCAT24((short)((int)(short)puVar35[10] >> (puVar37[10] & 0xf)),
                                      (uint)local_70);
                        if ((uVar25 != 0xb) &&
                           (local_70 = CONCAT26((short)((int)(short)puVar35[0xb] >>
                                                       (puVar37[0xb] & 0xf)),(undefined6)local_70),
                           uVar25 != 0xc)) {
                          uVar4 = (undefined2)((int)(short)puVar35[0xc] >> (puVar37[0xc] & 0xf));
                          uStack_68 = CONCAT62(uStack_68._2_6_,uVar4);
                          if (uVar25 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar23,4);
                            uStack_68._0_4_ =
                                 CONCAT22((short)((int)(short)puVar35[0xd] >> (puVar37[0xd] & 0xf)),
                                          uVar4);
                            if (uVar25 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar23,6);
                              uStack_68._0_6_ =
                                   CONCAT24((short)((int)(short)puVar35[0xe] >> (puVar37[0xe] & 0xf)
                                                   ),(undefined4)uStack_68);
                              if (uVar25 != 0xf) {
                                uStack_68 = CONCAT26((short)((int)(short)puVar35[0xf] >>
                                                            (puVar37[0xf] & 0xf)),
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
        uVar14 = *(undefined8 *)(puVar35 + 4);
        uVar13 = *(undefined8 *)puVar35;
        iVar24 = (uVar25 - 8 >> 3) + 1;
        uVar2 = iVar24 * 8;
        uVar45 = CONCAT16((char)puVar37[3],
                          (uint6)(CONCAT14((char)puVar37[2],
                                           (uint)(CONCAT12((char)puVar37[1],
                                                           (ushort)((byte)*puVar37 & 0xf)) & 0xfffff
                                                 )) & 0xfffffffff)) & 0xfffffffffffff;
        auVar68._0_4_ = (int)(short)uVar13;
        auVar68._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
        auVar68._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
        auVar68._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
        sVar38 = (short)uVar14;
        iVar12 = (int)(short)((ulong)uVar14 >> 0x10);
        iVar15 = (int)(short)((ulong)uVar14 >> 0x20);
        iVar17 = (int)(short)((ulong)uVar14 >> 0x30);
        uVar44 = CONCAT14((char)puVar37[5],(uint)((byte)puVar37[4] & 0xf)) & 0xfffffffff;
        auVar65._0_4_ = -(uint)(ushort)uVar45;
        auVar65._4_4_ = -(uint)(ushort)(uVar45 >> 0x10);
        auVar65._8_4_ = -(uint)(ushort)(uVar45 >> 0x20);
        auVar65._12_4_ = -(uint)(byte)(uVar45 >> 0x30);
        auVar62._0_4_ = -(int)uVar44;
        auVar62._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
        auVar62._8_4_ = -(uint)((byte)puVar37[6] & 0xf);
        auVar62._12_4_ = -(uint)((byte)puVar37[7] & 0xf);
        auVar65 = NEON_sshl(auVar68,auVar65,4);
        auVar47[2] = (char)((uint)(int)sVar38 >> 0x10);
        auVar47._0_2_ = sVar38;
        auVar47[3] = (char)((uint)(int)sVar38 >> 0x18);
        auVar47[4] = (char)((ulong)uVar14 >> 0x10);
        auVar47[5] = (char)((ulong)uVar14 >> 0x18);
        auVar47[6] = (char)((uint)iVar12 >> 0x10);
        auVar47[7] = (char)((uint)iVar12 >> 0x18);
        auVar47[8] = (char)((ulong)uVar14 >> 0x20);
        auVar47[9] = (char)((ulong)uVar14 >> 0x28);
        auVar47[10] = (char)((uint)iVar15 >> 0x10);
        auVar47[0xb] = (char)((uint)iVar15 >> 0x18);
        auVar47[0xc] = (char)((ulong)uVar14 >> 0x30);
        auVar47[0xd] = (char)((ulong)uVar14 >> 0x38);
        auVar47[0xe] = (char)((uint)iVar17 >> 0x10);
        auVar47[0xf] = (char)((uint)iVar17 >> 0x18);
        auVar47 = NEON_sshl(auVar47,auVar62,4);
        uStack_78 = CONCAT17(auVar47[0xd],
                             CONCAT16(auVar47[0xc],
                                      CONCAT15(auVar47[9],
                                               CONCAT14(auVar47[8],
                                                        CONCAT13(auVar47[5],
                                                                 CONCAT12(auVar47[4],auVar47._0_2_))
                                                       ))));
        local_80 = CONCAT17(auVar65[0xd],
                            CONCAT16(auVar65[0xc],
                                     CONCAT15(auVar65[9],
                                              CONCAT14(auVar65[8],
                                                       CONCAT13(auVar65[5],
                                                                CONCAT12(auVar65[4],auVar65._0_2_)))
                                             )));
        if (iVar24 != 1) {
          uVar14 = *(undefined8 *)(puVar35 + 0xc);
          uVar13 = *(undefined8 *)(puVar35 + 8);
          uVar45 = CONCAT16((char)puVar37[0xb],
                            (uint6)(CONCAT14((char)puVar37[10],
                                             (uint)(CONCAT12((char)puVar37[9],
                                                             (ushort)((byte)puVar37[8] & 0xf)) &
                                                   0xfffff)) & 0xfffffffff)) & 0xfffffffffffff;
          auVar66._0_4_ = (int)(short)uVar13;
          auVar66._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
          auVar66._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
          auVar66._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
          sVar38 = (short)uVar14;
          iVar24 = (int)(short)((ulong)uVar14 >> 0x10);
          iVar12 = (int)(short)((ulong)uVar14 >> 0x20);
          iVar15 = (int)(short)((ulong)uVar14 >> 0x30);
          uVar44 = CONCAT14((char)puVar37[0xd],(uint)((byte)puVar37[0xc] & 0xf)) & 0xfffffffff;
          auVar63._0_4_ = -(uint)(ushort)uVar45;
          auVar63._4_4_ = -(uint)(ushort)(uVar45 >> 0x10);
          auVar63._8_4_ = -(uint)(ushort)(uVar45 >> 0x20);
          auVar63._12_4_ = -(uint)(byte)(uVar45 >> 0x30);
          auVar52._0_4_ = -(int)uVar44;
          auVar52._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
          auVar52._8_4_ = -(uint)((byte)puVar37[0xe] & 0xf);
          auVar52._12_4_ = -(uint)((byte)puVar37[0xf] & 0xf);
          auVar62 = NEON_sshl(auVar66,auVar63,4);
          auVar10[2] = (char)((uint)(int)sVar38 >> 0x10);
          auVar10._0_2_ = sVar38;
          auVar10[3] = (char)((uint)(int)sVar38 >> 0x18);
          auVar10[4] = (char)((ulong)uVar14 >> 0x10);
          auVar10[5] = (char)((ulong)uVar14 >> 0x18);
          auVar10[6] = (char)((uint)iVar24 >> 0x10);
          auVar10[7] = (char)((uint)iVar24 >> 0x18);
          auVar10[8] = (char)((ulong)uVar14 >> 0x20);
          auVar10[9] = (char)((ulong)uVar14 >> 0x28);
          auVar10[10] = (char)((uint)iVar12 >> 0x10);
          auVar10[0xb] = (char)((uint)iVar12 >> 0x18);
          auVar10[0xc] = (char)((ulong)uVar14 >> 0x30);
          auVar10[0xd] = (char)((ulong)uVar14 >> 0x38);
          auVar10[0xe] = (char)((uint)iVar15 >> 0x10);
          auVar10[0xf] = (char)((uint)iVar15 >> 0x18);
          auVar47 = NEON_sshl(auVar10,auVar52,4);
          uStack_68 = CONCAT17(auVar47[0xd],
                               CONCAT16(auVar47[0xc],
                                        CONCAT15(auVar47[9],
                                                 CONCAT14(auVar47[8],
                                                          CONCAT13(auVar47[5],
                                                                   CONCAT12(auVar47[4],auVar47._0_2_
                                                                           ))))));
          local_70 = CONCAT17(auVar62[0xd],
                              CONCAT16(auVar62[0xc],
                                       CONCAT15(auVar62[9],
                                                CONCAT14(auVar62[8],
                                                         CONCAT13(auVar62[5],
                                                                  CONCAT12(auVar62[4],auVar62._0_2_)
                                                                 )))));
        }
        if (uVar25 != uVar2) {
          uVar36 = (ulong)uVar2;
          uVar34 = (ulong)(uVar2 + 1);
          *(short *)((long)&local_80 + uVar36 * 2) =
               (short)((int)(short)puVar35[uVar36] >> (puVar37[uVar36] & 0xf));
          if (uVar2 + 1 < uVar25) {
            uVar36 = (ulong)(uVar2 + 2);
            *(short *)((long)&local_80 + uVar34 * 2) =
                 (short)((int)(short)puVar35[uVar34] >> (puVar37[uVar34] & 0xf));
            if (uVar2 + 2 < uVar25) {
              uVar34 = (ulong)(uVar2 + 3);
              *(short *)((long)&local_80 + uVar36 * 2) =
                   (short)((int)(short)puVar35[uVar36] >> (puVar37[uVar36] & 0xf));
              if (uVar2 + 3 < uVar25) {
                uVar36 = (ulong)(uVar2 + 4);
                *(short *)((long)&local_80 + uVar34 * 2) =
                     (short)((int)(short)puVar35[uVar34] >> (puVar37[uVar34] & 0xf));
                if (uVar2 + 4 < uVar25) {
                  uVar34 = (ulong)(uVar2 + 5);
                  *(short *)((long)&local_80 + uVar36 * 2) =
                       (short)((int)(short)puVar35[uVar36] >> (puVar37[uVar36] & 0xf));
                  if (uVar2 + 5 < uVar25) {
                    uVar36 = (ulong)(uVar2 + 6);
                    *(short *)((long)&local_80 + uVar34 * 2) =
                         (short)((int)(short)puVar35[uVar34] >> (puVar37[uVar34] & 0xf));
                    if (uVar2 + 6 < uVar25) {
                      *(short *)((long)&local_80 + uVar36 * 2) =
                           (short)((int)(short)puVar35[uVar36] >> (puVar37[uVar36] & 0xf));
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar25,
                 &local_80);
    return;
  }
  if (iVar24 != 0) {
    if (iVar24 != 2) {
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
      lVar26 = FUN_004c8ea0(param_2,0);
      lVar27 = FUN_004c8ea0(param_2,1);
      uVar25 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar25 != 0) {
        puVar31 = *(ulong **)(lVar27 + 0x98);
        plVar28 = *(long **)(lVar26 + 0x98);
        local_80 = *plVar28 >> (*puVar31 & 0x3f);
        if (((((1 < uVar25) && (uStack_78 = plVar28[1] >> (puVar31[1] & 0x3f), uVar25 != 2)) &&
             (local_70 = plVar28[2] >> (puVar31[2] & 0x3f), uVar25 != 3)) &&
            ((uStack_68 = plVar28[3] >> (puVar31[3] & 0x3f), uVar25 != 4 &&
             (local_60 = plVar28[4] >> (puVar31[4] & 0x3f), uVar25 != 5)))) &&
           ((((uStack_58 = plVar28[5] >> (puVar31[5] & 0x3f), uVar25 != 6 &&
              ((local_50 = plVar28[6] >> (puVar31[6] & 0x3f), uVar25 != 7 &&
               (uStack_48 = plVar28[7] >> (puVar31[7] & 0x3f), uVar25 != 8)))) &&
             (local_40 = plVar28[8] >> (puVar31[8] & 0x3f), uVar25 != 9)) &&
            ((((local_38 = plVar28[9] >> (puVar31[9] & 0x3f), uVar25 != 10 &&
               (local_30 = plVar28[10] >> (puVar31[10] & 0x3f), uVar25 != 0xb)) &&
              (local_28 = plVar28[0xb] >> (puVar31[0xb] & 0x3f), uVar25 != 0xc)) &&
             (((local_20 = plVar28[0xc] >> (puVar31[0xc] & 0x3f), uVar25 != 0xd &&
               (local_18 = plVar28[0xd] >> (puVar31[0xd] & 0x3f), uVar25 != 0xe)) &&
              (local_10 = plVar28[0xe] >> (puVar31[0xe] & 0x3f), uVar25 != 0xf)))))))) {
          local_8 = plVar28[0xf] >> (puVar31[0xf] & 0x3f);
        }
      }
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar25,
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
    lVar26 = FUN_004c8ea0(param_2,0);
    lVar27 = FUN_004c8ea0(param_2,1);
    uVar25 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar25 != 0) {
      puVar32 = *(uint **)(lVar27 + 0x98);
      puVar29 = *(uint **)(lVar26 + 0x98);
      if ((&local_80 < puVar32 + 4 && puVar32 < &local_70 ||
           &local_80 < puVar29 + 4 && puVar29 < &local_70) || (uVar25 < 4)) {
        iVar24 = (int)*puVar29 >> (*puVar32 & 0x1f);
        local_80 = CONCAT44(local_80._4_4_,iVar24);
        if ((1 < uVar25) &&
           (local_80 = CONCAT44((int)puVar29[1] >> (puVar32[1] & 0x1f),iVar24), uVar25 != 2)) {
          iVar24 = (int)puVar29[2] >> (puVar32[2] & 0x1f);
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar24);
          if ((uVar25 >= 4) &&
             (uStack_78 = CONCAT44((int)puVar29[3] >> (puVar32[3] & 0x1f),iVar24), 4 < uVar25)) {
            iVar24 = (int)puVar29[4] >> (puVar32[4] & 0x1f);
            local_70 = CONCAT44(local_70._4_4_,iVar24);
            if ((uVar25 != 5) &&
               (local_70 = CONCAT44((int)puVar29[5] >> (puVar32[5] & 0x1f),iVar24), uVar25 != 6)) {
              iVar24 = (int)puVar29[6] >> (puVar32[6] & 0x1f);
              uStack_68 = CONCAT44(uStack_68._4_4_,iVar24);
              if ((uVar25 != 7) &&
                 (uStack_68 = CONCAT44((int)puVar29[7] >> (puVar32[7] & 0x1f),iVar24), uVar25 != 8))
              {
                iVar24 = (int)puVar29[8] >> (puVar32[8] & 0x1f);
                local_60 = CONCAT44(local_60._4_4_,iVar24);
                if ((uVar25 != 9) &&
                   (local_60 = CONCAT44((int)puVar29[9] >> (puVar32[9] & 0x1f),iVar24), uVar25 != 10
                   )) {
                  iVar24 = (int)puVar29[10] >> (puVar32[10] & 0x1f);
                  uStack_58 = CONCAT44(uStack_58._4_4_,iVar24);
                  if ((uVar25 != 0xb) &&
                     (uStack_58 = CONCAT44((int)puVar29[0xb] >> (puVar32[0xb] & 0x1f),iVar24),
                     uVar25 != 0xc)) {
                    iVar24 = (int)puVar29[0xc] >> (puVar32[0xc] & 0x1f);
                    local_50 = CONCAT44(local_50._4_4_,iVar24);
                    if ((uVar25 != 0xd) &&
                       (local_50 = CONCAT44((int)puVar29[0xd] >> (puVar32[0xd] & 0x1f),iVar24),
                       uVar25 != 0xe)) {
                      iVar24 = (int)puVar29[0xe] >> (puVar32[0xe] & 0x1f);
                      uStack_48 = CONCAT44(uStack_48._4_4_,iVar24);
                      if (uVar25 != 0xf) {
                        uStack_48 = CONCAT44((int)puVar29[0xf] >> (puVar32[0xf] & 0x1f),iVar24);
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
        uVar13 = *(undefined8 *)(puVar29 + 2);
        iVar24 = (uVar25 - 4 >> 2) + 1;
        uVar2 = iVar24 * 4;
        uVar44 = CONCAT14((char)puVar32[1],(uint)((byte)*puVar32 & 0x1f)) & 0x1fffffffff;
        auVar46._0_4_ = -(int)uVar44;
        auVar46._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
        auVar46._8_4_ = -(uint)((byte)puVar32[2] & 0x1f);
        auVar46._12_4_ = -(uint)((byte)puVar32[3] & 0x1f);
        auVar5[9] = (char)((ulong)uVar13 >> 8);
        auVar5._0_9_ = *(unkbyte9 *)puVar29;
        auVar5[10] = (char)((ulong)uVar13 >> 0x10);
        auVar5[0xb] = (char)((ulong)uVar13 >> 0x18);
        auVar5[0xc] = (char)((ulong)uVar13 >> 0x20);
        auVar5[0xd] = (char)((ulong)uVar13 >> 0x28);
        auVar5[0xe] = (char)((ulong)uVar13 >> 0x30);
        auVar5[0xf] = (char)((ulong)uVar13 >> 0x38);
        auVar47 = NEON_sshl(auVar5,auVar46,4);
        uStack_78 = auVar47._8_8_;
        local_80 = auVar47._0_8_;
        if (iVar24 != 1) {
          uVar13 = *(undefined8 *)(puVar29 + 6);
          uVar44 = CONCAT14((char)puVar32[5],(uint)((byte)puVar32[4] & 0x1f)) & 0x1fffffffff;
          auVar48._0_4_ = -(int)uVar44;
          auVar48._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
          auVar48._8_4_ = -(uint)((byte)puVar32[6] & 0x1f);
          auVar48._12_4_ = -(uint)((byte)puVar32[7] & 0x1f);
          auVar6[9] = (char)((ulong)uVar13 >> 8);
          auVar6._0_9_ = *(unkbyte9 *)(puVar29 + 4);
          auVar6[10] = (char)((ulong)uVar13 >> 0x10);
          auVar6[0xb] = (char)((ulong)uVar13 >> 0x18);
          auVar6[0xc] = (char)((ulong)uVar13 >> 0x20);
          auVar6[0xd] = (char)((ulong)uVar13 >> 0x28);
          auVar6[0xe] = (char)((ulong)uVar13 >> 0x30);
          auVar6[0xf] = (char)((ulong)uVar13 >> 0x38);
          auVar47 = NEON_sshl(auVar6,auVar48,4);
          uStack_68 = auVar47._8_8_;
          local_70 = auVar47._0_8_;
          if (iVar24 != 2) {
            uVar13 = *(undefined8 *)(puVar29 + 10);
            uVar44 = CONCAT14((char)puVar32[9],(uint)((byte)puVar32[8] & 0x1f)) & 0x1fffffffff;
            auVar49._0_4_ = -(int)uVar44;
            auVar49._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
            auVar49._8_4_ = -(uint)((byte)puVar32[10] & 0x1f);
            auVar49._12_4_ = -(uint)((byte)puVar32[0xb] & 0x1f);
            auVar7[9] = (char)((ulong)uVar13 >> 8);
            auVar7._0_9_ = *(unkbyte9 *)(puVar29 + 8);
            auVar7[10] = (char)((ulong)uVar13 >> 0x10);
            auVar7[0xb] = (char)((ulong)uVar13 >> 0x18);
            auVar7[0xc] = (char)((ulong)uVar13 >> 0x20);
            auVar7[0xd] = (char)((ulong)uVar13 >> 0x28);
            auVar7[0xe] = (char)((ulong)uVar13 >> 0x30);
            auVar7[0xf] = (char)((ulong)uVar13 >> 0x38);
            auVar47 = NEON_sshl(auVar7,auVar49,4);
            uStack_58 = auVar47._8_8_;
            local_60 = auVar47._0_8_;
            if (iVar24 != 3) {
              auVar47 = *(undefined1 (*) [16])(puVar32 + 0xc);
              uVar13 = *(undefined8 *)(puVar29 + 0xe);
              uVar44 = CONCAT14(auVar47[4],(uint)(auVar47[0] & 0x1f)) & 0x1fffffffff;
              auVar60._0_4_ = -(int)uVar44;
              auVar60._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
              auVar60._8_4_ = -(uint)(auVar47[8] & 0x1f);
              auVar60._12_4_ = -(uint)(auVar47[0xc] & 0x1f);
              auVar8[9] = (char)((ulong)uVar13 >> 8);
              auVar8._0_9_ = *(unkbyte9 *)(puVar29 + 0xc);
              auVar8[10] = (char)((ulong)uVar13 >> 0x10);
              auVar8[0xb] = (char)((ulong)uVar13 >> 0x18);
              auVar8[0xc] = (char)((ulong)uVar13 >> 0x20);
              auVar8[0xd] = (char)((ulong)uVar13 >> 0x28);
              auVar8[0xe] = (char)((ulong)uVar13 >> 0x30);
              auVar8[0xf] = (char)((ulong)uVar13 >> 0x38);
              auVar47 = NEON_sshl(auVar8,auVar60,4);
              uStack_48 = auVar47._8_8_;
              local_50 = auVar47._0_8_;
            }
          }
        }
        if (uVar25 != uVar2) {
          uVar1 = uVar2 + 1;
          *(int *)((long)&local_80 + (ulong)uVar2 * 4) =
               (int)puVar29[uVar2] >> (puVar32[uVar2] & 0x1f);
          if (uVar1 < uVar25) {
            uVar2 = uVar2 + 2;
            *(int *)((long)&local_80 + (ulong)uVar1 * 4) =
                 (int)puVar29[uVar1] >> (puVar32[uVar1] & 0x1f);
            if (uVar2 < uVar25) {
              *(int *)((long)&local_80 + (ulong)uVar2 * 4) =
                   (int)puVar29[uVar2] >> (puVar32[uVar2] & 0x1f);
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar25,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar26 = FUN_004c8ea0(param_2,0);
  lVar27 = FUN_004c8ea0(param_2,1);
  uVar25 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar14 = uStack_78;
  uVar13 = local_80;
  if (uVar25 != 0) {
    pbVar33 = *(byte **)(lVar27 + 0x98);
    pbVar30 = *(byte **)(lVar26 + 0x98);
    if ((&local_80 < pbVar33 + 0x10 && pbVar33 < &local_70 ||
         &local_80 < pbVar30 + 0x10 && pbVar30 < &local_70) || (uVar25 < 0x10)) {
      uVar3 = (undefined1)((int)(char)*pbVar30 >> (*pbVar33 & 7));
      local_80 = CONCAT71(local_80._1_7_,uVar3);
      if (1 < uVar25) {
        local_80._2_6_ = SUB86(uVar13,2);
        local_80._0_2_ = CONCAT11((char)((int)(char)pbVar30[1] >> (pbVar33[1] & 7)),uVar3);
        if (uVar25 != 2) {
          local_80._3_5_ = SUB85(uVar13,3);
          local_80._0_3_ =
               CONCAT12((char)((int)(char)pbVar30[2] >> (pbVar33[2] & 7)),(ushort)local_80);
          if (uVar25 != 3) {
            local_80._4_4_ = SUB84(uVar13,4);
            local_80._0_4_ =
                 CONCAT13((char)((int)(char)pbVar30[3] >> (pbVar33[3] & 7)),(undefined3)local_80);
            if (uVar25 != 4) {
              local_80._5_3_ = SUB83(uVar13,5);
              local_80._0_5_ =
                   CONCAT14((char)((int)(char)pbVar30[4] >> (pbVar33[4] & 7)),(uint)local_80);
              if (uVar25 != 5) {
                local_80._6_2_ = SUB82(uVar13,6);
                local_80._0_6_ =
                     CONCAT15((char)((int)(char)pbVar30[5] >> (pbVar33[5] & 7)),(undefined5)local_80
                             );
                if (uVar25 != 6) {
                  local_80._7_1_ = SUB81(uVar13,7);
                  local_80._0_7_ =
                       CONCAT16((char)((int)(char)pbVar30[6] >> (pbVar33[6] & 7)),
                                (undefined6)local_80);
                  if ((uVar25 != 7) &&
                     (local_80 = CONCAT17((char)((int)(char)pbVar30[7] >> (pbVar33[7] & 7)),
                                          (undefined7)local_80), uVar25 != 8)) {
                    uVar3 = (undefined1)((int)(char)pbVar30[8] >> (pbVar33[8] & 7));
                    uStack_78 = CONCAT71(uStack_78._1_7_,uVar3);
                    if (uVar25 != 9) {
                      uStack_78._2_6_ = SUB86(uVar14,2);
                      uStack_78._0_2_ =
                           CONCAT11((char)((int)(char)pbVar30[9] >> (pbVar33[9] & 7)),uVar3);
                      if (uVar25 != 10) {
                        uStack_78._3_5_ = SUB85(uVar14,3);
                        uStack_78._0_3_ =
                             CONCAT12((char)((int)(char)pbVar30[10] >> (pbVar33[10] & 7)),
                                      (undefined2)uStack_78);
                        if (uVar25 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar14,4);
                          uStack_78._0_4_ =
                               CONCAT13((char)((int)(char)pbVar30[0xb] >> (pbVar33[0xb] & 7)),
                                        (undefined3)uStack_78);
                          if (uVar25 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar14,5);
                            uStack_78._0_5_ =
                                 CONCAT14((char)((int)(char)pbVar30[0xc] >> (pbVar33[0xc] & 7)),
                                          (undefined4)uStack_78);
                            if (uVar25 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar14,6);
                              uStack_78._0_6_ =
                                   CONCAT15((char)((int)(char)pbVar30[0xd] >> (pbVar33[0xd] & 7)),
                                            (undefined5)uStack_78);
                              if (uVar25 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar14,7);
                                uStack_78._0_7_ =
                                     CONCAT16((char)((int)(char)pbVar30[0xe] >> (pbVar33[0xe] & 7)),
                                              (undefined6)uStack_78);
                                if (uVar25 >= 0x10) {
                                  uStack_78 = CONCAT17((char)((int)(char)pbVar30[0xf] >>
                                                             (pbVar33[0xf] & 7)),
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
      uVar14 = *(undefined8 *)(pbVar30 + 8);
      cVar58 = (char)((ulong)uVar14 >> 0x38);
      uVar13 = *(undefined8 *)pbVar30;
      cVar39 = (char)((ulong)uVar14 >> 8);
      bVar53 = cVar39 >> 7;
      cVar40 = (char)((ulong)uVar14 >> 0x10);
      bVar54 = cVar40 >> 7;
      cVar41 = (char)((ulong)uVar14 >> 0x18);
      bVar55 = cVar41 >> 7;
      cVar42 = (char)((ulong)uVar14 >> 0x28);
      bVar56 = cVar42 >> 7;
      cVar43 = (char)((ulong)uVar14 >> 0x30);
      bVar57 = cVar43 >> 7;
      bVar59 = cVar58 >> 7;
      uVar45 = CONCAT16(pbVar33[0xb],
                        (uint6)(CONCAT14(pbVar33[10],
                                         (uint)(CONCAT12(pbVar33[9],(ushort)(pbVar33[8] & 7)) &
                                               0x7ffff)) & 0x7ffffffff)) & 0x7ffffffffffff;
      sVar38 = (short)(char)uVar14;
      iVar17 = (int)(short)(((uint)bVar53 << 0x18) >> 0x10);
      iVar18 = (int)(short)(((uint6)bVar54 << 0x28) >> 0x20);
      iVar19 = (int)(short)(((ulong)bVar55 << 0x38) >> 0x30);
      uVar44 = CONCAT14(pbVar33[0xd],(uint)(pbVar33[0xc] & 7)) & 0x7ffffffff;
      sVar11 = (short)(char)((ulong)uVar14 >> 0x20);
      iVar24 = (int)(short)(((uint)bVar56 << 0x18) >> 0x10);
      iVar12 = (int)(short)(((uint6)bVar57 << 0x28) >> 0x20);
      iVar15 = (int)(short)(((ulong)bVar59 << 0x38) >> 0x30);
      auVar61._0_4_ = (int)(short)(char)((ulong)uVar13 >> 0x20);
      auVar61._4_4_ = (int)(short)(char)((ulong)uVar13 >> 0x28);
      auVar61._8_4_ = (int)(short)(char)((ulong)uVar13 >> 0x30);
      auVar61._12_4_ = (int)(short)(char)((ulong)uVar13 >> 0x38);
      auVar64._0_4_ = -(uint)(pbVar33[4] & 7);
      auVar64._4_4_ = -(uint)(pbVar33[5] & 7);
      auVar64._8_4_ = -(uint)(pbVar33[6] & 7);
      auVar64._12_4_ = -(uint)(pbVar33[7] & 7);
      auVar67._0_4_ = -((CONCAT12(pbVar33[1],(ushort)(*pbVar33 & 7)) & 0x7ffff) & 0xffff);
      auVar67._4_4_ = -(uint)(pbVar33[1] & 7);
      auVar67._8_4_ = -(uint)(pbVar33[2] & 7);
      auVar67._12_4_ = -(uint)(pbVar33[3] & 7);
      auVar50._0_4_ = -(int)uVar44;
      auVar50._4_4_ = -(uint)(byte)(uVar44 >> 0x20);
      auVar50._8_4_ = -(uint)(pbVar33[0xe] & 7);
      auVar50._12_4_ = -(uint)(pbVar33[0xf] & 7);
      auVar62 = NEON_sshl(auVar61,auVar64,4);
      auVar20._4_4_ = (int)(short)(char)((ulong)uVar13 >> 8);
      auVar20._0_4_ = (int)(short)(char)uVar13;
      auVar20._8_4_ = (int)(short)(char)((ulong)uVar13 >> 0x10);
      auVar20._12_4_ = (int)(short)(char)((ulong)uVar13 >> 0x18);
      auVar68 = NEON_sshl(auVar20,auVar67,4);
      auVar16[2] = (char)((uint)(int)sVar38 >> 0x10);
      auVar16._0_2_ = sVar38;
      auVar16[3] = (char)((uint)(int)sVar38 >> 0x18);
      auVar16[4] = cVar39;
      auVar16[5] = bVar53;
      auVar16[6] = (char)((uint)iVar17 >> 0x10);
      auVar16[7] = (char)((uint)iVar17 >> 0x18);
      auVar16[8] = cVar40;
      auVar16[9] = bVar54;
      auVar16[10] = (char)((uint)iVar18 >> 0x10);
      auVar16[0xb] = (char)((uint)iVar18 >> 0x18);
      auVar16[0xc] = cVar41;
      auVar16[0xd] = bVar55;
      auVar16[0xe] = (char)((uint)iVar19 >> 0x10);
      auVar16[0xf] = (char)((uint)iVar19 >> 0x18);
      auVar21._4_4_ = -(uint)(ushort)(uVar45 >> 0x10);
      auVar21._0_4_ = -(uint)(ushort)uVar45;
      auVar21._8_4_ = -(uint)(ushort)(uVar45 >> 0x20);
      auVar21._12_4_ = -(uint)(byte)(uVar45 >> 0x30);
      auVar65 = NEON_sshl(auVar16,auVar21,4);
      auVar9[2] = (char)((uint)(int)sVar11 >> 0x10);
      auVar9._0_2_ = sVar11;
      auVar9[3] = (char)((uint)(int)sVar11 >> 0x18);
      auVar9[4] = cVar42;
      auVar9[5] = bVar56;
      auVar9[6] = (char)((uint)iVar24 >> 0x10);
      auVar9[7] = (char)((uint)iVar24 >> 0x18);
      auVar9[8] = cVar43;
      auVar9[9] = bVar57;
      auVar9[10] = (char)((uint)iVar12 >> 0x10);
      auVar9[0xb] = (char)((uint)iVar12 >> 0x18);
      auVar9[0xc] = cVar58;
      auVar9[0xd] = bVar59;
      auVar9[0xe] = (char)((uint)iVar15 >> 0x10);
      auVar9[0xf] = (char)((uint)iVar15 >> 0x18);
      auVar47 = NEON_sshl(auVar9,auVar50,4);
      auVar51._0_8_ =
           CONCAT17(auVar62[0xc],
                    CONCAT16(auVar62[8],
                             CONCAT15(auVar62[4],
                                      CONCAT14(auVar62[0],
                                               CONCAT13(auVar68[0xc],
                                                        CONCAT12(auVar68[8],
                                                                 CONCAT11(auVar68[4],auVar68[0])))))
                            ));
      auVar51[8] = auVar65[0];
      auVar51[9] = auVar65[4];
      auVar51[10] = auVar65[8];
      auVar51[0xb] = auVar65[0xc];
      auVar51[0xc] = auVar47[0];
      auVar51[0xd] = auVar47[4];
      auVar51[0xe] = auVar47[8];
      auVar51[0xf] = auVar47[0xc];
      uStack_78 = auVar51._8_8_;
      local_80 = auVar51._0_8_;
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar25,
               &local_80);
  return;
}

