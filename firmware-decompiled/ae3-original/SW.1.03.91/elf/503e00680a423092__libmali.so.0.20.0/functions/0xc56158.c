// 功能：功能未能确认；通过 *param_1 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00c56158
// address: 0xc56158
// body: available
// range: 0xc56158-0xc572d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c56158(long *param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  int *piVar16;
  char cVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  int **local_98;
  int local_80 [4];
  undefined1 local_70;
  undefined1 local_6f;
  int local_68;
  undefined4 uStack_64;
  undefined1 local_58;
  undefined1 local_57;
  int *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  
  plVar22 = (long *)param_2[-3];
  lVar21 = *param_2;
  lVar24 = *plVar22;
  if (lVar24 == lVar21) {
    lVar21 = FUN_00c4fb68(param_1 + 1,param_2,plVar22);
    return lVar21;
  }
  cVar3 = *(char *)(lVar21 + 8);
  if (cVar3 == '\x0f') {
    lVar28 = *(long *)(lVar21 + 0x18);
    lVar23 = *(long *)(lVar24 + 0x18);
    if ((lVar28 == lVar23) && (*(uint *)(lVar21 + 8) >> 8 != *(uint *)(lVar24 + 8) >> 8)) {
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      lVar24 = FUN_00f0bbf8(0x38,1);
      FUN_00ed5b50(lVar24,plVar22,lVar21,&local_50,0);
      return lVar24;
    }
    if ((char)plVar22[2] == '6') {
      lVar27 = FUN_00c510d8(param_1,param_2,plVar22);
      if (lVar27 != 0) {
        return lVar27;
      }
      lVar27 = *plVar22;
    }
    else {
      lVar27 = lVar24;
    }
    if (*(char *)(lVar27 + 8) == '\x10') {
      lVar27 = **(long **)(lVar27 + 0x10);
    }
    cVar3 = FUN_00780fb8(*(undefined8 *)(lVar27 + 0x18),0);
    if (cVar3 == '\0') {
      return 0;
    }
    iVar4 = 0;
    if (lVar28 == lVar23) {
      uVar25 = 1;
      lVar21 = 8;
      uVar29 = 1;
    }
    else {
      do {
        bVar2 = *(byte *)(lVar23 + 8);
        if ((((1 < bVar2 - 0xd) && (bVar2 != 0x10)) || (bVar2 == 0xf)) ||
           (*(int *)(lVar23 + 0xc) == 0)) {
          if (lVar28 != lVar23) {
            cVar3 = *(char *)(lVar21 + 8);
            goto LAB_00c56198;
          }
          break;
        }
        lVar23 = FUN_00f05728(lVar23,0);
        iVar4 = iVar4 + 1;
      } while (lVar28 != lVar23);
      uVar29 = iVar4 + 1;
      uVar25 = (ulong)uVar29;
      lVar21 = uVar25 << 3;
    }
    uVar14 = FUN_00f04f3c(*(undefined8 *)(param_1[2] + 0x18));
    uVar14 = FUN_00e9566c(uVar14,0,0);
    local_50 = (int *)&local_40;
    local_48 = 0;
    local_44 = 8;
    if (8 < uVar29) {
      FUN_00ffe354(&local_50,local_50,uVar25,8);
    }
    if (local_50 != (int *)((long)local_50 + lVar21)) {
      piVar7 = local_50 + 2;
      uVar18 = (ulong)local_50 >> 3 & 1;
      uVar8 = (ulong)(((long)local_50 + lVar21) - (long)piVar7) >> 3;
      uVar25 = uVar8 + 1;
      if (uVar25 < uVar18) {
        uVar18 = uVar25;
      }
      if (uVar25 < 7) {
        uVar18 = uVar25;
LAB_00c565c4:
        *(undefined8 *)local_50 = uVar14;
        if (uVar18 != 1) {
          *(undefined8 *)(local_50 + 2) = uVar14;
          piVar7 = local_50 + 4;
          if (uVar18 != 2) {
            *(undefined8 *)(local_50 + 4) = uVar14;
            piVar7 = local_50 + 6;
            if (uVar18 != 3) {
              *(undefined8 *)(local_50 + 6) = uVar14;
              piVar7 = local_50 + 8;
              if (uVar18 != 4) {
                *(undefined8 *)(local_50 + 8) = uVar14;
                piVar7 = local_50 + 10;
                if (uVar18 == 6) {
                  *(undefined8 *)(local_50 + 10) = uVar14;
                  piVar7 = local_50 + 0xc;
                }
              }
            }
          }
        }
        if (uVar25 != uVar18) goto LAB_00c56620;
      }
      else {
        if (uVar18 != 0) goto LAB_00c565c4;
        piVar7 = local_50;
LAB_00c56620:
        uVar1 = ((uVar25 - uVar18) - 2 >> 1) + 1;
        if (uVar8 != uVar18) {
          uVar8 = 0;
          piVar16 = local_50 + uVar18 * 2;
          do {
            *(undefined8 *)(piVar16 + 2) = uVar14;
            *(undefined8 *)piVar16 = uVar14;
            uVar8 = uVar8 + 1;
            piVar16 = piVar16 + 4;
          } while (uVar8 < uVar1);
          piVar7 = piVar7 + uVar1 * 4;
          if (uVar25 - uVar18 == uVar1 * 2) goto LAB_00c56668;
        }
        *(undefined8 *)piVar7 = uVar14;
      }
LAB_00c56668:
      uVar25 = (ulong)uVar29;
    }
    local_58 = 1;
    local_57 = 1;
    local_48 = uVar29;
    lVar21 = FUN_00c4d6b8(plVar22,local_50,uVar25,&local_68,0);
LAB_00c56694:
    if (local_50 == (int *)&local_40) {
      return lVar21;
    }
    free(local_50);
    return lVar21;
  }
