// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00482620
// address: 0x482620
// body: available
// range: 0x482620-0x483233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00482620(undefined8 param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  ulong *puVar10;
  byte *pbVar11;
  uint *puVar12;
  ulong *puVar13;
  byte *pbVar14;
  ulong uVar15;
  ushort *puVar16;
  ulong uVar17;
  ushort *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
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
  
  iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar20 = uStack_68;
    uVar17 = local_70;
    uVar19 = uStack_78;
    uVar15 = local_80;
    if (uVar6 != 0) {
      puVar18 = *(ushort **)(lVar8 + 0x98);
      puVar16 = *(ushort **)(lVar7 + 0x98);
      if ((&local_80 < puVar18 + 8 && puVar18 < &local_70 ||
           &local_80 < puVar16 + 8 && puVar16 < &local_70) || (uVar6 < 8)) {
        uVar3 = *puVar16 & (*puVar18 ^ 0xffff);
        local_80 = CONCAT62(local_80._2_6_,uVar3);
        if (1 < uVar6) {
          local_80._4_4_ = SUB84(uVar15,4);
          local_80._0_4_ = CONCAT22(puVar16[1] & (puVar18[1] ^ 0xffff),uVar3);
          if (uVar6 != 2) {
            local_80._6_2_ = SUB82(uVar15,6);
            local_80._0_6_ = CONCAT24(puVar16[2] & (puVar18[2] ^ 0xffff),(uint)local_80);
            if ((uVar6 != 3) &&
               (local_80 = CONCAT26(puVar16[3] & (puVar18[3] ^ 0xffff),(undefined6)local_80),
               uVar6 != 4)) {
              uVar3 = puVar16[4] & (puVar18[4] ^ 0xffff);
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar3);
              if (uVar6 != 5) {
                uStack_78._4_4_ = SUB84(uVar19,4);
                uStack_78._0_4_ = CONCAT22(puVar16[5] & (puVar18[5] ^ 0xffff),uVar3);
                if (uVar6 != 6) {
                  uStack_78._6_2_ = SUB82(uVar19,6);
                  uStack_78._0_6_ =
                       CONCAT24(puVar16[6] & (puVar18[6] ^ 0xffff),(undefined4)uStack_78);
                  if ((uVar6 >= 8) &&
                     (uStack_78 = CONCAT26(puVar16[7] & (puVar18[7] ^ 0xffff),(undefined6)uStack_78)
                     , 8 < uVar6)) {
                    uVar3 = puVar16[8] & (puVar18[8] ^ 0xffff);
                    local_70 = CONCAT62(local_70._2_6_,uVar3);
                    if (uVar6 != 9) {
                      local_70._4_4_ = SUB84(uVar17,4);
                      local_70._0_4_ = CONCAT22(puVar16[9] & (puVar18[9] ^ 0xffff),uVar3);
                      if (uVar6 != 10) {
                        local_70._6_2_ = SUB82(uVar17,6);
                        local_70._0_6_ =
                             CONCAT24(puVar16[10] & (puVar18[10] ^ 0xffff),(uint)local_70);
                        if ((uVar6 != 0xb) &&
                           (local_70 = CONCAT26(puVar16[0xb] & (puVar18[0xb] ^ 0xffff),
                                                (undefined6)local_70), uVar6 != 0xc)) {
                          uVar3 = puVar16[0xc] & (puVar18[0xc] ^ 0xffff);
                          uStack_68 = CONCAT62(uStack_68._2_6_,uVar3);
                          if (uVar6 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar20,4);
                            uStack_68._0_4_ = CONCAT22(puVar16[0xd] & (puVar18[0xd] ^ 0xffff),uVar3)
                            ;
                            if (uVar6 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar20,6);
                              uStack_68._0_6_ =
                                   CONCAT24(puVar16[0xe] & (puVar18[0xe] ^ 0xffff),
                                            (undefined4)uStack_68);
                              if (uVar6 != 0xf) {
                                uStack_68 = CONCAT26(puVar16[0xf] & (puVar18[0xf] ^ 0xffff),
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
        uVar20 = *(undefined8 *)(puVar18 + 4);
        uVar19 = *(undefined8 *)puVar18;
        uVar23 = *(undefined8 *)(puVar16 + 4);
        uVar21 = *(undefined8 *)puVar16;
        iVar5 = (uVar6 - 8 >> 3) + 1;
        uVar4 = iVar5 * 8;
        local_80 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                            CONCAT16((byte)((ulong)uVar21 >> 0x30) & ~(byte)((ulong)uVar19 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                              ~(byte)((ulong)uVar19 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                       ~(byte)((ulong)uVar19 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar21 >> 0x18) &
                                                                ~(byte)((ulong)uVar19 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar21 >>
                                                                               0x10) &
                                                                         ~(byte)((ulong)uVar19 >>
                                                                                0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) & ~(byte)((ulong)uVar19 >> 8),
                                                  (byte)uVar21 & ~(byte)uVar19)))))));
        uStack_78 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                             CONCAT16((byte)((ulong)uVar23 >> 0x30) & ~(byte)((ulong)uVar20 >> 0x30)
                                      ,CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                                ~(byte)((ulong)uVar20 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                         ~(byte)((ulong)uVar20 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar23 >> 0x18) &
                                                                  ~(byte)((ulong)uVar20 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar23 >>
                                                                                 0x10) &
                                                                           ~(byte)((ulong)uVar20 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) & ~(byte)((ulong)uVar20 >> 8),
                                                  (byte)uVar23 & ~(byte)uVar20)))))));
        if (iVar5 != 1) {
          uVar20 = *(undefined8 *)(puVar18 + 0xc);
          uVar19 = *(undefined8 *)(puVar18 + 8);
          uVar23 = *(undefined8 *)(puVar16 + 0xc);
          uVar21 = *(undefined8 *)(puVar16 + 8);
          local_70 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                              CONCAT16((byte)((ulong)uVar21 >> 0x30) &
                                       ~(byte)((ulong)uVar19 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                                ~(byte)((ulong)uVar19 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                         ~(byte)((ulong)uVar19 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar21 >> 0x18) &
                                                                  ~(byte)((ulong)uVar19 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar21 >>
                                                                                 0x10) &
                                                                           ~(byte)((ulong)uVar19 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) & ~(byte)((ulong)uVar19 >> 8),
                                                  (byte)uVar21 & ~(byte)uVar19)))))));
          uStack_68 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                               CONCAT16((byte)((ulong)uVar23 >> 0x30) &
                                        ~(byte)((ulong)uVar20 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                                 ~(byte)((ulong)uVar20 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                          ~(byte)((ulong)uVar20 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar23 >> 0x18) &
                                                                   ~(byte)((ulong)uVar20 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar23 >>
                                                                                  0x10) &
                                                                            ~(byte)((ulong)uVar20 >>
                                                                                   0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) & ~(byte)((ulong)uVar20 >> 8),
                                                  (byte)uVar23 & ~(byte)uVar20)))))));
        }
        if (uVar6 != uVar4) {
          uVar17 = (ulong)uVar4;
          uVar15 = (ulong)(uVar4 + 1);
          *(ushort *)((long)&local_80 + uVar17 * 2) = puVar16[uVar17] & (puVar18[uVar17] ^ 0xffff);
          if (uVar4 + 1 < uVar6) {
            uVar17 = (ulong)(uVar4 + 2);
            *(ushort *)((long)&local_80 + uVar15 * 2) = puVar16[uVar15] & (puVar18[uVar15] ^ 0xffff)
            ;
            if (uVar4 + 2 < uVar6) {
              uVar15 = (ulong)(uVar4 + 3);
              *(ushort *)((long)&local_80 + uVar17 * 2) =
                   puVar16[uVar17] & (puVar18[uVar17] ^ 0xffff);
              if (uVar4 + 3 < uVar6) {
                uVar17 = (ulong)(uVar4 + 4);
                *(ushort *)((long)&local_80 + uVar15 * 2) =
                     puVar16[uVar15] & (puVar18[uVar15] ^ 0xffff);
                if (uVar4 + 4 < uVar6) {
                  uVar15 = (ulong)(uVar4 + 5);
                  *(ushort *)((long)&local_80 + uVar17 * 2) =
                       puVar16[uVar17] & (puVar18[uVar17] ^ 0xffff);
                  if (uVar4 + 5 < uVar6) {
                    uVar17 = (ulong)(uVar4 + 6);
                    *(ushort *)((long)&local_80 + uVar15 * 2) =
                         puVar16[uVar15] & (puVar18[uVar15] ^ 0xffff);
                    if (uVar4 + 6 < uVar6) {
                      *(ushort *)((long)&local_80 + uVar17 * 2) =
                           puVar16[uVar17] & (puVar18[uVar17] ^ 0xffff);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
                 &local_80);
    return;
  }
  if (iVar5 != 0) {
    if (iVar5 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar7 = FUN_004c8ea0(param_2,0);
      lVar8 = FUN_004c8ea0(param_2,1);
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar6 != 0) {
        puVar12 = *(uint **)(lVar8 + 0x98);
        puVar9 = *(uint **)(lVar7 + 0x98);
        if ((&local_80 < puVar12 + 4 && puVar12 < &local_70 ||
             &local_80 < puVar9 + 4 && puVar9 < &local_70) || (uVar6 < 5)) {
          uVar4 = *puVar9 & (*puVar12 ^ 0xffffffff);
          local_80 = CONCAT44(local_80._4_4_,uVar4);
          if ((1 < uVar6) &&
             (local_80 = CONCAT44(puVar9[1] & (puVar12[1] ^ 0xffffffff),uVar4), uVar6 != 2)) {
            uVar4 = puVar9[2] & (puVar12[2] ^ 0xffffffff);
            uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
            if ((uVar6 != 3) &&
               (uStack_78 = CONCAT44(puVar9[3] & (puVar12[3] ^ 0xffffffff),uVar4), uVar6 >= 5)) {
              uVar4 = puVar9[4] & (puVar12[4] ^ 0xffffffff);
              local_70 = CONCAT44(local_70._4_4_,uVar4);
              if ((5 < uVar6) &&
                 (local_70 = CONCAT44(puVar9[5] & (puVar12[5] ^ 0xffffffff),uVar4), uVar6 != 6)) {
                uVar4 = puVar9[6] & (puVar12[6] ^ 0xffffffff);
                uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
                if ((uVar6 != 7) &&
                   (uStack_68 = CONCAT44(puVar9[7] & (puVar12[7] ^ 0xffffffff),uVar4), uVar6 != 8))
                {
                  uVar4 = puVar9[8] & (puVar12[8] ^ 0xffffffff);
                  local_60 = CONCAT44(local_60._4_4_,uVar4);
                  if ((uVar6 != 9) &&
                     (local_60 = CONCAT44(puVar9[9] & (puVar12[9] ^ 0xffffffff),uVar4), uVar6 != 10)
                     ) {
                    uVar4 = puVar9[10] & (puVar12[10] ^ 0xffffffff);
                    uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
                    if ((uVar6 != 0xb) &&
                       (uStack_58 = CONCAT44(puVar9[0xb] & (puVar12[0xb] ^ 0xffffffff),uVar4),
                       uVar6 != 0xc)) {
                      uVar4 = puVar9[0xc] & (puVar12[0xc] ^ 0xffffffff);
                      local_50 = CONCAT44(local_50._4_4_,uVar4);
                      if ((uVar6 != 0xd) &&
                         (local_50 = CONCAT44(puVar9[0xd] & (puVar12[0xd] ^ 0xffffffff),uVar4),
                         uVar6 != 0xe)) {
                        uVar4 = puVar9[0xe] & (puVar12[0xe] ^ 0xffffffff);
                        uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                        if (uVar6 != 0xf) {
                          uStack_48 = CONCAT44(puVar9[0xf] & (puVar12[0xf] ^ 0xffffffff),uVar4);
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
          uVar20 = *(undefined8 *)(puVar12 + 2);
          uVar19 = *(undefined8 *)puVar12;
          uVar23 = *(undefined8 *)(puVar9 + 2);
          uVar21 = *(undefined8 *)puVar9;
          iVar5 = (uVar6 - 4 >> 2) + 1;
          uVar4 = iVar5 * 4;
          local_80 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                              CONCAT16((byte)((ulong)uVar21 >> 0x30) &
                                       ~(byte)((ulong)uVar19 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                                ~(byte)((ulong)uVar19 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                         ~(byte)((ulong)uVar19 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar21 >> 0x18) &
                                                                  ~(byte)((ulong)uVar19 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar21 >>
                                                                                 0x10) &
                                                                           ~(byte)((ulong)uVar19 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) & ~(byte)((ulong)uVar19 >> 8),
                                                  (byte)uVar21 & ~(byte)uVar19)))))));
          uStack_78 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                               CONCAT16((byte)((ulong)uVar23 >> 0x30) &
                                        ~(byte)((ulong)uVar20 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                                 ~(byte)((ulong)uVar20 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                          ~(byte)((ulong)uVar20 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar23 >> 0x18) &
                                                                   ~(byte)((ulong)uVar20 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar23 >>
                                                                                  0x10) &
                                                                            ~(byte)((ulong)uVar20 >>
                                                                                   0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) & ~(byte)((ulong)uVar20 >> 8),
                                                  (byte)uVar23 & ~(byte)uVar20)))))));
          if (iVar5 != 1) {
            uVar20 = *(undefined8 *)(puVar12 + 6);
            uVar19 = *(undefined8 *)(puVar12 + 4);
            uVar23 = *(undefined8 *)(puVar9 + 6);
            uVar21 = *(undefined8 *)(puVar9 + 4);
            local_70 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                                CONCAT16((byte)((ulong)uVar21 >> 0x30) &
                                         ~(byte)((ulong)uVar19 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                                  ~(byte)((ulong)uVar19 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                           ~(byte)((ulong)uVar19 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar21 >> 0x18) &
                                                                    ~(byte)((ulong)uVar19 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar21 >>
                                                                                   0x10) &
                                                                             ~(byte)((ulong)uVar19
                                                                                    >> 0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) & ~(byte)((ulong)uVar19 >> 8),
                                                  (byte)uVar21 & ~(byte)uVar19)))))));
            uStack_68 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar23 >> 0x30) &
                                          ~(byte)((ulong)uVar20 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                                   ~(byte)((ulong)uVar20 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                            ~(byte)((ulong)uVar20 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar23 >> 0x18) &
                                                                     ~(byte)((ulong)uVar20 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar23
                                                                                    >> 0x10) &
                                                                              ~(byte)((ulong)uVar20
                                                                                     >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar23 >> 8) & ~(byte)((ulong)uVar20 >> 8),
                                                  (byte)uVar23 & ~(byte)uVar20)))))));
            if (iVar5 != 2) {
              uVar20 = *(undefined8 *)(puVar12 + 10);
              uVar19 = *(undefined8 *)(puVar12 + 8);
              uVar23 = *(undefined8 *)(puVar9 + 10);
              uVar21 = *(undefined8 *)(puVar9 + 8);
              local_60 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar21 >> 0x30) &
                                           ~(byte)((ulong)uVar19 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                                    ~(byte)((ulong)uVar19 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                             ~(byte)((ulong)uVar19 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar21 >> 0x18)
                                                                      & ~(byte)((ulong)uVar19 >>
                                                                               0x18),
                                                                      CONCAT12((byte)((ulong)uVar21
                                                                                     >> 0x10) &
                                                                               ~(byte)((ulong)uVar19
                                                                                      >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)uVar21 >> 8) & ~(byte)((ulong)uVar19 >> 8),
                                                  (byte)uVar21 & ~(byte)uVar19)))))));
              uStack_58 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                                   CONCAT16((byte)((ulong)uVar23 >> 0x30) &
                                            ~(byte)((ulong)uVar20 >> 0x30),
                                            CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                                     ~(byte)((ulong)uVar20 >> 0x28),
                                                     CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                              ~(byte)((ulong)uVar20 >> 0x20),
                                                              CONCAT13((byte)((ulong)uVar23 >> 0x18)
                                                                       & ~(byte)((ulong)uVar20 >>
                                                                                0x18),
                                                                       CONCAT12((byte)((ulong)uVar23
                                                                                      >> 0x10) &
                                                                                ~(byte)((ulong)
                                                  uVar20 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar23 >> 8) &
                                                           ~(byte)((ulong)uVar20 >> 8),
                                                           (byte)uVar23 & ~(byte)uVar20)))))));
              if (iVar5 != 3) {
                uVar20 = *(undefined8 *)(puVar12 + 0xe);
                uVar19 = *(undefined8 *)(puVar12 + 0xc);
                uVar23 = *(undefined8 *)(puVar9 + 0xe);
                uVar21 = *(undefined8 *)(puVar9 + 0xc);
                local_50 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar21 >> 0x30) &
                                             ~(byte)((ulong)uVar19 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                                      ~(byte)((ulong)uVar19 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                               ~(byte)((ulong)uVar19 >> 0x20),
                                                               CONCAT13((byte)((ulong)uVar21 >> 0x18
                                                                              ) & ~(byte)((ulong)
                                                  uVar19 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar21 >> 0x10) &
                                                           ~(byte)((ulong)uVar19 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar21 >> 8) &
                                                                    ~(byte)((ulong)uVar19 >> 8),
                                                                    (byte)uVar21 & ~(byte)uVar19))))
                                                  )));
                uStack_48 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                                     CONCAT16((byte)((ulong)uVar23 >> 0x30) &
                                              ~(byte)((ulong)uVar20 >> 0x30),
                                              CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                                       ~(byte)((ulong)uVar20 >> 0x28),
                                                       CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                                ~(byte)((ulong)uVar20 >> 0x20),
                                                                CONCAT13((byte)((ulong)uVar23 >>
                                                                               0x18) &
                                                                         ~(byte)((ulong)uVar20 >>
                                                                                0x18),
                                                                         CONCAT12((byte)((ulong)
                                                  uVar23 >> 0x10) & ~(byte)((ulong)uVar20 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar23 >> 8) &
                                                           ~(byte)((ulong)uVar20 >> 8),
                                                           (byte)uVar23 & ~(byte)uVar20)))))));
              }
            }
          }
          if (uVar6 != uVar4) {
            uVar1 = uVar4 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar4 * 4) =
                 puVar9[uVar4] & (puVar12[uVar4] ^ 0xffffffff);
            if (uVar1 < uVar6) {
              uVar4 = uVar4 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
                   puVar9[uVar1] & (puVar12[uVar1] ^ 0xffffffff);
              if (uVar4 < uVar6) {
                *(uint *)((long)&local_80 + (ulong)uVar4 * 4) =
                     puVar9[uVar4] & (puVar12[uVar4] ^ 0xffffffff);
              }
            }
          }
        }
      }
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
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
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar6 != 0) {
      puVar13 = *(ulong **)(lVar8 + 0x98);
      puVar10 = *(ulong **)(lVar7 + 0x98);
      if ((&local_80 < puVar13 + 2 && puVar13 < &local_70 ||
           &local_80 < puVar10 + 2 && puVar10 < &local_70) || (uVar6 < 4)) {
        local_80 = *puVar10 & (*puVar13 ^ 0xffffffffffffffff);
        if ((((1 < uVar6) &&
             ((((uStack_78 = puVar10[1] & (puVar13[1] ^ 0xffffffffffffffff), uVar6 != 2 &&
                (local_70 = puVar10[2] & (puVar13[2] ^ 0xffffffffffffffff), uVar6 >= 4)) &&
               (uStack_68 = puVar10[3] & (puVar13[3] ^ 0xffffffffffffffff), 4 < uVar6)) &&
              ((local_60 = puVar10[4] & (puVar13[4] ^ 0xffffffffffffffff), uVar6 != 5 &&
               (uStack_58 = puVar10[5] & (puVar13[5] ^ 0xffffffffffffffff), uVar6 != 6)))))) &&
            (local_50 = puVar10[6] & (puVar13[6] ^ 0xffffffffffffffff), uVar6 != 7)) &&
           ((((uStack_48 = puVar10[7] & (puVar13[7] ^ 0xffffffffffffffff), uVar6 != 8 &&
              (local_40 = puVar10[8] & (puVar13[8] ^ 0xffffffffffffffff), uVar6 != 9)) &&
             ((uStack_38 = puVar10[9] & (puVar13[9] ^ 0xffffffffffffffff), uVar6 != 10 &&
              (((local_30 = puVar10[10] & (puVar13[10] ^ 0xffffffffffffffff), uVar6 != 0xb &&
                (uStack_28 = puVar10[0xb] & (puVar13[0xb] ^ 0xffffffffffffffff), uVar6 != 0xc)) &&
               (local_20 = puVar10[0xc] & (puVar13[0xc] ^ 0xffffffffffffffff), uVar6 != 0xd)))))) &&
            ((uStack_18 = puVar10[0xd] & (puVar13[0xd] ^ 0xffffffffffffffff), uVar6 != 0xe &&
             (local_10 = puVar10[0xe] & (puVar13[0xe] ^ 0xffffffffffffffff), uVar6 != 0xf)))))) {
          uStack_8 = puVar10[0xf] & (puVar13[0xf] ^ 0xffffffffffffffff);
        }
      }
      else {
        uVar24 = puVar10[1];
        uVar22 = *puVar10;
        uVar17 = puVar13[1];
        uVar15 = *puVar13;
        iVar5 = (uVar6 - 2 >> 1) + 1;
        uVar4 = iVar5 * 2;
        local_80 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                            CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                     CONCAT15((byte)(uVar22 >> 0x28) & ~(byte)(uVar15 >> 0x28),
                                              CONCAT14((byte)(uVar22 >> 0x20) &
                                                       ~(byte)(uVar15 >> 0x20),
                                                       CONCAT13((byte)(uVar22 >> 0x18) &
                                                                ~(byte)(uVar15 >> 0x18),
                                                                CONCAT12((byte)(uVar22 >> 0x10) &
                                                                         ~(byte)(uVar15 >> 0x10),
                                                                         CONCAT11((byte)(uVar22 >> 8
                                                                                        ) & ~(byte)(
                                                  uVar15 >> 8),(byte)uVar22 & ~(byte)uVar15)))))));
        uStack_78 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                             CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                      CONCAT15((byte)(uVar24 >> 0x28) & ~(byte)(uVar17 >> 0x28),
                                               CONCAT14((byte)(uVar24 >> 0x20) &
                                                        ~(byte)(uVar17 >> 0x20),
                                                        CONCAT13((byte)(uVar24 >> 0x18) &
                                                                 ~(byte)(uVar17 >> 0x18),
                                                                 CONCAT12((byte)(uVar24 >> 0x10) &
                                                                          ~(byte)(uVar17 >> 0x10),
                                                                          CONCAT11((byte)(uVar24 >>
                                                                                         8) &
                                                                                   ~(byte)(uVar17 >>
                                                                                          8),
                                                                                   (byte)uVar24 &
                                                                                   ~(byte)uVar17))))
                                              )));
        uVar17 = puVar13[3];
        uVar15 = puVar13[2];
        uVar24 = puVar10[3];
        uVar22 = puVar10[2];
        local_70 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                            CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                     CONCAT15((byte)(uVar22 >> 0x28) & ~(byte)(uVar15 >> 0x28),
                                              CONCAT14((byte)(uVar22 >> 0x20) &
                                                       ~(byte)(uVar15 >> 0x20),
                                                       CONCAT13((byte)(uVar22 >> 0x18) &
                                                                ~(byte)(uVar15 >> 0x18),
                                                                CONCAT12((byte)(uVar22 >> 0x10) &
                                                                         ~(byte)(uVar15 >> 0x10),
                                                                         CONCAT11((byte)(uVar22 >> 8
                                                                                        ) & ~(byte)(
                                                  uVar15 >> 8),(byte)uVar22 & ~(byte)uVar15)))))));
        uStack_68 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                             CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                      CONCAT15((byte)(uVar24 >> 0x28) & ~(byte)(uVar17 >> 0x28),
                                               CONCAT14((byte)(uVar24 >> 0x20) &
                                                        ~(byte)(uVar17 >> 0x20),
                                                        CONCAT13((byte)(uVar24 >> 0x18) &
                                                                 ~(byte)(uVar17 >> 0x18),
                                                                 CONCAT12((byte)(uVar24 >> 0x10) &
                                                                          ~(byte)(uVar17 >> 0x10),
                                                                          CONCAT11((byte)(uVar24 >>
                                                                                         8) &
                                                                                   ~(byte)(uVar17 >>
                                                                                          8),
                                                                                   (byte)uVar24 &
                                                                                   ~(byte)uVar17))))
                                              )));
        if (iVar5 != 2) {
          uVar17 = puVar13[5];
          uVar15 = puVar13[4];
          uVar24 = puVar10[5];
          uVar22 = puVar10[4];
          local_60 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                              CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                       CONCAT15((byte)(uVar22 >> 0x28) & ~(byte)(uVar15 >> 0x28),
                                                CONCAT14((byte)(uVar22 >> 0x20) &
                                                         ~(byte)(uVar15 >> 0x20),
                                                         CONCAT13((byte)(uVar22 >> 0x18) &
                                                                  ~(byte)(uVar15 >> 0x18),
                                                                  CONCAT12((byte)(uVar22 >> 0x10) &
                                                                           ~(byte)(uVar15 >> 0x10),
                                                                           CONCAT11((byte)(uVar22 >>
                                                                                          8) &
                                                                                    ~(byte)(uVar15 
                                                  >> 8),(byte)uVar22 & ~(byte)uVar15)))))));
          uStack_58 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                               CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                        CONCAT15((byte)(uVar24 >> 0x28) & ~(byte)(uVar17 >> 0x28),
                                                 CONCAT14((byte)(uVar24 >> 0x20) &
                                                          ~(byte)(uVar17 >> 0x20),
                                                          CONCAT13((byte)(uVar24 >> 0x18) &
                                                                   ~(byte)(uVar17 >> 0x18),
                                                                   CONCAT12((byte)(uVar24 >> 0x10) &
                                                                            ~(byte)(uVar17 >> 0x10),
                                                                            CONCAT11((byte)(uVar24 
                                                  >> 8) & ~(byte)(uVar17 >> 8),
                                                  (byte)uVar24 & ~(byte)uVar17)))))));
          if (iVar5 != 3) {
            uVar17 = puVar13[7];
            uVar15 = puVar13[6];
            uVar24 = puVar10[7];
            uVar22 = puVar10[6];
            local_50 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                                CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                         CONCAT15((byte)(uVar22 >> 0x28) & ~(byte)(uVar15 >> 0x28),
                                                  CONCAT14((byte)(uVar22 >> 0x20) &
                                                           ~(byte)(uVar15 >> 0x20),
                                                           CONCAT13((byte)(uVar22 >> 0x18) &
                                                                    ~(byte)(uVar15 >> 0x18),
                                                                    CONCAT12((byte)(uVar22 >> 0x10)
                                                                             & ~(byte)(uVar15 >>
                                                                                      0x10),
                                                                             CONCAT11((byte)(uVar22 
                                                  >> 8) & ~(byte)(uVar15 >> 8),
                                                  (byte)uVar22 & ~(byte)uVar15)))))));
            uStack_48 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                                 CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                          CONCAT15((byte)(uVar24 >> 0x28) & ~(byte)(uVar17 >> 0x28),
                                                   CONCAT14((byte)(uVar24 >> 0x20) &
                                                            ~(byte)(uVar17 >> 0x20),
                                                            CONCAT13((byte)(uVar24 >> 0x18) &
                                                                     ~(byte)(uVar17 >> 0x18),
                                                                     CONCAT12((byte)(uVar24 >> 0x10)
                                                                              & ~(byte)(uVar17 >>
                                                                                       0x10),
                                                                              CONCAT11((byte)(uVar24
                                                                                             >> 8) &
                                                                                       ~(byte)(
                                                  uVar17 >> 8),(byte)uVar24 & ~(byte)uVar17)))))));
            if (iVar5 != 4) {
              uVar17 = puVar13[9];
              uVar15 = puVar13[8];
              uVar24 = puVar10[9];
              uVar22 = puVar10[8];
              local_40 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                                  CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                           CONCAT15((byte)(uVar22 >> 0x28) & ~(byte)(uVar15 >> 0x28)
                                                    ,CONCAT14((byte)(uVar22 >> 0x20) &
                                                              ~(byte)(uVar15 >> 0x20),
                                                              CONCAT13((byte)(uVar22 >> 0x18) &
                                                                       ~(byte)(uVar15 >> 0x18),
                                                                       CONCAT12((byte)(uVar22 >>
                                                                                      0x10) &
                                                                                ~(byte)(uVar15 >>
                                                                                       0x10),
                                                                                CONCAT11((byte)(
                                                  uVar22 >> 8) & ~(byte)(uVar15 >> 8),
                                                  (byte)uVar22 & ~(byte)uVar15)))))));
              uStack_38 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                                   CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                            CONCAT15((byte)(uVar24 >> 0x28) &
                                                     ~(byte)(uVar17 >> 0x28),
                                                     CONCAT14((byte)(uVar24 >> 0x20) &
                                                              ~(byte)(uVar17 >> 0x20),
                                                              CONCAT13((byte)(uVar24 >> 0x18) &
                                                                       ~(byte)(uVar17 >> 0x18),
                                                                       CONCAT12((byte)(uVar24 >>
                                                                                      0x10) &
                                                                                ~(byte)(uVar17 >>
                                                                                       0x10),
                                                                                CONCAT11((byte)(
                                                  uVar24 >> 8) & ~(byte)(uVar17 >> 8),
                                                  (byte)uVar24 & ~(byte)uVar17)))))));
              if (iVar5 != 5) {
                uVar17 = puVar13[0xb];
                uVar15 = puVar13[10];
                uVar24 = puVar10[0xb];
                uVar22 = puVar10[10];
                local_30 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                                    CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                             CONCAT15((byte)(uVar22 >> 0x28) &
                                                      ~(byte)(uVar15 >> 0x28),
                                                      CONCAT14((byte)(uVar22 >> 0x20) &
                                                               ~(byte)(uVar15 >> 0x20),
                                                               CONCAT13((byte)(uVar22 >> 0x18) &
                                                                        ~(byte)(uVar15 >> 0x18),
                                                                        CONCAT12((byte)(uVar22 >>
                                                                                       0x10) &
                                                                                 ~(byte)(uVar15 >>
                                                                                        0x10),
                                                                                 CONCAT11((byte)(
                                                  uVar22 >> 8) & ~(byte)(uVar15 >> 8),
                                                  (byte)uVar22 & ~(byte)uVar15)))))));
                uStack_28 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                                     CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                              CONCAT15((byte)(uVar24 >> 0x28) &
                                                       ~(byte)(uVar17 >> 0x28),
                                                       CONCAT14((byte)(uVar24 >> 0x20) &
                                                                ~(byte)(uVar17 >> 0x20),
                                                                CONCAT13((byte)(uVar24 >> 0x18) &
                                                                         ~(byte)(uVar17 >> 0x18),
                                                                         CONCAT12((byte)(uVar24 >>
                                                                                        0x10) &
                                                                                  ~(byte)(uVar17 >>
                                                                                         0x10),
                                                                                  CONCAT11((byte)(
                                                  uVar24 >> 8) & ~(byte)(uVar17 >> 8),
                                                  (byte)uVar24 & ~(byte)uVar17)))))));
                if (iVar5 != 6) {
                  uVar17 = puVar13[0xd];
                  uVar15 = puVar13[0xc];
                  uVar24 = puVar10[0xd];
                  uVar22 = puVar10[0xc];
                  local_20 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                                      CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                               CONCAT15((byte)(uVar22 >> 0x28) &
                                                        ~(byte)(uVar15 >> 0x28),
                                                        CONCAT14((byte)(uVar22 >> 0x20) &
                                                                 ~(byte)(uVar15 >> 0x20),
                                                                 CONCAT13((byte)(uVar22 >> 0x18) &
                                                                          ~(byte)(uVar15 >> 0x18),
                                                                          CONCAT12((byte)(uVar22 >>
                                                                                         0x10) &
                                                                                   ~(byte)(uVar15 >>
                                                                                          0x10),
                                                                                   CONCAT11((byte)(
                                                  uVar22 >> 8) & ~(byte)(uVar15 >> 8),
                                                  (byte)uVar22 & ~(byte)uVar15)))))));
                  uStack_18 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                                       CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                                CONCAT15((byte)(uVar24 >> 0x28) &
                                                         ~(byte)(uVar17 >> 0x28),
                                                         CONCAT14((byte)(uVar24 >> 0x20) &
                                                                  ~(byte)(uVar17 >> 0x20),
                                                                  CONCAT13((byte)(uVar24 >> 0x18) &
                                                                           ~(byte)(uVar17 >> 0x18),
                                                                           CONCAT12((byte)(uVar24 >>
                                                                                          0x10) &
                                                                                    ~(byte)(uVar17 
                                                  >> 0x10),CONCAT11((byte)(uVar24 >> 8) &
                                                                    ~(byte)(uVar17 >> 8),
                                                                    (byte)uVar24 & ~(byte)uVar17))))
                                                  )));
                  if (iVar5 != 7) {
                    uVar17 = puVar13[0xf];
                    uVar15 = puVar13[0xe];
                    uVar24 = puVar10[0xf];
                    uVar22 = puVar10[0xe];
                    local_10 = CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)(uVar15 >> 0x38),
                                        CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)(uVar15 >> 0x30),
                                                 CONCAT15((byte)(uVar22 >> 0x28) &
                                                          ~(byte)(uVar15 >> 0x28),
                                                          CONCAT14((byte)(uVar22 >> 0x20) &
                                                                   ~(byte)(uVar15 >> 0x20),
                                                                   CONCAT13((byte)(uVar22 >> 0x18) &
                                                                            ~(byte)(uVar15 >> 0x18),
                                                                            CONCAT12((byte)(uVar22 
                                                  >> 0x10) & ~(byte)(uVar15 >> 0x10),
                                                  CONCAT11((byte)(uVar22 >> 8) &
                                                           ~(byte)(uVar15 >> 8),
                                                           (byte)uVar22 & ~(byte)uVar15)))))));
                    uStack_8 = CONCAT17((byte)(uVar24 >> 0x38) & ~(byte)(uVar17 >> 0x38),
                                        CONCAT16((byte)(uVar24 >> 0x30) & ~(byte)(uVar17 >> 0x30),
                                                 CONCAT15((byte)(uVar24 >> 0x28) &
                                                          ~(byte)(uVar17 >> 0x28),
                                                          CONCAT14((byte)(uVar24 >> 0x20) &
                                                                   ~(byte)(uVar17 >> 0x20),
                                                                   CONCAT13((byte)(uVar24 >> 0x18) &
                                                                            ~(byte)(uVar17 >> 0x18),
                                                                            CONCAT12((byte)(uVar24 
                                                  >> 0x10) & ~(byte)(uVar17 >> 0x10),
                                                  CONCAT11((byte)(uVar24 >> 8) &
                                                           ~(byte)(uVar17 >> 8),
                                                           (byte)uVar24 & ~(byte)uVar17)))))));
                  }
                }
              }
            }
          }
        }
        if (uVar6 != uVar4) {
          (&local_80)[uVar4] = puVar10[uVar4] & (puVar13[uVar4] ^ 0xffffffffffffffff);
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar7 = FUN_004c8ea0(param_2,0);
  lVar8 = FUN_004c8ea0(param_2,1);
  uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar19 = uStack_78;
  uVar15 = local_80;
  if (uVar6 != 0) {
    pbVar14 = *(byte **)(lVar8 + 0x98);
    pbVar11 = *(byte **)(lVar7 + 0x98);
    if ((&local_80 < pbVar14 + 0x10 && pbVar14 < &local_70 ||
         &local_80 < pbVar11 + 0x10 && pbVar11 < &local_70) || (uVar6 < 0x10)) {
      bVar2 = *pbVar11 & (*pbVar14 ^ 0xff);
      local_80 = CONCAT71(local_80._1_7_,bVar2);
      if (1 < uVar6) {
        local_80._2_6_ = SUB86(uVar15,2);
        local_80._0_2_ = CONCAT11(pbVar11[1] & (pbVar14[1] ^ 0xff),bVar2);
        if (uVar6 != 2) {
          local_80._3_5_ = SUB85(uVar15,3);
          local_80._0_3_ = CONCAT12(pbVar11[2] & (pbVar14[2] ^ 0xff),(ushort)local_80);
          if (uVar6 != 3) {
            local_80._4_4_ = SUB84(uVar15,4);
            local_80._0_4_ = CONCAT13(pbVar11[3] & (pbVar14[3] ^ 0xff),(undefined3)local_80);
            if (uVar6 != 4) {
              local_80._5_3_ = SUB83(uVar15,5);
              local_80._0_5_ = CONCAT14(pbVar11[4] & (pbVar14[4] ^ 0xff),(uint)local_80);
              if (uVar6 != 5) {
                local_80._6_2_ = SUB82(uVar15,6);
                local_80._0_6_ = CONCAT15(pbVar11[5] & (pbVar14[5] ^ 0xff),(undefined5)local_80);
                if (uVar6 != 6) {
                  local_80._7_1_ = SUB81(uVar15,7);
                  local_80._0_7_ = CONCAT16(pbVar11[6] & (pbVar14[6] ^ 0xff),(undefined6)local_80);
                  if ((uVar6 != 7) &&
                     (local_80 = CONCAT17(pbVar11[7] & (pbVar14[7] ^ 0xff),(undefined7)local_80),
                     uVar6 != 8)) {
                    bVar2 = pbVar11[8] & (pbVar14[8] ^ 0xff);
                    uStack_78 = CONCAT71(uStack_78._1_7_,bVar2);
                    if (uVar6 != 9) {
                      uStack_78._2_6_ = SUB86(uVar19,2);
                      uStack_78._0_2_ = CONCAT11(pbVar11[9] & (pbVar14[9] ^ 0xff),bVar2);
                      if (uVar6 != 10) {
                        uStack_78._3_5_ = SUB85(uVar19,3);
                        uStack_78._0_3_ =
                             CONCAT12(pbVar11[10] & (pbVar14[10] ^ 0xff),(undefined2)uStack_78);
                        if (uVar6 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar19,4);
                          uStack_78._0_4_ =
                               CONCAT13(pbVar11[0xb] & (pbVar14[0xb] ^ 0xff),(undefined3)uStack_78);
                          if (uVar6 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar19,5);
                            uStack_78._0_5_ =
                                 CONCAT14(pbVar11[0xc] & (pbVar14[0xc] ^ 0xff),(undefined4)uStack_78
                                         );
                            if (uVar6 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar19,6);
                              uStack_78._0_6_ =
                                   CONCAT15(pbVar11[0xd] & (pbVar14[0xd] ^ 0xff),
                                            (undefined5)uStack_78);
                              if (uVar6 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar19,7);
                                uStack_78._0_7_ =
                                     CONCAT16(pbVar11[0xe] & (pbVar14[0xe] ^ 0xff),
                                              (undefined6)uStack_78);
                                if (uVar6 >= 0x10) {
                                  uStack_78 = CONCAT17(pbVar11[0xf] & (pbVar14[0xf] ^ 0xff),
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
      uVar20 = *(undefined8 *)(pbVar14 + 8);
      uVar19 = *(undefined8 *)pbVar14;
      uVar23 = *(undefined8 *)(pbVar11 + 8);
      uVar21 = *(undefined8 *)pbVar11;
      local_80 = CONCAT17((byte)((ulong)uVar21 >> 0x38) & ~(byte)((ulong)uVar19 >> 0x38),
                          CONCAT16((byte)((ulong)uVar21 >> 0x30) & ~(byte)((ulong)uVar19 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar21 >> 0x28) &
                                            ~(byte)((ulong)uVar19 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar21 >> 0x20) &
                                                     ~(byte)((ulong)uVar19 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar21 >> 0x18) &
                                                              ~(byte)((ulong)uVar19 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar21 >> 0x10)
                                                                       & ~(byte)((ulong)uVar19 >>
                                                                                0x10),
                                                                       CONCAT11((byte)((ulong)uVar21
                                                                                      >> 8) &
                                                                                ~(byte)((ulong)
                                                  uVar19 >> 8),(byte)uVar21 & ~(byte)uVar19)))))));
      uStack_78 = CONCAT17((byte)((ulong)uVar23 >> 0x38) & ~(byte)((ulong)uVar20 >> 0x38),
                           CONCAT16((byte)((ulong)uVar23 >> 0x30) & ~(byte)((ulong)uVar20 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar23 >> 0x28) &
                                             ~(byte)((ulong)uVar20 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar23 >> 0x20) &
                                                      ~(byte)((ulong)uVar20 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar23 >> 0x18) &
                                                               ~(byte)((ulong)uVar20 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar23 >> 0x10
                                                                              ) & ~(byte)((ulong)
                                                  uVar20 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar23 >> 8) &
                                                           ~(byte)((ulong)uVar20 >> 8),
                                                           (byte)uVar23 & ~(byte)uVar20)))))));
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
               &local_80);
  return;
}

