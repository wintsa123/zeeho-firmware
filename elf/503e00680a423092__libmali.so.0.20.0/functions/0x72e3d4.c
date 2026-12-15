// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0072e3d4
// address: 0x72e3d4
// body: available
// range: 0x72e3d4-0x72ef3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0072e3d4(long param_1,long param_2)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  long *plVar10;
  long *plVar11;
  char *pcVar12;
  undefined8 uVar13;
  int *piVar14;
  undefined8 *puVar15;
  int *piVar16;
  long *plVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 uVar21;
  long lVar22;
  long *plVar23;
  undefined1 auVar24 [16];
  long *local_b0;
  undefined1 auStack_a0 [8];
  char *local_98 [2];
  undefined1 local_88;
  undefined1 local_87;
  long *local_80;
  long *local_78;
  uint local_70;
  uint local_6c;
  int local_68;
  long local_60 [4];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar15 = (undefined8 *)puVar4[1];
    if (puVar15 == (undefined8 *)puVar4[2]) {
LAB_0072e458:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x72e464);
      (*pcVar2)();
    }
    if ((undefined *)*puVar15 != &DAT_013eff40) {
      do {
        puVar15 = puVar15 + 2;
        if ((undefined8 *)puVar4[2] == puVar15) goto LAB_0072e458;
      } while ((undefined *)*puVar15 != &DAT_013eff40);
    }
    plVar5 = (long *)puVar15[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013eff40);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eff40);
  pcVar2 = *(code **)(**(long **)(lVar6 + 0x78) + 0x60);
  if (pcVar2 == (code *)&LAB_0061a36c) {
    *(undefined8 *)(param_1 + 0x28) = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x72e4a4);
    (*pcVar2)();
  }
  lVar6 = (*pcVar2)();
  *(long *)(param_1 + 0x28) = lVar6;
  if (*(char *)(lVar6 + 0x40) == '\0') {
    puVar15 = &DAT_013e4b80;
    puVar19 = &DAT_013e4a28;
    puVar4 = &DAT_013e4bf8;
  }
  else {
    puVar15 = &DAT_013e4a78;
    puVar19 = &DAT_013e4c78;
    puVar4 = &DAT_013e4b50;
  }
  *(undefined8 **)(param_1 + 0x60) = &DAT_013e4c40;
  *(undefined8 **)(param_1 + 0x68) = &DAT_013e4b00;
  *(undefined8 **)(param_1 + 0x70) = &DAT_013e4bf0;
  *(undefined8 **)(param_1 + 0x30) = &DAT_013e4a40;
  *(undefined8 **)(param_1 + 0x38) = &DAT_013e4a88;
  *(undefined8 **)(param_1 + 0x40) = puVar19;
  *(undefined8 **)(param_1 + 0x48) = &DAT_013e4b28;
  *(undefined8 **)(param_1 + 0x50) = &DAT_013e4ab8;
  *(undefined8 **)(param_1 + 0x58) = &DAT_013e4a18;
  *(undefined8 **)(param_1 + 0x78) = &DAT_013e4b10;
  *(undefined8 **)(param_1 + 0x80) = &DAT_013e4b20;
  *(undefined8 **)(param_1 + 0x88) = puVar15;
  *(undefined8 **)(param_1 + 0x90) = &DAT_013e4ac8;
  *(undefined8 **)(param_1 + 0x98) = &DAT_013e4b38;
  *(undefined8 **)(param_1 + 0xa0) = &DAT_013e4c08;
  *(undefined8 **)(param_1 + 0xa8) = &DAT_013e4af0;
  *(undefined8 **)(param_1 + 0xb0) = &DAT_013e4c30;
  *(undefined8 **)(param_1 + 0xb8) = &DAT_013e4aa0;
  *(undefined8 **)(param_1 + 0xc0) = &DAT_013e4c18;
  *(undefined8 **)(param_1 + 200) = &DAT_013e4ae8;
  *(undefined8 **)(param_1 + 0xd0) = &DAT_013e4b78;
  *(undefined8 **)(param_1 + 0xd8) = puVar4;
  *(undefined8 **)(param_1 + 0xe0) = &DAT_013e4ae0;
  *(undefined8 **)(param_1 + 0xe8) = &DAT_013e4b68;
  *(undefined8 **)(param_1 + 0xf0) = &DAT_013e4a68;
  *(undefined8 **)(param_1 + 0xf8) = &DAT_013e4c50;
  puVar4 = (undefined8 *)(param_1 + 0x30);
  while( true ) {
    (**(code **)(*(long *)*puVar4 + 0x10))((long *)*puVar4,param_2,auStack_a0,lVar6);
    if (puVar4 + 1 == (undefined8 *)(param_1 + 0x100)) break;
    lVar6 = *(long *)(param_1 + 0x28);
    puVar4 = puVar4 + 1;
  }
  lVar6 = *(long *)(param_2 + 0x20);
  local_80 = local_60;
  local_40 = local_20;
  local_70 = 4;
  local_6c = 0;
  local_68 = 0;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_78 = local_80;
  local_38 = local_40;
  if (lVar6 == param_2 + 0x18) {
LAB_0072ee18:
    plVar5 = local_38 + local_2c;
    plVar11 = plVar5;
    if (local_38 != plVar5) {
      plVar11 = local_38;
      if (*local_38 + 2U < 2) {
LAB_0072ee98:
        do {
          plVar11 = plVar11 + 1;
          if (plVar11 == plVar5) break;
        } while (*plVar11 + 2U < 2);
        if (local_38 != local_40) goto LAB_0072e7e8;
      }
      local_b0 = local_38 + local_2c;
      goto LAB_0072e7f0;
    }
  }
  else {
    do {
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x72eaec);
        (*pcVar2)();
      }
      lVar22 = lVar6 + -0x38;
      if (*(long *)(lVar6 + 0x10) != lVar6 + 0x10) {
        puVar4 = *(undefined8 **)(lVar6 + -0x10);
        FUN_00ed90f4(*puVar4);
        local_87 = 1;
        local_98[0] = "module_metadata";
        local_88 = 3;
        lVar7 = FUN_00efdacc(puVar4,local_98);
        if (lVar7 == 0) {
LAB_0072ec48:
          auVar24 = FUN_00f0c9c8(lVar22);
          if (6 < auVar24._8_8_) {
            iVar3 = memcmp(auVar24._0_8_,"__entry",7);
joined_r0x0072ec68:
            if (iVar3 == 0) {
LAB_0072e764:
              FUN_00ec4f80(lVar22);
              FUN_00ed90f4();
              lVar7 = FUN_00efcee8(lVar22,"function_metadata",0x11);
              if (((lVar7 == 0) ||
                  (lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10),
                  lVar7 == 0)) ||
                 ((puVar9 = *(uint **)(lVar7 + 0x78), puVar9 == (uint *)0x0 ||
                  ((*puVar9 >> 0xb & 1) == 0)))) goto LAB_0072e7a8;
              if (local_80 == local_78) {
                plVar5 = local_80 + local_6c;
                if (local_80 == plVar5) {
LAB_0072eedc:
                  if (local_70 <= local_6c) goto LAB_0072eba8;
                  *plVar5 = lVar22;
                  plVar10 = local_80 + local_6c;
                  local_6c = local_6c + 1;
                  goto LAB_0072ebb8;
                }
                plVar10 = (long *)0x0;
                lVar7 = *local_80;
                plVar11 = local_80;
                while (lVar22 != lVar7) {
                  if (lVar7 == -2) {
                    plVar10 = plVar11;
                  }
                  plVar11 = plVar11 + 1;
                  if (plVar5 == plVar11) {
                    if (plVar10 == (long *)0x0) goto LAB_0072eedc;
                    *plVar10 = lVar22;
                    local_68 = local_68 + -1;
                    if (local_78 != local_80) goto LAB_0072ebc4;
                    goto LAB_0072ee04;
                  }
                  lVar7 = *plVar11;
                }
              }
              else {
LAB_0072eba8:
                plVar10 = (long *)FUN_00ffdf30(&local_80,lVar22);
LAB_0072ebb8:
                if (local_78 == local_80) {
LAB_0072ee04:
                  plVar5 = local_80 + local_6c;
                  plVar11 = plVar10;
                }
                else {
LAB_0072ebc4:
                  plVar5 = local_78 + local_70;
                  plVar11 = plVar10;
                }
              }
              if (plVar5 != plVar11) {
                lVar22 = *plVar11;
                while ((lVar22 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar5))) {
                  lVar22 = *plVar11;
                }
              }
              goto LAB_0072e7a8;
            }
          }
        }
        else {
          lVar7 = FUN_00ef12dc(lVar7,0);
          lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
          if (lVar7 == 0) goto LAB_0072ec48;
          FUN_00ec4f80(lVar22);
          FUN_00ed90f4();
          lVar8 = FUN_00efcee8(lVar22,"function_metadata",0x11);
          if (((lVar8 == 0) ||
              (lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10),
              lVar8 == 0)) || (lVar8 = *(long *)(lVar8 + 0x78), lVar8 == 0)) {
LAB_0072e754:
            piVar16 = *(int **)(lVar7 + 0x18);
            if (*(long *)(lVar7 + 0x10) == 0) {
              if (piVar16 != (int *)0x0) {
                iVar3 = *piVar16;
LAB_0072e9ec:
                if ((iVar3 == 3) || (iVar3 == 5)) goto LAB_0072e764;
                goto joined_r0x0072e9fc;
              }
              piVar14 = *(int **)(lVar7 + 0x20);
              if (((piVar14 != (int *)0x0) ||
                  (piVar14 = *(int **)(lVar7 + 0x28), piVar14 != (int *)0x0)) ||
                 ((piVar14 = *(int **)(lVar7 + 0x30), piVar14 != (int *)0x0 ||
                  ((piVar14 = *(int **)(lVar7 + 0x38), piVar14 != (int *)0x0 ||
                   (piVar14 = *(int **)(lVar7 + 0x40), piVar14 != (int *)0x0)))))) {
                iVar3 = *piVar14;
                goto LAB_0072e9ec;
              }
            }
            else {
joined_r0x0072e9fc:
              if ((piVar16 != (int *)0x0) || (*(long *)(lVar7 + 0x20) != 0)) goto LAB_0072e764;
            }
            if ((((*(long *)(lVar7 + 0x28) == 0) && (*(long *)(lVar7 + 0x30) == 0)) &&
                (*(long *)(lVar7 + 0x38) == 0)) &&
               ((*(long *)(lVar7 + 0x40) == 0 && (*(long *)(lVar7 + 0x10) == 0)))) {
              auVar24 = FUN_00f0c9c8(lVar22);
              if (auVar24._8_8_ < 7) goto LAB_0072ea50;
              iVar3 = memcmp(auVar24._0_8_,"__entry",7);
              goto joined_r0x0072ec68;
            }
            goto LAB_0072e764;
          }
          if (*(char *)(lVar8 + 0x18) == '\0') {
            if (*(char *)(lVar8 + 0x19) == '\0') goto LAB_0072e754;
            goto LAB_0072e764;
          }
        }
