// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b53364
// address: 0xb53364
// body: available
// range: 0xb53364-0xb53b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb53480 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b53364(long param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  ulong *local_80;
  uint local_78;
  uint local_74;
  ulong local_70 [2];
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  lVar18 = *(long *)(param_2 + 0x28);
  if (*(char *)(param_2 + 0x10) == '\"') {
    local_80 = local_70;
    local_78 = 0;
    local_74 = 2;
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar19 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      lVar11 = uVar19 * 0x18;
      lVar7 = param_2 + uVar19 * -0x18;
      puVar12 = (undefined8 *)(lVar7 + 0x30);
      if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
        puVar12 = (undefined8 *)(lVar7 + 0x18);
      }
    }
    else {
      lVar7 = *(long *)(param_2 - 8);
      if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
        puVar12 = (undefined8 *)(lVar7 + 0x18);
        lVar11 = ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * 0x18;
      }
      else {
        puVar12 = (undefined8 *)(lVar7 + 0x30);
        lVar11 = ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * 0x18;
      }
    }
    if (puVar12 != (undefined8 *)(lVar7 + lVar11)) {
      do {
        FUN_007ee4c0(*puVar12);
        local_40 = (ulong *)FUN_00e7d184();
        if (local_74 <= local_78) {
          FUN_00ffe354(&local_80,local_70,0,8);
        }
        puVar12 = puVar12 + 3;
        local_80[local_78] = (ulong)local_40;
        local_78 = local_78 + 1;
      } while ((undefined8 *)(lVar7 + lVar11) != puVar12);
    }
    local_38 = 0;
    local_40 = (ulong *)CONCAT44(local_40._4_4_,param_3);
    FUN_00b4fe10(param_1 + 0x60,&local_40);
    iVar3 = *(int *)(param_1 + 0x68) + -1;
    local_40 = (ulong *)param_2;
    lVar7 = FUN_00b51bd0(param_1,&local_40);
    *(int *)(lVar7 + 8) = iVar3;
    local_40 = *(ulong **)(lVar18 + 8);
    FUN_00b500f4(&local_40);
    lVar18 = (long)local_40;
    while (lVar18 != 0) {
      lVar7 = FUN_00f0b6b8(lVar18);
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        puVar12 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar12 = *(undefined8 **)(param_2 - 8);
      }
      lVar7 = FUN_00b4f720(*(undefined8 *)(lVar7 + 0x28),*puVar12);
      if (lVar7 != 0) {
        uVar8 = FUN_00e7d184();
        FUN_00b53364(param_1,uVar8,iVar3);
      }
      do {
        lVar18 = *(long *)(lVar18 + 8);
        if (lVar18 == 0) goto LAB_00b53704;
        lVar7 = FUN_00f0b6b8(lVar18);
      } while (9 < (byte)(*(char *)(lVar7 + 0x10) - 0x19U));
    }
LAB_00b53704:
    local_38 = 0;
    local_40 = (ulong *)CONCAT44(local_40._4_4_,param_3);
    FUN_00b4fe10(param_1 + 0x60,&local_40);
    puVar2 = local_80 + local_78;
    iVar4 = *(int *)(param_1 + 0x68) + -1;
    iVar5 = *(int *)(param_1 + 0x68) + -2;
    if (local_80 == puVar2) {
      local_24 = 1;
      local_30 = auStack_20;
      local_28 = 0;
      local_40 = (ulong *)CONCAT44(iVar5,iVar3);
      local_38 = CONCAT44(local_38._4_4_,iVar4);
    }
    else {
      puVar17 = local_80;
      do {
        uVar19 = *puVar17;
        uVar10 = *(uint *)(param_1 + 0x28);
        lVar18 = *(long *)(param_1 + 0x18);
        local_60 = uVar19;
        if (uVar10 == 0) {
LAB_00b53a6c:
          uVar10 = uVar10 * 2;
LAB_00b53a70:
          FUN_00b531c8(param_1 + 0x18,uVar10);
          FUN_00b509b8(param_1 + 0x18,&local_60,&local_40);
          iVar14 = *(int *)(param_1 + 0x20) + 1;
          puVar13 = local_40;
LAB_00b53990:
          *(int *)(param_1 + 0x20) = iVar14;
          if (*puVar13 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
          }
          *puVar13 = local_60;
          *(undefined4 *)(puVar13 + 1) = 0;
        }
        else {
          uVar9 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & uVar10 - 1);
          puVar13 = (ulong *)(lVar18 + uVar9 * 0x10);
          uVar15 = *(ulong *)(lVar18 + uVar9 * 0x10);
          if (uVar19 != uVar15) {
            if (uVar15 != 0xfffffffffffffff8) {
              iVar14 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar16 = puVar13;
                }
                uVar1 = (int)uVar9 + iVar14;
                iVar14 = iVar14 + 1;
                uVar9 = (ulong)(uVar1 & uVar10 - 1);
                puVar13 = (ulong *)(lVar18 + uVar9 * 0x10);
                uVar15 = *(ulong *)(lVar18 + uVar9 * 0x10);
                if (uVar19 == uVar15) goto LAB_00b53788;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                puVar13 = puVar16;
              }
            }
            iVar14 = *(int *)(param_1 + 0x20) + 1;
            if (uVar10 * 3 <= (uint)(iVar14 * 4)) goto LAB_00b53a6c;
            if ((uVar10 - *(int *)(param_1 + 0x24)) - iVar14 <= uVar10 >> 3) goto LAB_00b53a70;
            goto LAB_00b53990;
          }
        }