LAB_00c56198:
  if (cVar3 == '\x10') {
    uVar25 = *(ulong *)(lVar21 + 0x20);
    if (uVar25 != 1) {
      cVar3 = *(char *)(lVar24 + 8);
      if (cVar3 == '\v') {
        if (((byte)((char)plVar22[2] - 0x3dU) < 2) && (*(char *)(plVar22[-3] + 0x10) == 'H')) {
          plVar11 = *(long **)(plVar22[-3] + -0x18);
          lVar23 = *plVar11;
          if (*(char *)(lVar23 + 8) == '\x10') {
            lVar28 = *(long *)(lVar21 + 0x18);
            if (*(long *)(lVar23 + 0x18) != lVar28) {
              iVar4 = FUN_00f04b50();
              iVar5 = FUN_00f04b50(lVar28);
              if (iVar4 != iVar5) goto LAB_00c562d0;
              lVar23 = FUN_00f08c08(lVar28,*(undefined4 *)(lVar23 + 0x20));
              local_40._0_1_ = 1;
              local_40._1_1_ = 1;
              plVar11 = (long *)FUN_00c14c30(param_1[2],0x30,plVar11,lVar23,&local_50);
              uVar25 = *(ulong *)(lVar21 + 0x20);
            }
            local_48 = 0;
            local_44 = 0x10;
            local_50 = (int *)&local_40;
            if (uVar25 < *(ulong *)(lVar23 + 0x20)) {
              uVar14 = FUN_00e939c8();
              local_68 = 0;
              iVar4 = (int)*(undefined8 *)(lVar21 + 0x20);
              if (iVar4 != 0) {
                do {
                  local_98 = &local_50;
                  iVar5 = local_68 + 1;
                  if (local_44 <= local_48) {
                    FUN_00ffe354(local_98,&local_40,0,4);
                  }
                  local_50[local_48] = local_68;
                  local_48 = local_48 + 1;
                  local_68 = iVar5;
                } while (iVar4 != iVar5);
              }
            }
            else {
              uVar14 = FUN_00e98624(lVar23);
              iVar4 = (int)*(undefined8 *)(lVar23 + 0x20);
              local_68 = 0;
              local_80[0] = iVar4;
              if (iVar4 != 0) {
                do {
                  local_98 = &local_50;
                  iVar5 = local_68 + 1;
                  if (local_44 <= local_48) {
                    FUN_00ffe354(local_98,&local_40,0,4);
                  }
                  local_50[local_48] = local_68;
                  local_48 = local_48 + 1;
                  local_68 = iVar5;
                } while (iVar4 != iVar5);
              }
              iVar5 = (int)*(undefined8 *)(lVar21 + 0x20);
              if (iVar5 != iVar4) {
                iVar20 = 0;
                do {
                  local_98 = &local_50;
                  iVar20 = iVar20 + 1;
                  if (local_44 <= local_48) {
                    FUN_00ffe354(local_98,&local_40,0,4);
                  }
                  local_50[local_48] = local_80[0];
                  local_48 = local_48 + 1;
                } while (iVar20 != iVar5 - iVar4);
              }
            }
            uVar10 = FUN_00f0e9b0(uVar14);
            uVar10 = FUN_00e92fbc(uVar10,local_50,local_48);
            local_58 = 1;
            local_57 = 1;
            lVar21 = FUN_00f0bbf8(0x38,3);
            FUN_00ed36dc(lVar21,plVar11,uVar14,uVar10,&local_68,0);
            goto LAB_00c56694;
          }
        }
LAB_00c562d0:
        lVar28 = *param_2;
        local_50 = (int *)&local_40;
        lVar23 = param_2[-3];
        uVar25 = *(ulong *)(lVar28 + 0x20);
        local_48 = 0;
        local_44 = 8;
        if (8 < uVar25) {
          FUN_00ffe354(&local_50,local_50,uVar25,8);
        }
        local_48 = (uint)uVar25;
        if (local_50 + (uVar25 & 0xffffffff) * 2 != local_50) {
          memset(local_50,0,
                 ((long)(local_50 + (uVar25 & 0xffffffff) * 2) - (long)(local_50 + 2) &
                 0xfffffffffffffff8U) + 8);
        }
        cVar3 = FUN_00c4d10c(lVar23,0,&local_50,*(undefined8 *)(lVar28 + 0x18),
                             *(undefined1 *)param_1[8]);
        if (cVar3 == '\0') {
          lVar23 = 0;
          if (local_50 == (int *)&local_40) goto LAB_00c561a0;
          free(local_50);
        }
        else {
          lVar23 = FUN_00e98624(*param_2);
          piVar7 = local_50;
          if (local_48 != 0) {
            uVar29 = local_48 - 1;
            lVar28 = 0;
            lVar27 = 0;
            lVar15 = lVar23;
            do {
              lVar19 = *(long *)((long)piVar7 + lVar28);
              lVar23 = lVar15;
              if (lVar19 != 0) {
                lVar26 = param_1[2];
                uVar14 = FUN_00f04f3c(*(undefined8 *)(lVar26 + 0x18));
                lVar6 = FUN_00e9566c(uVar14,lVar27,0);
                local_70 = 1;
                local_6f = 1;
                if (((*(byte *)(lVar15 + 0x10) < 0x11) && (*(byte *)(lVar19 + 0x10) < 0x11)) &&
                   (*(byte *)(lVar6 + 0x10) < 0x11)) {
                  lVar15 = FUN_00e9bb60(lVar15,lVar19,lVar6,0);
                  lVar23 = FUN_00d82e4c(lVar15,*(undefined8 *)(lVar26 + 0x60),0);
                  if (lVar23 == 0) {
                    lVar23 = lVar15;
                  }
                }
                else {
                  local_58 = 1;
                  local_57 = 1;
                  lVar23 = FUN_00f0bbf8(0x38,3);
                  FUN_00ed3620(lVar23,lVar15,lVar19,lVar6,&local_68,0);
                  plVar11 = *(long **)(lVar26 + 0x10);
                  if (*(long *)(lVar26 + 8) != 0) {
                    FUN_00e7cee0(*(long *)(lVar26 + 8) + 0x28,lVar23);
                    lVar15 = *plVar11;
                    *(long *)(lVar23 + 0x18) = lVar15;
                    *(long **)(lVar23 + 0x20) = plVar11;
                    *(long *)(lVar15 + 8) = lVar23 + 0x18;
                    *plVar11 = lVar23 + 0x18;
                  }
                  FUN_00f115ec(lVar23,local_80,1);
                  FUN_00c12a00(lVar26 + 0x40,lVar23);
                  FUN_003b8320(lVar26,lVar23);
                }
                piVar7 = local_50;
              }
              lVar28 = lVar28 + 8;
              lVar27 = lVar27 + 1;
              lVar15 = lVar23;
            } while (lVar28 != ((ulong)uVar29 + 1) * 8);
          }
          if (piVar7 != (int *)&local_40) {
            free(piVar7);
          }
        }
        if (lVar23 != 0) {
          lVar21 = FUN_00c4fb68(param_1 + 1,param_2,lVar23);
          return lVar21;
        }
        goto LAB_00c561a0;
      }
      goto LAB_00c561a4;
    }
    if (*(char *)(lVar24 + 8) != '\x10') {
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      uVar14 = FUN_00c14c30(param_1[2],0x30,plVar22,*(undefined8 *)(lVar21 + 0x18),&local_50);
      uVar10 = FUN_00e939c8(lVar21);
      FUN_00f0e9b0(param_2);
      FUN_00f04f3c();
      uVar9 = FUN_00e98624();
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      lVar21 = FUN_00f0bbf8(0x38,3);
      FUN_00ed3620(lVar21,uVar10,uVar14,uVar9,&local_50,0);
      return lVar21;
    }
LAB_00c564c0:
    if (*(long *)(lVar24 + 0x20) == 1) {
      if (*(char *)(lVar21 + 8) != '\x10') {
        lVar23 = param_1[2];
        FUN_00f0e9b0(param_2);
        FUN_00f04f3c();
        lVar24 = FUN_00e98624();
        local_58 = 1;
        local_57 = 1;
        if ((*(byte *)(plVar22 + 2) < 0x11) && (*(byte *)(lVar24 + 0x10) < 0x11)) {
          lVar28 = FUN_00e9baa4(plVar22,lVar24,0);
          lVar24 = FUN_00d82e4c(lVar28,*(undefined8 *)(lVar23 + 0x60),0);
          if (lVar24 != 0) {
            lVar28 = lVar24;
          }
        }
        else {
          local_40._0_1_ = 1;
          local_40._1_1_ = 1;
          lVar28 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(lVar28,plVar22,lVar24,&local_50,0);
          FUN_00c4d0ac(lVar28,&local_68,*(undefined8 *)(lVar23 + 8),*(undefined8 *)(lVar23 + 0x10));
          FUN_00c12a00(lVar23 + 0x40,lVar28);
          FUN_003b8320(lVar23,lVar28);
        }
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        lVar21 = FUN_00ed54bc(0x30,lVar28,lVar21,&local_50,0);
        return lVar21;
      }
      if (*(char *)(param_2[-3] + 0x10) == 'U') {
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        lVar21 = FUN_00ed54bc(0x30,*(undefined8 *)(param_2[-3] + -0x30),lVar21,&local_50,0);
        return lVar21;
      }
    }
  }
  else {
LAB_00c561a0:
    cVar3 = *(char *)(lVar24 + 8);
LAB_00c561a4:
    if (cVar3 == '\x10') goto LAB_00c564c0;
  }
  if ((char)plVar22[2] == 'V') {
    if (((((plVar22[1] != 0) && (*(long *)(plVar22[1] + 8) == 0)) &&
         (*(char *)(lVar21 + 8) == '\x10')) &&
        (((ulong)*(uint *)(lVar21 + 0x20) == *(ulong *)(*plVar22 + 0x20) &&
         (plVar11 = (long *)plVar22[-9],
         (ulong)*(uint *)(lVar21 + 0x20) == (ulong)*(uint *)(*plVar11 + 0x20))))) &&
       ((((char)plVar11[2] == 'H' && (lVar21 == *(long *)plVar11[-3])) ||
        ((*(char *)(plVar22[-6] + 0x10) == 'H' && (lVar21 == **(long **)(plVar22[-6] + -0x18)))))))
    {
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      uVar14 = FUN_00c14c30(param_1[2],0x30,plVar11,lVar21,&local_50);
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      uVar10 = FUN_00c14c30(param_1[2],0x30,plVar22[-6],lVar21,&local_50);
      lVar24 = plVar22[-3];
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      lVar21 = FUN_00f0bbf8(0x38,3);
      FUN_00ed36dc(lVar21,uVar14,uVar10,lVar24,&local_50,0);
      return lVar21;
    }
  }
  else if (((char)plVar22[2] == 'N') &&
          (lVar21 = FUN_00c55904(param_1,param_2,plVar22), lVar21 != 0)) {
    return lVar21;
  }
  if ((*(code **)(*param_1 + 0x38) == (code *)&LAB_00c21130) ||
     (cVar3 = (**(code **)(*param_1 + 0x38))(param_1), cVar3 == '\0')) {
    plVar22 = (long *)param_2[-3];
    if ((char)plVar22[2] != 'T') goto LAB_00c566f4;
    lVar21 = plVar22[1];
    if ((lVar21 != 0) && (*(long *)(lVar21 + 8) == 0)) {
      lVar21 = *param_2;
      cVar3 = FUN_00f05834(lVar21);
      if (cVar3 != '\0') {
        uVar14 = FUN_00f08c08(lVar21,*(undefined4 *)(*(long *)plVar22[-6] + 0x20));
        local_50 = (int *)&DAT_012a6598;
        local_40._0_1_ = 3;
        local_40._1_1_ = 1;
        uVar14 = FUN_00c14c30(param_1[2],0x30,plVar22[-6],uVar14,&local_50);
        lVar24 = plVar22[-3];
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        lVar21 = FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(lVar21,uVar14,lVar24,&local_50,0);
        return lVar21;
      }
      goto LAB_00c56d84;
    }
  }
  else {
LAB_00c56d84:
    plVar22 = (long *)param_2[-3];
LAB_00c566f4:
    lVar21 = plVar22[1];
  }
  lVar23 = *param_2;
  lVar28 = param_1[2];
  cVar3 = *(char *)(lVar23 + 8);
  cVar17 = cVar3;
  if (cVar3 == '\x10') {
    cVar17 = *(char *)(**(long **)(lVar23 + 0x10) + 8);
  }
  if (cVar17 == '\v') {
    if (lVar21 == 0) goto LAB_00c56730;
    if ((((*(long *)(lVar21 + 8) != 0) || (0x11 < (*(byte *)(plVar22 + 2) - 0x24 & 0xff))) ||
        (2 < *(byte *)(plVar22 + 2) - 0x33)) ||
       ((cVar3 != '\x10' || (*(char *)(*plVar22 + 8) != '\x10')))) goto LAB_00c56718;
    if ((*(long *)(plVar22[-6] + 8) == 0) || (*(long *)(*(long *)(plVar22[-6] + 8) + 8) != 0)) {
LAB_00c56b58:
      local_50 = &local_68;
      if ((*(long *)(plVar22[-3] + 8) != 0) && (*(long *)(*(long *)(plVar22[-3] + 8) + 8) == 0)) {
        cVar3 = FUN_00c515d4(&local_50);
        if ((cVar3 != '\0') &&
           ((lVar23 == *(long *)CONCAT44(uStack_64,local_68) &&
            (0x10 < *(byte *)((long *)CONCAT44(uStack_64,local_68) + 2))))) {
          local_40._0_1_ = 1;
          local_40._1_1_ = 1;
          uVar14 = FUN_00c14c30(lVar28,0x30,plVar22[-6],lVar23,&local_50);
          bVar2 = *(byte *)(plVar22 + 2);
          uVar10 = CONCAT44(uStack_64,local_68);
          goto LAB_00c56e54;
        }
      }
      lVar21 = plVar22[-3];
      if (*(byte *)(lVar21 + 0x10) < 0x11) {
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        uVar14 = FUN_00c14c30(lVar28,0x30,plVar22[-6],lVar23,&local_50);
        uVar10 = FUN_00e9aa2c(lVar21,lVar23,0);
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        lVar21 = FUN_00ed403c(*(byte *)(plVar22 + 2) - 0x18,uVar14,uVar10,&local_50,0);
        goto LAB_00c56be4;
      }
    }
    else {
      local_50 = &local_68;
      cVar3 = FUN_00c515d4();
      if (((cVar3 == '\0') || (lVar23 != *(long *)CONCAT44(uStack_64,local_68))) ||
         (*(byte *)((long *)CONCAT44(uStack_64,local_68) + 2) < 0x11)) goto LAB_00c56b58;
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      uVar10 = FUN_00c14c30(lVar28,0x30,plVar22[-3],lVar23,&local_50);
      bVar2 = *(byte *)(plVar22 + 2);
      uVar14 = CONCAT44(uStack_64,local_68);
LAB_00c56e54:
      local_40._0_1_ = 1;
      local_40._1_1_ = 1;
      lVar21 = FUN_00ed403c(bVar2 - 0x18,uVar14,uVar10,&local_50,0);
LAB_00c56be4:
      if (lVar21 != 0) {
        return lVar21;
      }
    }
    plVar22 = (long *)param_2[-3];
    lVar28 = param_1[2];
    lVar21 = plVar22[1];
  }