LAB_0072ea50:
        if (local_40 == local_38) {
          plVar5 = local_40 + local_2c;
          if (local_40 == plVar5) {
LAB_0072ee64:
            if (local_30 <= local_2c) goto LAB_0072ea60;
            *plVar5 = lVar22;
            plVar10 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_0072ea70;
          }
          plVar10 = (long *)0x0;
          lVar7 = *local_40;
          plVar11 = local_40;
          while (lVar22 != lVar7) {
            if (lVar7 == -2) {
              plVar10 = plVar11;
            }
            plVar11 = plVar11 + 1;
            if (plVar5 == plVar11) {
              if (plVar10 == (long *)0x0) goto LAB_0072ee64;
              *plVar10 = lVar22;
              local_28 = local_28 + -1;
              if (local_38 != local_40) goto LAB_0072ea7c;
              goto LAB_0072ed88;
            }
            lVar7 = *plVar11;
          }
        }
        else {
LAB_0072ea60:
          plVar10 = (long *)FUN_00ffdf30(&local_40,lVar22);
LAB_0072ea70:
          if (local_38 == local_40) {
LAB_0072ed88:
            plVar5 = local_40 + local_2c;
            plVar11 = plVar10;
          }
          else {
LAB_0072ea7c:
            plVar5 = local_38 + local_30;
            plVar11 = plVar10;
          }
        }
        if (plVar5 != plVar11) {
          lVar22 = *plVar11;
          while ((lVar22 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar5))) {
            lVar22 = *plVar11;
          }
        }
      }
