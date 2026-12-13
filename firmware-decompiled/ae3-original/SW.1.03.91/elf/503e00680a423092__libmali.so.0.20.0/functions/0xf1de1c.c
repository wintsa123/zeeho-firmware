// 功能：功能未能确认；可见对 memcmp、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f1de1c
// address: 0xf1de1c
// body: available
// range: 0xf1de1c-0xf1ecaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00f1de1c(long *param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 *puVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  uint uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  char *pcVar25;
  undefined1 auVar26 [16];
  char *local_58 [2];
  undefined1 local_48;
  undefined1 local_47;
  long *local_40;
  long *local_38;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  long local_20 [4];
  
  lVar8 = param_1[1];
  *(undefined1 *)(param_1 + 9) = 0;
  for (lVar22 = *(long *)(lVar8 + 0x20); lVar8 + 0x18 != lVar22; lVar22 = *(long *)(lVar22 + 8)) {
    if (lVar22 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xf1e488);
      (*pcVar2)();
    }
    if (*(int *)(lVar22 + -0x14) == 0x51) {
      uVar7 = *(uint *)(param_1 + 0x87);
      local_40 = (long *)(lVar22 + -0x38);
      if (*(uint *)((long)param_1 + 0x43c) <= uVar7) {
        FUN_00ffe354(param_1 + 0x86,param_1 + 0x88,0,8);
        uVar7 = *(uint *)(param_1 + 0x87);
      }
      *(long **)(param_1[0x86] + (ulong)uVar7 * 8) = local_40;
      *(int *)(param_1 + 0x87) = (int)param_1[0x87] + 1;
    }
  }
  if ((int)param_1[0x5a] == 0) {
    plVar9 = (long *)(param_1[0x59] + (ulong)*(uint *)(param_1 + 0x5b) * 0x10);
    plVar12 = plVar9;
    goto LAB_00f1df10;
  }
  plVar9 = (long *)param_1[0x59];
  plVar12 = plVar9 + (ulong)*(uint *)(param_1 + 0x5b) * 2;
  if (plVar9 == plVar12) {
    plVar9 = plVar12;
    goto LAB_00f1df10;
  }
  if (*plVar9 != -8) {
    if (*plVar9 != -0x10) goto LAB_00f1df10;
  }
  plVar16 = plVar9 + 2;
  do {
    plVar9 = plVar16;
    if (plVar12 == plVar9) goto LAB_00f1df10;
    plVar16 = plVar9 + 2;
  } while ((*plVar9 == -8) || (*plVar9 == -0x10));
  if (plVar12 != plVar9) {
    do {
      local_58[0] = (char *)*plVar9;
      if (*(uint *)(plVar9 + 1) < *(uint *)((long)plVar9 + 0xc)) {
        local_30._2_2_ = (undefined2)(local_30 >> 0x10);
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_40 = (long *)0x12fcda8;
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f16370(param_1,&local_40,local_58);
        lVar24 = param_1[1];
        lVar22 = lVar24 + 8;
        lVar8 = *(long *)(lVar24 + 0x10);
        if (lVar8 == lVar22) goto LAB_00f1df4c;
        goto LAB_00f1df2c;
      }
      plVar16 = plVar9 + 2;
      do {
        do {
          plVar9 = plVar16;
          if (plVar12 == plVar9) goto LAB_00f1df10;
          plVar16 = plVar9 + 2;
        } while (*plVar9 == -8);
      } while (*plVar9 == -0x10);
LAB_00f1df10:
    } while (plVar12 != plVar9);
  }
  lVar24 = param_1[1];
  lVar22 = lVar24 + 8;
  lVar8 = *(long *)(lVar24 + 0x10);
  if (lVar8 != lVar22) {
LAB_00f1df2c:
    do {
      if (lVar8 == 0) {
        lVar24 = 0;
      }
      else {
        lVar24 = lVar8 + -0x38;
      }
      FUN_00f151a4(param_1,lVar24);
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar22 != lVar8);
    lVar24 = param_1[1];
  }
