// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0045c5e0
// address: 0x45c5e0
// body: available
// range: 0x45c5e0-0x45d503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c5e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint3 uVar4;
  uint3 uVar5;
  uint6 uVar6;
  uint6 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  ushort *puVar17;
  undefined8 *puVar18;
  byte *pbVar19;
  ushort uVar20;
  ushort uVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  ushort uVar28;
  ushort uVar29;
  byte bVar30;
  byte bVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  ulong uStack_38;
  long local_30;
  ulong uStack_28;
  long local_20;
  ulong uStack_18;
  long local_10;
  ulong uStack_8;
  
  lVar14 = FUN_004c8ea0(param_2,0);
  iVar11 = FUN_0050b460(*(undefined4 *)(lVar14 + 0x44));
  iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar11 == 0) {
    if (iVar12 == 1) {
      lVar15 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      lVar10 = uStack_68;
      lVar9 = local_70;
      lVar8 = uStack_78;
      lVar14 = local_80;
      if (uVar13 != 0) {
        puVar18 = *(undefined8 **)(lVar15 + 0x98);
        if ((puVar18 < (undefined8 *)((long)&local_80 + (ulong)uVar13 * 2) &&
             &local_80 < (undefined8 *)((long)puVar18 + (ulong)uVar13)) || (uVar13 < 0x10)) {
          local_80 = (ulong)CONCAT61(local_80._2_6_,*(undefined1 *)puVar18) << 8;
          lVar15 = local_80;
          if (1 < uVar13) {
            local_80._4_4_ = SUB84(lVar14,4);
            local_80._0_4_ = CONCAT22((ushort)*(byte *)((long)puVar18 + 1) << 8,(ushort)lVar15);
            if (uVar13 != 2) {
              local_80._6_2_ = SUB82(lVar14,6);
              local_80._0_6_ = CONCAT24((ushort)*(byte *)((long)puVar18 + 2) << 8,(uint)local_80);
              if ((uVar13 != 3) &&
                 (local_80 = CONCAT26((ushort)*(byte *)((long)puVar18 + 3) << 8,(undefined6)local_80
                                     ), uVar13 != 4)) {
                uStack_78 = (ulong)CONCAT61(uStack_78._2_6_,*(undefined1 *)((long)puVar18 + 4)) << 8
                ;
                lVar14 = uStack_78;
                if (uVar13 != 5) {
                  uStack_78._4_4_ = SUB84(lVar8,4);
                  uStack_78._0_4_ =
                       CONCAT22((ushort)*(byte *)((long)puVar18 + 5) << 8,(short)lVar14);
                  if (uVar13 != 6) {
                    uStack_78._6_2_ = SUB82(lVar8,6);
                    uStack_78._0_6_ =
                         CONCAT24((ushort)*(byte *)((long)puVar18 + 6) << 8,(undefined4)uStack_78);
                    if ((uVar13 != 7) &&
                       (uStack_78 = CONCAT26((ushort)*(byte *)((long)puVar18 + 7) << 8,
                                             (undefined6)uStack_78), uVar13 != 8)) {
                      local_70 = (ulong)CONCAT61(local_70._2_6_,*(undefined1 *)(puVar18 + 1)) << 8;
                      lVar14 = local_70;
                      if (uVar13 != 9) {
                        local_70._4_4_ = SUB84(lVar9,4);
                        local_70._0_4_ =
                             CONCAT22((ushort)*(byte *)((long)puVar18 + 9) << 8,(short)lVar14);
                        if (uVar13 != 10) {
                          local_70._6_2_ = SUB82(lVar9,6);
                          local_70._0_6_ =
                               CONCAT24((ushort)*(byte *)((long)puVar18 + 10) << 8,
                                        (undefined4)local_70);
                          if ((uVar13 != 0xb) &&
                             (local_70 = CONCAT26((ushort)*(byte *)((long)puVar18 + 0xb) << 8,
                                                  (undefined6)local_70), uVar13 != 0xc)) {
                            uStack_68 = (ulong)CONCAT61(uStack_68._2_6_,
                                                        *(undefined1 *)((long)puVar18 + 0xc)) << 8;
                            lVar14 = uStack_68;
                            if (uVar13 != 0xd) {
                              uStack_68._4_4_ = SUB84(lVar10,4);
                              uStack_68._0_4_ =
                                   CONCAT22((ushort)*(byte *)((long)puVar18 + 0xd) << 8,
                                            (short)lVar14);
                              if (uVar13 != 0xe) {
                                uStack_68._6_2_ = SUB82(lVar10,6);
                                uStack_68._0_6_ =
                                     CONCAT24((ushort)*(byte *)((long)puVar18 + 0xe) << 8,
                                              (undefined4)uStack_68);
                                if (uVar13 >= 0x10) {
                                  uStack_68 = CONCAT26((ushort)*(byte *)((long)puVar18 + 0xf) << 8,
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
          uVar33 = puVar18[1];
          uVar32 = *puVar18;
          uVar4 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
          uVar5 = CONCAT12((char)((ulong)uVar33 >> 8),(short)uVar33) & 0xff00ff;
          local_80 = CONCAT26((ushort)(byte)((ulong)uVar32 >> 0x18) << 8,
                              CONCAT24((ushort)(byte)((ulong)uVar32 >> 0x10) << 8,
                                       CONCAT22((ushort)(byte)(uVar4 >> 0x10) << 8,(short)uVar4 << 8
                                               )));
          uStack_78 = (ulong)CONCAT25((ushort)(byte)((ulong)uVar32 >> 0x38) << 8,
                                      CONCAT23((ushort)(byte)((ulong)uVar32 >> 0x30) << 8,
                                               CONCAT21((ushort)(byte)((ulong)uVar32 >> 0x28) << 8,
                                                        (char)((ulong)uVar32 >> 0x20)))) << 8;
          local_70 = CONCAT26((ushort)(byte)((ulong)uVar33 >> 0x18) << 8,
                              CONCAT24((ushort)(byte)((ulong)uVar33 >> 0x10) << 8,
                                       CONCAT22((ushort)(byte)(uVar5 >> 0x10) << 8,(short)uVar5 << 8
                                               )));
          uStack_68 = (ulong)CONCAT25((ushort)(byte)((ulong)uVar33 >> 0x38) << 8,
                                      CONCAT23((ushort)(byte)((ulong)uVar33 >> 0x30) << 8,
                                               CONCAT21((ushort)(byte)((ulong)uVar33 >> 0x28) << 8,
                                                        (char)((ulong)uVar33 >> 0x20)))) << 8;
        }
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
                   &local_80);
      return;
    }
    if (iVar12 == 2) {
      lVar14 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        puVar18 = *(undefined8 **)(lVar14 + 0x98);
        if ((puVar18 < (undefined8 *)((long)&local_80 + (ulong)uVar13 * 4) &&
             &local_80 < (undefined8 *)((long)puVar18 + (ulong)uVar13)) || (uVar13 < 0x10)) {
          local_80 = (ulong)CONCAT41(local_80._4_4_,*(undefined1 *)puVar18) << 0x18;
          if (1 < uVar13) {
            local_80 = CONCAT44((uint)*(byte *)((long)puVar18 + 1) << 0x18,(uint)local_80);
            if (uVar13 != 2) {
              uStack_78 = (ulong)CONCAT41(uStack_78._4_4_,*(undefined1 *)((long)puVar18 + 2)) <<
                          0x18;
              if (uVar13 != 3) {
                uStack_78 = CONCAT44((uint)*(byte *)((long)puVar18 + 3) << 0x18,
                                     (undefined4)uStack_78);
                if (uVar13 != 4) {
                  local_70 = (ulong)CONCAT41(local_70._4_4_,*(undefined1 *)((long)puVar18 + 4)) <<
                             0x18;
                  if (uVar13 != 5) {
                    local_70 = CONCAT44((uint)*(byte *)((long)puVar18 + 5) << 0x18,
                                        (undefined4)local_70);
                    if (uVar13 != 6) {
                      uStack_68 = (ulong)CONCAT41(uStack_68._4_4_,*(undefined1 *)((long)puVar18 + 6)
                                                 ) << 0x18;
                      if (uVar13 != 7) {
                        uStack_68 = CONCAT44((uint)*(byte *)((long)puVar18 + 7) << 0x18,
                                             (undefined4)uStack_68);
                        if (uVar13 != 8) {
                          local_60 = (ulong)CONCAT41(local_60._4_4_,*(undefined1 *)(puVar18 + 1)) <<
                                     0x18;
                          if (uVar13 != 9) {
                            local_60 = CONCAT44((uint)*(byte *)((long)puVar18 + 9) << 0x18,
                                                (undefined4)local_60);
                            if (uVar13 != 10) {
                              uStack_58 = (ulong)CONCAT41(uStack_58._4_4_,
                                                          *(undefined1 *)((long)puVar18 + 10)) <<
                                          0x18;
                              if (uVar13 != 0xb) {
                                uStack_58 = CONCAT44((uint)*(byte *)((long)puVar18 + 0xb) << 0x18,
                                                     (undefined4)uStack_58);
                                if (uVar13 != 0xc) {
                                  local_50 = (ulong)CONCAT41(local_50._4_4_,
                                                             *(undefined1 *)((long)puVar18 + 0xc))
                                             << 0x18;
                                  if (uVar13 != 0xd) {
                                    local_50 = CONCAT44((uint)*(byte *)((long)puVar18 + 0xd) << 0x18
                                                        ,(undefined4)local_50);
                                    if (uVar13 != 0xe) {
                                      uStack_48 = (ulong)CONCAT41(uStack_48._4_4_,
                                                                  *(undefined1 *)
                                                                   ((long)puVar18 + 0xe)) << 0x18;
                                      if (uVar13 >= 0x10) {
                                        uStack_48 = CONCAT44((uint)*(byte *)((long)puVar18 + 0xf) <<
                                                             0x18,(undefined4)uStack_48);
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
          uVar33 = puVar18[1];
          uVar32 = *puVar18;
          uVar4 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
          bVar24 = (byte)((ulong)uVar32 >> 0x28);
          uVar5 = CONCAT12((char)((ulong)uVar33 >> 8),(short)uVar33) & 0xff00ff;
          bVar25 = (byte)((ulong)uVar33 >> 0x28);
          local_80 = CONCAT44((uint)(byte)(uVar4 >> 0x10) << 0x18,(uint)uVar4 << 0x18);
          uStack_78 = (ulong)CONCAT41((uint)(byte)((ulong)uVar32 >> 0x18) << 0x18,
                                      (char)((ulong)uVar32 >> 0x10)) << 0x18;
          local_60 = CONCAT44((uint)(byte)(uVar5 >> 0x10) << 0x18,(uint)uVar5 << 0x18);
          uStack_58 = (ulong)CONCAT41((uint)(byte)((ulong)uVar33 >> 0x18) << 0x18,
                                      (char)((ulong)uVar33 >> 0x10)) << 0x18;
          local_70 = CONCAT44((uint)bVar24 << 0x18,
                              (uint)CONCAT12(bVar24,(ushort)(byte)((ulong)uVar32 >> 0x20)) << 0x18);
          uStack_68 = (ulong)CONCAT41((uint)(byte)((ulong)uVar32 >> 0x38) << 0x18,
                                      (char)((ulong)uVar32 >> 0x30)) << 0x18;
          local_50 = CONCAT44((uint)bVar25 << 0x18,
                              (uint)CONCAT12(bVar25,(ushort)(byte)((ulong)uVar33 >> 0x20)) << 0x18);
          uStack_48 = (ulong)CONCAT41((uint)(byte)((ulong)uVar33 >> 0x38) << 0x18,
                                      (char)((ulong)uVar33 >> 0x30)) << 0x18;
        }
      }
LAB_0045cbec:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
                   &local_80);
      return;
    }
    lVar14 = FUN_004c8ea0(param_2,0);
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
    uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar13 != 0) {
      pbVar19 = *(byte **)(lVar14 + 0x98);
      if ((pbVar19 < (byte *)((long)&local_80 + (ulong)uVar13 * 8) && &local_80 < pbVar19 + uVar13)
         || (uVar13 < 0x10)) {
        local_80 = (ulong)*pbVar19 << 0x38;
        if ((((1 < uVar13) &&
             (((uStack_78 = (ulong)pbVar19[1] << 0x38, uVar13 != 2 &&
               (local_70 = (ulong)pbVar19[2] << 0x38, uVar13 != 3)) &&
              (uStack_68 = (ulong)pbVar19[3] << 0x38, uVar13 != 4)))) &&
            (((local_60 = (ulong)pbVar19[4] << 0x38, uVar13 != 5 &&
              (uStack_58 = (ulong)pbVar19[5] << 0x38, uVar13 != 6)) &&
             (local_50 = (ulong)pbVar19[6] << 0x38, uVar13 != 7)))) &&
           (((uStack_48 = (ulong)pbVar19[7] << 0x38, uVar13 != 8 &&
             (local_40 = (ulong)pbVar19[8] << 0x38, uVar13 != 9)) &&
            ((uStack_38 = (ulong)pbVar19[9] << 0x38, uVar13 != 10 &&
             ((((local_30 = (ulong)pbVar19[10] << 0x38, uVar13 != 0xb &&
                (uStack_28 = (ulong)pbVar19[0xb] << 0x38, uVar13 != 0xc)) &&
               (local_20 = (ulong)pbVar19[0xc] << 0x38, uVar13 != 0xd)) &&
              ((uStack_18 = (ulong)pbVar19[0xd] << 0x38, uVar13 != 0xe &&
               (local_10 = (ulong)pbVar19[0xe] << 0x38, uVar13 >= 0x10)))))))))) {
          uStack_8 = (ulong)pbVar19[0xf] << 0x38;
        }
      }
      else {
        uVar33 = *(undefined8 *)(pbVar19 + 8);
        uVar32 = *(undefined8 *)pbVar19;
        uVar4 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
        bVar22 = (byte)((ulong)uVar32 >> 0x18);
        bVar26 = (byte)((ulong)uVar32 >> 0x28);
        bVar30 = (byte)((ulong)uVar32 >> 0x38);
        uVar5 = CONCAT12((char)((ulong)uVar33 >> 8),(short)uVar33) & 0xff00ff;
        bVar23 = (byte)((ulong)uVar33 >> 0x18);
        bVar27 = (byte)((ulong)uVar33 >> 0x28);
        bVar31 = (byte)((ulong)uVar33 >> 0x38);
        bVar24 = (byte)(uVar4 >> 0x10);
        bVar25 = (byte)(uVar5 >> 0x10);
        local_80 = (ulong)((uint6)CONCAT14(bVar24,(uint)uVar4) & 0xffff0000ffff) << 0x38;
        uStack_78 = (ulong)bVar24 << 0x38;
        local_70 = (ulong)CONCAT14(bVar22,(uint)(byte)((ulong)uVar32 >> 0x10)) << 0x38;
        uStack_68 = (ulong)bVar22 << 0x38;
        local_60 = (ulong)((uint6)CONCAT14(bVar26,(uint)CONCAT12(bVar26,(ushort)(byte)((ulong)uVar32
                                                                                      >> 0x20))) &
                          0xffff0000ffff) << 0x38;
        uStack_58 = (ulong)bVar26 << 0x38;
        local_50 = (ulong)CONCAT14(bVar30,(uint)(byte)((ulong)uVar32 >> 0x30)) << 0x38;
        uStack_48 = (ulong)bVar30 << 0x38;
        local_40 = (ulong)((uint6)CONCAT14(bVar25,(uint)uVar5) & 0xffff0000ffff) << 0x38;
        uStack_38 = (ulong)bVar25 << 0x38;
        local_30 = (ulong)CONCAT14(bVar23,(uint)(byte)((ulong)uVar33 >> 0x10)) << 0x38;
        uStack_28 = (ulong)bVar23 << 0x38;
        local_20 = (ulong)((uint6)CONCAT14(bVar27,(uint)CONCAT12(bVar27,(ushort)(byte)((ulong)uVar33
                                                                                      >> 0x20))) &
                          0xffff0000ffff) << 0x38;
        uStack_18 = (ulong)bVar27 << 0x38;
        local_10 = (ulong)CONCAT14(bVar31,(uint)(byte)((ulong)uVar33 >> 0x30)) << 0x38;
        uStack_8 = (ulong)bVar31 << 0x38;
      }
    }
  }
  else if (iVar11 == 1) {
    if (iVar12 == 2) {
      lVar14 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        puVar18 = *(undefined8 **)(lVar14 + 0x98);
        if ((&local_80 < (undefined8 *)((long)puVar18 + (ulong)uVar13 * 2) &&
             puVar18 < (undefined8 *)((long)&local_80 + (ulong)uVar13 * 4)) || (uVar13 < 8)) {
          local_80 = (ulong)CONCAT42(local_80._4_4_,*(undefined2 *)puVar18) << 0x10;
          if (1 < uVar13) {
            local_80 = CONCAT44((uint)*(ushort *)((long)puVar18 + 2) << 0x10,(uint)local_80);
            if (uVar13 != 2) {
              uStack_78 = (ulong)CONCAT42(uStack_78._4_4_,*(undefined2 *)((long)puVar18 + 4)) <<
                          0x10;
              if (uVar13 != 3) {
                uStack_78 = CONCAT44((uint)*(ushort *)((long)puVar18 + 6) << 0x10,
                                     (undefined4)uStack_78);
                if (uVar13 != 4) {
                  local_70 = (ulong)CONCAT42(local_70._4_4_,*(undefined2 *)(puVar18 + 1)) << 0x10;
                  if (uVar13 != 5) {
                    local_70 = CONCAT44((uint)*(ushort *)((long)puVar18 + 10) << 0x10,
                                        (undefined4)local_70);
                    if (uVar13 != 6) {
                      uStack_68 = (ulong)CONCAT42(uStack_68._4_4_,
                                                  *(undefined2 *)((long)puVar18 + 0xc)) << 0x10;
                      if (uVar13 >= 8) {
                        uStack_68 = CONCAT44((uint)*(ushort *)((long)puVar18 + 0xe) << 0x10,
                                             (undefined4)uStack_68);
                        if (8 < uVar13) {
                          local_60 = (ulong)CONCAT42(local_60._4_4_,*(undefined2 *)(puVar18 + 2)) <<
                                     0x10;
                          if (uVar13 != 9) {
                            local_60 = CONCAT44((uint)*(ushort *)((long)puVar18 + 0x12) << 0x10,
                                                (undefined4)local_60);
                            if (uVar13 != 10) {
                              uStack_58 = (ulong)CONCAT42(uStack_58._4_4_,
                                                          *(undefined2 *)((long)puVar18 + 0x14)) <<
                                          0x10;
                              if (uVar13 != 0xb) {
                                uStack_58 = CONCAT44((uint)*(ushort *)((long)puVar18 + 0x16) << 0x10
                                                     ,(undefined4)uStack_58);
                                if (uVar13 != 0xc) {
                                  local_50 = (ulong)CONCAT42(local_50._4_4_,
                                                             *(undefined2 *)(puVar18 + 3)) << 0x10;
                                  if (uVar13 != 0xd) {
                                    local_50 = CONCAT44((uint)*(ushort *)((long)puVar18 + 0x1a) <<
                                                        0x10,(undefined4)local_50);
                                    if (uVar13 != 0xe) {
                                      uStack_48 = (ulong)CONCAT42(uStack_48._4_4_,
                                                                  *(undefined2 *)
                                                                   ((long)puVar18 + 0x1c)) << 0x10;
                                      if (uVar13 != 0xf) {
                                        uStack_48 = CONCAT44((uint)*(ushort *)((long)puVar18 + 0x1e)
                                                             << 0x10,(undefined4)uStack_48);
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
          uVar33 = puVar18[1];
          uVar32 = *puVar18;
          iVar11 = (uVar13 - 8 >> 3) + 1;
          uVar3 = iVar11 * 8;
          uVar6 = CONCAT24((short)((ulong)uVar32 >> 0x10),(int)uVar32) & 0xffff0000ffff;
          uVar7 = CONCAT24((short)((ulong)uVar33 >> 0x10),(int)uVar33) & 0xffff0000ffff;
          local_80 = CONCAT44((uint)(ushort)(uVar6 >> 0x20) << 0x10,(int)uVar6 << 0x10);
          uStack_78 = (ulong)CONCAT42((uint)(ushort)((ulong)uVar32 >> 0x30) << 0x10,
                                      (short)((ulong)uVar32 >> 0x20)) << 0x10;
          local_70 = CONCAT44((uint)(ushort)(uVar7 >> 0x20) << 0x10,(int)uVar7 << 0x10);
          uStack_68 = (ulong)CONCAT42((uint)(ushort)((ulong)uVar33 >> 0x30) << 0x10,
                                      (short)((ulong)uVar33 >> 0x20)) << 0x10;
          if (iVar11 != 1) {
            uVar33 = puVar18[3];
            uVar32 = puVar18[2];
            uVar6 = CONCAT24((short)((ulong)uVar32 >> 0x10),(int)uVar32) & 0xffff0000ffff;
            uVar7 = CONCAT24((short)((ulong)uVar33 >> 0x10),(int)uVar33) & 0xffff0000ffff;
            local_60 = CONCAT44((uint)(ushort)(uVar6 >> 0x20) << 0x10,(int)uVar6 << 0x10);
            uStack_58 = (ulong)CONCAT42((uint)(ushort)((ulong)uVar32 >> 0x30) << 0x10,
                                        (short)((ulong)uVar32 >> 0x20)) << 0x10;
            local_50 = CONCAT44((uint)(ushort)(uVar7 >> 0x20) << 0x10,(int)uVar7 << 0x10);
            uStack_48 = (ulong)CONCAT42((uint)(ushort)((ulong)uVar33 >> 0x30) << 0x10,
                                        (short)((ulong)uVar33 >> 0x20)) << 0x10;
          }
          if (uVar13 != uVar3) {
            uVar1 = uVar3 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar3 * 4) =
                 (uint)*(ushort *)((long)puVar18 + (ulong)uVar3 * 2) << 0x10;
            if (uVar1 < uVar13) {
              uVar2 = uVar3 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
                   (uint)*(ushort *)((long)puVar18 + (ulong)uVar1 * 2) << 0x10;
              if (uVar2 < uVar13) {
                uVar1 = uVar3 + 3;
                *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                     (uint)*(ushort *)((long)puVar18 + (ulong)uVar2 * 2) << 0x10;
                if (uVar1 < uVar13) {
                  uVar2 = uVar3 + 4;
                  *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
                       (uint)*(ushort *)((long)puVar18 + (ulong)uVar1 * 2) << 0x10;
                  if (uVar2 < uVar13) {
                    uVar1 = uVar3 + 5;
                    *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                         (uint)*(ushort *)((long)puVar18 + (ulong)uVar2 * 2) << 0x10;
                    if (uVar1 < uVar13) {
                      uVar3 = uVar3 + 6;
                      *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
                           (uint)*(ushort *)((long)puVar18 + (ulong)uVar1 * 2) << 0x10;
                      if (uVar3 < uVar13) {
                        *(uint *)((long)&local_80 + (ulong)uVar3 * 4) =
                             (uint)*(ushort *)((long)puVar18 + (ulong)uVar3 * 2) << 0x10;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045cbec;
    }
    lVar14 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar13 != 0) {
      puVar17 = *(ushort **)(lVar14 + 0x98);
      if ((&local_80 < puVar17 + uVar13 &&
           puVar17 < (ushort *)((long)&local_80 + (ulong)uVar13 * 4 * 2)) || (uVar13 < 8)) {
        local_80 = (ulong)*puVar17 << 0x30;
        if (((((1 < uVar13) &&
              (((uStack_78 = (ulong)puVar17[1] << 0x30, uVar13 != 2 &&
                (local_70 = (ulong)puVar17[2] << 0x30, uVar13 != 3)) &&
               (uStack_68 = (ulong)puVar17[3] << 0x30, uVar13 != 4)))) &&
             (((local_60 = (ulong)puVar17[4] << 0x30, uVar13 != 5 &&
               (uStack_58 = (ulong)puVar17[5] << 0x30, uVar13 != 6)) &&
              (local_50 = (ulong)puVar17[6] << 0x30, uVar13 >= 8)))) &&
            ((uStack_48 = (ulong)puVar17[7] << 0x30, 8 < uVar13 &&
             (local_40 = (ulong)puVar17[8] << 0x30, uVar13 != 9)))) &&
           (((uStack_38 = (ulong)puVar17[9] << 0x30, uVar13 != 10 &&
             (((local_30 = (ulong)puVar17[10] << 0x30, uVar13 != 0xb &&
               (uStack_28 = (ulong)puVar17[0xb] << 0x30, uVar13 != 0xc)) &&
              (local_20 = (ulong)puVar17[0xc] << 0x30, uVar13 != 0xd)))) &&
            ((uStack_18 = (ulong)puVar17[0xd] << 0x30, uVar13 != 0xe &&
             (local_10 = (ulong)puVar17[0xe] << 0x30, uVar13 != 0xf)))))) {
          uStack_8 = (ulong)puVar17[0xf] << 0x30;
        }
      }
      else {
        uVar33 = *(undefined8 *)(puVar17 + 4);
        uVar32 = *(undefined8 *)puVar17;
        iVar11 = (uVar13 - 8 >> 3) + 1;
        uVar3 = iVar11 * 8;
        uVar20 = (ushort)((ulong)uVar32 >> 0x10);
        uVar28 = (ushort)((ulong)uVar32 >> 0x30);
        uVar21 = (ushort)((ulong)uVar33 >> 0x10);
        uVar29 = (ushort)((ulong)uVar33 >> 0x30);
        local_80 = (ulong)(CONCAT24(uVar20,(int)uVar32) & 0xffff0000ffff) << 0x30;
        uStack_78 = (ulong)uVar20 << 0x30;
        local_60 = (ulong)(CONCAT24(uVar21,(int)uVar33) & 0xffff0000ffff) << 0x30;
        uStack_58 = (ulong)uVar21 << 0x30;
        local_70 = (ulong)CONCAT24(uVar28,(uint)(ushort)((ulong)uVar32 >> 0x20)) << 0x30;
        uStack_68 = (ulong)uVar28 << 0x30;
        local_50 = (ulong)CONCAT24(uVar29,(uint)(ushort)((ulong)uVar33 >> 0x20)) << 0x30;
        uStack_48 = (ulong)uVar29 << 0x30;
        if (iVar11 != 1) {
          uVar33 = *(undefined8 *)(puVar17 + 0xc);
          uVar32 = *(undefined8 *)(puVar17 + 8);
          uVar20 = (ushort)((ulong)uVar32 >> 0x10);
          uVar28 = (ushort)((ulong)uVar32 >> 0x30);
          uVar21 = (ushort)((ulong)uVar33 >> 0x10);
          uVar29 = (ushort)((ulong)uVar33 >> 0x30);
          local_40 = (ulong)(CONCAT24(uVar20,(int)uVar32) & 0xffff0000ffff) << 0x30;
          uStack_38 = (ulong)uVar20 << 0x30;
          local_20 = (ulong)(CONCAT24(uVar21,(int)uVar33) & 0xffff0000ffff) << 0x30;
          uStack_18 = (ulong)uVar21 << 0x30;
          local_30 = (ulong)CONCAT24(uVar28,(uint)(ushort)((ulong)uVar32 >> 0x20)) << 0x30;
          uStack_28 = (ulong)uVar28 << 0x30;
          local_10 = (ulong)CONCAT24(uVar29,(uint)(ushort)((ulong)uVar33 >> 0x20)) << 0x30;
          uStack_8 = (ulong)uVar29 << 0x30;
        }
        if (uVar13 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = (ulong)puVar17[uVar3] << 0x30;
          if (uVar1 < uVar13) {
            uVar2 = uVar3 + 2;
            (&local_80)[uVar1] = (ulong)puVar17[uVar1] << 0x30;
            if (uVar2 < uVar13) {
              uVar1 = uVar3 + 3;
              (&local_80)[uVar2] = (ulong)puVar17[uVar2] << 0x30;
              if (uVar1 < uVar13) {
                uVar2 = uVar3 + 4;
                (&local_80)[uVar1] = (ulong)puVar17[uVar1] << 0x30;
                if (uVar2 < uVar13) {
                  uVar1 = uVar3 + 5;
                  (&local_80)[uVar2] = (ulong)puVar17[uVar2] << 0x30;
                  if (uVar1 < uVar13) {
                    uVar3 = uVar3 + 6;
                    (&local_80)[uVar1] = (ulong)puVar17[uVar1] << 0x30;
                    if (uVar3 < uVar13) {
                      (&local_80)[uVar3] = (ulong)puVar17[uVar3] << 0x30;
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
    lVar14 = FUN_004c8ea0(param_2,0);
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
    uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar13 != 0) {
      puVar16 = *(ulong **)(lVar14 + 0x98);
      if ((&local_80 < (uint *)((long)puVar16 + (ulong)uVar13 * 4) &&
           puVar16 < (ulong *)((long)&local_80 + (ulong)uVar13 * 2 * 4)) || (uVar13 < 6)) {
        local_80 = (ulong)(uint)*puVar16 << 0x20;
        if ((((1 < uVar13) &&
             (((((uStack_78 = (ulong)*(uint *)((long)puVar16 + 4) << 0x20, uVar13 != 2 &&
                 (local_70 = (ulong)(uint)puVar16[1] << 0x20, uVar13 != 3)) &&
                (uStack_68 = (ulong)*(uint *)((long)puVar16 + 0xc) << 0x20, uVar13 != 4)) &&
               ((local_60 = (ulong)(uint)puVar16[2] << 0x20, uVar13 >= 6 &&
                (uStack_58 = (ulong)*(uint *)((long)puVar16 + 0x14) << 0x20, 6 < uVar13)))) &&
              (local_50 = (ulong)(uint)puVar16[3] << 0x20, uVar13 != 7)))) &&
            (((uStack_48 = (ulong)*(uint *)((long)puVar16 + 0x1c) << 0x20, uVar13 != 8 &&
              (local_40 = (ulong)(uint)puVar16[4] << 0x20, uVar13 != 9)) &&
             (uStack_38 = (ulong)*(uint *)((long)puVar16 + 0x24) << 0x20, uVar13 != 10)))) &&
           ((((local_30 = (ulong)(uint)puVar16[5] << 0x20, uVar13 != 0xb &&
              (uStack_28 = (ulong)*(uint *)((long)puVar16 + 0x2c) << 0x20, uVar13 != 0xc)) &&
             (local_20 = (ulong)(uint)puVar16[6] << 0x20, uVar13 != 0xd)) &&
            ((uStack_18 = (ulong)*(uint *)((long)puVar16 + 0x34) << 0x20, uVar13 != 0xe &&
             (local_10 = (ulong)(uint)puVar16[7] << 0x20, uVar13 != 0xf)))))) {
          uStack_8 = (ulong)*(uint *)((long)puVar16 + 0x3c) << 0x20;
        }
      }
      else {
        iVar11 = (uVar13 - 4 >> 2) + 1;
        uVar3 = iVar11 * 4;
        local_80 = *puVar16 << 0x20;
        uStack_78 = *puVar16 & 0xffffffff00000000;
        local_70 = puVar16[1] << 0x20;
        uStack_68 = puVar16[1] & 0xffffffff00000000;
        if (iVar11 != 1) {
          local_60 = puVar16[2] << 0x20;
          uStack_58 = puVar16[2] & 0xffffffff00000000;
          local_50 = puVar16[3] << 0x20;
          uStack_48 = puVar16[3] & 0xffffffff00000000;
          if (iVar11 != 2) {
            local_40 = puVar16[4] << 0x20;
            uStack_38 = puVar16[4] & 0xffffffff00000000;
            local_30 = puVar16[5] << 0x20;
            uStack_28 = puVar16[5] & 0xffffffff00000000;
            if (iVar11 != 3) {
              local_20 = puVar16[6] << 0x20;
              uStack_18 = puVar16[6] & 0xffffffff00000000;
              local_10 = puVar16[7] << 0x20;
              uStack_8 = puVar16[7] & 0xffffffff00000000;
            }
          }
        }
        if (uVar13 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = (ulong)*(uint *)((long)puVar16 + (ulong)uVar3 * 4) << 0x20;
          if (uVar1 < uVar13) {
            uVar3 = uVar3 + 2;
            (&local_80)[uVar1] = (ulong)*(uint *)((long)puVar16 + (ulong)uVar1 * 4) << 0x20;
            if (uVar3 < uVar13) {
              (&local_80)[uVar3] = (ulong)*(uint *)((long)puVar16 + (ulong)uVar3 * 4) << 0x20;
            }
          }
        }
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
               &local_80);
  return;
}