LAB_00c56718:
  if (((lVar21 != 0) && (*(long *)(lVar21 + 8) == 0)) && ((char)plVar22[2] == 'P')) {
    plVar11 = (long *)FUN_00c4d07c(plVar22);
    if (plVar11 == (long *)0x0) goto LAB_00c56730;
    plVar12 = (long *)FUN_007a21f8(plVar22,1);
    if (plVar12 == (long *)0x0) goto LAB_00c56730;
    lVar21 = FUN_007a21f8(plVar22,2);
    if (lVar21 == 0) goto LAB_00c56730;
    lVar23 = *param_2;
    if (((*(char *)(*plVar11 + 8) == '\x10') &&
        ((*(char *)(lVar23 + 8) != '\x10' ||
         ((int)*(undefined8 *)(lVar23 + 0x20) != (int)*(undefined8 *)(*plVar11 + 0x20))))) ||
       ((*(char *)(lVar23 + 8) == '\x10') != (*(char *)(*plVar12 + 8) == '\x10')))
    goto LAB_00c56730;
    if ((plVar12[1] != 0) && (*(long *)(plVar12[1] + 8) == 0)) {
      local_50 = &local_68;
      cVar3 = FUN_00c515d4(&local_50,plVar12);
      if ((cVar3 != '\0') &&
         ((lVar23 == *(long *)CONCAT44(uStack_64,local_68) &&
          (0x10 < *(byte *)((long *)CONCAT44(uStack_64,local_68) + 2))))) {
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        uVar14 = FUN_00c14c30(lVar28,0x30,lVar21,lVar23,&local_50);
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        lVar21 = FUN_00f0bbf8(0x38,3);
        FUN_00ecda34(lVar21,*(undefined8 *)CONCAT44(uStack_64,local_68),0x38,lVar21 + -0x48,3,0);
        FUN_00780f44(lVar21 + -0x48,plVar11);
        FUN_00780f44(lVar21 + -0x30,(undefined8 *)CONCAT44(uStack_64,local_68));
        FUN_00780f44(lVar21 + -0x18,uVar14);
        goto LAB_00c571c0;
      }
    }
    local_50 = &local_68;
    if ((*(long *)(lVar21 + 8) != 0) && (*(long *)(*(long *)(lVar21 + 8) + 8) == 0)) {
      cVar3 = FUN_00c515d4(&local_50,lVar21);
      if ((cVar3 != '\0') &&
         ((lVar23 == *(long *)CONCAT44(uStack_64,local_68) &&
          (0x10 < *(byte *)((long *)CONCAT44(uStack_64,local_68) + 2))))) {
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        puVar13 = (undefined8 *)FUN_00c14c30(lVar28,0x30,plVar12,lVar23,&local_50);
        local_40._0_1_ = 1;
        local_40._1_1_ = 1;
        lVar21 = FUN_00f0bbf8(0x38,3);
        FUN_00ecda34(lVar21,*puVar13,0x38,lVar21 + -0x48,3,0);
        FUN_00780f44(lVar21 + -0x48,plVar11);
        FUN_00780f44(lVar21 + -0x30,puVar13);
        FUN_00780f44(lVar21 + -0x18,CONCAT44(uStack_64,local_68));
LAB_00c571c0:
        FUN_00f115ec(lVar21,&local_50,1);
        FUN_00ecf4f8(lVar21,plVar22,0,0);
        return lVar21;
      }
    }
  }
LAB_00c56730:
  if (*(char *)(lVar24 + 8) == '\x0f') {
    lVar21 = FUN_00c4f858(param_1,param_2);
  }
  else {
    lVar21 = FUN_00c4da60();
  }
  return lVar21;
}

