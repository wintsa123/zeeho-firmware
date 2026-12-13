// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0048a620
// address: 0x48a620
// body: available
// range: 0x48a620-0x48ad57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048a620(undefined8 param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ushort uVar15;
  ushort uVar16;
  ulong uVar17;
  short sVar18;
  uint uVar19;
  ulong uVar20;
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
  
  iVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar7 == 1) {
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    iVar7 = *(int *)(param_2 + 0x98);
    lVar12 = FUN_004c8ea0(param_2,0);
    lVar13 = FUN_004c8ea0(param_2,1);
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 == 0) {
LAB_0048ac98:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                   &local_80);
      return;
    }
    uVar9 = iVar7 - 10;
    sVar18 = -1;
    uVar16 = **(ushort **)(lVar12 + 0x98);
    uVar15 = **(ushort **)(lVar13 + 0x98);
    uVar17 = 1;
    uVar20 = 1;
    if (uVar9 < 5) goto LAB_0048ab9c;
LAB_0048ab4c:
    uVar11 = FUN_004b67e0(uVar16,uVar15);
    uVar20 = uVar17;
LAB_0048ab58:
    if (uVar11 == 0) {
      sVar18 = 0;
    }
    bVar1 = sVar18 != 0 && (uint)uVar20 < uVar8;
    do {
      uVar17 = (ulong)((int)uVar20 + 1);
      if (!bVar1) {
LAB_0048abe0:
        uVar6 = local_68;
        uVar5 = local_70;
        uVar4 = local_78;
        uVar3 = local_80;
        local_80 = CONCAT62(local_80._2_6_,sVar18);
        if (1 < uVar8) {
          local_80._4_4_ = SUB84(uVar3,4);
          local_80._0_4_ = CONCAT22(sVar18,sVar18);
          if (uVar8 != 2) {
            local_80._6_2_ = SUB82(uVar3,6);
            local_80._0_6_ = CONCAT24(sVar18,(undefined4)local_80);
            if ((uVar8 != 3) && (local_80 = CONCAT26(sVar18,(undefined6)local_80), uVar8 != 4)) {
              local_78 = CONCAT62(local_78._2_6_,sVar18);
              if (uVar8 != 5) {
                local_78._4_4_ = SUB84(uVar4,4);
                local_78._0_4_ = CONCAT22(sVar18,sVar18);
                if (uVar8 != 6) {
                  local_78._6_2_ = SUB82(uVar4,6);
                  local_78._0_6_ = CONCAT24(sVar18,(undefined4)local_78);
                  if ((uVar8 != 7) && (local_78 = CONCAT26(sVar18,(undefined6)local_78), uVar8 != 8)
                     ) {
                    local_70 = CONCAT62(local_70._2_6_,sVar18);
                    if (uVar8 != 9) {
                      local_70._4_4_ = SUB84(uVar5,4);
                      local_70._0_4_ = CONCAT22(sVar18,sVar18);
                      if (uVar8 != 10) {
                        local_70._6_2_ = SUB82(uVar5,6);
                        local_70._0_6_ = CONCAT24(sVar18,(undefined4)local_70);
                        if ((uVar8 != 0xb) &&
                           (local_70 = CONCAT26(sVar18,(undefined6)local_70), uVar8 != 0xc)) {
                          local_68 = CONCAT62(local_68._2_6_,sVar18);
                          if (uVar8 != 0xd) {
                            local_68._4_4_ = SUB84(uVar6,4);
                            local_68._0_4_ = CONCAT22(sVar18,sVar18);
                            if (uVar8 != 0xe) {
                              local_68._6_2_ = SUB82(uVar6,6);
                              local_68._0_6_ = CONCAT24(sVar18,(undefined4)local_68);
                              if (uVar8 != 0xf) {
                                local_68 = CONCAT26(sVar18,(undefined6)local_68);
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
        goto LAB_0048ac98;
      }
      uVar16 = *(ushort *)(*(long *)(lVar12 + 0x98) + uVar20 * 2);
      uVar15 = *(ushort *)(*(long *)(lVar13 + 0x98) + uVar20 * 2);
      uVar20 = uVar17;
      if (4 < uVar9) goto LAB_0048ab4c;
LAB_0048ab9c:
      switch((long)(char)(&switchD_0048abac::switchdataD_011bd460)[uVar9] * 4 + 0x48abb0) {
      case 0x48abb0:
        iVar7 = FUN_004b68e0(uVar16,uVar15);
        if (iVar7 == 0) goto LAB_0048abc0;
LAB_0048abdc:
        sVar18 = 0;
        goto LAB_0048abe0;
      case 0x48accc:
        iVar7 = FUN_004b67e0(uVar16,uVar15);
        if (iVar7 != 0) goto LAB_0048abdc;
LAB_0048abc0:
        if ((0x7c00 < (uVar16 & 0x7fff)) || (0x7c00 < (uVar15 & 0x7fff))) goto LAB_0048abdc;
        bVar1 = (uint)uVar20 < uVar8 && sVar18 != 0;
        break;
      case 0x48ace0:
        iVar7 = FUN_004b6700(uVar16,uVar15);
        uVar11 = (uint)(iVar7 == 0);
        goto LAB_0048ab58;
      case 0x48acf8:
        goto switchD_0048abac_caseD_48acf8;
      case 0x48ad08:
        uVar11 = FUN_004b68e0(uVar16,uVar15);
        goto LAB_0048ab58;
      }
    } while( true );
  }
  if (iVar7 != 2) {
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
    iVar7 = *(int *)(param_2 + 0x98);
    lVar12 = FUN_004c8ea0(param_2,0);
    lVar13 = FUN_004c8ea0(param_2,1);
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 == 0) {
LAB_0048a8f4:
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                   &local_80);
      return;
    }
    uVar9 = iVar7 - 10;
    lVar14 = -1;
    uVar20 = **(ulong **)(lVar12 + 0x98);
    uVar17 = **(ulong **)(lVar13 + 0x98);
    uVar11 = 1;
    if (uVar9 < 5) goto LAB_0048a7f8;
LAB_0048a7ac:
    uVar10 = FUN_004b6840(uVar20,uVar17);
LAB_0048a7b8:
    if (uVar10 == 0) {
      lVar14 = 0;
    }
    bVar1 = lVar14 != 0 && uVar11 < uVar8;
    do {
      uVar10 = uVar11 + 1;
      if (!bVar1) {
LAB_0048a83c:
        local_80 = lVar14;
        if (((((1 < uVar8) && (local_78 = lVar14, uVar8 != 2)) && (local_70 = lVar14, uVar8 != 3))
            && ((local_68 = lVar14, uVar8 != 4 && (local_60 = lVar14, uVar8 != 5)))) &&
           ((((local_58 = lVar14, uVar8 != 6 &&
              ((local_50 = lVar14, uVar8 != 7 && (local_48 = lVar14, uVar8 != 8)))) &&
             (local_40 = lVar14, uVar8 != 9)) &&
            ((((local_38 = lVar14, uVar8 != 10 && (local_30 = lVar14, uVar8 != 0xb)) &&
              (local_28 = lVar14, uVar8 != 0xc)) &&
             (((local_20 = lVar14, uVar8 != 0xd && (local_18 = lVar14, uVar8 != 0xe)) &&
              (local_10 = lVar14, uVar8 != 0xf)))))))) {
          local_8 = lVar14;
        }
        goto LAB_0048a8f4;
      }
      uVar20 = *(ulong *)(*(long *)(lVar12 + 0x98) + (ulong)uVar11 * 8);
      uVar17 = *(ulong *)(*(long *)(lVar13 + 0x98) + (ulong)uVar11 * 8);
      uVar11 = uVar10;
      if (4 < uVar9) goto LAB_0048a7ac;
LAB_0048a7f8:
      switch((long)(char)(&switchD_0048a808::switchdataD_011bd458)[uVar9] * 4 + 0x48a80c) {
      case 0x48a80c:
        iVar7 = FUN_004b6940(uVar20,uVar17);
        if (iVar7 == 0) goto LAB_0048a81c;
LAB_0048a838:
        lVar14 = 0;
        goto LAB_0048a83c;
      case 0x48a928:
        iVar7 = FUN_004b6840(uVar20,uVar17);
        if (iVar7 != 0) goto LAB_0048a838;
LAB_0048a81c:
        if ((0x7ff0000000000000 < (uVar20 & 0x7fffffffffffffff)) ||
           (0x7ff0000000000000 < (uVar17 & 0x7fffffffffffffff))) goto LAB_0048a838;
        bVar1 = uVar11 < uVar8 && lVar14 != 0;
        break;
      case 0x48a93c:
        iVar7 = FUN_004b6740(uVar20,uVar17);
        uVar10 = (uint)(iVar7 == 0);
        goto LAB_0048a7b8;
      case 0x48a954:
        goto switchD_0048a808_caseD_48a954;
      case 0x48a964:
        uVar10 = FUN_004b6940(uVar20,uVar17);
        goto LAB_0048a7b8;
      }
    } while( true );
  }
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  iVar7 = *(int *)(param_2 + 0x98);
  lVar12 = FUN_004c8ea0(param_2,0);
  lVar13 = FUN_004c8ea0(param_2,1);
  uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar8 == 0) {
LAB_0048aa5c:
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                 &local_80);
    return;
  }
  uVar10 = iVar7 - 10;
  uVar9 = **(uint **)(lVar12 + 0x98);
  uVar11 = **(uint **)(lVar13 + 0x98);
  uVar19 = 1;
  if (uVar10 < 5) goto LAB_0048a714;
LAB_0048a6cc:
  uVar9 = FUN_004b6780(uVar9,uVar11);
LAB_0048a6d8:
  iVar7 = -(uint)(uVar9 != 0);
  bVar1 = uVar9 != 0 && uVar19 < uVar8;
  do {
    uVar2 = uVar19 + 1;
    if (!bVar1) {
LAB_0048a9a4:
      local_80 = CONCAT44(local_80._4_4_,iVar7);
      if ((1 < uVar8) && (local_80 = CONCAT44(iVar7,iVar7), uVar8 != 2)) {
        local_78 = CONCAT44(local_78._4_4_,iVar7);
        if ((uVar8 != 3) && (local_78 = CONCAT44(iVar7,iVar7), uVar8 != 4)) {
          local_70 = CONCAT44(local_70._4_4_,iVar7);
          if ((uVar8 != 5) && (local_70 = CONCAT44(iVar7,iVar7), uVar8 != 6)) {
            local_68 = CONCAT44(local_68._4_4_,iVar7);
            if ((uVar8 != 7) && (local_68 = CONCAT44(iVar7,iVar7), uVar8 != 8)) {
              local_60 = CONCAT44(local_60._4_4_,iVar7);
              if ((uVar8 != 9) && (local_60 = CONCAT44(iVar7,iVar7), uVar8 != 10)) {
                local_58 = CONCAT44(local_58._4_4_,iVar7);
                if ((uVar8 != 0xb) && (local_58 = CONCAT44(iVar7,iVar7), uVar8 != 0xc)) {
                  local_50 = CONCAT44(local_50._4_4_,iVar7);
                  if ((uVar8 != 0xd) && (local_50 = CONCAT44(iVar7,iVar7), uVar8 != 0xe)) {
                    local_48 = CONCAT44(local_48._4_4_,iVar7);
                    if (uVar8 != 0xf) {
                      local_48 = CONCAT44(iVar7,iVar7);
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0048aa5c;
    }
    uVar9 = *(uint *)(*(long *)(lVar12 + 0x98) + (ulong)uVar19 * 4);
    uVar11 = *(uint *)(*(long *)(lVar13 + 0x98) + (ulong)uVar19 * 4);
    uVar19 = uVar2;
    if (4 < uVar10) goto LAB_0048a6cc;
LAB_0048a714:
    switch((long)(short)(&switchD_0048a720::switchdataD_011bd44c)[uVar10] * 4 + 0x48a724) {
    case 0x48a974:
      iVar7 = FUN_004b6880(uVar9,uVar11);
      if (iVar7 == 0) goto LAB_0048a984;
LAB_0048a9a0:
      iVar7 = 0;
      goto LAB_0048a9a4;
    case 0x48aa90:
      iVar7 = FUN_004b6780(uVar9,uVar11);
      if (iVar7 != 0) goto LAB_0048a9a0;
LAB_0048a984:
      if ((0x7f800000 < (uVar9 & 0x7fffffff)) || (0x7f800000 < (uVar11 & 0x7fffffff)))
      goto LAB_0048a9a0;
      iVar7 = -1;
      bVar1 = uVar19 < uVar8;
      break;
    case 0x48aaa4:
      iVar7 = FUN_004b66c0(uVar9,uVar11);
      uVar9 = (uint)(iVar7 == 0);
      goto LAB_0048a6d8;
    case 0x48aabc:
      goto switchD_0048a720_caseD_48aabc;
    case 0x48aacc:
      uVar9 = FUN_004b6880(uVar9,uVar11);
      goto LAB_0048a6d8;
    }
  } while( true );
switchD_0048abac_caseD_48acf8:
  uVar11 = FUN_004b6700(uVar16,uVar15);
  goto LAB_0048ab58;
switchD_0048a808_caseD_48a954:
  uVar10 = FUN_004b6740(uVar20,uVar17);
  goto LAB_0048a7b8;
switchD_0048a720_caseD_48aabc:
  uVar9 = FUN_004b66c0(uVar9,uVar11);
  goto LAB_0048a6d8;
}

