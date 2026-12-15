// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0048bf60
// address: 0x48bf60
// body: available
// range: 0x48bf60-0x48caa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048bf60(undefined8 param_1,long param_2)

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
  undefined4 uVar18;
  undefined8 uVar19;
  uint uVar20;
  long lVar21;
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
  
  iVar10 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar10 == 1) {
    local_80 = 0;
    local_78 = 0;
    local_90 = CONCAT44(local_90._4_4_,0xffff0000);
    local_90 = CONCAT62(local_90._2_6_,0xffff);
    local_70 = 0;
    local_68 = 0;
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar13 = FUN_004c8ea0(param_2,0);
    lVar14 = FUN_004c8ea0(param_2,1);
    if (uVar11 != 0) {
      uVar5 = uVar11 >> 1;
      lVar21 = 0;
      uVar20 = 0;
      do {
        uVar16 = (ulong)(uVar5 <= uVar20);
        uVar3 = *(ushort *)(*(long *)(lVar13 + 0x98) + lVar21);
        uVar4 = *(ushort *)(*(long *)(lVar14 + 0x98) + lVar21);
        uVar17 = *(undefined2 *)((long)&local_90 + uVar16 * 2);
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
          if (iVar10 != 0) goto LAB_0048c7f8;
LAB_0048c7d8:
          if ((0x7c00 < (uVar3 & 0x7fff)) || (0x7c00 < (uVar4 & 0x7fff))) goto LAB_0048c7f8;
          goto LAB_0048c74c;
        case 0xd:
          iVar10 = FUN_004b68e0(uVar3,uVar4);
          if (iVar10 == 0) goto LAB_0048c7d8;
LAB_0048c7f8:
          *(undefined2 *)((long)&local_90 + uVar16 * 2) = 0;
          if (uVar20 + 1 != uVar11) goto LAB_0048c768;
          goto LAB_0048c814;
        case 0xe:
          uVar12 = FUN_004b68e0(uVar3,uVar4);
          break;
        default:
          uVar12 = FUN_004b67e0(uVar3,uVar4);
        }
        if (uVar12 == 0) {
          uVar17 = 0;
        }
LAB_0048c74c:
        *(undefined2 *)((long)&local_90 + uVar16 * 2) = uVar17;
        if (uVar20 + 1 == uVar11) break;
LAB_0048c768:
        uVar20 = uVar20 + 1;
        lVar21 = lVar21 + 2;
      } while (local_90._2_2_ != 0);
LAB_0048c814:
      uVar8 = local_68;
      uVar7 = local_70;
      uVar6 = local_78;
      uVar19 = local_80;
      uVar17 = *(undefined2 *)((long)&local_90 + (ulong)(uVar5 == 0) * 2);
      local_80 = CONCAT62(local_80._2_6_,uVar17);
      if (1 < uVar11) {
        local_80._4_4_ = SUB84(uVar19,4);
        local_80._0_4_ = CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 2) * 2),uVar17);
        if (uVar11 != 2) {
          local_80._6_2_ = SUB82(uVar19,6);
          local_80._0_6_ =
               CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 3) * 2),
                        (undefined4)local_80);
          if ((uVar11 != 3) &&
             (local_80 = CONCAT26(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 4) * 2),
                                  (undefined6)local_80), uVar11 != 4)) {
            uVar17 = *(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 5) * 2);
            local_78 = CONCAT62(local_78._2_6_,uVar17);
            if (uVar11 != 5) {
              local_78._4_4_ = SUB84(uVar6,4);
              local_78._0_4_ =
                   CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 6) * 2),uVar17);
              if (uVar11 != 6) {
                local_78._6_2_ = SUB82(uVar6,6);
                local_78._0_6_ =
                     CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 7) * 2),
                              (undefined4)local_78);
                if ((uVar11 != 7) &&
                   (local_78 = CONCAT26(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 8) * 2),
                                        (undefined6)local_78), uVar11 != 8)) {
                  uVar17 = *(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 9) * 2);
                  local_70 = CONCAT62(local_70._2_6_,uVar17);
                  if (uVar11 != 9) {
                    local_70._4_4_ = SUB84(uVar7,4);
                    local_70._0_4_ =
                         CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 10) * 2),uVar17)
                    ;
                    if (uVar11 != 10) {
                      local_70._6_2_ = SUB82(uVar7,6);
                      local_70._0_6_ =
                           CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 0xb) * 2),
                                    (undefined4)local_70);
                      if ((uVar11 != 0xb) &&
                         (local_70 = CONCAT26(*(undefined2 *)
                                               ((long)&local_90 + (ulong)(uVar5 < 0xc) * 2),
                                              (undefined6)local_70), uVar11 != 0xc)) {
                        uVar17 = *(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 0xd) * 2);
                        local_68 = CONCAT62(local_68._2_6_,uVar17);
                        if (uVar11 != 0xd) {
                          local_68._4_4_ = SUB84(uVar8,4);
                          local_68._0_4_ =
                               CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar5 < 0xe) * 2),
                                        uVar17);
                          if (uVar11 != 0xe) {
                            local_68._6_2_ = SUB82(uVar8,6);
                            local_68._0_6_ =
                                 CONCAT24(*(undefined2 *)
                                           ((long)&local_90 + (ulong)(uVar5 < 0xf) * 2),
                                          (undefined4)local_68);
                            if (uVar11 != 0xf) {
                              local_68 = CONCAT26(*(undefined2 *)
                                                   ((long)&local_90 + (ulong)(uVar5 < 0x10) * 2),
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
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                 &local_80);
    return;
  }
  if (iVar10 != 2) {
    local_88 = -1;
    local_90 = 0xffffffffffffffff;
    local_10 = 0;
    local_8 = 0;
    local_80 = 0;
    local_78 = 0;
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
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    lVar13 = FUN_004c8ea0(param_2,0);
    lVar14 = FUN_004c8ea0(param_2,1);
    if (uVar11 != 0) {
      uVar5 = uVar11 >> 1;
      lVar21 = 0;
      uVar20 = 0;
      do {
        bVar9 = uVar5 <= uVar20;
        uVar16 = *(ulong *)(*(long *)(lVar13 + 0x98) + lVar21);
        uVar15 = *(ulong *)(*(long *)(lVar14 + 0x98) + lVar21);
        uVar19 = (&local_90)[bVar9];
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
          if (iVar10 != 0) goto LAB_0048c1c0;
LAB_0048c1a0:
          if ((0x7ff0000000000000 < (uVar16 & 0x7fffffffffffffff)) ||
             (0x7ff0000000000000 < (uVar15 & 0x7fffffffffffffff))) goto LAB_0048c1c0;
          goto LAB_0048c11c;
        case 0xd:
          iVar10 = FUN_004b6940(uVar16,uVar15);
          if (iVar10 == 0) goto LAB_0048c1a0;
LAB_0048c1c0:
          (&local_90)[bVar9] = 0;
          if (uVar20 + 1 != uVar11) goto LAB_0048c134;
          goto LAB_0048c1d8;
        case 0xe:
          uVar12 = FUN_004b6940(uVar16,uVar15);
          break;
        default:
          uVar12 = FUN_004b6840(uVar16,uVar15);
        }
        if (uVar12 == 0) {
          uVar19 = 0;
        }
LAB_0048c11c:
        (&local_90)[bVar9] = uVar19;
        if (uVar20 + 1 == uVar11) break;
LAB_0048c134:
        uVar20 = uVar20 + 1;
        lVar21 = lVar21 + 8;
      } while (local_88 != 0);
LAB_0048c1d8:
      local_80 = (&local_90)[uVar5 == 0];
      if (((((1 < uVar11) && (local_78 = (&local_90)[uVar5 < 2], uVar11 != 2)) &&
           (local_70 = (&local_90)[uVar5 < 3], uVar11 != 3)) &&
          ((local_68 = (&local_90)[uVar5 < 4], uVar11 != 4 &&
           (local_60 = (&local_90)[uVar5 < 5], uVar11 != 5)))) &&
         ((((local_58 = (&local_90)[uVar5 < 6], uVar11 != 6 &&
            ((local_50 = (&local_90)[uVar5 < 7], uVar11 != 7 &&
             (local_48 = (&local_90)[uVar5 < 8], uVar11 != 8)))) &&
           (local_40 = (&local_90)[uVar5 < 9], uVar11 != 9)) &&
          ((((local_38 = (&local_90)[uVar5 < 10], uVar11 != 10 &&
             (local_30 = (&local_90)[uVar5 < 0xb], uVar11 != 0xb)) &&
            (local_28 = (&local_90)[uVar5 < 0xc], uVar11 != 0xc)) &&
           (((local_20 = (&local_90)[uVar5 < 0xd], uVar11 != 0xd &&
             (local_18 = (&local_90)[uVar5 < 0xe], uVar11 != 0xe)) &&
            (local_10 = (&local_90)[uVar5 < 0xf], uVar11 != 0xf)))))))) {
        local_8 = (&local_90)[uVar5 < 0x10];
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                 &local_80);
    return;
  }
  local_80 = 0;
  local_78 = 0;
  local_90 = 0xffffffffffffffff;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar1 = *(undefined4 *)(param_2 + 0x98);
  lVar13 = FUN_004c8ea0(param_2,0);
  lVar14 = FUN_004c8ea0(param_2,1);
  if (uVar11 != 0) {
    uVar5 = uVar11 >> 1;
    lVar21 = 0;
    uVar20 = 0;
    do {
      uVar16 = (ulong)(uVar5 <= uVar20);
      uVar12 = *(uint *)(*(long *)(lVar13 + 0x98) + lVar21);
      uVar2 = *(uint *)(*(long *)(lVar14 + 0x98) + lVar21);
      uVar18 = *(undefined4 *)((long)&local_90 + uVar16 * 4);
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
        if (iVar10 != 0) goto LAB_0048c468;
LAB_0048c448:
        if ((0x7f800000 < (uVar12 & 0x7fffffff)) || (0x7f800000 < (uVar2 & 0x7fffffff)))
        goto LAB_0048c468;
        goto LAB_0048c020;
      case 0xd:
        iVar10 = FUN_004b6880(uVar12,uVar2);
        if (iVar10 == 0) goto LAB_0048c448;
LAB_0048c468:
        *(undefined4 *)((long)&local_90 + uVar16 * 4) = 0;
        if (uVar20 + 1 != uVar11) goto LAB_0048c038;
        goto LAB_0048c480;
      case 0xe:
        uVar12 = FUN_004b6880(uVar12,uVar2);
        break;
      default:
        uVar12 = FUN_004b6780(uVar12,uVar2);
      }
      if (uVar12 == 0) {
        uVar18 = 0;
      }
LAB_0048c020:
      *(undefined4 *)((long)&local_90 + uVar16 * 4) = uVar18;
      if (uVar20 + 1 == uVar11) break;
LAB_0048c038:
      uVar20 = uVar20 + 1;
      lVar21 = lVar21 + 4;
    } while (local_90._4_4_ != 0);
LAB_0048c480:
    uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 == 0) * 4);
    local_80 = CONCAT44(local_80._4_4_,uVar1);
    if ((1 < uVar11) &&
       (local_80 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 2) * 4),uVar1),
       uVar11 != 2)) {
      uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 3) * 4);
      local_78 = CONCAT44(local_78._4_4_,uVar1);
      if ((uVar11 != 3) &&
         (local_78 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 4) * 4),uVar1),
         uVar11 != 4)) {
        uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 5) * 4);
        local_70 = CONCAT44(local_70._4_4_,uVar1);
        if ((uVar11 != 5) &&
           (local_70 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 6) * 4),uVar1),
           uVar11 != 6)) {
          uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 7) * 4);
          local_68 = CONCAT44(local_68._4_4_,uVar1);
          if ((uVar11 != 7) &&
             (local_68 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 8) * 4),uVar1),
             uVar11 != 8)) {
            uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 9) * 4);
            local_60 = CONCAT44(local_60._4_4_,uVar1);
            if ((uVar11 != 9) &&
               (local_60 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 10) * 4),uVar1
                                   ), uVar11 != 10)) {
              uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 0xb) * 4);
              local_58 = CONCAT44(local_58._4_4_,uVar1);
              if ((uVar11 != 0xb) &&
                 (local_58 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 0xc) * 4),
                                      uVar1), uVar11 != 0xc)) {
                uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 0xd) * 4);
                local_50 = CONCAT44(local_50._4_4_,uVar1);
                if ((uVar11 != 0xd) &&
                   (local_50 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 0xe) * 4),
                                        uVar1), uVar11 != 0xe)) {
                  uVar1 = *(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 0xf) * 4);
                  local_48 = CONCAT44(local_48._4_4_,uVar1);
                  if (uVar11 != 0xf) {
                    local_48 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar5 < 0x10) * 4)
                                        ,uVar1);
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
               &local_80);
  return;
}