LAB_0072e7a8:
      lVar6 = *(long *)(lVar6 + 8);
    } while (param_2 + 0x18 != lVar6);
    if (local_38 == local_40) goto LAB_0072ee18;
    plVar5 = local_38 + local_30;
    plVar11 = plVar5;
    if (local_38 != plVar5) {
      plVar11 = local_38;
      if (*local_38 + 2U < 2) goto LAB_0072ee98;
LAB_0072e7e8:
      local_b0 = local_38 + local_30;
      goto LAB_0072e7f0;
    }
  }
  plVar5 = plVar11;
  local_b0 = plVar11;
LAB_0072e7f0:
  do {
    plVar10 = plVar11;
    if (local_b0 == plVar10) {
      if (local_40 != local_38) {
        free(local_38);
      }
      if (local_80 != local_78) {
        free(local_78);
      }
      return 1;
    }
    lVar6 = *plVar10;
    plVar11 = local_78;
    if (local_78 == local_80) {
      plVar23 = local_78 + local_6c;
      uVar20 = local_6c;
      if (local_78 != plVar23) goto LAB_0072e834;
    }
    else {
      plVar23 = local_78 + local_70;
      uVar20 = local_70;
      if (local_78 != plVar23) {
LAB_0072e834:
        lVar22 = *local_78;
        while ((lVar22 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar23))) {
          lVar22 = *plVar11;
        }
        if (local_78 == local_80) {
          uVar20 = local_6c;
        }
        else {
          uVar20 = local_70;
        }
      }
    }
    plVar1 = local_78 + uVar20;
