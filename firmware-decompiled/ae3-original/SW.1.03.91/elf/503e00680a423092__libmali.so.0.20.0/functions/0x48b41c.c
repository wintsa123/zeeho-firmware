// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0048b41c
// address: 0x48b41c
// body: available
// range: 0x48b41c-0x48b41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048b41c(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined2 uVar17;
  uint uVar18;
  long lVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar10 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar10 == 1) {
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_90 = (ulong)uStack_90._4_4_ << 0x20;
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar13 = FUN_004c8ea0(param_2,0);
    lVar14 = FUN_004c8ea0(param_2,1);
    if (uVar11 != 0) {
      uVar5 = uVar11 >> 1;
      lVar19 = 0;
      uVar18 = 0;
      do {
        uVar16 = (ulong)(uVar5 <= uVar18);
        uVar3 = *(ushort *)(*(long *)(lVar13 + 0x98) + lVar19);
        uVar4 = *(ushort *)(*(long *)(lVar14 + 0x98) + lVar19);
        uVar17 = *(undefined2 *)((long)&uStack_90 + uVar16 * 2);
        switch(uVar1) {
        case 10:
          uVar12 = FUN_004b6700(uVar3,uVar4);
          break;
        case 0xb:
          iVar10 = FUN_004b6700(uVar3,uVar4);
          uVar12 = (uint)(iVar10 == 0);
          break;
        case 0xc:
          iVar10 = FUN_004b67e0(uVar3,uVar4);
          if (iVar10 != 0) goto LAB_0048bbfc;
LAB_0048bc88:
          if ((0x7c00 < (uVar3 & 0x7fff)) || (0x7c00 < (uVar4 & 0x7fff))) goto LAB_0048bbfc;
          *(undefined2 *)((long)&uStack_90 + uVar16 * 2) = 0xffff;
          if (uVar18 + 1 != uVar11) goto LAB_0048bc18;
          goto LAB_0048bcc4;
        case 0xd:
          iVar10 = FUN_004b68e0(uVar3,uVar4);
          if (iVar10 == 0) goto LAB_0048bc88;
          goto LAB_0048bbfc;
        case 0xe:
          uVar12 = FUN_004b68e0(uVar3,uVar4);
          break;
        default:
          uVar12 = FUN_004b67e0(uVar3,uVar4);
        }
        if (uVar12 != 0) {
          uVar17 = 0xffff;
        }
LAB_0048bbfc:
        *(undefined2 *)((long)&uStack_90 + uVar16 * 2) = uVar17;
        if (uVar18 + 1 == uVar11) break;
LAB_0048bc18:
        uVar18 = uVar18 + 1;
        lVar19 = lVar19 + 2;
      } while (uStack_90._2_2_ == 0);
LAB_0048bcc4:
      uVar8 = uStack_68;
      uVar7 = uStack_70;
      uVar6 = uStack_78;
      uVar21 = uStack_80;
      uVar17 = *(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 == 0) * 2);
      uStack_80 = CONCAT62(uStack_80._2_6_,uVar17);
      if (1 < uVar11) {
        uStack_80._4_4_ = SUB84(uVar21,4);
        uStack_80._0_4_ =
             CONCAT22(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 2) * 2),uVar17);
        if (uVar11 != 2) {
          uStack_80._6_2_ = SUB82(uVar21,6);
          uStack_80._0_6_ =
               CONCAT24(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 3) * 2),
                        (undefined4)uStack_80);
          if ((uVar11 != 3) &&
             (uStack_80 = CONCAT26(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 4) * 2),
                                   (undefined6)uStack_80), uVar11 != 4)) {
            uVar17 = *(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 5) * 2);
            uStack_78 = CONCAT62(uStack_78._2_6_,uVar17);
            if (uVar11 != 5) {
              uStack_78._4_4_ = SUB84(uVar6,4);
              uStack_78._0_4_ =
                   CONCAT22(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 6) * 2),uVar17);
              if (uVar11 != 6) {
                uStack_78._6_2_ = SUB82(uVar6,6);
                uStack_78._0_6_ =
                     CONCAT24(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 7) * 2),
                              (undefined4)uStack_78);
                if ((uVar11 != 7) &&
                   (uStack_78 = CONCAT26(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 8) * 2),
                                         (undefined6)uStack_78), uVar11 != 8)) {
                  uVar17 = *(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 9) * 2);
                  uStack_70 = CONCAT62(uStack_70._2_6_,uVar17);
                  if (uVar11 != 9) {
                    uStack_70._4_4_ = SUB84(uVar7,4);
                    uStack_70._0_4_ =
                         CONCAT22(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 10) * 2),uVar17
                                 );
                    if (uVar11 != 10) {
                      uStack_70._6_2_ = SUB82(uVar7,6);
                      uStack_70._0_6_ =
                           CONCAT24(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 0xb) * 2),
                                    (undefined4)uStack_70);
                      if ((uVar11 != 0xb) &&
                         (uStack_70 = CONCAT26(*(undefined2 *)
                                                ((long)&uStack_90 + (ulong)(uVar5 < 0xc) * 2),
                                               (undefined6)uStack_70), uVar11 != 0xc)) {
                        uVar17 = *(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 0xd) * 2);
                        uStack_68 = CONCAT62(uStack_68._2_6_,uVar17);
                        if (uVar11 != 0xd) {
                          uStack_68._4_4_ = SUB84(uVar8,4);
                          uStack_68._0_4_ =
                               CONCAT22(*(undefined2 *)((long)&uStack_90 + (ulong)(uVar5 < 0xe) * 2)
                                        ,uVar17);
                          if (uVar11 != 0xe) {
                            uStack_68._6_2_ = SUB82(uVar8,6);
                            uStack_68._0_6_ =
                                 CONCAT24(*(undefined2 *)
                                           ((long)&uStack_90 + (ulong)(uVar5 < 0xf) * 2),
                                          (undefined4)uStack_68);
                            if (uVar11 != 0xf) {
                              uStack_68 = CONCAT26(*(undefined2 *)
                                                    ((long)&uStack_90 + (ulong)(uVar5 < 0x10) * 2),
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
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                 &uStack_80);
    return;
  }
  if (iVar10 != 2) {
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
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
    uStack_90 = 0;
    lStack_88 = 0;
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar13 = FUN_004c8ea0(param_2,0);
    lVar14 = FUN_004c8ea0(param_2,1);
    if (uVar11 != 0) {
      uVar5 = uVar11 >> 1;
      lVar19 = 0;
      uVar18 = 0;
      do {
        bVar9 = uVar5 <= uVar18;
        uVar16 = *(ulong *)(*(long *)(lVar13 + 0x98) + lVar19);
        uVar15 = *(ulong *)(*(long *)(lVar14 + 0x98) + lVar19);
        uVar21 = (&uStack_90)[bVar9];
        switch(uVar1) {
        case 10:
          uVar12 = FUN_004b6740(uVar16,uVar15);
          break;
        case 0xb:
          iVar10 = FUN_004b6740(uVar16,uVar15);
          uVar12 = (uint)(iVar10 == 0);
          break;
        case 0xc:
          iVar10 = FUN_004b6840(uVar16,uVar15);
          if (iVar10 != 0) goto LAB_0048b5d4;
LAB_0048b658:
          if ((0x7ff0000000000000 < (uVar16 & 0x7fffffffffffffff)) ||
             (0x7ff0000000000000 < (uVar15 & 0x7fffffffffffffff))) goto LAB_0048b5d4;
          (&uStack_90)[bVar9] = 0xffffffffffffffff;
          if (uVar18 + 1 != uVar11) goto LAB_0048b5ec;
          goto LAB_0048b690;
        case 0xd:
          iVar10 = FUN_004b6940(uVar16,uVar15);
          if (iVar10 == 0) goto LAB_0048b658;
          goto LAB_0048b5d4;
        case 0xe:
          uVar12 = FUN_004b6940(uVar16,uVar15);
          break;
        default:
          uVar12 = FUN_004b6840(uVar16,uVar15);
        }
        if (uVar12 != 0) {
          uVar21 = 0xffffffffffffffff;
        }
LAB_0048b5d4:
        (&uStack_90)[bVar9] = uVar21;
        if (uVar18 + 1 == uVar11) break;
LAB_0048b5ec:
        uVar18 = uVar18 + 1;
        lVar19 = lVar19 + 8;
      } while (lStack_88 == 0);
LAB_0048b690:
      uStack_80 = (&uStack_90)[uVar5 == 0];
      if (((((1 < uVar11) && (uStack_78 = (&uStack_90)[uVar5 < 2], uVar11 != 2)) &&
           (uStack_70 = (&uStack_90)[uVar5 < 3], uVar11 != 3)) &&
          ((uStack_68 = (&uStack_90)[uVar5 < 4], uVar11 != 4 &&
           (uStack_60 = (&uStack_90)[uVar5 < 5], uVar11 != 5)))) &&
         ((((uStack_58 = (&uStack_90)[uVar5 < 6], uVar11 != 6 &&
            ((uStack_50 = (&uStack_90)[uVar5 < 7], uVar11 != 7 &&
             (uStack_48 = (&uStack_90)[uVar5 < 8], uVar11 != 8)))) &&
           (uStack_40 = (&uStack_90)[uVar5 < 9], uVar11 != 9)) &&
          ((((uStack_38 = (&uStack_90)[uVar5 < 10], uVar11 != 10 &&
             (uStack_30 = (&uStack_90)[uVar5 < 0xb], uVar11 != 0xb)) &&
            (uStack_28 = (&uStack_90)[uVar5 < 0xc], uVar11 != 0xc)) &&
           (((uStack_20 = (&uStack_90)[uVar5 < 0xd], uVar11 != 0xd &&
             (uStack_18 = (&uStack_90)[uVar5 < 0xe], uVar11 != 0xe)) &&
            (uStack_10 = (&uStack_90)[uVar5 < 0xf], uVar11 != 0xf)))))))) {
        uStack_8 = (&uStack_90)[uVar5 < 0x10];
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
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
  uStack_90 = 0;
  uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar1 = *(undefined4 *)(param_2 + 0x98);
  lVar13 = FUN_004c8ea0(param_2,0);
  lVar14 = FUN_004c8ea0(param_2,1);
  if (uVar11 != 0) {
    uVar5 = uVar11 >> 1;
    lVar19 = 0;
    uVar18 = 0;
    do {
      uVar16 = (ulong)(uVar5 <= uVar18);
      uVar12 = *(uint *)(*(long *)(lVar13 + 0x98) + lVar19);
      uVar2 = *(uint *)(*(long *)(lVar14 + 0x98) + lVar19);
      uVar20 = *(undefined4 *)((long)&uStack_90 + uVar16 * 4);
      switch(uVar1) {
      case 10:
        uVar12 = FUN_004b66c0(uVar12,uVar2);
        break;
      case 0xb:
        iVar10 = FUN_004b66c0(uVar12,uVar2);
        uVar12 = (uint)(iVar10 == 0);
        break;
      case 0xc:
        iVar10 = FUN_004b6780(uVar12,uVar2);
        if (iVar10 != 0) goto LAB_0048b4dc;
LAB_0048b8fc:
        if ((0x7f800000 < (uVar12 & 0x7fffffff)) || (0x7f800000 < (uVar2 & 0x7fffffff)))
        goto LAB_0048b4dc;
        *(undefined4 *)((long)&uStack_90 + uVar16 * 4) = 0xffffffff;
        if (uVar18 + 1 != uVar11) goto LAB_0048b4f4;
        goto LAB_0048b934;
      case 0xd:
        iVar10 = FUN_004b6880(uVar12,uVar2);
        if (iVar10 == 0) goto LAB_0048b8fc;
        goto LAB_0048b4dc;
      case 0xe:
        uVar12 = FUN_004b6880(uVar12,uVar2);
        break;
      default:
        uVar12 = FUN_004b6780(uVar12,uVar2);
      }
      if (uVar12 != 0) {
        uVar20 = 0xffffffff;
      }
LAB_0048b4dc:
      *(undefined4 *)((long)&uStack_90 + uVar16 * 4) = uVar20;
      if (uVar18 + 1 == uVar11) break;
LAB_0048b4f4:
      uVar18 = uVar18 + 1;
      lVar19 = lVar19 + 4;
    } while (uStack_90._4_4_ == 0);
LAB_0048b934:
    uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 == 0) * 4);
    uStack_80 = CONCAT44(uStack_80._4_4_,uVar1);
    if ((1 < uVar11) &&
       (uStack_80 = CONCAT44(*(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 2) * 4),uVar1),
       uVar11 != 2)) {
      uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 3) * 4);
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar1);
      if ((uVar11 != 3) &&
         (uStack_78 = CONCAT44(*(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 4) * 4),uVar1),
         uVar11 != 4)) {
        uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 5) * 4);
        uStack_70 = CONCAT44(uStack_70._4_4_,uVar1);
        if ((uVar11 != 5) &&
           (uStack_70 = CONCAT44(*(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 6) * 4),uVar1),
           uVar11 != 6)) {
          uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 7) * 4);
          uStack_68 = CONCAT44(uStack_68._4_4_,uVar1);
          if ((uVar11 != 7) &&
             (uStack_68 = CONCAT44(*(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 8) * 4),uVar1)
             , uVar11 != 8)) {
            uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 9) * 4);
            uStack_60 = CONCAT44(uStack_60._4_4_,uVar1);
            if ((uVar11 != 9) &&
               (uStack_60 = CONCAT44(*(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 10) * 4),
                                     uVar1), uVar11 != 10)) {
              uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 0xb) * 4);
              uStack_58 = CONCAT44(uStack_58._4_4_,uVar1);
              if ((uVar11 != 0xb) &&
                 (uStack_58 = CONCAT44(*(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 0xc) * 4),
                                       uVar1), uVar11 != 0xc)) {
                uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 0xd) * 4);
                uStack_50 = CONCAT44(uStack_50._4_4_,uVar1);
                if ((uVar11 != 0xd) &&
                   (uStack_50 = CONCAT44(*(undefined4 *)
                                          ((long)&uStack_90 + (ulong)(uVar5 < 0xe) * 4),uVar1),
                   uVar11 != 0xe)) {
                  uVar1 = *(undefined4 *)((long)&uStack_90 + (ulong)(uVar5 < 0xf) * 4);
                  uStack_48 = CONCAT44(uStack_48._4_4_,uVar1);
                  if (uVar11 != 0xf) {
                    uStack_48 = CONCAT44(*(undefined4 *)
                                          ((long)&uStack_90 + (ulong)(uVar5 < 0x10) * 4),uVar1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
               &uStack_80);
  return;
}

