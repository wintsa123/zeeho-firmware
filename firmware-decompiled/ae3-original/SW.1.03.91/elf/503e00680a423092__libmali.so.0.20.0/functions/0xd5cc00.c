// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d5cc00
// address: 0xd5cc00
// body: available
// range: 0xd5cc00-0xd5d2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d5cc00(long param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  uint uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined4 local_68 [2];
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [8];
  uint *local_48;
  uint local_40;
  uint local_3c;
  uint local_38 [2];
  uint *local_30;
  uint local_28;
  uint local_24;
  uint auStack_20 [2];
  undefined1 *local_18;
  uint local_10;
  uint local_c;
  undefined1 local_8 [8];
  
  lVar8 = FUN_00e7d0bc(param_2);
  if ((((byte)(*(char *)(lVar8 + 0x10) - 0x1aU) < 3) &&
      (((*(long *)(lVar8 + 0x30) != 0 || (*(short *)(lVar8 + 0x12) < 0)) &&
       (lVar9 = FUN_00efc268(lVar8,2), lVar9 != 0)))) &&
     (iVar7 = *(int *)(lVar9 + 8), iVar5 = FUN_00ecef9c(lVar8), iVar7 == iVar5 + 1)) {
    local_48 = local_38;
    local_30 = auStack_20;
    local_54 = 2;
    local_3c = 2;
    local_24 = 2;
    local_58 = 0;
    local_40 = 0;
    local_28 = 0;
    local_60 = local_50;
    uVar6 = FUN_00ecef9c(lVar8);
    if (local_54 < uVar6) {
      FUN_00ffe354(&local_60,local_50,uVar6,4);
    }
    uVar6 = *(uint *)(lVar9 + 8);
    if (uVar6 == 1) {
LAB_00d5d0cc:
      iVar7 = FUN_00ecef9c(lVar8);
      if (iVar7 != 0) {
        lVar9 = 0;
        do {
          *(undefined4 *)(local_60 + lVar9) = 1;
          lVar9 = lVar9 + 4;
        } while (lVar9 != ((ulong)(iVar7 - 1) + 1) * 4);
      }
      uVar23 = FUN_00ecef9c(lVar8);
      uVar23 = uVar23 & 0xffffffff;
LAB_00d5d10c:
      local_10 = 0;
      local_c = 2;
      local_18 = local_8;
      iVar7 = FUN_00ecef9c(lVar8);
      if (iVar7 != 0) {
        lVar9 = 0;
        do {
          puVar1 = (undefined4 *)(local_60 + lVar9);
          lVar9 = lVar9 + 4;
          FUN_00fe35c0(local_68,*puVar1,uVar23 & 0xffffffff);
          if (local_c <= local_10) {
            FUN_00ffe354(&local_18,local_8,0,4);
          }
          *(undefined4 *)(local_18 + (ulong)local_10 * 4) = local_68[0];
          local_10 = local_10 + 1;
        } while (lVar9 != ((ulong)(iVar7 - 1) + 1) * 4);
      }
      uVar6 = DAT_013f4cf0;
      if (((local_40 != 0) && (local_28 != 0)) && (local_48 != local_48 + local_40)) {
        uVar23 = 0;
        puVar15 = local_48;
        do {
          uVar3 = *puVar15;
          puVar15 = puVar15 + 1;
          uVar4 = *(uint *)(local_18 + (ulong)uVar3 * 4) - uVar6;
          uVar21 = (int)uVar23 + uVar4;
          if (uVar6 < *(uint *)(local_18 + (ulong)uVar3 * 4)) {
            *(uint *)(local_18 + (ulong)uVar3 * 4) = uVar6;
            if (0x80000000 < uVar23 + uVar4) {
              uVar21 = 0x80000000;
            }
            uVar23 = (ulong)uVar21;
          }
        } while (local_48 + local_40 != puVar15);
        if ((uint)uVar23 != 0) {
          uVar6 = 0;
          if (local_28 != 0) {
            uVar6 = (uint)uVar23 / local_28;
          }
          if (local_30 != local_30 + local_28) {
            puVar15 = local_30;
            do {
              puVar17 = puVar15 + 1;
              iVar7 = uVar6 + *(uint *)(local_18 + (ulong)*puVar15 * 4);
              if (0x80000000 < (ulong)uVar6 + (ulong)*(uint *)(local_18 + (ulong)*puVar15 * 4)) {
                iVar7 = -0x80000000;
              }
              *(int *)(local_18 + (ulong)*puVar15 * 4) = iVar7;
              puVar15 = puVar17;
            } while (local_30 + local_28 != puVar17);
          }
        }
      }
      lVar9 = 0;
      iVar5 = FUN_00ecef9c(lVar8);
      iVar7 = 0;
      if (iVar5 != 0) {
        do {
          iVar2 = iVar7 + 1;
          puVar1 = (undefined4 *)(local_18 + lVar9);
          lVar9 = lVar9 + 4;
          FUN_00d5c434(param_1,param_2,iVar7,*puVar1);
          iVar7 = iVar2;
        } while (iVar2 != iVar5);
      }
      if (local_18 != local_8) {
        free(local_18);
      }
      uVar22 = 1;
    }
    else {
      uVar24 = 1;
      uVar23 = 0;
      uVar21 = uVar6;
      while ((pcVar10 = *(char **)(lVar9 + uVar24 * 8 + (ulong)uVar21 * -8), *pcVar10 == '\x01' &&
             (lVar11 = *(long *)(pcVar10 + 0x80), *(char *)(lVar11 + 0x10) == '\r'))) {
        if (*(uint *)(lVar11 + 0x20) < 0x41) {
          uVar16 = (undefined4)*(undefined8 *)(lVar11 + 0x18);
        }
        else {
          uVar16 = (undefined4)**(undefined8 **)(lVar11 + 0x18);
        }
        local_18 = (undefined1 *)CONCAT44(local_18._4_4_,uVar16);
        if (local_54 <= local_58) {
          FUN_00ffe354(&local_60,local_50,0,4);
        }
        iVar7 = (int)uVar24 + -1;
        *(uint *)(local_60 + (ulong)local_58 * 4) = (uint)local_18;
        local_58 = local_58 + 1;
        uVar23 = uVar23 + *(uint *)(local_60 + (ulong)local_58 * 4 + -4);
        lVar11 = FUN_00ecf01c(lVar8,iVar7);
        plVar19 = *(long **)(param_1 + 0x38);
        if (plVar19 == *(long **)(param_1 + 0x40)) {
          plVar18 = plVar19 + *(uint *)(param_1 + 0x4c);
          plVar13 = plVar19;
          if (plVar19 == plVar18) {
            plVar18 = plVar19;
          }
          else {
            lVar14 = *plVar19;
            while (lVar11 != lVar14) {
              plVar13 = plVar13 + 1;
              if (plVar18 == plVar13) {
                plVar13 = plVar18;
                goto LAB_00d5cf08;
              }
              lVar14 = *plVar13;
            }
          }
LAB_00d5cf08:
          if (plVar13 == plVar18) goto LAB_00d5ce6c;
          plVar20 = plVar19;
          plVar12 = plVar13;
          if (*plVar13 + 2U < 2) goto LAB_00d5cf94;
LAB_00d5cf20:
          plVar12 = plVar13;
          if (plVar20 == plVar19) goto LAB_00d5cfbc;
LAB_00d5cf28:
          if (plVar19 + *(uint *)(param_1 + 0x48) != plVar12) goto LAB_00d5ce74;
LAB_00d5cf38:
          local_18 = (undefined1 *)CONCAT44(local_18._4_4_,iVar7);
          if (local_24 <= local_28) {
            FUN_00ffe354(&local_30,auStack_20,0,4);
          }
          local_30[local_28] = (uint)local_18;
          local_28 = local_28 + 1;
        }
        else {
          plVar12 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar11);
          plVar20 = *(long **)(param_1 + 0x38);
          if (lVar11 == *plVar12) {
            plVar19 = *(long **)(param_1 + 0x40);
            if (plVar20 == plVar19) {
              plVar13 = plVar12;
              plVar18 = plVar20 + *(uint *)(param_1 + 0x4c);
              plVar19 = plVar20;
              goto LAB_00d5cf08;
            }
            plVar13 = plVar19 + *(uint *)(param_1 + 0x48);
            plVar18 = plVar13;
            if (plVar12 == plVar13) goto LAB_00d5ce6c;
            if (1 < lVar11 + 2U) goto LAB_00d5cf28;
LAB_00d5cf94:
            do {
              plVar13 = plVar12 + 1;
              if (plVar18 == plVar13) goto LAB_00d5cf20;
              plVar12 = plVar13;
            } while (*plVar13 + 2U < 2);
            if (plVar20 != plVar19) goto LAB_00d5cf28;
LAB_00d5cfbc:
            plVar18 = plVar20 + *(uint *)(param_1 + 0x4c);
          }
          else {
            if (plVar20 == *(long **)(param_1 + 0x40)) {
              plVar13 = plVar20 + *(uint *)(param_1 + 0x4c);
              plVar18 = plVar20 + *(uint *)(param_1 + 0x4c);
              plVar19 = plVar20;
              goto LAB_00d5cf08;
            }
            plVar13 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
            plVar18 = plVar13;
          }
LAB_00d5ce6c:
          if (plVar18 == plVar13) goto LAB_00d5cf38;
LAB_00d5ce74:
          local_18 = (undefined1 *)CONCAT44(local_18._4_4_,iVar7);
          if (local_3c <= local_40) {
            FUN_00ffe354(&local_48,local_38,0,4);
          }
          local_48[local_40] = (uint)local_18;
          local_40 = local_40 + 1;
        }
        uVar21 = (int)uVar24 + 1;
        uVar24 = (ulong)uVar21;
        if (uVar6 == uVar21) {
          if (uVar23 < 0x100000000) goto LAB_00d5d0c0;
          uVar24 = uVar23 / 0xffffffff + 1;
          iVar7 = FUN_00ecef9c(lVar8);
          if (iVar7 != 0) {
            lVar9 = 0;
            uVar23 = 0;
            do {
              uVar16 = 0;
              if (uVar24 != 0) {
                uVar16 = (undefined4)(*(uint *)(local_60 + lVar9) / uVar24);
              }
              *(undefined4 *)(local_60 + lVar9) = uVar16;
              puVar15 = (uint *)(local_60 + lVar9);
              lVar9 = lVar9 + 4;
              uVar23 = uVar23 + *puVar15;
            } while (lVar9 != ((ulong)(iVar7 - 1) + 1) * 4);
LAB_00d5d0c0:
            if ((uVar23 == 0) || (local_28 == 0)) goto LAB_00d5d0cc;
            goto LAB_00d5d10c;
          }
          goto LAB_00d5d0cc;
        }
        uVar21 = *(uint *)(lVar9 + 8);
      }
      uVar22 = 0;
    }
    if (local_30 != auStack_20) {
      free(local_30);
    }
    if (local_48 != local_38) {
      free(local_48);
    }
    if (local_60 != local_50) {
      free(local_60);
    }
  }
  else {
    uVar22 = 0;
  }
  return uVar22;
}