LAB_00b53788:
        *(int *)(puVar13 + 1) = iVar4;
LAB_00b5378c:
        uVar19 = *(ulong *)(uVar19 + 8);
        if (uVar19 != 0) {
          do {
            lVar18 = FUN_00f0b6b8(uVar19);
            cVar6 = *(char *)(lVar18 + 0x10);
            if (cVar6 == '\"') {
              if ((*(ushort *)(lVar18 + 0x12) & 1) != 0) {
                if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
                  lVar7 = lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar7 = *(long *)(lVar18 + -8);
                }
                if (*(long *)(lVar7 + 0x18) != 0) {
                  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) goto LAB_00b5378c;
                  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
                    lVar11 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar11 = *(long *)(param_2 - 8);
                  }
                  if ((*(long *)(lVar11 + 0x18) == 0) ||
                     (*(long *)(lVar7 + 0x18) != *(long *)(lVar11 + 0x18))) goto LAB_00b5378c;
                }
              }
              FUN_00b53364(param_1,lVar18,iVar4);
              cVar6 = *(char *)(lVar18 + 0x10);
            }
            if (cVar6 != 'J') goto LAB_00b5378c;
            lVar7 = FUN_00b4f6b0(lVar18);
            if (lVar7 != 0) {
              if ((*(ushort *)(param_2 + 0x12) & 1) == 0) goto LAB_00b5378c;
              if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
                lVar11 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar11 = *(long *)(param_2 - 8);
              }
              if ((*(long *)(lVar11 + 0x18) == 0) || (lVar7 != *(long *)(lVar11 + 0x18)))
              goto LAB_00b5378c;
            }
            FUN_00b53364(param_1,lVar18,iVar4);
            uVar19 = *(ulong *)(uVar19 + 8);
            if (uVar19 == 0) break;
          } while( true );
        }
        puVar17 = puVar17 + 1;
      } while (puVar2 != puVar17);
      puVar2 = local_80 + local_78;
      local_24 = 1;
      local_28 = 0;
      local_40 = (ulong *)CONCAT44(iVar5,iVar3);
      local_38 = CONCAT44(local_38._4_4_,*(int *)(param_1 + 0x68) + -1);
      local_30 = auStack_20;
      if (local_80 != puVar2) {
        puVar17 = local_80;
        do {
          uVar19 = *puVar17;
          local_58 = 0;
          local_48 = 0;
          uVar8 = *(undefined8 *)(uVar19 + ((ulong)*(uint *)(uVar19 + 0x14) & 0xfffffff) * -0x18);
          cVar6 = FUN_00e8e9b0(uVar8);
          if (cVar6 == '\0') {
            local_50 = FUN_00f0cba0(uVar8);
          }
          else {
            local_50 = 0;
          }
          uVar9 = (ulong)*(uint *)(uVar19 + 0x14) & 0xfffffff;
          lVar18 = *(long *)(uVar19 + uVar9 * -0x18 + 0x18);
          puVar12 = *(undefined8 **)(lVar18 + 0x18);
          if (0x40 < *(uint *)(lVar18 + 0x20)) {
            puVar12 = (undefined8 *)*puVar12;
          }
          local_60 = CONCAT44(local_60._4_4_,(int)puVar12);
          local_48 = *(ulong *)(uVar19 + 0x28);
          local_58 = FUN_00f0cba0(*(undefined8 *)(uVar19 + uVar9 * -0x18 + 0x30));
          if (*(char *)(local_58 + 0x10) != '6') {
            local_58 = 0;
          }
          if (local_24 <= local_28) {
            FUN_00ffe354(&local_30,auStack_20,0,0x20);
          }
          puVar13 = (ulong *)(local_30 + (ulong)local_28 * 0x20);
          puVar17 = puVar17 + 1;
          *puVar13 = local_60;
          puVar13[1] = local_58;
          puVar13[2] = local_50;
          puVar13[3] = local_48;
          local_28 = local_28 + 1;
        } while (puVar2 != puVar17);
      }
    }
    uVar10 = *(uint *)(param_1 + 0xb8);
    if (*(uint *)(param_1 + 0xbc) <= uVar10) {
      FUN_00b501c8(param_1 + 0xb0,0);
      uVar10 = *(uint *)(param_1 + 0xb8);
    }
    lVar18 = *(long *)(param_1 + 0xb0) + (ulong)uVar10 * 0x40;
    if (lVar18 != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0xb0) + (ulong)uVar10 * 0x40) = (undefined4)local_40;
      *(undefined4 *)(lVar18 + 4) = local_40._4_4_;
      *(undefined4 *)(lVar18 + 8) = (undefined4)local_38;
      *(long *)(lVar18 + 0x10) = lVar18 + 0x20;
      *(undefined4 *)(lVar18 + 0x18) = 0;
      *(undefined4 *)(lVar18 + 0x1c) = 1;
      if (local_28 != 0) {
        FUN_00b508ac(lVar18 + 0x10,&local_30);
      }
      uVar10 = *(uint *)(param_1 + 0xb8);
    }
    *(uint *)(param_1 + 0xb8) = uVar10 + 1;
    if (local_30 != auStack_20) {
      free(local_30);
    }
    if (local_80 != local_70) {
      free(local_80);
    }
  }
  else {
    local_60 = param_2;
    cVar6 = FUN_00b503e8(param_1,&local_60,&local_40);
    if (cVar6 == '\0') {
      local_40 = (ulong *)CONCAT44(local_40._4_4_,param_3);
      local_38 = lVar18;
      FUN_00b4fe10(param_1 + 0x60,&local_40);
      iVar3 = *(int *)(param_1 + 0x68) + -1;
      local_40 = (ulong *)param_2;
      lVar7 = FUN_00b51bd0(param_1,&local_40);
      *(int *)(lVar7 + 8) = iVar3;
      local_40 = *(ulong **)(lVar18 + 8);
      FUN_00b500f4(&local_40);
      lVar18 = (long)local_40;
      while (local_40 = (ulong *)lVar18, lVar18 != 0) {
        lVar7 = FUN_00f0b6b8(lVar18);
        lVar7 = FUN_00b4f720(*(undefined8 *)(lVar7 + 0x28),*(undefined8 *)(param_2 - 0x18));
        if (lVar7 != 0) {
          uVar8 = FUN_00e7d184();
          FUN_00b53364(param_1,uVar8,iVar3);
          lVar18 = (long)local_40;
        }
        local_40 = *(ulong **)(lVar18 + 8);
        FUN_00b500f4(&local_40);
        lVar18 = (long)local_40;
      }
      do {
        while( true ) {
          param_2 = *(ulong *)(param_2 + 8);
          if (param_2 == 0) {
            return;
          }
          lVar18 = FUN_00f0b6b8(param_2);
          uVar10 = *(byte *)(lVar18 + 0x10) - 0x18;
          if (0x33 < uVar10) break;
          if ((0x31 < uVar10) || (uVar10 == 10)) goto LAB_00b53474;
        }
      } while (uVar10 != 0x41);
LAB_00b53474:
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Cleanup funclets for the MSVC++ personality cannot contain exceptional actions",
                   1);
    }
  }
  return;
}

