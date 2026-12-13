// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00dfd628
// address: 0xdfd628
// body: available
// range: 0xdfd628-0xdfdf93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00dfd628(undefined **param_1,void *param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  undefined *puVar13;
  undefined *puVar14;
  void *pvVar15;
  undefined8 uVar16;
  uint uVar17;
  ulong uVar18;
  undefined4 uVar19;
  long *plVar20;
  undefined8 uVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  long *plVar26;
  undefined **ppuVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  undefined **ppuVar33;
  long local_d8;
  undefined1 auStack_a0 [24];
  undefined **local_88;
  void *local_80 [2];
  char local_70;
  char cStack_6f;
  undefined6 uStack_6e;
  undefined **local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined *local_40;
  ulong local_38;
  undefined **local_30;
  undefined8 local_28;
  
  uVar22 = *(ulong *)((long)param_2 + 0x28);
  iVar6 = (int)*(long *)((long)param_1[5] + 0x10);
  lVar24 = *(long *)param_1[5];
  if (iVar6 != 0) {
    uVar17 = iVar6 - 1;
    uVar18 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) & uVar17);
    lVar12 = uVar18 * 0x10;
    if (uVar22 == *(ulong *)(lVar24 + lVar12)) {
LAB_00dfd678:
      ppuVar27 = *(undefined ***)(lVar24 + lVar12 + 8);
      if (((ppuVar27 != (undefined **)0x0) && (uVar22 == *(ulong *)ppuVar27[4])) &&
         (uVar17 = *(uint *)((long)param_2 + 0x14) & 0xfffffff, uVar17 != 0)) {
        lVar24 = 0;
        local_d8 = 0;
        lVar30 = ((ulong)(uVar17 - 1) + 1) * 8;
        plVar23 = (long *)ppuVar27[7];
        plVar25 = (long *)ppuVar27[8];
        lVar12 = 0;
LAB_00dfd778:
        do {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            uVar22 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
            lVar32 = *(long *)((long)param_2 + lVar24 * 3 + uVar22 * -0x18);
            lVar29 = *(long *)((long)param_2 +
                              (ulong)*(uint *)((long)param_2 + 0x38) * 0x18 + 8 +
                              lVar24 + uVar22 * -0x18);
            if (plVar23 == plVar25) goto LAB_00dfd7b8;
LAB_00dfd720:
            plVar8 = (long *)FUN_00ffdd34(ppuVar27 + 7,lVar29);
            if (lVar29 == *plVar8) {
              plVar25 = (long *)ppuVar27[8];
              plVar23 = (long *)ppuVar27[7];
              if (plVar23 == plVar25) {
                plVar20 = plVar23 + *(uint *)((long)ppuVar27 + 0x4c);
                plVar9 = plVar8;
                goto LAB_00dfd7fc;
              }
              plVar9 = plVar25 + *(uint *)(ppuVar27 + 9);
              plVar20 = plVar9;
              if (plVar9 == plVar8) goto LAB_00dfd758;
              plVar26 = plVar25;
              if (1 < lVar29 + 2U) goto LAB_00dfd81c;
LAB_00dfdab8:
              do {
                plVar9 = plVar8 + 1;
                if (plVar9 == plVar20) goto LAB_00dfd814;
                plVar8 = plVar9;
              } while (*plVar9 + 2U < 2);
              if (plVar23 != plVar26) goto LAB_00dfd81c;
LAB_00dfdae0:
              plVar20 = plVar23 + *(uint *)((long)ppuVar27 + 0x4c);
            }
            else {
              plVar23 = (long *)ppuVar27[7];
              plVar25 = (long *)ppuVar27[8];
              if (plVar23 == plVar25) {
                plVar20 = plVar23 + *(uint *)((long)ppuVar27 + 0x4c);
                plVar9 = plVar20;
                goto LAB_00dfd7fc;
              }
              plVar9 = plVar25 + *(uint *)(ppuVar27 + 9);
              plVar20 = plVar9;
            }
LAB_00dfd758:
            lVar29 = lVar32;
            if (plVar20 == plVar9) goto LAB_00dfd82c;
LAB_00dfd760:
            if ((lVar12 != 0) && (bVar4 = lVar12 != lVar32, lVar32 = lVar12, bVar4)) {
              return (undefined *)0x0;
            }
          }
          else {
            lVar32 = *(long *)(*(long *)((long)param_2 - 8) + lVar24 * 3);
            lVar29 = *(long *)(*(long *)((long)param_2 - 8) + lVar24 +
                              (ulong)*(uint *)((long)param_2 + 0x38) * 0x18 + 8);
            if (plVar23 != plVar25) goto LAB_00dfd720;
LAB_00dfd7b8:
            plVar20 = plVar23 + *(uint *)((long)ppuVar27 + 0x4c);
            plVar9 = plVar23;
            if (plVar23 == plVar20) {
              plVar20 = plVar23;
            }
            else {
              lVar10 = *plVar23;
              while (lVar29 != lVar10) {
                plVar9 = plVar9 + 1;
                if (plVar20 == plVar9) {
                  plVar9 = plVar20;
                  goto LAB_00dfd7fc;
                }
                lVar10 = *plVar9;
              }
            }
LAB_00dfd7fc:
            if (plVar20 == plVar9) goto LAB_00dfd758;
            plVar26 = plVar23;
            plVar8 = plVar9;
            if (*plVar9 + 2U < 2) goto LAB_00dfdab8;
LAB_00dfd814:
            plVar8 = plVar9;
            if (plVar23 == plVar26) goto LAB_00dfdae0;
LAB_00dfd81c:
            lVar29 = lVar32;
            if (plVar26 + *(uint *)(ppuVar27 + 9) != plVar8) goto LAB_00dfd760;
LAB_00dfd82c:
            if (local_d8 != 0) {
              if (local_d8 != lVar29) {
                return (undefined *)0x0;
              }
              lVar24 = lVar24 + 8;
              lVar32 = lVar12;
              if (lVar24 == lVar30) break;
              goto LAB_00dfd778;
            }
            lVar32 = lVar12;
            local_d8 = lVar29;
          }
          lVar24 = lVar24 + 8;
          lVar12 = lVar32;
        } while (lVar24 != lVar30);
        if ((local_d8 != 0) && (lVar32 != 0)) {
          puVar11 = (undefined *)FUN_00e0f0c4(param_1,param_2,lVar32);
          if (puVar11 != (undefined *)0x0) {
            return puVar11;
          }
          lVar24 = FUN_00dea4e4(param_1,param_2);
          ppuVar1 = param_1 + 0xd;
          FUN_00de0424(local_80,param_2);
          local_38 = CONCAT62(uStack_6e,CONCAT11(cStack_6f,local_70));
          local_88 = &PTR_LAB_013ace50;
          local_48 = (undefined1 *)((ulong)local_80[0] & 6);
          local_40 = (undefined *)0x0;
          local_68 = param_1;
          if ((local_38 != 0 && local_38 != 0xfffffffffffffff8) && (local_38 != 0xfffffffffffffff0))
          {
            FUN_00f0e9ec(&local_48,(ulong)local_80[0] & 0xfffffffffffffff8);
          }
          local_50 = &PTR_LAB_013ace50;
          local_30 = local_68;
          local_28 = lVar24;
          FUN_00dee8c4(auStack_a0,ppuVar1,&local_50,&local_28);
          local_50 = &PTR_LAB_01395280;
          FUN_0066f890(&local_48);
          local_88 = &PTR_LAB_01395280;
          FUN_0066f890(local_80);
          lVar12 = FUN_00dff7c8(param_1,lVar32);
          if (*(short *)(lVar12 + 0x18) == 4) {
            uVar22 = *(ulong *)(lVar12 + 0x28);
            iVar6 = (int)uVar22;
            if (iVar6 == 0) {
              if (uVar22 == 0) goto LAB_00dfdd14;
              local_50 = &local_40;
              local_48 = &DAT_800000000;
            }
            else {
              if (lVar24 == **(long **)(lVar12 + 0x20)) {
                uVar18 = 0;
                iVar28 = 0;
              }
              else {
                uVar18 = 1;
                while( true ) {
                  iVar28 = (int)uVar18;
                  if (iVar6 == iVar28) break;
                  if (lVar24 == (*(long **)(lVar12 + 0x20))[uVar18]) goto joined_r0x00dfdbbc;
                  uVar18 = uVar18 + 1;
                }
                uVar18 = uVar22 & 0xffffffff;
              }
joined_r0x00dfdbbc:
              if (uVar22 == uVar18) goto LAB_00dfdd14;
              local_50 = &local_40;
              lVar30 = 0;
              local_48 = &DAT_800000000;
              iVar31 = 0;
              do {
                if (iVar31 != iVar28) {
                  ppuVar33 = *(undefined ***)(*(long *)(lVar12 + 0x20) + lVar30);
                  lVar29 = FUN_00db1c5c(ppuVar27);
                  if (lVar29 == 0) {
                    uVar21 = 0;
                    bVar4 = false;
LAB_00dfdc60:
                    local_88 = param_1;
                    FUN_00de0410(local_80);
                    local_68 = ppuVar27;
                    local_60 = uVar21;
                    local_58 = bVar4;
                    ppuVar33 = (undefined **)FUN_00e0ea98(&local_88,ppuVar33);
                    operator_delete(local_80[0]);
                  }
                  else {
                    lVar29 = FUN_00e7d0bc();
                    if ((*(char *)(lVar29 + 0x10) == '\x1a') &&
                       ((*(uint *)(lVar29 + 0x14) & 0xfffffff) == 3)) {
                      uVar21 = *(undefined8 *)(lVar29 + -0x48);
                      bVar4 = *(long *)(lVar29 + -0x18) == *(long *)ppuVar27[4];
                      goto LAB_00dfdc60;
                    }
                  }
                  local_88 = ppuVar33;
                  FUN_00be1d30(&local_50,&local_88);
                }
                iVar31 = iVar31 + 1;
                lVar30 = lVar30 + 8;
              } while (iVar6 != iVar31);
            }
            lVar12 = FUN_00e04d54(param_1,&local_50,0,0);
            iVar6 = FUN_00df2a74(param_1,lVar12,ppuVar27);
            if ((iVar6 == 1) ||
               ((*(short *)(lVar12 + 0x18) == 7 && (*(undefined ***)(lVar12 + 0x30) == ppuVar27))))
            {
              FUN_00de155c(&local_88,lVar32,param_1[4]);
              if ((char)local_60 == '\0') {
                bVar3 = *(byte *)(lVar32 + 0x10);
                if (bVar3 < 0x18) {
                  uVar19 = 0;
                  if ((bVar3 != 5) || (*(short *)(lVar32 + 0x12) != 0x21)) goto LAB_00dfdd80;
                }
                else if (bVar3 != 0x39) {
                  uVar19 = 0;
                  goto LAB_00dfdd80;
                }
                uVar19 = 0;
                if (((*(byte *)(lVar32 + 0x11) >> 1 & 1) != 0) &&
                   (pvVar15 = (void *)FUN_00de084c(lVar32), param_2 == pvVar15)) {
                  uVar21 = FUN_00dff7c8(param_1,param_2);
                  uVar16 = FUN_00dff7c8(param_1,lVar32);
                  uVar21 = FUN_00e0711c(param_1,uVar16,uVar21);
                  cVar5 = FUN_00e07034(param_1,uVar21);
                  uVar19 = 3;
                  if (cVar5 == '\0') {
                    uVar19 = 1;
                  }
                }
              }
              else {
                uVar19 = 0;
                if (((int)local_88 == 0xc) && (local_80[0] == param_2)) {
                  uVar19 = 6;
                  if (cStack_6f == '\0') {
                    uVar19 = 4;
                  }
                  uVar7 = 2;
                  if (cStack_6f == '\0') {
                    uVar7 = 0;
                  }
                  if (local_70 == '\0') {
                    uVar19 = uVar7;
                  }
                }
              }
LAB_00dfdd80:
              uVar21 = FUN_00dff7c8(param_1,local_d8);
              puVar11 = (undefined *)FUN_00e025ec(param_1,uVar21,lVar12,ppuVar27,uVar19);
              FUN_00dec9d0(param_1,param_2,lVar24);
              FUN_00de0424(local_80,param_2);
              local_88 = &PTR_LAB_013ace50;
              local_68 = param_1;
              lVar24 = FUN_00dee6dc(ppuVar1,&local_88);
              *(undefined **)(lVar24 + 0x28) = puVar11;
              local_88 = &PTR_LAB_01395280;
              FUN_0066f890(local_80);
              if (((0x17 < *(byte *)(lVar32 + 0x10)) &&
                  (iVar6 = FUN_00df2a74(param_1,lVar12,ppuVar27), iVar6 == 1)) &&
                 (cVar5 = FUN_00e0e78c(param_1,lVar32,ppuVar27), cVar5 != '\0')) {
                uVar21 = FUN_00e05600(param_1,uVar21,lVar12,0);
                FUN_00e025ec(param_1,uVar21,lVar12,ppuVar27,uVar19);
              }
              if (local_50 == &local_40) {
                return puVar11;
              }
              free(local_50);
              return puVar11;
            }
            if (local_50 != &local_40) {
              free(local_50);
            }
          }
          else {
            local_38 = local_38 & 0xffffffff00000000;
            local_48 = (undefined1 *)0x0;
            local_40 = (undefined *)0x0;
            local_28._0_1_ = '\x01';
            local_50 = param_1;
            local_30 = ppuVar27;
            puVar11 = (undefined *)FUN_00e0858c(&local_50,lVar12);
            if ((char)local_28 == '\0') {
              puVar11 = param_1[6];
            }
            operator_delete(local_48);
            local_38 = local_38 & 0xffffffff00000000;
            local_48 = (undefined1 *)0x0;
            local_40 = (undefined *)0x0;
            local_28 = (ulong)local_28._2_6_ << 0x10;
            local_50 = param_1;
            local_30 = ppuVar27;
            puVar13 = (undefined *)FUN_00dfd0f4(&local_50,puVar11);
            if (((char)local_28 != '\0') || (local_28._1_1_ != '\0')) {
              puVar13 = param_1[6];
            }
            operator_delete(local_48);
            if (((param_1[6] != puVar13) && (param_1[6] != puVar11)) &&
               (puVar14 = (undefined *)FUN_00dff7c8(param_1,local_d8), puVar13 == puVar14)) {
              FUN_00dec9d0(param_1,param_2,lVar24);
              FUN_00de0424(&local_48,param_2);
              local_50 = &PTR_LAB_013ace50;
              local_30 = param_1;
              lVar24 = FUN_00dee6dc(ppuVar1,&local_50);
              *(undefined **)(lVar24 + 0x28) = puVar11;
              local_50 = &PTR_LAB_01395280;
              FUN_0066f890(&local_48);
              return puVar11;
            }
          }
LAB_00dfdd14:
          FUN_00dec560(param_1,param_2);
          return (undefined *)0x0;
        }
      }
    }
    else if (*(ulong *)(lVar24 + lVar12) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar2 = (int)uVar18 + iVar6;
        iVar6 = iVar6 + 1;
        uVar18 = (ulong)(uVar2 & uVar17);
        lVar12 = uVar18 * 0x10;
        if (uVar22 == *(ulong *)(lVar24 + lVar12)) goto LAB_00dfd678;
      } while (*(ulong *)(lVar24 + lVar12) != 0xfffffffffffffff8);
    }
  }
  return (undefined *)0x0;
}