joined_r0x0072e87c:
    plVar17 = plVar11;
    if (plVar17 != plVar1) {
      lVar7 = *plVar17;
      FUN_00ec4f80(lVar6);
      FUN_00ed90f4();
      lVar22 = FUN_00efcee8(lVar6,"function_metadata",0x11);
      if (((lVar22 == 0) ||
          (lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10),
          lVar22 == 0)) || (puVar9 = *(uint **)(lVar22 + 0x78), puVar9 == (uint *)0x0)) {
        uVar20 = 0;
      }
      else {
        uVar20 = *puVar9;
      }
      FUN_00ec4f80(lVar7);
      puVar4 = (undefined8 *)FUN_00ed90f4();
      lVar22 = FUN_00efcee8(lVar7,"function_metadata",0x11);
      if ((lVar22 == 0) ||
         (lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10),
         lVar22 == 0)) {
        uVar21 = **(undefined8 **)(lVar7 + 0x28);
        pcVar12 = operator_new(0x18);
        *(undefined8 *)(pcVar12 + 8) = uVar21;
        *pcVar12 = ' ';
        pcVar12[2] = '\0';
        pcVar12[3] = '\0';
        pcVar12[1] = '\x01';
        pcVar12[4] = '\0';
        pcVar12[5] = '\0';
        pcVar12[6] = '\0';
        pcVar12[7] = '\0';
        pcVar12[0x10] = '\0';
        pcVar12[0x11] = '\0';
        pcVar12[0x12] = '\0';
        pcVar12[0x13] = '\0';
        pcVar12[0x14] = '\0';
        pcVar12[0x15] = '\0';
        pcVar12[0x16] = '\0';
        pcVar12[0x17] = '\0';
        puVar15 = (undefined8 *)FUN_00ed90f4(uVar21);
        uVar13 = FUN_0102a4f4(*puVar15,0x80);
        *(undefined8 *)(pcVar12 + 0x10) = uVar13;
        FUN_00edb2d0(uVar21,pcVar12);
        local_98[0] = pcVar12;
        uVar13 = FUN_00ef5c94(uVar21,local_98,1,0,1);
        FUN_00efcc8c(lVar7,"function_metadata",0x11,uVar13);
        lVar22 = *(long *)(pcVar12 + 0x10);
      }
      puVar9 = *(uint **)(lVar22 + 0x78);
      if (puVar9 == (uint *)0x0) {
        puVar9 = (uint *)FUN_0102a4f4(*puVar4,0x50);
        *(uint **)(lVar22 + 0x78) = puVar9;
      }
      *puVar9 = *puVar9 | uVar20;
      do {
        plVar17 = plVar17 + 1;
        plVar11 = plVar23;
        if (plVar17 == plVar23) break;
        plVar11 = plVar17;
      } while (*plVar17 + 2U < 2);
      goto joined_r0x0072e87c;
    }
    FUN_00ec4f80(lVar6);
    puVar4 = (undefined8 *)FUN_00ed90f4();
    lVar22 = FUN_00efcee8(lVar6,"function_metadata",0x11);
    if ((lVar22 == 0) ||
       (lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10),
       lVar22 == 0)) {
      uVar21 = **(undefined8 **)(lVar6 + 0x28);
      pcVar12 = operator_new(0x18);
      *pcVar12 = ' ';
      pcVar12[1] = '\x01';
      pcVar12[2] = '\0';
      pcVar12[3] = '\0';
      pcVar12[4] = '\0';
      pcVar12[5] = '\0';
      pcVar12[6] = '\0';
      pcVar12[7] = '\0';
      *(undefined8 *)(pcVar12 + 8) = uVar21;
      pcVar12[0x10] = '\0';
      pcVar12[0x11] = '\0';
      pcVar12[0x12] = '\0';
      pcVar12[0x13] = '\0';
      pcVar12[0x14] = '\0';
      pcVar12[0x15] = '\0';
      pcVar12[0x16] = '\0';
      pcVar12[0x17] = '\0';
      puVar15 = (undefined8 *)FUN_00ed90f4(uVar21);
      uVar13 = FUN_0102a4f4(*puVar15,0x80);
      *(undefined8 *)(pcVar12 + 0x10) = uVar13;
      FUN_00edb2d0(uVar21,pcVar12);
      local_98[0] = pcVar12;
      uVar13 = FUN_00ef5c94(uVar21,local_98,1,0,1);
      FUN_00efcc8c(lVar6,"function_metadata",0x11,uVar13);
      lVar22 = *(long *)(pcVar12 + 0x10);
    }
    puVar18 = *(undefined4 **)(lVar22 + 0x78);
    if (puVar18 == (undefined4 *)0x0) {
      puVar18 = (undefined4 *)FUN_0102a4f4(*puVar4,0x50);
      *(undefined4 **)(lVar22 + 0x78) = puVar18;
    }
    *puVar18 = 0;
    do {
      plVar10 = plVar10 + 1;
      plVar11 = plVar5;
      if (plVar10 == plVar5) break;
      plVar11 = plVar10;
    } while (*plVar10 + 2U < 2);
  } while( true );
}