LAB_00f1df4c:
  lVar22 = *(long *)(lVar24 + 0x30);
  if (lVar22 != lVar24 + 0x28) {
    do {
      if (lVar22 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xf1e480);
        (*pcVar2)();
      }
      pcVar25 = (char *)(lVar22 + -0x30);
      uVar7 = *(byte *)(lVar22 + -0x10) & 0xf;
      if ((((*(byte *)(lVar22 + -0x10) & 0xf) == 0) || (uVar7 - 7 < 2)) || ((uVar7 + 0xe & 0xf) < 4)
         ) {
        plVar12 = *(long **)(lVar22 + -0x48);
        if (plVar12 == (long *)0x0) {
          local_40 = (long *)0x12fd008;
          goto LAB_00f1dfc0;
        }
        if (*(long *)(lVar22 + -0x30) == *plVar12) {
          if ((*(byte *)(plVar12 + 2) < 4) || (*(byte *)(plVar12 + 2) == 5)) {
            local_30 = 4;
            local_2c = 0;
            local_28 = 0;
            local_40 = local_20;
            local_38 = local_20;
            plVar9 = (long *)FUN_005deaf0(&local_40,pcVar25);
            if (local_40 == local_38) {
              plVar16 = local_40 + local_2c;
            }
            else {
              plVar16 = local_38 + local_30;
            }
            if (plVar9 != plVar16) {
              lVar8 = *plVar9;
              while ((lVar8 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar16))) {
                lVar8 = *plVar9;
              }
            }
            FUN_00f15798(param_1,&local_40,pcVar25,plVar12);
            if (local_40 != local_38) {
              free(local_38);
            }
            FUN_00f14e50(param_1,pcVar25);
          }
          else {
            local_30 = CONCAT22(local_30._2_2_,0x100);
            local_40 = (long *)0x12fcec0;
            local_30 = CONCAT31(local_30._1_3_,3);
            local_58[0] = pcVar25;
            FUN_00f15704(param_1,&local_40,local_58);
          }
        }
        else {
          local_40 = (long *)0x12fce98;
          local_30 = CONCAT22(local_30._2_2_,0x100);
          local_30 = CONCAT31(local_30._1_3_,3);
          FUN_00f12934(*param_1,param_1 + 9,&local_40);
          if (*param_1 != 0) {
            FUN_00f1304c(param_1,pcVar25);
          }
        }
      }
      else {
        local_40 = (long *)0x12fce30;
LAB_00f1dfc0:
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_30 = CONCAT31(local_30._1_3_,3);
        local_58[0] = pcVar25;
        FUN_00f15704(param_1,&local_40,local_58);
      }
      lVar22 = *(long *)(lVar22 + 8);
    } while (lVar24 + 0x28 != lVar22);
    lVar24 = param_1[1];
  }
  lVar22 = *(long *)(lVar24 + 0x50);
  if (lVar22 != lVar24 + 0x48) {
    do {
      auVar26 = FUN_00ef12ec(lVar22);
      if ((auVar26._8_8_ < 9) || (iVar6 = memcmp(auVar26._0_8_,"llvm.dbg.",9), iVar6 != 0)) {
LAB_00f1e0a0:
        iVar6 = 0;
        iVar4 = FUN_00ef12d0(lVar22);
        if (iVar4 != 0) {
          pcVar25 = (char *)FUN_00ef12dc(lVar22,0);
          auVar26 = FUN_00ef12ec(lVar22);
          if (auVar26._8_8_ == 0xb) goto LAB_00f1e110;
          do {
            if (pcVar25 == (char *)0x0) goto LAB_00f1e0e4;
            while( true ) {
              FUN_00f1ccfc(param_1,pcVar25);
LAB_00f1e0e4:
              iVar6 = iVar6 + 1;
              if (iVar6 == iVar4) goto LAB_00f1e084;
              pcVar25 = (char *)FUN_00ef12dc(lVar22,iVar6);
              auVar26 = FUN_00ef12ec(lVar22);
              if (auVar26._8_8_ != 0xb) break;
LAB_00f1e110:
              iVar5 = memcmp(auVar26._0_8_,"llvm.dbg.cu",auVar26._8_8_);
              if (iVar5 != 0) break;
              if ((pcVar25 == (char *)0x0) || (*pcVar25 != '\x10')) {
                local_30 = CONCAT22(local_30._2_2_,0x100);
                local_40 = (long *)0x12fcef8;
                local_30 = CONCAT31(local_30._1_3_,3);
                FUN_00f13e54(param_1,&local_40);
                if (*param_1 == 0) goto LAB_00f1e084;
                if (lVar22 != 0) {
                  FUN_00e6c0ac(lVar22,*param_1,param_1 + 2,0);
                  lVar8 = *param_1;
                  puVar14 = *(undefined1 **)(lVar8 + 0x18);
                  if (puVar14 < *(undefined1 **)(lVar8 + 0x10)) {
                    *(undefined1 **)(lVar8 + 0x18) = puVar14 + 1;
                    *puVar14 = 10;
                  }
                  else {
                    FUN_0101f140(lVar8,10);
                  }
                }
                FUN_00f13df8(param_1,pcVar25);
                lVar22 = *(long *)(lVar22 + 8);
                goto joined_r0x00f1e1a4;
              }
            }
          } while( true );
        }
      }
      else {
        auVar26 = FUN_00ef12ec(lVar22);
        if ((auVar26._8_8_ == 0xb) && (iVar6 = memcmp(auVar26._0_8_,"llvm.dbg.cu",0xb), iVar6 == 0))
        goto LAB_00f1e0a0;
        local_40 = (long *)0x12fd020;
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f13e54(param_1,&local_40);
        if ((lVar22 != 0) && (*param_1 != 0)) {
          FUN_00e6c0ac(lVar22,*param_1,param_1 + 2,0);
          FUN_00f12450(*param_1);
        }
      }
LAB_00f1e084:
      lVar22 = *(long *)(lVar22 + 8);
joined_r0x00f1e1a4:
    } while (lVar22 != lVar24 + 0x48);
    lVar24 = param_1[1];
  }
  uVar7 = *(uint *)(lVar24 + 0x70);
  plVar9 = *(long **)(lVar24 + 0x68);
  plVar12 = plVar9;
  if ((uVar7 != 0) && ((*plVar9 == 0 || (*plVar9 == -8)))) {
    do {
      do {
        plVar16 = plVar12 + 1;
        plVar12 = plVar12 + 1;
      } while (*plVar16 == 0);
    } while (*plVar16 == -8);
  }
  if (plVar9 + uVar7 != plVar12) {
    lVar22 = *plVar12;
    while( true ) {
      auVar26 = FUN_00e7f30c(lVar22 + 8);
      local_58[0] = (char *)FUN_00efd4e0(lVar24,auVar26._0_8_,auVar26._8_8_);
      if ((local_58[0] != (char *)0x0) && ((local_58[0][0x20] & 0xfU) == 8)) {
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_40 = (long *)0x12fcf10;
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f14d28(param_1,&local_40,local_58);
      }
      lVar22 = plVar12[1];
      plVar16 = plVar12 + 1;
      if ((lVar22 == 0) || (lVar22 == -8)) {
        plVar12 = plVar12 + 2;
        do {
          do {
            plVar16 = plVar12;
            lVar22 = *plVar16;
            plVar12 = plVar16 + 1;
          } while (lVar22 == 0);
        } while (lVar22 == -8);
      }
      lVar24 = param_1[1];
      if (plVar9 + uVar7 == plVar16) break;
      plVar12 = plVar16;
    }
  }
  FUN_00f19608(param_1,lVar24);
  local_40 = (long *)0x128f5a0;
  local_30 = CONCAT22(local_30._2_2_,0x100);
  local_30 = CONCAT31(local_30._1_3_,3);
  lVar22 = FUN_00efdacc(param_1[1],&local_40);
  if ((lVar22 != 0) && (iVar6 = FUN_00ef12d0(), iVar6 != 0)) {
    iVar4 = 0;
    do {
      lVar8 = FUN_00ef12dc(lVar22,iVar4);
      if (*(int *)(lVar8 + 8) != 1) {
        local_40 = (long *)0x12fcf38;
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f12934(*param_1,param_1 + 9,&local_40);
        if (*param_1 != 0) {
          FUN_00f13df8(param_1,lVar8);
        }
        break;
      }
      if ((*(char **)(lVar8 + -8) == (char *)0x0) || (**(char **)(lVar8 + -8) != '\0')) {
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_40 = (long *)0x12fd060;
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f15d5c(param_1,&local_40,lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8);
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar6);
  }
  local_40 = (long *)0x128f6a8;
  local_30 = CONCAT22(local_30._2_2_,0x100);
  local_30 = CONCAT31(local_30._1_3_,3);
  lVar22 = FUN_00efdacc(param_1[1],&local_40);
  if ((lVar22 != 0) && (iVar6 = FUN_00ef12d0(), iVar6 != 0)) {
    iVar4 = 0;
    do {
      lVar8 = FUN_00ef12dc(lVar22,iVar4);
      if (*(int *)(lVar8 + 8) != 1) {
        local_40 = (long *)0x12fcf70;
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f12934(*param_1,param_1 + 9,&local_40);
        if (*param_1 != 0) {
          FUN_00f13df8(param_1,lVar8);
        }
        break;
      }
      if ((*(char **)(lVar8 + -8) == (char *)0x0) || (**(char **)(lVar8 + -8) != '\0')) {
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_40 = (long *)0x12fd0b8;
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f15d5c(param_1,&local_40,lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8);
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar6);
  }
  cVar3 = FUN_00edb2bc(*(undefined8 *)param_1[1]);
  if (cVar3 == '\0') {
    local_40 = (long *)0x11ad7d0;
    local_30 = CONCAT22(local_30._2_2_,0x100);
    local_30 = CONCAT31(local_30._1_3_,3);
    lVar22 = FUN_00efdacc(param_1[1],&local_40);
    local_2c = 0;
    local_40 = local_20;
    local_30 = 2;
    local_28 = 0;
    local_38 = local_40;
    if ((lVar22 != 0) && (iVar6 = FUN_00ef12d0(), iVar6 != 0)) {
      iVar4 = 0;
      do {
        while( true ) {
          uVar11 = FUN_00ef12dc(lVar22,iVar4);
          plVar12 = (long *)FUN_005deaf0(&local_40,uVar11);
          if (local_40 == local_38) {
            plVar9 = local_40 + local_2c;
          }
          else {
            plVar9 = local_38 + local_30;
          }
          if (plVar12 == plVar9) break;
          do {
            if (1 < *plVar12 + 2U) goto LAB_00f1e7d4;
            plVar12 = plVar12 + 1;
          } while (plVar12 != plVar9);
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar6) goto LAB_00f1e840;
        }
LAB_00f1e7d4:
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar6);
    }
LAB_00f1e840:
    plVar9 = (long *)param_1[0x4f];
    plVar12 = plVar9;
    if (plVar9 == (long *)param_1[0x4e]) {
      plVar16 = plVar9 + *(uint *)((long)param_1 + 0x284);
      if (plVar9 == plVar16) goto LAB_00f1ec8c;
      plVar23 = plVar16;
      if (*plVar9 + 2U < 2) goto LAB_00f1ec20;
LAB_00f1ec48:
      plVar16 = plVar9 + *(uint *)((long)param_1 + 0x284);
    }
    else {
      plVar16 = plVar9 + *(uint *)(param_1 + 0x50);
      if (plVar9 == plVar16) {
LAB_00f1ec8c:
        plVar12 = plVar16;
        plVar23 = plVar16;
      }
      else {
        plVar23 = plVar16;
        if (*plVar9 + 2U < 2) {
LAB_00f1ec20:
          do {
            plVar12 = plVar12 + 1;
            if (plVar12 == plVar23) break;
          } while (*plVar12 + 2U < 2);
          if (plVar9 == (long *)param_1[0x4e]) goto LAB_00f1ec48;
        }
        plVar16 = plVar9 + *(uint *)(param_1 + 0x50);
      }
    }
LAB_00f1e8e4:
    if (plVar16 != plVar12) {
      lVar22 = *plVar12;
      if (local_40 == local_38) {
        plVar18 = local_40 + local_2c;
        plVar13 = local_40;
        if (local_40 == plVar18) {
          plVar18 = local_40;
        }
        else {
          lVar8 = *local_40;
          while (lVar22 != lVar8) {
            plVar13 = plVar13 + 1;
            if (plVar18 == plVar13) {
              plVar13 = plVar18;
              goto LAB_00f1e948;
            }
            lVar8 = *plVar13;
          }
        }
LAB_00f1e948:
        plVar19 = local_40;
        plVar20 = local_40;
        if (plVar18 != plVar13) goto LAB_00f1e950;
LAB_00f1e8b8:
        if (plVar13 == plVar18) {
LAB_00f1e978:
          local_58[0] = "DICompileUnit not listed in llvm.dbg.cu";
          local_47 = 1;
          local_48 = 3;
          FUN_00f13e54(param_1,local_58);
          if (*param_1 != 0) {
            FUN_00f13df8(param_1,lVar22);
          }
          goto LAB_00f1e9b4;
        }
      }
      else {
        plVar9 = (long *)FUN_00ffdd34(&local_40,lVar22);
        if (lVar22 != *plVar9) {
          if (local_40 != local_38) {
            plVar13 = local_38 + local_30;
            plVar18 = plVar13;
            goto LAB_00f1e8b8;
          }
          plVar18 = local_40 + local_2c;
          plVar13 = plVar18;
          goto LAB_00f1e948;
        }
        if (local_40 == local_38) {
          plVar18 = local_40 + local_2c;
          plVar13 = plVar9;
          goto LAB_00f1e948;
        }
        uVar15 = (ulong)local_30;
        plVar13 = local_38 + uVar15;
        plVar18 = plVar13;
        if (plVar9 == plVar13) goto LAB_00f1e8b8;
        plVar19 = local_40;
        plVar20 = local_38;
        if (lVar22 + 2U < 2) {
          do {
            plVar13 = plVar9 + 1;
            if (plVar13 == plVar18) {
              if (plVar19 == plVar20) goto LAB_00f1ea08;
              goto LAB_00f1e968;
            }
LAB_00f1e950:
            plVar9 = plVar13;
          } while (*plVar13 + 2U < 2);
          if (plVar19 == plVar20) {
LAB_00f1ea08:
            plVar18 = plVar19 + local_2c;
            goto LAB_00f1e8b8;
          }
LAB_00f1e968:
          uVar15 = (ulong)local_30;
          plVar9 = plVar13;
        }
        if (plVar9 == plVar20 + uVar15) goto LAB_00f1e978;
      }
      do {
        plVar12 = plVar12 + 1;
        if (plVar23 == plVar12) break;
      } while (*plVar12 + 2U < 2);
      goto LAB_00f1e8e4;
    }
    FUN_009b65bc(param_1 + 0x4e);
LAB_00f1e9b4:
    if (local_40 != local_38) {
      free(local_38);
    }
  }
  if (*(uint *)(param_1 + 0x87) != 0) {
    plVar9 = (long *)param_1[0x86];
    plVar12 = plVar9 + 1;
    lVar22 = *plVar9;
    if (plVar12 != plVar12 + ((ulong)*(uint *)(param_1 + 0x87) - 1)) {
      lVar8 = plVar9[1];
      uVar1 = *(ushort *)(lVar8 + 0x12);
      plVar9 = plVar9 + 2;
      while ((*(ushort *)(lVar22 + 0x12) >> 4 & 0x3ff) == (uVar1 >> 4 & 0x3ff)) {
        if (plVar12 + ((ulong)*(uint *)(param_1 + 0x87) - 1) == plVar9) goto LAB_00f1e418;
        lVar8 = *plVar9;
        plVar9 = plVar9 + 1;
        uVar1 = *(ushort *)(lVar8 + 0x12);
      }
      local_40 = (long *)0x12fcfb0;
      local_30 = CONCAT22(local_30._2_2_,0x100);
      local_30 = CONCAT31(local_30._1_3_,3);
      FUN_00f12934(*param_1,param_1 + 9,&local_40);
      if (*param_1 != 0) {
        FUN_00f1304c(param_1,lVar22);
        FUN_00f1304c(param_1,lVar8);
      }
    }
  }
LAB_00f1e418:
  iVar6 = (int)param_1[0x4c];
  if (iVar6 == 0) {
    if (*(int *)((long)param_1 + 0x264) == 0) goto LAB_00f1e454;
    uVar7 = *(uint *)(param_1 + 0x4d);
    uVar15 = (ulong)uVar7;
    if ((uVar7 != 0) && (0x40 < uVar7)) {
      operator_delete((void *)param_1[0x4b]);
      *(undefined4 *)(param_1 + 0x4d) = 0;
      param_1[0x4b] = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)((long)param_1 + 0x264) = 0;
      goto LAB_00f1e454;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x4d);
    uVar15 = (ulong)uVar7;
    if (((uint)(iVar6 * 4) < uVar7) && (0x40 < uVar7)) {
      if ((iVar6 + -1 == 0) ||
         (uVar21 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar6 + -1) & 0x1f), (int)uVar21 < 0x41)) {
        uVar21 = 0x40;
      }
      else if (uVar7 == uVar21) {
        puVar17 = (undefined8 *)param_1[0x4b];
        *(undefined4 *)(param_1 + 0x4c) = 0;
        puVar10 = puVar17 + uVar15 * 2;
        *(undefined4 *)((long)param_1 + 0x264) = 0;
        for (; puVar17 != puVar10; puVar17 = puVar17 + 2) {
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00f1e454;
      }
      operator_delete((void *)param_1[0x4b]);
      uVar7 = (uVar21 << 2) / 3 + 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      lVar22 = (ulong)(uVar7 | uVar7 >> 0x10) + 1;
      *(int *)(param_1 + 0x4d) = (int)lVar22;
      puVar17 = operator_new(lVar22 * 0x10);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      param_1[0x4b] = (long)puVar17;
      *(undefined4 *)((long)param_1 + 0x264) = 0;
      puVar10 = puVar17 + (ulong)*(uint *)(param_1 + 0x4d) * 2;
      for (; puVar17 != puVar10; puVar17 = puVar17 + 2) {
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00f1e454;
    }
  }
  puVar10 = (undefined8 *)param_1[0x4b];
  puVar17 = puVar10 + uVar15 * 2;
  for (; puVar10 != puVar17; puVar10 = puVar10 + 2) {
    *puVar10 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)((long)param_1 + 0x264) = 0;
LAB_00f1e454:
  return *(byte *)(param_1 + 9) ^ 1;
}

