// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0048ad60
// address: 0x48ad60
// body: available
// range: 0x48ad60-0x48b41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048ad60(undefined8 param_1,long param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  short sVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar10 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar10 != 1) {
    if (iVar10 != 2) {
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
      local_10 = 0;
      local_8 = 0;
      uVar2 = *(undefined4 *)(param_2 + 0x98);
      lVar13 = FUN_004c8ea0(param_2,0);
      lVar14 = FUN_004c8ea0(param_2,1);
      uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar11 != 0) {
        uVar17 = 1;
        do {
          uVar18 = *(ulong *)(*(long *)(lVar13 + 0x98) + (ulong)(uVar17 - 1) * 8);
          uVar19 = *(ulong *)(*(long *)(lVar14 + 0x98) + (ulong)(uVar17 - 1) * 8);
          switch(uVar2) {
          case 10:
            uVar12 = FUN_004b6740(uVar18,uVar19);
            break;
          case 0xb:
            iVar10 = FUN_004b6740(uVar18,uVar19);
            uVar12 = (uint)(iVar10 == 0);
            break;
          case 0xc:
            iVar10 = FUN_004b6840(uVar18,uVar19);
            goto joined_r0x0048af1c;
          case 0xd:
            iVar10 = FUN_004b6940(uVar18,uVar19);
joined_r0x0048af1c:
            if (((iVar10 != 0) || (0x7ff0000000000000 < (uVar18 & 0x7fffffffffffffff))) ||
               (0x7ff0000000000000 < (uVar19 & 0x7fffffffffffffff))) {
              lVar15 = 0;
              bVar1 = uVar17 < uVar11;
              goto LAB_0048aedc;
            }
            lVar15 = -1;
            goto LAB_0048af40;
          case 0xe:
            uVar12 = FUN_004b6940(uVar18,uVar19);
            break;
          default:
            uVar12 = FUN_004b6840(uVar18,uVar19);
          }
          lVar15 = -(ulong)(uVar12 != 0);
          bVar1 = (ulong)(uVar12 != 0) == 0 && uVar17 < uVar11;
LAB_0048aedc:
          uVar17 = uVar17 + 1;
        } while (bVar1);
LAB_0048af40:
        local_80 = lVar15;
        if (((((1 < uVar11) && (local_78 = lVar15, uVar11 != 2)) &&
             ((local_70 = lVar15, uVar11 != 3 &&
              ((local_68 = lVar15, uVar11 != 4 && (local_60 = lVar15, uVar11 != 5)))))) &&
            (local_58 = lVar15, uVar11 != 6)) &&
           (((((((local_50 = lVar15, uVar11 != 7 && (local_48 = lVar15, uVar11 != 8)) &&
                (local_40 = lVar15, uVar11 != 9)) &&
               ((local_38 = lVar15, uVar11 != 10 && (local_30 = lVar15, uVar11 != 0xb)))) &&
              (local_28 = lVar15, uVar11 != 0xc)) &&
             ((local_20 = lVar15, uVar11 != 0xd && (local_18 = lVar15, uVar11 != 0xe)))) &&
            (local_10 = lVar15, uVar11 != 0xf)))) {
          local_8 = lVar15;
        }
      }
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                   &local_80);
      return;
    }
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x98);
    lVar13 = FUN_004c8ea0(param_2,0);
    lVar14 = FUN_004c8ea0(param_2,1);
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar11 != 0) {
      uVar17 = 1;
      do {
        uVar12 = *(uint *)(*(long *)(lVar13 + 0x98) + (ulong)(uVar17 - 1) * 4);
        uVar3 = *(uint *)(*(long *)(lVar14 + 0x98) + (ulong)(uVar17 - 1) * 4);
        switch(uVar2) {
        case 10:
          uVar12 = FUN_004b66c0(uVar12,uVar3);
          break;
        case 0xb:
          iVar10 = FUN_004b66c0(uVar12,uVar3);
          uVar12 = (uint)(iVar10 == 0);
          break;
        case 0xc:
          iVar10 = FUN_004b6780(uVar12,uVar3);
          goto joined_r0x0048b090;
        case 0xd:
          iVar10 = FUN_004b6880(uVar12,uVar3);
joined_r0x0048b090:
          if (((iVar10 != 0) || (0x7f800000 < (uVar12 & 0x7fffffff))) ||
             (0x7f800000 < (uVar3 & 0x7fffffff))) {
            iVar10 = 0;
            uVar12 = (uint)(uVar17 < uVar11);
            goto LAB_0048ae18;
          }
          iVar10 = -1;
          goto LAB_0048b0b4;
        case 0xe:
          uVar12 = FUN_004b6880(uVar12,uVar3);
          break;
        default:
          uVar12 = FUN_004b6780(uVar12,uVar3);
        }
        iVar10 = -(uint)(uVar12 != 0);
        uVar12 = iVar10 + 1U & (uint)(uVar17 < uVar11);
LAB_0048ae18:
        uVar17 = uVar17 + 1;
      } while (uVar12 != 0);
LAB_0048b0b4:
      local_80 = CONCAT44(local_80._4_4_,iVar10);
      if ((1 < uVar11) && (local_80 = CONCAT44(iVar10,iVar10), uVar11 != 2)) {
        local_78 = CONCAT44(local_78._4_4_,iVar10);
        if ((uVar11 != 3) && (local_78 = CONCAT44(iVar10,iVar10), uVar11 != 4)) {
          local_70 = CONCAT44(local_70._4_4_,iVar10);
          if ((uVar11 != 5) && (local_70 = CONCAT44(iVar10,iVar10), uVar11 != 6)) {
            local_68 = CONCAT44(local_68._4_4_,iVar10);
            if ((uVar11 != 7) && (local_68 = CONCAT44(iVar10,iVar10), uVar11 != 8)) {
              local_60 = CONCAT44(local_60._4_4_,iVar10);
              if ((uVar11 != 9) && (local_60 = CONCAT44(iVar10,iVar10), uVar11 != 10)) {
                local_58 = CONCAT44(local_58._4_4_,iVar10);
                if ((uVar11 != 0xb) && (local_58 = CONCAT44(iVar10,iVar10), uVar11 != 0xc)) {
                  local_50 = CONCAT44(local_50._4_4_,iVar10);
                  if ((uVar11 != 0xd) && (local_50 = CONCAT44(iVar10,iVar10), uVar11 != 0xe)) {
                    local_48 = CONCAT44(local_48._4_4_,iVar10);
                    if (uVar11 != 0xf) {
                      local_48 = CONCAT44(iVar10,iVar10);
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
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x98);
  lVar13 = FUN_004c8ea0(param_2,0);
  lVar14 = FUN_004c8ea0(param_2,1);
  uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar11 != 0) {
    uVar17 = 1;
    do {
      lVar15 = (ulong)(uVar17 - 1) * 2;
      uVar4 = *(ushort *)(*(long *)(lVar13 + 0x98) + lVar15);
      uVar5 = *(ushort *)(*(long *)(lVar14 + 0x98) + lVar15);
      switch(uVar2) {
      case 10:
        uVar12 = FUN_004b6700(uVar4,uVar5);
        break;
      case 0xb:
        iVar10 = FUN_004b6700(uVar4,uVar5);
        uVar12 = (uint)(iVar10 == 0);
        break;
      case 0xc:
        iVar10 = FUN_004b67e0(uVar4,uVar5);
        goto joined_r0x0048b2b4;
      case 0xd:
        iVar10 = FUN_004b68e0(uVar4,uVar5);
joined_r0x0048b2b4:
        if (((iVar10 != 0) || (0x7c00 < (uVar4 & 0x7fff))) || (0x7c00 < (uVar5 & 0x7fff))) {
          sVar16 = 0;
          bVar1 = uVar17 < uVar11;
          goto LAB_0048b270;
        }
        sVar16 = -1;
        goto LAB_0048b2d8;
      case 0xe:
        uVar12 = FUN_004b68e0(uVar4,uVar5);
        break;
      default:
        uVar12 = FUN_004b67e0(uVar4,uVar5);
      }
      sVar16 = -(ushort)(uVar12 != 0);
      bVar1 = sVar16 == 0 && uVar17 < uVar11;
LAB_0048b270:
      uVar17 = uVar17 + 1;
    } while (bVar1);
LAB_0048b2d8:
    uVar9 = local_68;
    uVar8 = local_70;
    uVar7 = local_78;
    uVar6 = local_80;
    local_80 = CONCAT62(local_80._2_6_,sVar16);
    if (1 < uVar11) {
      local_80._4_4_ = SUB84(uVar6,4);
      local_80._0_4_ = CONCAT22(sVar16,sVar16);
      if (uVar11 != 2) {
        local_80._6_2_ = SUB82(uVar6,6);
        local_80._0_6_ = CONCAT24(sVar16,(undefined4)local_80);
        if ((uVar11 != 3) && (local_80 = CONCAT26(sVar16,(undefined6)local_80), uVar11 != 4)) {
          local_78 = CONCAT62(local_78._2_6_,sVar16);
          if (uVar11 != 5) {
            local_78._4_4_ = SUB84(uVar7,4);
            local_78._0_4_ = CONCAT22(sVar16,sVar16);
            if (uVar11 != 6) {
              local_78._6_2_ = SUB82(uVar7,6);
              local_78._0_6_ = CONCAT24(sVar16,(undefined4)local_78);
              if ((uVar11 != 7) && (local_78 = CONCAT26(sVar16,(undefined6)local_78), uVar11 != 8))
              {
                local_70 = CONCAT62(local_70._2_6_,sVar16);
                if (uVar11 != 9) {
                  local_70._4_4_ = SUB84(uVar8,4);
                  local_70._0_4_ = CONCAT22(sVar16,sVar16);
                  if (uVar11 != 10) {
                    local_70._6_2_ = SUB82(uVar8,6);
                    local_70._0_6_ = CONCAT24(sVar16,(undefined4)local_70);
                    if ((uVar11 != 0xb) &&
                       (local_70 = CONCAT26(sVar16,(undefined6)local_70), uVar11 != 0xc)) {
                      local_68 = CONCAT62(local_68._2_6_,sVar16);
                      if (uVar11 != 0xd) {
                        local_68._4_4_ = SUB84(uVar9,4);
                        local_68._0_4_ = CONCAT22(sVar16,sVar16);
                        if (uVar11 != 0xe) {
                          local_68._6_2_ = SUB82(uVar9,6);
                          local_68._0_6_ = CONCAT24(sVar16,(undefined4)local_68);
                          if (uVar11 != 0xf) {
                            local_68 = CONCAT26(sVar16,(undefined6)local_68);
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

