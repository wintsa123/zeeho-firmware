// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00431640
// address: 0x431640
// body: available
// range: 0x431640-0x431bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431b38 to 0x4c0d20 FUN_004c0d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00431640(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
            long param_6)

{
  uint3 uVar1;
  uint7 uVar2;
  uint7 uVar3;
  uint7 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  uint5 uVar15;
  uint5 uVar16;
  
  lVar10 = FUN_004ca5a0(param_1,param_2,1,1,2);
  if (lVar10 != 0) {
    uVar5 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    lVar11 = FUN_004ca5a0(param_1,param_2,(long)(8 << (ulong)(uVar5 & 0x1f)),1,2);
    if (lVar11 != 0) {
      uVar9 = *(undefined4 *)(param_3 + 0x44);
      iVar6 = FUN_0050b460(uVar9);
      iVar7 = FUN_0050b460(*(undefined4 *)(param_5 + 0x44));
      if (iVar6 != iVar7) {
        uVar8 = FUN_0050b380(uVar9,1);
        uVar14 = 0x3f;
        if (iVar6 - iVar7 < 1) {
          uVar14 = 0x38;
        }
        param_5 = FUN_004d1660(param_1,param_2,uVar14,uVar8,param_5);
        if (param_5 == 0) {
          return 0;
        }
      }
      uVar5 = FUN_0050b4a0(uVar9);
      if (1 < uVar5) {
        uVar16 = CONCAT14(-(uVar5 < 2),(uint)(-(uVar5 == 0) & 1)) & 0x1ffffffff;
        uVar15 = CONCAT14(-(uVar5 < 6),(uint)(-(uVar5 < 5) & 1)) & 0x1ffffffff;
        uVar1 = CONCAT12(-(uVar5 < 4),(ushort)(-(uVar5 < 3) & 1)) & 0x1ffff;
        uVar2 = CONCAT16(-(uVar5 < 8),
                         (uint6)(CONCAT14(-(uVar5 < 7),
                                          (uint)CONCAT12((char)(uVar15 >> 0x20),(short)uVar15)) &
                                0x1ffffffff)) & 0x1ffffffffffff;
        uVar3 = CONCAT16(-(uVar5 < 0xc),
                         (uint6)(CONCAT14(-(uVar5 < 0xb),
                                          (uint)(CONCAT12(-(uVar5 < 10),(ushort)(-(uVar5 < 9) & 1))
                                                & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
        uVar4 = CONCAT16(-(uVar5 < 0x10),
                         (uint6)(CONCAT14(-(uVar5 < 0xf),
                                          (uint)(CONCAT12(-(uVar5 < 0xe),
                                                          (ushort)(-(uVar5 < 0xd) & 1)) & 0x1ffff))
                                & 0x1ffffffff)) & 0x1ffffffffffff;
        param_5 = thunk_FUN_004d1400(param_1,param_2,uVar9,
                                     CONCAT17(-(char)(uVar2 >> 0x30),
                                              CONCAT16(-(char)(uVar2 >> 0x20),
                                                       CONCAT15(-(char)(uVar2 >> 0x10),
                                                                CONCAT14(-(char)uVar2,
                                                                         CONCAT13(-(char)(uVar1 >> 
                                                  0x10),CONCAT12(-(char)uVar1,
                                                                 CONCAT11(-(char)(uVar16 >> 0x20),
                                                                          -(char)uVar16))))))),
                                     CONCAT17(-(char)(uVar4 >> 0x30),
                                              CONCAT16(-(char)(uVar4 >> 0x20),
                                                       CONCAT15(-(char)(uVar4 >> 0x10),
                                                                CONCAT14(-(char)uVar4,
                                                                         CONCAT13(-(char)(uVar3 >> 
                                                  0x30),CONCAT12(-(char)(uVar3 >> 0x20),
                                                                 CONCAT11(-(char)(uVar3 >> 0x10),
                                                                          -(char)uVar3))))))),
                                     param_5);
        if (param_5 == 0) {
          return 0;
        }
      }
      uVar9 = *(undefined4 *)(param_3 + 0x44);
      iVar6 = FUN_0050b460(uVar9);
      iVar7 = FUN_0050b460(*(undefined4 *)(param_6 + 0x44));
      if (iVar6 != iVar7) {
        uVar8 = FUN_0050b380(uVar9,1);
        uVar14 = 0x3f;
        if (iVar6 - iVar7 < 1) {
          uVar14 = 0x38;
        }
        param_6 = FUN_004d1660(param_1,param_2,uVar14,uVar8,param_6);
        if (param_6 == 0) {
          return 0;
        }
      }
      uVar5 = FUN_0050b4a0(uVar9);
      if (1 < uVar5) {
        uVar16 = CONCAT14(-(uVar5 < 2),(uint)(-(uVar5 == 0) & 1)) & 0x1ffffffff;
        uVar15 = CONCAT14(-(uVar5 < 6),(uint)(-(uVar5 < 5) & 1)) & 0x1ffffffff;
        uVar1 = CONCAT12(-(uVar5 < 4),(ushort)(-(uVar5 < 3) & 1)) & 0x1ffff;
        uVar2 = CONCAT16(-(uVar5 < 8),
                         (uint6)(CONCAT14(-(uVar5 < 7),
                                          (uint)CONCAT12((char)(uVar15 >> 0x20),(short)uVar15)) &
                                0x1ffffffff)) & 0x1ffffffffffff;
        uVar3 = CONCAT16(-(uVar5 < 0xc),
                         (uint6)(CONCAT14(-(uVar5 < 0xb),
                                          (uint)(CONCAT12(-(uVar5 < 10),(ushort)(-(uVar5 < 9) & 1))
                                                & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
        uVar4 = CONCAT16(-(uVar5 < 0x10),
                         (uint6)(CONCAT14(-(uVar5 < 0xf),
                                          (uint)(CONCAT12(-(uVar5 < 0xe),
                                                          (ushort)(-(uVar5 < 0xd) & 1)) & 0x1ffff))
                                & 0x1ffffffff)) & 0x1ffffffffffff;
        param_6 = thunk_FUN_004d1400(param_1,param_2,uVar9,
                                     CONCAT17(-(char)(uVar2 >> 0x30),
                                              CONCAT16(-(char)(uVar2 >> 0x20),
                                                       CONCAT15(-(char)(uVar2 >> 0x10),
                                                                CONCAT14(-(char)uVar2,
                                                                         CONCAT13(-(char)(uVar1 >> 
                                                  0x10),CONCAT12(-(char)uVar1,
                                                                 CONCAT11(-(char)(uVar16 >> 0x20),
                                                                          -(char)uVar16))))))),
                                     CONCAT17(-(char)(uVar4 >> 0x30),
                                              CONCAT16(-(char)(uVar4 >> 0x20),
                                                       CONCAT15(-(char)(uVar4 >> 0x10),
                                                                CONCAT14(-(char)uVar4,
                                                                         CONCAT13(-(char)(uVar3 >> 
                                                  0x30),CONCAT12(-(char)(uVar3 >> 0x20),
                                                                 CONCAT11(-(char)(uVar3 >> 0x10),
                                                                          -(char)uVar3))))))),
                                     param_6);
        if (param_6 == 0) {
          return 0;
        }
      }
      uVar9 = *(undefined4 *)(param_3 + 0x44);
      iVar6 = FUN_0050b460(uVar9);
      iVar7 = FUN_0050b460(*(undefined4 *)(lVar10 + 0x44));
      if (iVar6 != iVar7) {
        uVar8 = FUN_0050b380(uVar9,1);
        uVar14 = 0x3f;
        if (iVar6 - iVar7 < 1) {
          uVar14 = 0x38;
        }
        lVar10 = FUN_004d1660(param_1,param_2,uVar14,uVar8,lVar10);
        if (lVar10 == 0) {
          return 0;
        }
      }
      uVar5 = FUN_0050b4a0(uVar9);
      if (1 < uVar5) {
        uVar15 = CONCAT14(-(uVar5 < 6),(uint)(-(uVar5 < 5) & 1)) & 0x1ffffffff;
        uVar2 = CONCAT16(-(uVar5 < 8),
                         (uint6)(CONCAT14(-(uVar5 < 7),
                                          (uint)CONCAT12((char)(uVar15 >> 0x20),(short)uVar15)) &
                                0x1ffffffff)) & 0x1ffffffffffff;
        uVar3 = CONCAT16(-(uVar5 < 0xc),
                         (uint6)(CONCAT14(-(uVar5 < 0xb),
                                          (uint)(CONCAT12(-(uVar5 < 10),(ushort)(-(uVar5 < 9) & 1))
                                                & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
        uVar4 = CONCAT16(-(uVar5 < 0x10),
                         (uint6)(CONCAT14(-(uVar5 < 0xf),
                                          (uint)(CONCAT12(-(uVar5 < 0xe),
                                                          (ushort)(-(uVar5 < 0xd) & 1)) & 0x1ffff))
                                & 0x1ffffffff)) & 0x1ffffffffffff;
        lVar10 = thunk_FUN_004d1400(param_1,param_2,uVar9,
                                    CONCAT17(-(char)(uVar2 >> 0x30),
                                             CONCAT16(-(char)(uVar2 >> 0x20),
                                                      CONCAT15(-(char)(uVar2 >> 0x10),
                                                               CONCAT14(-(char)uVar2,
                                                                        CONCAT13(-(~-(3 < uVar5) &
                                                                                  1U),CONCAT12(-(~-(
                                                  2 < uVar5) & 1U),
                                                  CONCAT11(-(~-(1 < uVar5) & 1U),
                                                           -(~-(uVar5 != 0) & 1U)))))))),
                                    CONCAT17(-(char)(uVar4 >> 0x30),
                                             CONCAT16(-(char)(uVar4 >> 0x20),
                                                      CONCAT15(-(char)(uVar4 >> 0x10),
                                                               CONCAT14(-(char)uVar4,
                                                                        CONCAT13(-(char)(uVar3 >> 
                                                  0x30),CONCAT12(-(char)(uVar3 >> 0x20),
                                                                 CONCAT11(-(char)(uVar3 >> 0x10),
                                                                          -(char)uVar3))))))),lVar10
                                   );
        if (lVar10 == 0) {
          return 0;
        }
      }
      uVar9 = *(undefined4 *)(param_3 + 0x44);
      iVar6 = FUN_0050b460(uVar9);
      iVar7 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
      if (iVar6 != iVar7) {
        uVar8 = FUN_0050b380(uVar9,1);
        uVar14 = 0x3f;
        if (iVar6 - iVar7 < 1) {
          uVar14 = 0x38;
        }
        lVar11 = FUN_004d1660(param_1,param_2,uVar14,uVar8,lVar11);
        if (lVar11 == 0) {
          return 0;
        }
      }
      uVar5 = FUN_0050b4a0(uVar9);
      if (1 < uVar5) {
        uVar15 = CONCAT14(-(uVar5 < 6),(uint)(-(uVar5 < 5) & 1)) & 0x1ffffffff;
        uVar2 = CONCAT16(-(uVar5 < 8),
                         (uint6)(CONCAT14(-(uVar5 < 7),
                                          (uint)CONCAT12((char)(uVar15 >> 0x20),(short)uVar15)) &
                                0x1ffffffff)) & 0x1ffffffffffff;
        uVar3 = CONCAT16(-(uVar5 < 0xc),
                         (uint6)(CONCAT14(-(uVar5 < 0xb),
                                          (uint)(CONCAT12(-(uVar5 < 10),(ushort)(-(uVar5 < 9) & 1))
                                                & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
        uVar4 = CONCAT16(-(uVar5 < 0x10),
                         (uint6)(CONCAT14(-(uVar5 < 0xf),
                                          (uint)(CONCAT12(-(uVar5 < 0xe),
                                                          (ushort)(-(uVar5 < 0xd) & 1)) & 0x1ffff))
                                & 0x1ffffffff)) & 0x1ffffffffffff;
        lVar11 = thunk_FUN_004d1400(param_1,param_2,uVar9,
                                    CONCAT17(-(char)(uVar2 >> 0x30),
                                             CONCAT16(-(char)(uVar2 >> 0x20),
                                                      CONCAT15(-(char)(uVar2 >> 0x10),
                                                               CONCAT14(-(char)uVar2,
                                                                        CONCAT13(-(~-(3 < uVar5) &
                                                                                  1U),CONCAT12(-(~-(
                                                  2 < uVar5) & 1U),
                                                  CONCAT11(-(~-(1 < uVar5) & 1U),
                                                           -(~-(uVar5 != 0) & 1U)))))))),
                                    CONCAT17(-(char)(uVar4 >> 0x30),
                                             CONCAT16(-(char)(uVar4 >> 0x20),
                                                      CONCAT15(-(char)(uVar4 >> 0x10),
                                                               CONCAT14(-(char)uVar4,
                                                                        CONCAT13(-(char)(uVar3 >> 
                                                  0x30),CONCAT12(-(char)(uVar3 >> 0x20),
                                                                 CONCAT11(-(char)(uVar3 >> 0x10),
                                                                          -(char)uVar3))))))),lVar11
                                   );
        if (lVar11 == 0) {
          return 0;
        }
      }
      lVar12 = FUN_004c0c80(param_1,param_2,0xbe,*(undefined4 *)(param_6 + 0x44),lVar10,param_6);
      if (((((lVar12 != 0) &&
            (lVar10 = FUN_004c0c80(param_1,param_2,0xf,*(undefined4 *)(param_6 + 0x44),lVar12,lVar10
                                  ), lVar10 != 0)) &&
           (lVar12 = FUN_004c0c80(param_1,param_2,0x6e,*(undefined4 *)(param_4 + 0x44),param_4,
                                  lVar10), lVar12 != 0)) &&
          ((lVar12 = FUN_004c0c80(param_1,param_2,0xbe,*(undefined4 *)(lVar12 + 0x44),lVar12,param_5
                                 ), lVar12 != 0 &&
           (lVar10 = FUN_004c0c80(param_1,param_2,0xbe,*(undefined4 *)(lVar10 + 0x44),lVar10,param_5
                                 ), lVar10 != 0)))) &&
         ((lVar10 = FUN_004c0be0(param_1,param_2,0x72,*(undefined4 *)(lVar10 + 0x44),lVar10),
          lVar10 != 0 &&
          ((lVar10 = FUN_004c0c80(param_1,param_2,0x6e,*(undefined4 *)(param_3 + 0x44),param_3,
                                  lVar10), lVar10 != 0 &&
           (lVar12 = FUN_004c0c80(param_1,param_2,0x73,*(undefined4 *)(lVar10 + 0x44),lVar10,lVar12)
           , lVar12 != 0)))))) {
        uVar9 = FUN_0050b400(*(undefined4 *)(lVar10 + 0x44),1);
        lVar10 = thunk_FUN_004d33e0(param_1,param_2,0x1f,uVar9,0,param_6,lVar11);
        if (lVar10 != 0) {
          uVar13 = FUN_004c0d20(param_1,param_2,0xb6,*(undefined4 *)(lVar12 + 0x44),param_4,lVar12,
                                lVar10);
          return uVar13;
        }
      }
    }
  }
  return 0;
}

