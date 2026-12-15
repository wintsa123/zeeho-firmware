// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00487e40
// address: 0x487e40
// body: available
// range: 0x487e40-0x488423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00487e40(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  short sVar20;
  uint __c;
  ulong uVar21;
  int *piVar22;
  long *plVar23;
  int *piVar24;
  long *plVar25;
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
  
  iVar15 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar15 == 1) {
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    iVar15 = *(int *)(param_2 + 0x98);
    lVar17 = FUN_004c8ea0(param_2,0);
    lVar18 = FUN_004c8ea0(param_2,1);
    uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar11 = local_68;
    uVar10 = local_70;
    uVar9 = local_78;
    uVar8 = local_80;
    if (uVar16 != 0) {
      uVar21 = 0;
      if (iVar15 == 0) {
        do {
          uVar6 = (int)uVar21 + 1;
          sVar20 = -(ushort)(*(short *)(*(long *)(lVar17 + 0x98) + uVar21 * 2) ==
                            *(short *)(*(long *)(lVar18 + 0x98) + uVar21 * 2));
          if (sVar20 == 0) break;
          uVar21 = (ulong)uVar6;
        } while (uVar6 < uVar16);
      }
      else {
        do {
          uVar6 = (int)uVar21 + 1;
          sVar20 = -(ushort)(*(short *)(*(long *)(lVar17 + 0x98) + uVar21 * 2) !=
                            *(short *)(*(long *)(lVar18 + 0x98) + uVar21 * 2));
          if (sVar20 == 0) break;
          uVar21 = (ulong)uVar6;
        } while (uVar6 < uVar16);
      }
      local_80 = CONCAT62(local_80._2_6_,sVar20);
      if (1 < uVar16) {
        local_80._4_4_ = SUB84(uVar8,4);
        local_80._0_4_ = CONCAT22(sVar20,sVar20);
        if (uVar16 != 2) {
          local_80._6_2_ = SUB82(uVar8,6);
          local_80._0_6_ = CONCAT24(sVar20,(undefined4)local_80);
          if ((uVar16 != 3) && (local_80 = CONCAT26(sVar20,(undefined6)local_80), uVar16 != 4)) {
            local_78 = CONCAT62(local_78._2_6_,sVar20);
            if (uVar16 != 5) {
              local_78._4_4_ = SUB84(uVar9,4);
              local_78._0_4_ = CONCAT22(sVar20,sVar20);
              if (uVar16 != 6) {
                local_78._6_2_ = SUB82(uVar9,6);
                local_78._0_6_ = CONCAT24(sVar20,(undefined4)local_78);
                if ((uVar16 != 7) && (local_78 = CONCAT26(sVar20,(undefined6)local_78), uVar16 != 8)
                   ) {
                  local_70 = CONCAT62(local_70._2_6_,sVar20);
                  if (uVar16 != 9) {
                    local_70._4_4_ = SUB84(uVar10,4);
                    local_70._0_4_ = CONCAT22(sVar20,sVar20);
                    if (uVar16 != 10) {
                      local_70._6_2_ = SUB82(uVar10,6);
                      local_70._0_6_ = CONCAT24(sVar20,(undefined4)local_70);
                      if ((uVar16 != 0xb) &&
                         (local_70 = CONCAT26(sVar20,(undefined6)local_70), uVar16 != 0xc)) {
                        local_68 = CONCAT62(local_68._2_6_,sVar20);
                        if (uVar16 != 0xd) {
                          local_68._4_4_ = SUB84(uVar11,4);
                          local_68._0_4_ = CONCAT22(sVar20,sVar20);
                          if (uVar16 != 0xe) {
                            local_68._6_2_ = SUB82(uVar11,6);
                            local_68._0_6_ = CONCAT24(sVar20,(undefined4)local_68);
                            if (uVar16 != 0xf) {
                              local_68 = CONCAT26(sVar20,(undefined6)local_68);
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
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
                 &local_80);
    return;
  }
  if (iVar15 == 0) {
    local_80 = 0;
    local_78 = 0;
    iVar15 = *(int *)(param_2 + 0x98);
    lVar17 = FUN_004c8ea0(param_2,0);
    lVar18 = FUN_004c8ea0(param_2,1);
    uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar16 == 0) {
      puVar19 = &local_80;
    }
    else {
      uVar21 = 0;
      if (iVar15 == 0) {
        do {
          uVar6 = (int)uVar21 + 1;
          bVar7 = -(*(char *)(*(long *)(lVar17 + 0x98) + uVar21) ==
                   *(char *)(*(long *)(lVar18 + 0x98) + uVar21));
          __c = (uint)bVar7;
          if (bVar7 == 0) break;
          uVar21 = (ulong)uVar6;
        } while (uVar6 < uVar16);
      }
      else {
        do {
          uVar6 = (int)uVar21 + 1;
          __c = -(uint)(*(char *)(*(long *)(lVar17 + 0x98) + uVar21) !=
                       *(char *)(*(long *)(lVar18 + 0x98) + uVar21)) & 0xff;
          if (__c == 0) break;
          uVar21 = (ulong)uVar6;
        } while (uVar6 < uVar16);
      }
      puVar19 = memset(&local_80,__c,(ulong)(uVar16 - 1) + 1);
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
                 puVar19);
    return;
  }
  if (iVar15 != 2) {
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
    iVar15 = *(int *)(param_2 + 0x98);
    lVar17 = FUN_004c8ea0(param_2,0);
    lVar18 = FUN_004c8ea0(param_2,1);
    uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar16 != 0) {
      plVar25 = *(long **)(lVar17 + 0x98);
      uVar21 = 0;
      plVar23 = *(long **)(lVar18 + 0x98);
      if (iVar15 == 0) {
        uVar6 = 1;
        bVar13 = *plVar25 == *plVar23;
        bVar14 = uVar16 == 1;
        bVar12 = uVar16 != 0;
        while ((local_80 = -(ulong)bVar13, local_80 != 0 && (bVar12 && !bVar14))) {
          uVar21 = (ulong)uVar6;
          uVar1 = (ulong)uVar6;
          uVar6 = uVar6 + 1;
          bVar13 = plVar25[uVar21] == plVar23[uVar1];
          bVar14 = uVar16 == uVar6;
          bVar12 = uVar6 <= uVar16;
        }
      }
      else {
        do {
          plVar2 = plVar25 + uVar21;
          plVar3 = plVar23 + uVar21;
          uVar6 = (int)uVar21 + 1;
          uVar21 = (ulong)uVar6;
          local_80 = -(ulong)(*plVar2 != *plVar3);
          if (local_80 == 0) break;
        } while (uVar6 < uVar16);
      }
      if (((((1 < uVar16) && (local_78 = local_80, uVar16 != 2)) &&
           (local_70 = local_80, uVar16 != 3)) &&
          ((local_68 = local_80, uVar16 != 4 && (local_60 = local_80, uVar16 != 5)))) &&
         ((((local_58 = local_80, uVar16 != 6 &&
            ((local_50 = local_80, uVar16 != 7 && (local_48 = local_80, uVar16 != 8)))) &&
           (local_40 = local_80, uVar16 != 9)) &&
          ((((local_38 = local_80, uVar16 != 10 && (local_30 = local_80, uVar16 != 0xb)) &&
            (local_28 = local_80, uVar16 != 0xc)) &&
           (((local_20 = local_80, uVar16 != 0xd && (local_18 = local_80, uVar16 != 0xe)) &&
            (local_10 = local_80, uVar16 != 0xf)))))))) {
        local_8 = local_80;
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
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
  iVar15 = *(int *)(param_2 + 0x98);
  lVar17 = FUN_004c8ea0(param_2,0);
  lVar18 = FUN_004c8ea0(param_2,1);
  uVar16 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar16 != 0) {
    piVar24 = *(int **)(lVar17 + 0x98);
    uVar21 = 0;
    piVar22 = *(int **)(lVar18 + 0x98);
    if (iVar15 == 0) {
      uVar6 = 1;
      bVar13 = *piVar24 == *piVar22;
      bVar14 = uVar16 == 1;
      bVar12 = uVar16 != 0;
      while ((iVar15 = -(uint)bVar13, iVar15 != 0 && (bVar12 && !bVar14))) {
        uVar21 = (ulong)uVar6;
        uVar1 = (ulong)uVar6;
        uVar6 = uVar6 + 1;
        bVar13 = piVar24[uVar21] == piVar22[uVar1];
        bVar14 = uVar16 == uVar6;
        bVar12 = uVar6 <= uVar16;
      }
    }
    else {
      do {
        piVar4 = piVar24 + uVar21;
        piVar5 = piVar22 + uVar21;
        uVar6 = (int)uVar21 + 1;
        uVar21 = (ulong)uVar6;
        iVar15 = -(uint)(*piVar4 != *piVar5);
        if (iVar15 == 0) break;
      } while (uVar6 < uVar16);
    }
    local_80 = CONCAT44(local_80._4_4_,iVar15);
    if ((1 < uVar16) && (local_80 = CONCAT44(iVar15,iVar15), uVar16 != 2)) {
      local_78 = CONCAT44(local_78._4_4_,iVar15);
      if ((uVar16 != 3) && (local_78 = CONCAT44(iVar15,iVar15), uVar16 != 4)) {
        local_70 = CONCAT44(local_70._4_4_,iVar15);
        if ((uVar16 != 5) && (local_70 = CONCAT44(iVar15,iVar15), uVar16 != 6)) {
          local_68 = CONCAT44(local_68._4_4_,iVar15);
          if ((uVar16 != 7) && (local_68 = CONCAT44(iVar15,iVar15), uVar16 != 8)) {
            local_60 = CONCAT44(local_60._4_4_,iVar15);
            if ((uVar16 != 9) && (local_60 = CONCAT44(iVar15,iVar15), uVar16 != 10)) {
              local_58 = CONCAT44(local_58._4_4_,iVar15);
              if ((uVar16 != 0xb) && (local_58 = CONCAT44(iVar15,iVar15), uVar16 != 0xc)) {
                local_50 = CONCAT44(local_50._4_4_,iVar15);
                if ((uVar16 != 0xd) && (local_50 = CONCAT44(iVar15,iVar15), uVar16 != 0xe)) {
                  local_48 = CONCAT44(local_48._4_4_,iVar15);
                  if (uVar16 != 0xf) {
                    local_48 = CONCAT44(iVar15,iVar15);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar16,
               &local_80);
  return;
}

