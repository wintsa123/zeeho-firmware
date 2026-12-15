// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00472fc0
// address: 0x472fc0
// body: available
// range: 0x472fc0-0x4740e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00472fc0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  byte *pbVar10;
  ulong *puVar11;
  byte *pbVar12;
  ushort *puVar13;
  ushort *puVar14;
  uint *puVar15;
  ulong *puVar16;
  byte *pbVar17;
  ushort *puVar18;
  uint *puVar19;
  ulong uVar20;
  uint *puVar21;
  ulong uVar22;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uVar23;
  byte bVar30;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined8 uVar31;
  byte bVar38;
  undefined8 uVar39;
  ulong uVar40;
  undefined8 uVar41;
  ulong uVar42;
  undefined8 uVar43;
  ulong uVar44;
  undefined8 uVar45;
  ulong uVar46;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  FUN_004c8ea0(param_2,0);
  FUN_004c8ea0(param_2,1);
  if (iVar4 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar6 = FUN_004c8ea0(param_2,0);
    lVar7 = FUN_004c8ea0(param_2,1);
    lVar8 = FUN_004c8ea0(param_2,2);
    uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar31 = uStack_68;
    uVar22 = local_70;
    uVar23 = uStack_78;
    uVar20 = local_80;
    if (uVar5 != 0) {
      puVar14 = *(ushort **)(lVar7 + 0x98);
      puVar13 = *(ushort **)(lVar6 + 0x98);
      puVar18 = *(ushort **)(lVar8 + 0x98);
      if (((&local_80 < puVar14 + 8 && puVar14 < &local_70 ||
           &local_80 < puVar13 + 8 && puVar13 < &local_70) ||
           &local_80 < puVar18 + 8 && puVar18 < &local_70) || (uVar5 < 8)) {
        uVar3 = *puVar14 & (*puVar18 ^ 0xffff) | *puVar18 & *puVar13;
        local_80 = CONCAT62(local_80._2_6_,uVar3);
        if (1 < uVar5) {
          local_80._4_4_ = SUB84(uVar20,4);
          local_80._0_4_ =
               CONCAT22(puVar14[1] & (puVar18[1] ^ 0xffff) | puVar18[1] & puVar13[1],uVar3);
          if (uVar5 != 2) {
            local_80._6_2_ = SUB82(uVar20,6);
            local_80._0_6_ =
                 CONCAT24(puVar14[2] & (puVar18[2] ^ 0xffff) | puVar18[2] & puVar13[2],
                          (uint)local_80);
            if ((uVar5 != 3) &&
               (local_80 = CONCAT26(puVar14[3] & (puVar18[3] ^ 0xffff) | puVar18[3] & puVar13[3],
                                    (undefined6)local_80), uVar5 != 4)) {
              uVar3 = puVar14[4] & (puVar18[4] ^ 0xffff) | puVar18[4] & puVar13[4];
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar3);
              if (uVar5 != 5) {
                uStack_78._4_4_ = SUB84(uVar23,4);
                uStack_78._0_4_ =
                     CONCAT22(puVar14[5] & (puVar18[5] ^ 0xffff) | puVar18[5] & puVar13[5],uVar3);
                if (uVar5 != 6) {
                  uStack_78._6_2_ = SUB82(uVar23,6);
                  uStack_78._0_6_ =
                       CONCAT24(puVar14[6] & (puVar18[6] ^ 0xffff) | puVar18[6] & puVar13[6],
                                (undefined4)uStack_78);
                  if ((uVar5 >= 8) &&
                     (uStack_78 = CONCAT26(puVar14[7] & (puVar18[7] ^ 0xffff) |
                                           puVar18[7] & puVar13[7],(undefined6)uStack_78), 8 < uVar5
                     )) {
                    uVar3 = puVar14[8] & (puVar18[8] ^ 0xffff) | puVar18[8] & puVar13[8];
                    local_70 = CONCAT62(local_70._2_6_,uVar3);
                    if (uVar5 != 9) {
                      local_70._4_4_ = SUB84(uVar22,4);
                      local_70._0_4_ =
                           CONCAT22(puVar14[9] & (puVar18[9] ^ 0xffff) | puVar18[9] & puVar13[9],
                                    uVar3);
                      if (uVar5 != 10) {
                        local_70._6_2_ = SUB82(uVar22,6);
                        local_70._0_6_ =
                             CONCAT24(puVar14[10] & (puVar18[10] ^ 0xffff) |
                                      puVar18[10] & puVar13[10],(uint)local_70);
                        if ((uVar5 != 0xb) &&
                           (local_70 = CONCAT26(puVar14[0xb] & (puVar18[0xb] ^ 0xffff) |
                                                puVar18[0xb] & puVar13[0xb],(undefined6)local_70),
                           uVar5 != 0xc)) {
                          uVar3 = puVar14[0xc] & (puVar18[0xc] ^ 0xffff) |
                                  puVar18[0xc] & puVar13[0xc];
                          uStack_68 = CONCAT62(uStack_68._2_6_,uVar3);
                          if (uVar5 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar31,4);
                            uStack_68._0_4_ =
                                 CONCAT22(puVar14[0xd] & (puVar18[0xd] ^ 0xffff) |
                                          puVar18[0xd] & puVar13[0xd],uVar3);
                            if (uVar5 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar31,6);
                              uStack_68._0_6_ =
                                   CONCAT24(puVar14[0xe] & (puVar18[0xe] ^ 0xffff) |
                                            puVar18[0xe] & puVar13[0xe],(undefined4)uStack_68);
                              if (uVar5 != 0xf) {
                                uStack_68 = CONCAT26(puVar14[0xf] & (puVar18[0xf] ^ 0xffff) |
                                                     puVar18[0xf] & puVar13[0xf],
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
        uVar31 = *(undefined8 *)(puVar18 + 4);
        uVar23 = *(undefined8 *)puVar18;
        uVar41 = *(undefined8 *)(puVar14 + 4);
        uVar39 = *(undefined8 *)puVar14;
        uVar45 = *(undefined8 *)(puVar13 + 4);
        uVar43 = *(undefined8 *)puVar13;
        iVar4 = (uVar5 - 8 >> 3) + 1;
        uVar2 = iVar4 * 8;
        bVar24 = (byte)((ulong)uVar23 >> 8);
        bVar25 = (byte)((ulong)uVar23 >> 0x10);
        bVar26 = (byte)((ulong)uVar23 >> 0x18);
        bVar27 = (byte)((ulong)uVar23 >> 0x20);
        bVar28 = (byte)((ulong)uVar23 >> 0x28);
        bVar29 = (byte)((ulong)uVar23 >> 0x30);
        bVar30 = (byte)((ulong)uVar23 >> 0x38);
        bVar32 = (byte)((ulong)uVar31 >> 8);
        bVar33 = (byte)((ulong)uVar31 >> 0x10);
        bVar34 = (byte)((ulong)uVar31 >> 0x18);
        bVar35 = (byte)((ulong)uVar31 >> 0x20);
        bVar36 = (byte)((ulong)uVar31 >> 0x28);
        bVar37 = (byte)((ulong)uVar31 >> 0x30);
        bVar38 = (byte)((ulong)uVar31 >> 0x38);
        local_80 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                            bVar30 & (byte)((ulong)uVar43 >> 0x38),
                            CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                     bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                              bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar39 >> 0x20) & ~bVar27 |
                                                       bVar27 & (byte)((ulong)uVar43 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar39 >> 0x18) &
                                                                ~bVar26 | bVar26 & (byte)((ulong)
                                                  uVar43 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar39 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)((ulong)uVar43 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar39 >> 8) &
                                                                    ~bVar24 | bVar24 & (byte)((ulong
                                                  )uVar43 >> 8),
                                                  (byte)uVar39 & ~(byte)uVar23 |
                                                  (byte)uVar23 & (byte)uVar43)))))));
        uStack_78 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                             bVar38 & (byte)((ulong)uVar45 >> 0x38),
                             CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                      bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                               bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar41 >> 0x20) & ~bVar35 |
                                                        bVar35 & (byte)((ulong)uVar45 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar41 >> 0x18) &
                                                                 ~bVar34 | bVar34 & (byte)((ulong)
                                                  uVar45 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar41 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)((ulong)uVar45 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar41 >> 8) &
                                                                    ~bVar32 | bVar32 & (byte)((ulong
                                                  )uVar45 >> 8),
                                                  (byte)uVar41 & ~(byte)uVar31 |
                                                  (byte)uVar31 & (byte)uVar45)))))));
        if (iVar4 != 1) {
          uVar31 = *(undefined8 *)(puVar18 + 0xc);
          uVar23 = *(undefined8 *)(puVar18 + 8);
          uVar41 = *(undefined8 *)(puVar14 + 0xc);
          uVar39 = *(undefined8 *)(puVar14 + 8);
          uVar45 = *(undefined8 *)(puVar13 + 0xc);
          uVar43 = *(undefined8 *)(puVar13 + 8);
          bVar24 = (byte)((ulong)uVar23 >> 8);
          bVar25 = (byte)((ulong)uVar23 >> 0x10);
          bVar26 = (byte)((ulong)uVar23 >> 0x18);
          bVar27 = (byte)((ulong)uVar23 >> 0x20);
          bVar28 = (byte)((ulong)uVar23 >> 0x28);
          bVar29 = (byte)((ulong)uVar23 >> 0x30);
          bVar30 = (byte)((ulong)uVar23 >> 0x38);
          bVar32 = (byte)((ulong)uVar31 >> 8);
          bVar33 = (byte)((ulong)uVar31 >> 0x10);
          bVar34 = (byte)((ulong)uVar31 >> 0x18);
          bVar35 = (byte)((ulong)uVar31 >> 0x20);
          bVar36 = (byte)((ulong)uVar31 >> 0x28);
          bVar37 = (byte)((ulong)uVar31 >> 0x30);
          bVar38 = (byte)((ulong)uVar31 >> 0x38);
          local_70 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                              bVar30 & (byte)((ulong)uVar43 >> 0x38),
                              CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                       bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                                bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar39 >> 0x20) & ~bVar27 |
                                                         bVar27 & (byte)((ulong)uVar43 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar39 >> 0x18) &
                                                                  ~bVar26 | bVar26 & (byte)((ulong)
                                                  uVar43 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar39 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)((ulong)uVar43 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar39 >> 8) &
                                                                    ~bVar24 | bVar24 & (byte)((ulong
                                                  )uVar43 >> 8),
                                                  (byte)uVar39 & ~(byte)uVar23 |
                                                  (byte)uVar23 & (byte)uVar43)))))));
          uStack_68 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                               bVar38 & (byte)((ulong)uVar45 >> 0x38),
                               CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                        bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                                 bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar41 >> 0x20) & ~bVar35 |
                                                          bVar35 & (byte)((ulong)uVar45 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar41 >> 0x18) &
                                                                   ~bVar34 | bVar34 & (byte)((ulong)
                                                  uVar45 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar41 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)((ulong)uVar45 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar41 >> 8) &
                                                                    ~bVar32 | bVar32 & (byte)((ulong
                                                  )uVar45 >> 8),
                                                  (byte)uVar41 & ~(byte)uVar31 |
                                                  (byte)uVar31 & (byte)uVar45)))))));
        }
        if (uVar5 != uVar2) {
          uVar22 = (ulong)uVar2;
          uVar20 = (ulong)(uVar2 + 1);
          *(ushort *)((long)&local_80 + uVar22 * 2) =
               puVar14[uVar22] & (puVar18[uVar22] ^ 0xffff) | puVar18[uVar22] & puVar13[uVar22];
          if (uVar2 + 1 < uVar5) {
            uVar22 = (ulong)(uVar2 + 2);
            *(ushort *)((long)&local_80 + uVar20 * 2) =
                 puVar14[uVar20] & (puVar18[uVar20] ^ 0xffff) | puVar18[uVar20] & puVar13[uVar20];
            if (uVar2 + 2 < uVar5) {
              uVar20 = (ulong)(uVar2 + 3);
              *(ushort *)((long)&local_80 + uVar22 * 2) =
                   puVar14[uVar22] & (puVar18[uVar22] ^ 0xffff) | puVar18[uVar22] & puVar13[uVar22];
              if (uVar2 + 3 < uVar5) {
                uVar22 = (ulong)(uVar2 + 4);
                *(ushort *)((long)&local_80 + uVar20 * 2) =
                     puVar14[uVar20] & (puVar18[uVar20] ^ 0xffff) |
                     puVar18[uVar20] & puVar13[uVar20];
                if (uVar2 + 4 < uVar5) {
                  uVar20 = (ulong)(uVar2 + 5);
                  *(ushort *)((long)&local_80 + uVar22 * 2) =
                       puVar14[uVar22] & (puVar18[uVar22] ^ 0xffff) |
                       puVar18[uVar22] & puVar13[uVar22];
                  if (uVar2 + 5 < uVar5) {
                    uVar22 = (ulong)(uVar2 + 6);
                    *(ushort *)((long)&local_80 + uVar20 * 2) =
                         puVar14[uVar20] & (puVar18[uVar20] ^ 0xffff) |
                         puVar18[uVar20] & puVar13[uVar20];
                    if (uVar2 + 6 < uVar5) {
                      *(ushort *)((long)&local_80 + uVar22 * 2) =
                           puVar14[uVar22] & (puVar18[uVar22] ^ 0xffff) |
                           puVar18[uVar22] & puVar13[uVar22];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
                 &local_80);
    return;
  }
  if (iVar4 != 0) {
    if (iVar4 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar6 = FUN_004c8ea0(param_2,0);
      lVar7 = FUN_004c8ea0(param_2,1);
      lVar8 = FUN_004c8ea0(param_2,2);
      uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar5 != 0) {
        puVar19 = *(uint **)(lVar7 + 0x98);
        puVar15 = *(uint **)(lVar6 + 0x98);
        puVar21 = *(uint **)(lVar8 + 0x98);
        if (((&local_80 < puVar19 + 4 && puVar19 < &local_70 ||
             &local_80 < puVar15 + 4 && puVar15 < &local_70) ||
             &local_80 < puVar21 + 4 && puVar21 < &local_70) || (uVar5 < 4)) {
          uVar2 = *puVar19 & (*puVar21 ^ 0xffffffff) | *puVar21 & *puVar15;
          local_80 = CONCAT44(local_80._4_4_,uVar2);
          if ((1 < uVar5) &&
             (local_80 = CONCAT44(puVar19[1] & (puVar21[1] ^ 0xffffffff) | puVar21[1] & puVar15[1],
                                  uVar2), uVar5 != 2)) {
            uVar2 = puVar19[2] & (puVar21[2] ^ 0xffffffff) | puVar21[2] & puVar15[2];
            uStack_78 = CONCAT44(uStack_78._4_4_,uVar2);
            if ((uVar5 >= 4) &&
               (uStack_78 = CONCAT44(puVar19[3] & (puVar21[3] ^ 0xffffffff) |
                                     puVar21[3] & puVar15[3],uVar2), 4 < uVar5)) {
              uVar2 = puVar19[4] & (puVar21[4] ^ 0xffffffff) | puVar21[4] & puVar15[4];
              local_70 = CONCAT44(local_70._4_4_,uVar2);
              if ((uVar5 != 5) &&
                 (local_70 = CONCAT44(puVar19[5] & (puVar21[5] ^ 0xffffffff) |
                                      puVar21[5] & puVar15[5],uVar2), uVar5 != 6)) {
                uVar2 = puVar19[6] & (puVar21[6] ^ 0xffffffff) | puVar21[6] & puVar15[6];
                uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
                if ((uVar5 != 7) &&
                   (uStack_68 = CONCAT44(puVar19[7] & (puVar21[7] ^ 0xffffffff) |
                                         puVar21[7] & puVar15[7],uVar2), uVar5 != 8)) {
                  uVar2 = puVar19[8] & (puVar21[8] ^ 0xffffffff) | puVar21[8] & puVar15[8];
                  local_60 = CONCAT44(local_60._4_4_,uVar2);
                  if ((uVar5 != 9) &&
                     (local_60 = CONCAT44(puVar19[9] & (puVar21[9] ^ 0xffffffff) |
                                          puVar21[9] & puVar15[9],uVar2), uVar5 != 10)) {
                    uVar2 = puVar19[10] & (puVar21[10] ^ 0xffffffff) | puVar21[10] & puVar15[10];
                    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
                    if ((uVar5 != 0xb) &&
                       (uStack_58 = CONCAT44(puVar19[0xb] & (puVar21[0xb] ^ 0xffffffff) |
                                             puVar21[0xb] & puVar15[0xb],uVar2), uVar5 != 0xc)) {
                      uVar2 = puVar19[0xc] & (puVar21[0xc] ^ 0xffffffff) |
                              puVar21[0xc] & puVar15[0xc];
                      local_50 = CONCAT44(local_50._4_4_,uVar2);
                      if ((uVar5 != 0xd) &&
                         (local_50 = CONCAT44(puVar19[0xd] & (puVar21[0xd] ^ 0xffffffff) |
                                              puVar21[0xd] & puVar15[0xd],uVar2), uVar5 != 0xe)) {
                        uVar2 = puVar19[0xe] & (puVar21[0xe] ^ 0xffffffff) |
                                puVar21[0xe] & puVar15[0xe];
                        uStack_48 = CONCAT44(uStack_48._4_4_,uVar2);
                        if (uVar5 != 0xf) {
                          uStack_48 = CONCAT44(puVar19[0xf] & (puVar21[0xf] ^ 0xffffffff) |
                                               puVar21[0xf] & puVar15[0xf],uVar2);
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
          uVar31 = *(undefined8 *)(puVar21 + 2);
          uVar23 = *(undefined8 *)puVar21;
          uVar41 = *(undefined8 *)(puVar19 + 2);
          uVar39 = *(undefined8 *)puVar19;
          uVar45 = *(undefined8 *)(puVar15 + 2);
          uVar43 = *(undefined8 *)puVar15;
          iVar4 = (uVar5 - 4 >> 2) + 1;
          uVar2 = iVar4 * 4;
          bVar24 = (byte)((ulong)uVar23 >> 8);
          bVar25 = (byte)((ulong)uVar23 >> 0x10);
          bVar26 = (byte)((ulong)uVar23 >> 0x18);
          bVar27 = (byte)((ulong)uVar23 >> 0x20);
          bVar28 = (byte)((ulong)uVar23 >> 0x28);
          bVar29 = (byte)((ulong)uVar23 >> 0x30);
          bVar30 = (byte)((ulong)uVar23 >> 0x38);
          bVar32 = (byte)((ulong)uVar31 >> 8);
          bVar33 = (byte)((ulong)uVar31 >> 0x10);
          bVar34 = (byte)((ulong)uVar31 >> 0x18);
          bVar35 = (byte)((ulong)uVar31 >> 0x20);
          bVar36 = (byte)((ulong)uVar31 >> 0x28);
          bVar37 = (byte)((ulong)uVar31 >> 0x30);
          bVar38 = (byte)((ulong)uVar31 >> 0x38);
          local_80 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                              bVar30 & (byte)((ulong)uVar43 >> 0x38),
                              CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                       bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                                bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar39 >> 0x20) & ~bVar27 |
                                                         bVar27 & (byte)((ulong)uVar43 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar39 >> 0x18) &
                                                                  ~bVar26 | bVar26 & (byte)((ulong)
                                                  uVar43 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar39 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)((ulong)uVar43 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar39 >> 8) &
                                                                    ~bVar24 | bVar24 & (byte)((ulong
                                                  )uVar43 >> 8),
                                                  (byte)uVar39 & ~(byte)uVar23 |
                                                  (byte)uVar23 & (byte)uVar43)))))));
          uStack_78 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                               bVar38 & (byte)((ulong)uVar45 >> 0x38),
                               CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                        bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                                 bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar41 >> 0x20) & ~bVar35 |
                                                          bVar35 & (byte)((ulong)uVar45 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar41 >> 0x18) &
                                                                   ~bVar34 | bVar34 & (byte)((ulong)
                                                  uVar45 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar41 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)((ulong)uVar45 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar41 >> 8) &
                                                                    ~bVar32 | bVar32 & (byte)((ulong
                                                  )uVar45 >> 8),
                                                  (byte)uVar41 & ~(byte)uVar31 |
                                                  (byte)uVar31 & (byte)uVar45)))))));
          if (iVar4 != 1) {
            uVar31 = *(undefined8 *)(puVar21 + 6);
            uVar23 = *(undefined8 *)(puVar21 + 4);
            uVar41 = *(undefined8 *)(puVar19 + 6);
            uVar39 = *(undefined8 *)(puVar19 + 4);
            uVar45 = *(undefined8 *)(puVar15 + 6);
            uVar43 = *(undefined8 *)(puVar15 + 4);
            bVar24 = (byte)((ulong)uVar23 >> 8);
            bVar25 = (byte)((ulong)uVar23 >> 0x10);
            bVar26 = (byte)((ulong)uVar23 >> 0x18);
            bVar27 = (byte)((ulong)uVar23 >> 0x20);
            bVar28 = (byte)((ulong)uVar23 >> 0x28);
            bVar29 = (byte)((ulong)uVar23 >> 0x30);
            bVar30 = (byte)((ulong)uVar23 >> 0x38);
            bVar32 = (byte)((ulong)uVar31 >> 8);
            bVar33 = (byte)((ulong)uVar31 >> 0x10);
            bVar34 = (byte)((ulong)uVar31 >> 0x18);
            bVar35 = (byte)((ulong)uVar31 >> 0x20);
            bVar36 = (byte)((ulong)uVar31 >> 0x28);
            bVar37 = (byte)((ulong)uVar31 >> 0x30);
            bVar38 = (byte)((ulong)uVar31 >> 0x38);
            local_70 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                                bVar30 & (byte)((ulong)uVar43 >> 0x38),
                                CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                         bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                                  bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar39 >> 0x20) & ~bVar27 |
                                                           bVar27 & (byte)((ulong)uVar43 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar39 >> 0x18) &
                                                                    ~bVar26 | bVar26 & (byte)((ulong
                                                  )uVar43 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar39 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)((ulong)uVar43 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar39 >> 8) &
                                                                    ~bVar24 | bVar24 & (byte)((ulong
                                                  )uVar43 >> 8),
                                                  (byte)uVar39 & ~(byte)uVar23 |
                                                  (byte)uVar23 & (byte)uVar43)))))));
            uStack_68 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                                 bVar38 & (byte)((ulong)uVar45 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                          bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                                   bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar41 >> 0x20) & ~bVar35
                                                            | bVar35 & (byte)((ulong)uVar45 >> 0x20)
                                                            ,CONCAT13((byte)((ulong)uVar41 >> 0x18)
                                                                      & ~bVar34 |
                                                                      bVar34 & (byte)((ulong)uVar45
                                                                                     >> 0x18),
                                                                      CONCAT12((byte)((ulong)uVar41
                                                                                     >> 0x10) &
                                                                               ~bVar33 | bVar33 & (
                                                  byte)((ulong)uVar45 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar41 >> 8) & ~bVar32 |
                                                           bVar32 & (byte)((ulong)uVar45 >> 8),
                                                           (byte)uVar41 & ~(byte)uVar31 |
                                                           (byte)uVar31 & (byte)uVar45)))))));
            if (iVar4 != 2) {
              uVar31 = *(undefined8 *)(puVar21 + 10);
              uVar23 = *(undefined8 *)(puVar21 + 8);
              uVar41 = *(undefined8 *)(puVar19 + 10);
              uVar39 = *(undefined8 *)(puVar19 + 8);
              uVar45 = *(undefined8 *)(puVar15 + 10);
              uVar43 = *(undefined8 *)(puVar15 + 8);
              bVar24 = (byte)((ulong)uVar23 >> 8);
              bVar25 = (byte)((ulong)uVar23 >> 0x10);
              bVar26 = (byte)((ulong)uVar23 >> 0x18);
              bVar27 = (byte)((ulong)uVar23 >> 0x20);
              bVar28 = (byte)((ulong)uVar23 >> 0x28);
              bVar29 = (byte)((ulong)uVar23 >> 0x30);
              bVar30 = (byte)((ulong)uVar23 >> 0x38);
              bVar32 = (byte)((ulong)uVar31 >> 8);
              bVar33 = (byte)((ulong)uVar31 >> 0x10);
              bVar34 = (byte)((ulong)uVar31 >> 0x18);
              bVar35 = (byte)((ulong)uVar31 >> 0x20);
              bVar36 = (byte)((ulong)uVar31 >> 0x28);
              bVar37 = (byte)((ulong)uVar31 >> 0x30);
              bVar38 = (byte)((ulong)uVar31 >> 0x38);
              local_60 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                                  bVar30 & (byte)((ulong)uVar43 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                           bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                                    bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar39 >> 0x20) & ~bVar27
                                                             | bVar27 & (byte)((ulong)uVar43 >> 0x20
                                                                              ),
                                                             CONCAT13((byte)((ulong)uVar39 >> 0x18)
                                                                      & ~bVar26 |
                                                                      bVar26 & (byte)((ulong)uVar43
                                                                                     >> 0x18),
                                                                      CONCAT12((byte)((ulong)uVar39
                                                                                     >> 0x10) &
                                                                               ~bVar25 | bVar25 & (
                                                  byte)((ulong)uVar43 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar39 >> 8) & ~bVar24 |
                                                           bVar24 & (byte)((ulong)uVar43 >> 8),
                                                           (byte)uVar39 & ~(byte)uVar23 |
                                                           (byte)uVar23 & (byte)uVar43)))))));
              uStack_58 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                                   bVar38 & (byte)((ulong)uVar45 >> 0x38),
                                   CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                            bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                            CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                                     bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                                     CONCAT14((byte)((ulong)uVar41 >> 0x20) &
                                                              ~bVar35 | bVar35 & (byte)((ulong)
                                                  uVar45 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar41 >> 0x18) & ~bVar34 |
                                                           bVar34 & (byte)((ulong)uVar45 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar41 >> 0x10) &
                                                                    ~bVar33 | bVar33 & (byte)((ulong
                                                  )uVar45 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar41 >> 8) & ~bVar32 |
                                                           bVar32 & (byte)((ulong)uVar45 >> 8),
                                                           (byte)uVar41 & ~(byte)uVar31 |
                                                           (byte)uVar31 & (byte)uVar45)))))));
              if (iVar4 != 3) {
                uVar31 = *(undefined8 *)(puVar21 + 0xe);
                uVar23 = *(undefined8 *)(puVar21 + 0xc);
                uVar41 = *(undefined8 *)(puVar19 + 0xe);
                uVar39 = *(undefined8 *)(puVar19 + 0xc);
                uVar45 = *(undefined8 *)(puVar15 + 0xe);
                uVar43 = *(undefined8 *)(puVar15 + 0xc);
                bVar24 = (byte)((ulong)uVar23 >> 8);
                bVar25 = (byte)((ulong)uVar23 >> 0x10);
                bVar26 = (byte)((ulong)uVar23 >> 0x18);
                bVar27 = (byte)((ulong)uVar23 >> 0x20);
                bVar28 = (byte)((ulong)uVar23 >> 0x28);
                bVar29 = (byte)((ulong)uVar23 >> 0x30);
                bVar30 = (byte)((ulong)uVar23 >> 0x38);
                bVar32 = (byte)((ulong)uVar31 >> 8);
                bVar33 = (byte)((ulong)uVar31 >> 0x10);
                bVar34 = (byte)((ulong)uVar31 >> 0x18);
                bVar35 = (byte)((ulong)uVar31 >> 0x20);
                bVar36 = (byte)((ulong)uVar31 >> 0x28);
                bVar37 = (byte)((ulong)uVar31 >> 0x30);
                bVar38 = (byte)((ulong)uVar31 >> 0x38);
                local_50 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                                    bVar30 & (byte)((ulong)uVar43 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                             bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                                      bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar39 >> 0x20) &
                                                               ~bVar27 | bVar27 & (byte)((ulong)
                                                  uVar43 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar39 >> 0x18) & ~bVar26 |
                                                           bVar26 & (byte)((ulong)uVar43 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar39 >> 0x10) &
                                                                    ~bVar25 | bVar25 & (byte)((ulong
                                                  )uVar43 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar39 >> 8) & ~bVar24 |
                                                           bVar24 & (byte)((ulong)uVar43 >> 8),
                                                           (byte)uVar39 & ~(byte)uVar23 |
                                                           (byte)uVar23 & (byte)uVar43)))))));
                uStack_48 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                                     bVar38 & (byte)((ulong)uVar45 >> 0x38),
                                     CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                              bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                              CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                                       bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                                       CONCAT14((byte)((ulong)uVar41 >> 0x20) &
                                                                ~bVar35 | bVar35 & (byte)((ulong)
                                                  uVar45 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar41 >> 0x18) & ~bVar34 |
                                                           bVar34 & (byte)((ulong)uVar45 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar41 >> 0x10) &
                                                                    ~bVar33 | bVar33 & (byte)((ulong
                                                  )uVar45 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar41 >> 8) & ~bVar32 |
                                                           bVar32 & (byte)((ulong)uVar45 >> 8),
                                                           (byte)uVar41 & ~(byte)uVar31 |
                                                           (byte)uVar31 & (byte)uVar45)))))));
              }
            }
          }
          if (uVar5 != uVar2) {
            uVar1 = uVar2 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                 puVar19[uVar2] & (puVar21[uVar2] ^ 0xffffffff) | puVar21[uVar2] & puVar15[uVar2];
            if (uVar1 < uVar5) {
              uVar2 = uVar2 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
                   puVar19[uVar1] & (puVar21[uVar1] ^ 0xffffffff) | puVar21[uVar1] & puVar15[uVar1];
              if (uVar2 < uVar5) {
                *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                     puVar19[uVar2] & (puVar21[uVar2] ^ 0xffffffff) |
                     puVar21[uVar2] & puVar15[uVar2];
              }
            }
          }
        }
      }
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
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
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    lVar6 = FUN_004c8ea0(param_2,0);
    lVar7 = FUN_004c8ea0(param_2,1);
    lVar8 = FUN_004c8ea0(param_2,2);
    uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar5 != 0) {
      puVar11 = *(ulong **)(lVar7 + 0x98);
      puVar9 = *(ulong **)(lVar6 + 0x98);
      puVar16 = *(ulong **)(lVar8 + 0x98);
      if (((&local_80 < puVar11 + 2 && puVar11 < &local_70 ||
           &local_80 < puVar9 + 2 && puVar9 < &local_70) ||
           &local_80 < puVar16 + 2 && puVar16 < &local_70) || (uVar5 < 4)) {
        local_80 = *puVar11 & (*puVar16 ^ 0xffffffffffffffff) | *puVar16 & *puVar9;
        if ((((1 < uVar5) &&
             ((((uStack_78 = puVar11[1] & (puVar16[1] ^ 0xffffffffffffffff) | puVar16[1] & puVar9[1]
                , uVar5 != 2 &&
                (local_70 = puVar11[2] & (puVar16[2] ^ 0xffffffffffffffff) | puVar16[2] & puVar9[2],
                uVar5 >= 4)) &&
               (uStack_68 = puVar11[3] & (puVar16[3] ^ 0xffffffffffffffff) | puVar16[3] & puVar9[3],
               4 < uVar5)) &&
              ((local_60 = puVar11[4] & (puVar16[4] ^ 0xffffffffffffffff) | puVar16[4] & puVar9[4],
               uVar5 != 5 &&
               (uStack_58 = puVar11[5] & (puVar16[5] ^ 0xffffffffffffffff) | puVar16[5] & puVar9[5],
               uVar5 != 6)))))) &&
            (local_50 = puVar11[6] & (puVar16[6] ^ 0xffffffffffffffff) | puVar16[6] & puVar9[6],
            uVar5 != 7)) &&
           ((((uStack_48 = puVar11[7] & (puVar16[7] ^ 0xffffffffffffffff) | puVar16[7] & puVar9[7],
              uVar5 != 8 &&
              (local_40 = puVar11[8] & (puVar16[8] ^ 0xffffffffffffffff) | puVar16[8] & puVar9[8],
              uVar5 != 9)) &&
             ((uStack_38 = puVar11[9] & (puVar16[9] ^ 0xffffffffffffffff) | puVar16[9] & puVar9[9],
              uVar5 != 10 &&
              (((local_30 = puVar11[10] & (puVar16[10] ^ 0xffffffffffffffff) |
                            puVar16[10] & puVar9[10], uVar5 != 0xb &&
                (uStack_28 = puVar11[0xb] & (puVar16[0xb] ^ 0xffffffffffffffff) |
                             puVar16[0xb] & puVar9[0xb], uVar5 != 0xc)) &&
               (local_20 = puVar11[0xc] & (puVar16[0xc] ^ 0xffffffffffffffff) |
                           puVar16[0xc] & puVar9[0xc], uVar5 != 0xd)))))) &&
            ((uStack_18 = puVar11[0xd] & (puVar16[0xd] ^ 0xffffffffffffffff) |
                          puVar16[0xd] & puVar9[0xd], uVar5 != 0xe &&
             (local_10 = puVar11[0xe] & (puVar16[0xe] ^ 0xffffffffffffffff) |
                         puVar16[0xe] & puVar9[0xe], uVar5 != 0xf)))))) {
          uStack_8 = puVar11[0xf] & (puVar16[0xf] ^ 0xffffffffffffffff) | puVar16[0xf] & puVar9[0xf]
          ;
        }
      }
      else {
        uVar22 = puVar16[1];
        uVar20 = *puVar16;
        uVar46 = puVar9[1];
        uVar44 = *puVar9;
        uVar42 = puVar11[1];
        uVar40 = *puVar11;
        iVar4 = (uVar5 - 2 >> 1) + 1;
        uVar2 = iVar4 * 2;
        bVar24 = (byte)(uVar20 >> 8);
        bVar25 = (byte)(uVar20 >> 0x10);
        bVar26 = (byte)(uVar20 >> 0x18);
        bVar27 = (byte)(uVar20 >> 0x20);
        bVar28 = (byte)(uVar20 >> 0x28);
        bVar29 = (byte)(uVar20 >> 0x30);
        bVar30 = (byte)(uVar20 >> 0x38);
        bVar32 = (byte)(uVar22 >> 8);
        bVar33 = (byte)(uVar22 >> 0x10);
        bVar34 = (byte)(uVar22 >> 0x18);
        bVar35 = (byte)(uVar22 >> 0x20);
        bVar36 = (byte)(uVar22 >> 0x28);
        bVar37 = (byte)(uVar22 >> 0x30);
        bVar38 = (byte)(uVar22 >> 0x38);
        local_80 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 | bVar30 & (byte)(uVar44 >> 0x38),
                            CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                     bVar29 & (byte)(uVar44 >> 0x30),
                                     CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                              bVar28 & (byte)(uVar44 >> 0x28),
                                              CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                       bVar27 & (byte)(uVar44 >> 0x20),
                                                       CONCAT13((byte)(uVar40 >> 0x18) & ~bVar26 |
                                                                bVar26 & (byte)(uVar44 >> 0x18),
                                                                CONCAT12((byte)(uVar40 >> 0x10) &
                                                                         ~bVar25 | bVar25 & (byte)(
                                                  uVar44 >> 0x10),
                                                  CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                           bVar24 & (byte)(uVar44 >> 8),
                                                           (byte)uVar40 & ~(byte)uVar20 |
                                                           (byte)uVar20 & (byte)uVar44)))))));
        uStack_78 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 | bVar38 & (byte)(uVar46 >> 0x38),
                             CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                      bVar37 & (byte)(uVar46 >> 0x30),
                                      CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                               bVar36 & (byte)(uVar46 >> 0x28),
                                               CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                        bVar35 & (byte)(uVar46 >> 0x20),
                                                        CONCAT13((byte)(uVar42 >> 0x18) & ~bVar34 |
                                                                 bVar34 & (byte)(uVar46 >> 0x18),
                                                                 CONCAT12((byte)(uVar42 >> 0x10) &
                                                                          ~bVar33 | bVar33 & (byte)(
                                                  uVar46 >> 0x10),
                                                  CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                           bVar32 & (byte)(uVar46 >> 8),
                                                           (byte)uVar42 & ~(byte)uVar22 |
                                                           (byte)uVar22 & (byte)uVar46)))))));
        uVar22 = puVar16[3];
        uVar20 = puVar16[2];
        uVar42 = puVar11[3];
        uVar40 = puVar11[2];
        uVar46 = puVar9[3];
        uVar44 = puVar9[2];
        bVar24 = (byte)(uVar20 >> 8);
        bVar25 = (byte)(uVar20 >> 0x10);
        bVar26 = (byte)(uVar20 >> 0x18);
        bVar27 = (byte)(uVar20 >> 0x20);
        bVar28 = (byte)(uVar20 >> 0x28);
        bVar29 = (byte)(uVar20 >> 0x30);
        bVar30 = (byte)(uVar20 >> 0x38);
        bVar32 = (byte)(uVar22 >> 8);
        bVar33 = (byte)(uVar22 >> 0x10);
        bVar34 = (byte)(uVar22 >> 0x18);
        bVar35 = (byte)(uVar22 >> 0x20);
        bVar36 = (byte)(uVar22 >> 0x28);
        bVar37 = (byte)(uVar22 >> 0x30);
        bVar38 = (byte)(uVar22 >> 0x38);
        local_70 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 | bVar30 & (byte)(uVar44 >> 0x38),
                            CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                     bVar29 & (byte)(uVar44 >> 0x30),
                                     CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                              bVar28 & (byte)(uVar44 >> 0x28),
                                              CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                       bVar27 & (byte)(uVar44 >> 0x20),
                                                       CONCAT13((byte)(uVar40 >> 0x18) & ~bVar26 |
                                                                bVar26 & (byte)(uVar44 >> 0x18),
                                                                CONCAT12((byte)(uVar40 >> 0x10) &
                                                                         ~bVar25 | bVar25 & (byte)(
                                                  uVar44 >> 0x10),
                                                  CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                           bVar24 & (byte)(uVar44 >> 8),
                                                           (byte)uVar40 & ~(byte)uVar20 |
                                                           (byte)uVar20 & (byte)uVar44)))))));
        uStack_68 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 | bVar38 & (byte)(uVar46 >> 0x38),
                             CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                      bVar37 & (byte)(uVar46 >> 0x30),
                                      CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                               bVar36 & (byte)(uVar46 >> 0x28),
                                               CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                        bVar35 & (byte)(uVar46 >> 0x20),
                                                        CONCAT13((byte)(uVar42 >> 0x18) & ~bVar34 |
                                                                 bVar34 & (byte)(uVar46 >> 0x18),
                                                                 CONCAT12((byte)(uVar42 >> 0x10) &
                                                                          ~bVar33 | bVar33 & (byte)(
                                                  uVar46 >> 0x10),
                                                  CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                           bVar32 & (byte)(uVar46 >> 8),
                                                           (byte)uVar42 & ~(byte)uVar22 |
                                                           (byte)uVar22 & (byte)uVar46)))))));
        if (iVar4 != 2) {
          uVar22 = puVar16[5];
          uVar20 = puVar16[4];
          uVar42 = puVar11[5];
          uVar40 = puVar11[4];
          uVar46 = puVar9[5];
          uVar44 = puVar9[4];
          bVar24 = (byte)(uVar20 >> 8);
          bVar25 = (byte)(uVar20 >> 0x10);
          bVar26 = (byte)(uVar20 >> 0x18);
          bVar27 = (byte)(uVar20 >> 0x20);
          bVar28 = (byte)(uVar20 >> 0x28);
          bVar29 = (byte)(uVar20 >> 0x30);
          bVar30 = (byte)(uVar20 >> 0x38);
          bVar32 = (byte)(uVar22 >> 8);
          bVar33 = (byte)(uVar22 >> 0x10);
          bVar34 = (byte)(uVar22 >> 0x18);
          bVar35 = (byte)(uVar22 >> 0x20);
          bVar36 = (byte)(uVar22 >> 0x28);
          bVar37 = (byte)(uVar22 >> 0x30);
          bVar38 = (byte)(uVar22 >> 0x38);
          local_60 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 | bVar30 & (byte)(uVar44 >> 0x38),
                              CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                       bVar29 & (byte)(uVar44 >> 0x30),
                                       CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                                bVar28 & (byte)(uVar44 >> 0x28),
                                                CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                         bVar27 & (byte)(uVar44 >> 0x20),
                                                         CONCAT13((byte)(uVar40 >> 0x18) & ~bVar26 |
                                                                  bVar26 & (byte)(uVar44 >> 0x18),
                                                                  CONCAT12((byte)(uVar40 >> 0x10) &
                                                                           ~bVar25 | bVar25 & (byte)
                                                  (uVar44 >> 0x10),
                                                  CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                           bVar24 & (byte)(uVar44 >> 8),
                                                           (byte)uVar40 & ~(byte)uVar20 |
                                                           (byte)uVar20 & (byte)uVar44)))))));
          uStack_58 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 | bVar38 & (byte)(uVar46 >> 0x38),
                               CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                        bVar37 & (byte)(uVar46 >> 0x30),
                                        CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                                 bVar36 & (byte)(uVar46 >> 0x28),
                                                 CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                          bVar35 & (byte)(uVar46 >> 0x20),
                                                          CONCAT13((byte)(uVar42 >> 0x18) & ~bVar34
                                                                   | bVar34 & (byte)(uVar46 >> 0x18)
                                                                   ,CONCAT12((byte)(uVar42 >> 0x10)
                                                                             & ~bVar33 |
                                                                             bVar33 & (byte)(uVar46 
                                                  >> 0x10),CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                                    bVar32 & (byte)(uVar46 >> 8),
                                                                    (byte)uVar42 & ~(byte)uVar22 |
                                                                    (byte)uVar22 & (byte)uVar46)))))
                                       ));
          if (iVar4 != 3) {
            uVar22 = puVar16[7];
            uVar20 = puVar16[6];
            uVar42 = puVar11[7];
            uVar40 = puVar11[6];
            uVar46 = puVar9[7];
            uVar44 = puVar9[6];
            bVar24 = (byte)(uVar20 >> 8);
            bVar25 = (byte)(uVar20 >> 0x10);
            bVar26 = (byte)(uVar20 >> 0x18);
            bVar27 = (byte)(uVar20 >> 0x20);
            bVar28 = (byte)(uVar20 >> 0x28);
            bVar29 = (byte)(uVar20 >> 0x30);
            bVar30 = (byte)(uVar20 >> 0x38);
            bVar32 = (byte)(uVar22 >> 8);
            bVar33 = (byte)(uVar22 >> 0x10);
            bVar34 = (byte)(uVar22 >> 0x18);
            bVar35 = (byte)(uVar22 >> 0x20);
            bVar36 = (byte)(uVar22 >> 0x28);
            bVar37 = (byte)(uVar22 >> 0x30);
            bVar38 = (byte)(uVar22 >> 0x38);
            local_50 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 | bVar30 & (byte)(uVar44 >> 0x38),
                                CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                         bVar29 & (byte)(uVar44 >> 0x30),
                                         CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                                  bVar28 & (byte)(uVar44 >> 0x28),
                                                  CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                           bVar27 & (byte)(uVar44 >> 0x20),
                                                           CONCAT13((byte)(uVar40 >> 0x18) & ~bVar26
                                                                    | bVar26 & (byte)(uVar44 >> 0x18
                                                                                     ),
                                                                    CONCAT12((byte)(uVar40 >> 0x10)
                                                                             & ~bVar25 |
                                                                             bVar25 & (byte)(uVar44 
                                                  >> 0x10),CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                                    bVar24 & (byte)(uVar44 >> 8),
                                                                    (byte)uVar40 & ~(byte)uVar20 |
                                                                    (byte)uVar20 & (byte)uVar44)))))
                                        ));
            uStack_48 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 | bVar38 & (byte)(uVar46 >> 0x38),
                                 CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                          bVar37 & (byte)(uVar46 >> 0x30),
                                          CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                                   bVar36 & (byte)(uVar46 >> 0x28),
                                                   CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                            bVar35 & (byte)(uVar46 >> 0x20),
                                                            CONCAT13((byte)(uVar42 >> 0x18) &
                                                                     ~bVar34 | bVar34 & (byte)(
                                                  uVar46 >> 0x18),
                                                  CONCAT12((byte)(uVar42 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)(uVar46 >> 0x10),
                                                           CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                                    bVar32 & (byte)(uVar46 >> 8),
                                                                    (byte)uVar42 & ~(byte)uVar22 |
                                                                    (byte)uVar22 & (byte)uVar46)))))
                                         ));
            if (iVar4 != 4) {
              uVar22 = puVar16[9];
              uVar20 = puVar16[8];
              uVar42 = puVar11[9];
              uVar40 = puVar11[8];
              uVar46 = puVar9[9];
              uVar44 = puVar9[8];
              bVar24 = (byte)(uVar20 >> 8);
              bVar25 = (byte)(uVar20 >> 0x10);
              bVar26 = (byte)(uVar20 >> 0x18);
              bVar27 = (byte)(uVar20 >> 0x20);
              bVar28 = (byte)(uVar20 >> 0x28);
              bVar29 = (byte)(uVar20 >> 0x30);
              bVar30 = (byte)(uVar20 >> 0x38);
              bVar32 = (byte)(uVar22 >> 8);
              bVar33 = (byte)(uVar22 >> 0x10);
              bVar34 = (byte)(uVar22 >> 0x18);
              bVar35 = (byte)(uVar22 >> 0x20);
              bVar36 = (byte)(uVar22 >> 0x28);
              bVar37 = (byte)(uVar22 >> 0x30);
              bVar38 = (byte)(uVar22 >> 0x38);
              local_40 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 | bVar30 & (byte)(uVar44 >> 0x38)
                                  ,CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                            bVar29 & (byte)(uVar44 >> 0x30),
                                            CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                                     bVar28 & (byte)(uVar44 >> 0x28),
                                                     CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                              bVar27 & (byte)(uVar44 >> 0x20),
                                                              CONCAT13((byte)(uVar40 >> 0x18) &
                                                                       ~bVar26 | bVar26 & (byte)(
                                                  uVar44 >> 0x18),
                                                  CONCAT12((byte)(uVar40 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)(uVar44 >> 0x10),
                                                           CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                                    bVar24 & (byte)(uVar44 >> 8),
                                                                    (byte)uVar40 & ~(byte)uVar20 |
                                                                    (byte)uVar20 & (byte)uVar44)))))
                                           ));
              uStack_38 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 |
                                   bVar38 & (byte)(uVar46 >> 0x38),
                                   CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                            bVar37 & (byte)(uVar46 >> 0x30),
                                            CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                                     bVar36 & (byte)(uVar46 >> 0x28),
                                                     CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                              bVar35 & (byte)(uVar46 >> 0x20),
                                                              CONCAT13((byte)(uVar42 >> 0x18) &
                                                                       ~bVar34 | bVar34 & (byte)(
                                                  uVar46 >> 0x18),
                                                  CONCAT12((byte)(uVar42 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)(uVar46 >> 0x10),
                                                           CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                                    bVar32 & (byte)(uVar46 >> 8),
                                                                    (byte)uVar42 & ~(byte)uVar22 |
                                                                    (byte)uVar22 & (byte)uVar46)))))
                                           ));
              if (iVar4 != 5) {
                uVar22 = puVar16[0xb];
                uVar20 = puVar16[10];
                uVar42 = puVar11[0xb];
                uVar40 = puVar11[10];
                uVar46 = puVar9[0xb];
                uVar44 = puVar9[10];
                bVar24 = (byte)(uVar20 >> 8);
                bVar25 = (byte)(uVar20 >> 0x10);
                bVar26 = (byte)(uVar20 >> 0x18);
                bVar27 = (byte)(uVar20 >> 0x20);
                bVar28 = (byte)(uVar20 >> 0x28);
                bVar29 = (byte)(uVar20 >> 0x30);
                bVar30 = (byte)(uVar20 >> 0x38);
                bVar32 = (byte)(uVar22 >> 8);
                bVar33 = (byte)(uVar22 >> 0x10);
                bVar34 = (byte)(uVar22 >> 0x18);
                bVar35 = (byte)(uVar22 >> 0x20);
                bVar36 = (byte)(uVar22 >> 0x28);
                bVar37 = (byte)(uVar22 >> 0x30);
                bVar38 = (byte)(uVar22 >> 0x38);
                local_30 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 |
                                    bVar30 & (byte)(uVar44 >> 0x38),
                                    CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                             bVar29 & (byte)(uVar44 >> 0x30),
                                             CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                                      bVar28 & (byte)(uVar44 >> 0x28),
                                                      CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                               bVar27 & (byte)(uVar44 >> 0x20),
                                                               CONCAT13((byte)(uVar40 >> 0x18) &
                                                                        ~bVar26 | bVar26 & (byte)(
                                                  uVar44 >> 0x18),
                                                  CONCAT12((byte)(uVar40 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)(uVar44 >> 0x10),
                                                           CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                                    bVar24 & (byte)(uVar44 >> 8),
                                                                    (byte)uVar40 & ~(byte)uVar20 |
                                                                    (byte)uVar20 & (byte)uVar44)))))
                                            ));
                uStack_28 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 |
                                     bVar38 & (byte)(uVar46 >> 0x38),
                                     CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                              bVar37 & (byte)(uVar46 >> 0x30),
                                              CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                                       bVar36 & (byte)(uVar46 >> 0x28),
                                                       CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                                bVar35 & (byte)(uVar46 >> 0x20),
                                                                CONCAT13((byte)(uVar42 >> 0x18) &
                                                                         ~bVar34 | bVar34 & (byte)(
                                                  uVar46 >> 0x18),
                                                  CONCAT12((byte)(uVar42 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)(uVar46 >> 0x10),
                                                           CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                                    bVar32 & (byte)(uVar46 >> 8),
                                                                    (byte)uVar42 & ~(byte)uVar22 |
                                                                    (byte)uVar22 & (byte)uVar46)))))
                                             ));
                if (iVar4 != 6) {
                  uVar22 = puVar16[0xd];
                  uVar20 = puVar16[0xc];
                  uVar42 = puVar11[0xd];
                  uVar40 = puVar11[0xc];
                  uVar46 = puVar9[0xd];
                  uVar44 = puVar9[0xc];
                  bVar24 = (byte)(uVar20 >> 8);
                  bVar25 = (byte)(uVar20 >> 0x10);
                  bVar26 = (byte)(uVar20 >> 0x18);
                  bVar27 = (byte)(uVar20 >> 0x20);
                  bVar28 = (byte)(uVar20 >> 0x28);
                  bVar29 = (byte)(uVar20 >> 0x30);
                  bVar30 = (byte)(uVar20 >> 0x38);
                  bVar32 = (byte)(uVar22 >> 8);
                  bVar33 = (byte)(uVar22 >> 0x10);
                  bVar34 = (byte)(uVar22 >> 0x18);
                  bVar35 = (byte)(uVar22 >> 0x20);
                  bVar36 = (byte)(uVar22 >> 0x28);
                  bVar37 = (byte)(uVar22 >> 0x30);
                  bVar38 = (byte)(uVar22 >> 0x38);
                  local_20 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 |
                                      bVar30 & (byte)(uVar44 >> 0x38),
                                      CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                               bVar29 & (byte)(uVar44 >> 0x30),
                                               CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                                        bVar28 & (byte)(uVar44 >> 0x28),
                                                        CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27 |
                                                                 bVar27 & (byte)(uVar44 >> 0x20),
                                                                 CONCAT13((byte)(uVar40 >> 0x18) &
                                                                          ~bVar26 | bVar26 & (byte)(
                                                  uVar44 >> 0x18),
                                                  CONCAT12((byte)(uVar40 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)(uVar44 >> 0x10),
                                                           CONCAT11((byte)(uVar40 >> 8) & ~bVar24 |
                                                                    bVar24 & (byte)(uVar44 >> 8),
                                                                    (byte)uVar40 & ~(byte)uVar20 |
                                                                    (byte)uVar20 & (byte)uVar44)))))
                                              ));
                  uStack_18 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 |
                                       bVar38 & (byte)(uVar46 >> 0x38),
                                       CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                                bVar37 & (byte)(uVar46 >> 0x30),
                                                CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                                         bVar36 & (byte)(uVar46 >> 0x28),
                                                         CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35 |
                                                                  bVar35 & (byte)(uVar46 >> 0x20),
                                                                  CONCAT13((byte)(uVar42 >> 0x18) &
                                                                           ~bVar34 | bVar34 & (byte)
                                                  (uVar46 >> 0x18),
                                                  CONCAT12((byte)(uVar42 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)(uVar46 >> 0x10),
                                                           CONCAT11((byte)(uVar42 >> 8) & ~bVar32 |
                                                                    bVar32 & (byte)(uVar46 >> 8),
                                                                    (byte)uVar42 & ~(byte)uVar22 |
                                                                    (byte)uVar22 & (byte)uVar46)))))
                                               ));
                  if (iVar4 != 7) {
                    uVar22 = puVar16[0xf];
                    uVar20 = puVar16[0xe];
                    uVar42 = puVar11[0xf];
                    uVar40 = puVar11[0xe];
                    uVar46 = puVar9[0xf];
                    uVar44 = puVar9[0xe];
                    bVar24 = (byte)(uVar20 >> 8);
                    bVar25 = (byte)(uVar20 >> 0x10);
                    bVar26 = (byte)(uVar20 >> 0x18);
                    bVar27 = (byte)(uVar20 >> 0x20);
                    bVar28 = (byte)(uVar20 >> 0x28);
                    bVar29 = (byte)(uVar20 >> 0x30);
                    bVar30 = (byte)(uVar20 >> 0x38);
                    bVar32 = (byte)(uVar22 >> 8);
                    bVar33 = (byte)(uVar22 >> 0x10);
                    bVar34 = (byte)(uVar22 >> 0x18);
                    bVar35 = (byte)(uVar22 >> 0x20);
                    bVar36 = (byte)(uVar22 >> 0x28);
                    bVar37 = (byte)(uVar22 >> 0x30);
                    bVar38 = (byte)(uVar22 >> 0x38);
                    local_10 = CONCAT17((byte)(uVar40 >> 0x38) & ~bVar30 |
                                        bVar30 & (byte)(uVar44 >> 0x38),
                                        CONCAT16((byte)(uVar40 >> 0x30) & ~bVar29 |
                                                 bVar29 & (byte)(uVar44 >> 0x30),
                                                 CONCAT15((byte)(uVar40 >> 0x28) & ~bVar28 |
                                                          bVar28 & (byte)(uVar44 >> 0x28),
                                                          CONCAT14((byte)(uVar40 >> 0x20) & ~bVar27
                                                                   | bVar27 & (byte)(uVar44 >> 0x20)
                                                                   ,CONCAT13((byte)(uVar40 >> 0x18)
                                                                             & ~bVar26 |
                                                                             bVar26 & (byte)(uVar44 
                                                  >> 0x18),CONCAT12((byte)(uVar40 >> 0x10) & ~bVar25
                                                                    | bVar25 & (byte)(uVar44 >> 0x10
                                                                                     ),
                                                                    CONCAT11((byte)(uVar40 >> 8) &
                                                                             ~bVar24 | bVar24 & (
                                                  byte)(uVar44 >> 8),
                                                  (byte)uVar40 & ~(byte)uVar20 |
                                                  (byte)uVar20 & (byte)uVar44)))))));
                    uStack_8 = CONCAT17((byte)(uVar42 >> 0x38) & ~bVar38 |
                                        bVar38 & (byte)(uVar46 >> 0x38),
                                        CONCAT16((byte)(uVar42 >> 0x30) & ~bVar37 |
                                                 bVar37 & (byte)(uVar46 >> 0x30),
                                                 CONCAT15((byte)(uVar42 >> 0x28) & ~bVar36 |
                                                          bVar36 & (byte)(uVar46 >> 0x28),
                                                          CONCAT14((byte)(uVar42 >> 0x20) & ~bVar35
                                                                   | bVar35 & (byte)(uVar46 >> 0x20)
                                                                   ,CONCAT13((byte)(uVar42 >> 0x18)
                                                                             & ~bVar34 |
                                                                             bVar34 & (byte)(uVar46 
                                                  >> 0x18),CONCAT12((byte)(uVar42 >> 0x10) & ~bVar33
                                                                    | bVar33 & (byte)(uVar46 >> 0x10
                                                                                     ),
                                                                    CONCAT11((byte)(uVar42 >> 8) &
                                                                             ~bVar32 | bVar32 & (
                                                  byte)(uVar46 >> 8),
                                                  (byte)uVar42 & ~(byte)uVar22 |
                                                  (byte)uVar22 & (byte)uVar46)))))));
                  }
                }
              }
            }
          }
        }
        if (uVar5 != uVar2) {
          (&local_80)[uVar2] =
               puVar11[uVar2] & (puVar16[uVar2] ^ 0xffffffffffffffff) |
               puVar16[uVar2] & puVar9[uVar2];
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar6 = FUN_004c8ea0(param_2,0);
  lVar7 = FUN_004c8ea0(param_2,1);
  lVar8 = FUN_004c8ea0(param_2,2);
  uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar23 = uStack_78;
  uVar20 = local_80;
  if (uVar5 != 0) {
    pbVar12 = *(byte **)(lVar7 + 0x98);
    pbVar10 = *(byte **)(lVar6 + 0x98);
    pbVar17 = *(byte **)(lVar8 + 0x98);
    if (((&local_80 < pbVar12 + 0x10 && pbVar12 < &local_70 ||
         &local_80 < pbVar10 + 0x10 && pbVar10 < &local_70) ||
         &local_80 < pbVar17 + 0x10 && pbVar17 < &local_70) || (uVar5 < 0x10)) {
      bVar24 = *pbVar12 & (*pbVar17 ^ 0xff) | *pbVar17 & *pbVar10;
      local_80 = CONCAT71(local_80._1_7_,bVar24);
      if (1 < uVar5) {
        local_80._2_6_ = SUB86(uVar20,2);
        local_80._0_2_ = CONCAT11(pbVar12[1] & (pbVar17[1] ^ 0xff) | pbVar17[1] & pbVar10[1],bVar24)
        ;
        if (uVar5 != 2) {
          local_80._3_5_ = SUB85(uVar20,3);
          local_80._0_3_ =
               CONCAT12(pbVar12[2] & (pbVar17[2] ^ 0xff) | pbVar17[2] & pbVar10[2],(ushort)local_80)
          ;
          if (uVar5 != 3) {
            local_80._4_4_ = SUB84(uVar20,4);
            local_80._0_4_ =
                 CONCAT13(pbVar12[3] & (pbVar17[3] ^ 0xff) | pbVar17[3] & pbVar10[3],
                          (undefined3)local_80);
            if (uVar5 != 4) {
              local_80._5_3_ = SUB83(uVar20,5);
              local_80._0_5_ =
                   CONCAT14(pbVar12[4] & (pbVar17[4] ^ 0xff) | pbVar17[4] & pbVar10[4],
                            (uint)local_80);
              if (uVar5 != 5) {
                local_80._6_2_ = SUB82(uVar20,6);
                local_80._0_6_ =
                     CONCAT15(pbVar12[5] & (pbVar17[5] ^ 0xff) | pbVar17[5] & pbVar10[5],
                              (undefined5)local_80);
                if (uVar5 != 6) {
                  local_80._7_1_ = SUB81(uVar20,7);
                  local_80._0_7_ =
                       CONCAT16(pbVar12[6] & (pbVar17[6] ^ 0xff) | pbVar17[6] & pbVar10[6],
                                (undefined6)local_80);
                  if ((uVar5 != 7) &&
                     (local_80 = CONCAT17(pbVar12[7] & (pbVar17[7] ^ 0xff) | pbVar17[7] & pbVar10[7]
                                          ,(undefined7)local_80), uVar5 != 8)) {
                    bVar24 = pbVar12[8] & (pbVar17[8] ^ 0xff) | pbVar17[8] & pbVar10[8];
                    uStack_78 = CONCAT71(uStack_78._1_7_,bVar24);
                    if (uVar5 != 9) {
                      uStack_78._2_6_ = SUB86(uVar23,2);
                      uStack_78._0_2_ =
                           CONCAT11(pbVar12[9] & (pbVar17[9] ^ 0xff) | pbVar17[9] & pbVar10[9],
                                    bVar24);
                      if (uVar5 != 10) {
                        uStack_78._3_5_ = SUB85(uVar23,3);
                        uStack_78._0_3_ =
                             CONCAT12(pbVar12[10] & (pbVar17[10] ^ 0xff) | pbVar17[10] & pbVar10[10]
                                      ,(undefined2)uStack_78);
                        if (uVar5 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar23,4);
                          uStack_78._0_4_ =
                               CONCAT13(pbVar12[0xb] & (pbVar17[0xb] ^ 0xff) |
                                        pbVar17[0xb] & pbVar10[0xb],(undefined3)uStack_78);
                          if (uVar5 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar23,5);
                            uStack_78._0_5_ =
                                 CONCAT14(pbVar12[0xc] & (pbVar17[0xc] ^ 0xff) |
                                          pbVar17[0xc] & pbVar10[0xc],(undefined4)uStack_78);
                            if (uVar5 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar23,6);
                              uStack_78._0_6_ =
                                   CONCAT15(pbVar12[0xd] & (pbVar17[0xd] ^ 0xff) |
                                            pbVar17[0xd] & pbVar10[0xd],(undefined5)uStack_78);
                              if (uVar5 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar23,7);
                                uStack_78._0_7_ =
                                     CONCAT16(pbVar12[0xe] & (pbVar17[0xe] ^ 0xff) |
                                              pbVar17[0xe] & pbVar10[0xe],(undefined6)uStack_78);
                                if (uVar5 >= 0x10) {
                                  uStack_78 = CONCAT17(pbVar12[0xf] & (pbVar17[0xf] ^ 0xff) |
                                                       pbVar17[0xf] & pbVar10[0xf],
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
      uVar31 = *(undefined8 *)(pbVar17 + 8);
      uVar23 = *(undefined8 *)pbVar17;
      uVar41 = *(undefined8 *)(pbVar12 + 8);
      uVar39 = *(undefined8 *)pbVar12;
      uVar45 = *(undefined8 *)(pbVar10 + 8);
      uVar43 = *(undefined8 *)pbVar10;
      bVar24 = (byte)((ulong)uVar23 >> 8);
      bVar25 = (byte)((ulong)uVar23 >> 0x10);
      bVar26 = (byte)((ulong)uVar23 >> 0x18);
      bVar27 = (byte)((ulong)uVar23 >> 0x20);
      bVar28 = (byte)((ulong)uVar23 >> 0x28);
      bVar29 = (byte)((ulong)uVar23 >> 0x30);
      bVar30 = (byte)((ulong)uVar23 >> 0x38);
      bVar32 = (byte)((ulong)uVar31 >> 8);
      bVar33 = (byte)((ulong)uVar31 >> 0x10);
      bVar34 = (byte)((ulong)uVar31 >> 0x18);
      bVar35 = (byte)((ulong)uVar31 >> 0x20);
      bVar36 = (byte)((ulong)uVar31 >> 0x28);
      bVar37 = (byte)((ulong)uVar31 >> 0x30);
      bVar38 = (byte)((ulong)uVar31 >> 0x38);
      local_80 = CONCAT17((byte)((ulong)uVar39 >> 0x38) & ~bVar30 |
                          bVar30 & (byte)((ulong)uVar43 >> 0x38),
                          CONCAT16((byte)((ulong)uVar39 >> 0x30) & ~bVar29 |
                                   bVar29 & (byte)((ulong)uVar43 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar39 >> 0x28) & ~bVar28 |
                                            bVar28 & (byte)((ulong)uVar43 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar39 >> 0x20) & ~bVar27 |
                                                     bVar27 & (byte)((ulong)uVar43 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar39 >> 0x18) &
                                                              ~bVar26 | bVar26 & (byte)((ulong)
                                                  uVar43 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar39 >> 0x10) & ~bVar25 |
                                                           bVar25 & (byte)((ulong)uVar43 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar39 >> 8) &
                                                                    ~bVar24 | bVar24 & (byte)((ulong
                                                  )uVar43 >> 8),
                                                  (byte)uVar39 & ~(byte)uVar23 |
                                                  (byte)uVar23 & (byte)uVar43)))))));
      uStack_78 = CONCAT17((byte)((ulong)uVar41 >> 0x38) & ~bVar38 |
                           bVar38 & (byte)((ulong)uVar45 >> 0x38),
                           CONCAT16((byte)((ulong)uVar41 >> 0x30) & ~bVar37 |
                                    bVar37 & (byte)((ulong)uVar45 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar41 >> 0x28) & ~bVar36 |
                                             bVar36 & (byte)((ulong)uVar45 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar41 >> 0x20) & ~bVar35 |
                                                      bVar35 & (byte)((ulong)uVar45 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar41 >> 0x18) &
                                                               ~bVar34 | bVar34 & (byte)((ulong)
                                                  uVar45 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar41 >> 0x10) & ~bVar33 |
                                                           bVar33 & (byte)((ulong)uVar45 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar41 >> 8) &
                                                                    ~bVar32 | bVar32 & (byte)((ulong
                                                  )uVar45 >> 8),
                                                  (byte)uVar41 & ~(byte)uVar31 |
                                                  (byte)uVar31 & (byte)uVar45)))))));
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
               &local_80);
  return;
}

