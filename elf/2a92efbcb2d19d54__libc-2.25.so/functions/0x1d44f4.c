// 功能：功能未能确认；可见对 SUB84、rindex 的调用。
// rea decompile_all
// name: FUN_001d44f4
// address: 0x1d44f4
// body: available
// range: 0x1d44f4-0x1d44f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_001d44f4(undefined1 *param_1,int param_2,undefined8 *param_3,uint param_4,int *param_5,
                long param_6)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 **ppuVar8;
  undefined8 *puVar9;
  code *pcVar10;
  long *plVar11;
  long lVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 *puStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 *puStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 auStack_240 [14];
  ulong uStack_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  undefined1 **ppuStack_130;
  char *pcStack_128;
  long *plStack_120;
  long *plStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 *puStack_d8;
  char *pcStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  long *plStack_80;
  long *plStack_78;
  int iStack_70;
  undefined1 *puStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FILE *pFStack_20;
  undefined *puStack_18;
  undefined1 **ppuStack_10;
  long *plStack_8;
  
  uStack_150 = (ulong)((param_4 & 4) == 0);
  if ((param_4 >> 4 & 1) == 0) {
    puStack_290 = (undefined1 *)&puStack_260;
    ppuVar8 = &puStack_260;
    puVar19 = &uStack_2b0;
    puStack_260 = (undefined1 *)0x0;
    uStack_258 = 0;
    uStack_288 = 0;
    uStack_250 = 0;
    uStack_248 = 0;
    uStack_2b0 = 0;
    uStack_2a8 = 0;
    uStack_2a0 = 0;
    uStack_298 = 0;
    auStack_240[0] = 0;
    auStack_240[1] = 0;
    auStack_240[2] = 0;
    auStack_240[3] = 0;
    auStack_240[4] = 0;
    auStack_240[5] = 0;
    auStack_240[6] = 0;
    auStack_240[7] = 0;
    auStack_240[8] = 0;
    auStack_240[9] = 0;
    auStack_240[10] = 0;
    auStack_240[0xb] = 0;
    uStack_280 = 0;
    if (param_1 != (undefined1 *)0x0) {
      ppuVar8 = (undefined1 **)auStack_240;
      puStack_260 = param_1;
    }
    *ppuVar8 = (undefined1 *)&PTR_PTR_002460a8;
    if ((argp_program_version == 0) && (argp_program_version_hook == 0)) {
      puVar9 = ppuVar8 + 4;
    }
    else {
      puVar9 = ppuVar8 + 8;
      ppuVar8[4] = (undefined1 *)&PTR_PTR_002460e0;
    }
    *puVar9 = 0;
LAB_001d4644:
    uStack_e0 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    lStack_140 = 0;
    lStack_148 = 0;
    FUN_001d3f58(puVar19,&uStack_150);
    lVar17 = lStack_138;
    lVar12 = lStack_140 + 1;
    lVar16 = lVar12 * 9;
    lVar18 = (lVar16 + (lStack_148 + 1) * 4 + lStack_138) * 8;
    plVar3 = malloc(lVar18 + uStack_150 + 1);
    param_1 = (undefined1 *)puVar19;
  }
  else {
    lStack_148 = 0;
    lStack_140 = 0;
    lStack_138 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    puVar19 = (undefined8 *)param_1;
    if (param_1 != (undefined1 *)0x0) goto LAB_001d4644;
    lVar18 = 0x68;
    plVar3 = malloc(uStack_150 + 0x69);
    lVar17 = 0;
    lVar16 = 9;
    lVar12 = 1;
  }
  if (plVar3 == (long *)0x0) {
    return 0xc;
  }
  uStack_110 = 0x100000001;
  plVar14 = plVar3 + lVar17 + lVar16;
  plVar11 = plVar3 + lVar12 * 9;
  pcVar7 = (char *)((long)plVar3 + lVar18);
  uStack_c0 = 0x100000001;
  pcStack_d0 = pcVar7;
  plStack_c8 = plVar14;
  uStack_b8 = uStack_108;
  uStack_b0 = uStack_100;
  uStack_a8 = uStack_f8;
  uStack_a0 = uStack_f0;
  uStack_98 = uStack_e8;
  uStack_90 = uStack_e0;
  plStack_88 = plVar3;
  plStack_78 = plVar11;
  plStack_8 = plVar3;
  memset(plVar11,0,lVar17 << 3);
  if ((param_4 >> 3 & 1) == 0) {
    pcStack_128 = pcVar7;
    if ((param_4 & 4) != 0) {
      pcStack_128 = pcVar7 + 1;
      *pcVar7 = '+';
      *pcStack_128 = '\0';
      *plVar14 = 0;
      goto joined_r0x001d48d8;
    }
  }
  else {
    *(undefined1 *)((long)plVar3 + lVar18) = 0x2d;
    pcStack_128 = pcVar7 + 1;
  }
  *pcStack_128 = '\0';
  *plVar14 = 0;
joined_r0x001d48d8:
  ppuStack_130 = &puStack_d8;
  plStack_120 = plVar14;
  plStack_118 = plVar11;
  puStack_d8 = param_1;
  if (param_1 == (undefined1 *)0x0) {
    plStack_80 = plStack_88;
  }
  else {
    plStack_80 = (long *)FUN_001d4180(param_1,0,0,plStack_88,&ppuStack_130);
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_5c = 0;
  iStack_50 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  pFStack_20 = (FILE *)stderr;
  puStack_18 = stdout;
  iStack_70 = 1;
  uStack_58._0_4_ = SUB84(param_3,0);
  uStack_58._4_4_ = (undefined4)((ulong)param_3 >> 0x20);
  uStack_4c = (ulong)param_4;
  puVar19 = param_3;
  puStack_68 = puStack_d8;
  ppuStack_10 = &puStack_d8;
  if (plStack_88 < plStack_80) {
    plStack_88[6] = param_6;
    plVar3 = plStack_88;
    iStack_60 = param_2;
    do {
      while( true ) {
        if (plVar3[4] != 0) {
          plVar3[6] = *(long *)(*(long *)(plVar3[4] + 0x38) + (ulong)*(uint *)(plVar3 + 5) * 8);
        }
        plVar14 = plVar3 + 9;
        pcVar10 = (code *)*plVar3;
        if (pcVar10 == (code *)0x0) break;
LAB_001d4a1c:
        uStack_30 = (undefined4)plVar3[8];
        uStack_2c = (undefined4)((ulong)plVar3[8] >> 0x20);
        uStack_40 = (undefined4)plVar3[6];
        uStack_3c = (undefined4)((ulong)plVar3[6] >> 0x20);
        uStack_4c = CONCAT44((int)plVar3[3],(uint)uStack_4c);
        uStack_38 = (undefined4)plVar3[7];
        uStack_34 = (undefined4)((ulong)plVar3[7] >> 0x20);
        iVar2 = (*pcVar10)(0x1000003,0,&puStack_68);
        plVar3[8] = CONCAT44(uStack_2c,uStack_30);
        if (plStack_80 <= plVar14) {
          if (iVar2 != 7) {
            if (iVar2 != 0) {
              return iVar2;
            }
            puVar19 = (undefined8 *)CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
            param_4 = (uint)uStack_4c;
            param_2 = iStack_60;
            goto joined_r0x001d4aa4;
          }
          goto LAB_001d4a9c;
        }
        plVar3 = plVar14;
        if (iVar2 != 0 && iVar2 != 7) {
          return iVar2;
        }
      }
      if ((*(long **)(plVar3[1] + 0x20) != (long *)0x0) && (**(long **)(plVar3[1] + 0x20) != 0)) {
        *(long *)plVar3[7] = plVar3[6];
        pcVar10 = (code *)*plVar3;
        if (pcVar10 != (code *)0x0) goto LAB_001d4a1c;
      }
      plVar3 = plVar14;
    } while (plVar14 < plStack_80);
LAB_001d4a9c:
    puVar19 = (undefined8 *)CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
    param_4 = (uint)uStack_4c;
    param_2 = iStack_60;
  }
joined_r0x001d4aa4:
  if ((param_4 >> 1 & 1) == 0) {
    uStack_c0 = CONCAT44(1,(int)uStack_c0);
  }
  else {
    uStack_c0 = uStack_c0 & 0xffffffff;
    if ((param_4 & 1) != 0) {
      uStack_58 = puVar19 + -1;
      param_2 = param_2 + 1;
      puVar19 = uStack_58;
    }
  }
  iStack_60 = param_2;
  if ((param_3 == puVar19) && (pcVar7 = (char *)*param_3, pcVar7 != (char *)0x0)) {
    pcVar5 = rindex(pcVar7,0x2f);
    if (pcVar5 != (char *)0x0) {
      pcVar7 = pcVar5 + 1;
    }
    uStack_28 = SUB84(pcVar7,0);
    uStack_24 = (undefined4)((ulong)pcVar7 >> 0x20);
  }
  else {
    uStack_28 = SUB84(program_invocation_short_name,0);
    uStack_24 = (undefined4)((ulong)program_invocation_short_name >> 0x20);
  }
LAB_001d47e4:
  if (iStack_44 == 0) {
LAB_001d47f8:
    if (iStack_70 == 0) goto LAB_001d47fc;
    uStack_c0 = CONCAT44(uStack_c0._4_4_,iStack_50);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,0xffffffff);
    if (((uint)uStack_4c >> 6 & 1) == 0) {
      uVar4 = FUN_001b4938(param_2,uStack_58,pcStack_d0,plStack_c8,0,&uStack_c0);
      iVar15 = (int)uVar4;
      iVar2 = (int)uStack_c0;
      plVar3 = plStack_88;
    }
    else {
      uVar4 = FUN_001b4958();
      iVar15 = (int)uVar4;
      iVar2 = (int)uStack_c0;
      plVar3 = plStack_88;
    }
    iStack_50 = iVar2;
    plStack_88 = plVar3;
    if (iVar15 == -1) {
      iStack_70 = 0;
      param_2 = iStack_60;
      if (1 < iVar2) {
        pcVar7 = (char *)uStack_58[(long)iVar2 + -1];
        if (((*pcVar7 == '-') && (pcVar7[1] == '-')) && (pcVar7[2] == '\0')) {
          iStack_44 = iVar2;
        }
      }
      goto LAB_001d47fc;
    }
    iVar15 = (int)uVar4;
    if (iVar15 == 0x3f) {
      if ((int)uStack_b8 != -1) goto LAB_001d4ca8;
LAB_001d4d48:
      pcVar7 = strchr(pcStack_d0,iVar15);
      plVar3 = plStack_88;
      if (pcVar7 != (char *)0x0) {
        while( true ) {
          if (plStack_80 <= plVar3) goto LAB_001d5038;
          if (pcVar7 < (char *)plVar3[2]) break;
          plVar3 = plVar3 + 9;
        }
        if ((code *)*plVar3 != (code *)0x0) {
          iVar2 = 0;
          uStack_4c = CONCAT44((int)plVar3[3],(uint)uStack_4c);
          uStack_40 = (undefined4)plVar3[6];
          uStack_3c = (undefined4)((ulong)plVar3[6] >> 0x20);
          uStack_38 = (undefined4)plVar3[7];
          uStack_34 = (undefined4)((ulong)plVar3[7] >> 0x20);
          uStack_30 = (undefined4)plVar3[8];
          uStack_2c = (undefined4)((ulong)plVar3[8] >> 0x20);
          iVar1 = (*(code *)*plVar3)(uVar4 & 0xffffffff,uStack_b0,&puStack_68);
          plVar3[8] = CONCAT44(uStack_2c,uStack_30);
LAB_001d4e24:
          if (iVar1 != 7) {
            if (iVar1 != 0) goto LAB_001d5138;
            param_2 = iStack_60;
            goto LAB_001d47e4;
          }
          if (iVar2 != 0) goto LAB_001d4e90;
        }
      }
LAB_001d5038:
      uVar6 = dcgettext(*(undefined8 *)(puStack_d8 + 0x30),
                        "(PROGRAM ERROR) Option should have been recognized!?",5);
      argp_error(&puStack_68,"-%c: %s",uVar4 & 0xffffffff,uVar6);
      goto LAB_001d4ef8;
    }
    if (iVar15 != 1) {
      iVar2 = iVar15 >> 0x18;
      if (iVar2 == 0) goto LAB_001d4d48;
      lVar12 = (long)iVar2;
      if ((code *)plVar3[lVar12 * 9 + -9] != (code *)0x0) {
        uStack_4c = CONCAT44((int)plVar3[lVar12 * 9 + -6],(uint)uStack_4c);
        uStack_40 = (undefined4)plVar3[lVar12 * 9 + -3];
        uStack_3c = (undefined4)((ulong)plVar3[lVar12 * 9 + -3] >> 0x20);
        uStack_38 = (undefined4)plVar3[lVar12 * 9 + -2];
        uStack_34 = (undefined4)((ulong)plVar3[lVar12 * 9 + -2] >> 0x20);
        uStack_30 = (undefined4)plVar3[lVar12 * 9 + -1];
        uStack_2c = (undefined4)((ulong)plVar3[lVar12 * 9 + -1] >> 0x20);
        iVar1 = (*(code *)plVar3[lVar12 * 9 + -9])
                          ((long)(uVar4 << 0x28) >> 0x28,uStack_b0,&puStack_68);
        plVar3[lVar12 * 9 + -1] = CONCAT44(uStack_2c,uStack_30);
        goto LAB_001d4e24;
      }
LAB_001d4e90:
      iVar2 = (int)plStack_c8[3];
      puVar13 = (undefined *)*plStack_c8;
      plVar3 = plStack_c8;
      goto joined_r0x001d4ea0;
    }
  }
  else {
    if (iStack_50 < iStack_44) {
      iStack_44 = 0;
      goto LAB_001d47f8;
    }
LAB_001d47fc:
    if (param_2 <= iStack_50) goto LAB_001d4f04;
    if (((uint)uStack_4c >> 2 & 1) != 0) goto LAB_001d4b78;
    iVar2 = iStack_50 + 1;
    uStack_b0 = uStack_58[iStack_50];
  }
  uVar6 = uStack_b0;
  iVar2 = iVar2 + -1;
  iStack_50 = iVar2;
  if (plStack_88 < plStack_80) {
    plVar3 = plStack_80;
    plVar14 = plStack_88;
    do {
      pcVar10 = (code *)*plVar14;
      while (pcVar10 != (code *)0x0) {
        iStack_50 = iStack_50 + 1;
        uStack_30 = (undefined4)plVar14[8];
        uStack_2c = (undefined4)((ulong)plVar14[8] >> 0x20);
        uStack_40 = (undefined4)plVar14[6];
        uStack_3c = (undefined4)((ulong)plVar14[6] >> 0x20);
        uStack_4c = CONCAT44((int)plVar14[3],(uint)uStack_4c);
        uStack_38 = (undefined4)plVar14[7];
        uStack_34 = (undefined4)((ulong)plVar14[7] >> 0x20);
        iVar1 = (*pcVar10)(0,uVar6,&puStack_68);
        plVar14[8] = CONCAT44(uStack_2c,uStack_30);
        if (iVar1 != 7) {
          if (iVar1 != 0) goto LAB_001d5138;
LAB_001d4898:
          param_2 = iStack_60;
          if (iVar2 < iStack_50) {
            *(int *)(plVar14 + 3) = (int)plVar14[3] + (iStack_50 - iVar2);
          }
          else {
            iStack_70 = 1;
          }
          goto LAB_001d47e4;
        }
        iStack_50 = iStack_50 + -1;
        plVar11 = plVar14 + 9;
        if ((code *)*plVar14 == (code *)0x0) {
          plVar3 = plStack_80;
          goto LAB_001d4978;
        }
        uStack_4c = CONCAT44((int)plVar14[3],(uint)uStack_4c);
        uStack_40 = (undefined4)plVar14[6];
        uStack_3c = (undefined4)((ulong)plVar14[6] >> 0x20);
        uStack_38 = (undefined4)plVar14[7];
        uStack_34 = (undefined4)((ulong)plVar14[7] >> 0x20);
        uStack_30 = (undefined4)plVar14[8];
        uStack_2c = (undefined4)((ulong)plVar14[8] >> 0x20);
        iVar1 = (*(code *)*plVar14)(0x1000006,0,&puStack_68);
        plVar14[8] = CONCAT44(uStack_2c,uStack_30);
        if (plStack_80 <= plVar11 || iVar1 != 7) {
          if (iVar1 == 0) {
            iStack_50 = iStack_60;
            goto LAB_001d4898;
          }
          if (iVar1 == 7) goto LAB_001d4efc;
          plVar3 = plStack_80;
          goto LAB_001d4cc0;
        }
        plVar3 = plStack_80;
        plVar14 = plVar11;
        pcVar10 = (code *)*plVar11;
      }
LAB_001d4978:
      plVar14 = plVar14 + 9;
    } while (plVar14 < plVar3);
  }
  goto LAB_001d4efc;
joined_r0x001d4ea0:
  if (iVar15 == iVar2) goto LAB_001d4ebc;
  if (puVar13 == (undefined *)0x0) goto LAB_001d50e8;
  puVar13 = (undefined *)plVar3[4];
  iVar2 = (int)plVar3[7];
  plVar3 = plVar3 + 4;
  goto joined_r0x001d4ea0;
LAB_001d50ac:
  plVar11 = plStack_88;
  if (iVar1 == 7) {
LAB_001d50b4:
    if (param_5 != (int *)0x0) {
LAB_001d50b8:
      *param_5 = iStack_50;
    }
  }
  else {
LAB_001d5024:
    if (param_5 != (int *)0x0) {
      *param_5 = iStack_50;
    }
    plVar11 = plStack_88;
    if (iVar1 != 0) goto LAB_001d4cc0;
  }
LAB_001d4b84:
  plVar14 = plVar3 + -9;
  if (plVar3 + -9 < plVar11) {
LAB_001d4e6c:
    iVar1 = 0;
    goto LAB_001d4c7c;
  }
  do {
    while ((code *)*plVar14 == (code *)0x0) {
      plVar14 = plVar14 + -9;
      if (plVar14 < plVar11) {
        iVar1 = 7;
LAB_001d4e50:
        plVar3 = plStack_80 + -9;
        if (iVar1 != 7) {
          if (plVar11 <= plVar3) goto LAB_001d4c10;
          goto LAB_001d4c7c;
        }
        iVar1 = 0;
        if (plVar11 <= plVar3) goto LAB_001d4c10;
        goto LAB_001d4e6c;
      }
    }
    uStack_30 = (undefined4)plVar14[8];
    uStack_2c = (undefined4)((ulong)plVar14[8] >> 0x20);
    uStack_40 = (undefined4)plVar14[6];
    uStack_3c = (undefined4)((ulong)plVar14[6] >> 0x20);
    uStack_4c = CONCAT44((int)plVar14[3],(uint)uStack_4c);
    uStack_38 = (undefined4)plVar14[7];
    uStack_34 = (undefined4)((ulong)plVar14[7] >> 0x20);
    iVar1 = (*(code *)*plVar14)(0x1000004,0,&puStack_68);
    plVar14[8] = CONCAT44(uStack_2c,uStack_30);
    plVar11 = plStack_88;
    if (plVar14 + -9 < plStack_88) goto LAB_001d4e50;
    plVar14 = plVar14 + -9;
  } while (!(iVar1 != 0 && iVar1 != 7));
  plVar3 = plStack_80 + -9;
  if (plVar3 < plStack_88) goto LAB_001d4c7c;
  goto LAB_001d4c10;
LAB_001d5138:
  if (iVar1 == 7) goto LAB_001d4ca8;
  plVar3 = plStack_80;
  goto LAB_001d4cc0;
LAB_001d4ebc:
  if (puVar13 == (undefined *)0x0) {
LAB_001d50e8:
    puVar13 = &DAT_0021e4c8;
  }
  uVar6 = dcgettext(*(undefined8 *)(puStack_d8 + 0x30),
                    "(PROGRAM ERROR) Option should have been recognized!?",5);
  argp_error(&puStack_68,"--%s: %s",puVar13,uVar6);
LAB_001d4ef8:
  if ((iVar15 + 1U & 0xfffffffd) == 0) {
LAB_001d4efc:
    param_2 = iStack_60;
LAB_001d4f04:
    if (param_2 == iStack_50) {
      iVar1 = 0;
      plVar3 = plStack_80;
      plVar14 = plStack_88;
      if (plStack_80 <= plStack_88) {
        plVar14 = plStack_80 + -9;
        if (plStack_88 <= plVar14) {
LAB_001d4fb0:
          plVar11 = plStack_88;
          do {
            while ((code *)*plVar14 != (code *)0x0) {
              uStack_30 = (undefined4)plVar14[8];
              uStack_2c = (undefined4)((ulong)plVar14[8] >> 0x20);
              uStack_40 = (undefined4)plVar14[6];
              uStack_3c = (undefined4)((ulong)plVar14[6] >> 0x20);
              uStack_4c = CONCAT44((int)plVar14[3],(uint)uStack_4c);
              uStack_38 = (undefined4)plVar14[7];
              uStack_34 = (undefined4)((ulong)plVar14[7] >> 0x20);
              iVar1 = (*(code *)*plVar14)(0x1000001,0,&puStack_68);
              plVar14[8] = CONCAT44(uStack_2c,uStack_30);
              plVar3 = plStack_80;
              if (plVar14 + -9 < plStack_88) goto LAB_001d50ac;
              plVar11 = plStack_88;
              plVar14 = plVar14 + -9;
              if (iVar1 != 0 && iVar1 != 7) goto LAB_001d5024;
            }
            plVar14 = plVar14 + -9;
          } while (plVar11 <= plVar14);
          plVar3 = plStack_80;
          goto LAB_001d50b4;
        }
        plVar11 = plStack_88;
        if (param_5 == (int *)0x0) {
          iVar1 = 0;
          goto LAB_001d4c7c;
        }
        goto LAB_001d50b8;
      }
LAB_001d4f3c:
      do {
        plVar11 = plVar14 + 9;
        if ((int)plVar14[3] == 0) {
          if ((code *)*plVar14 == (code *)0x0) {
            iVar1 = 7;
            plVar14 = plVar11;
            if (plVar3 <= plVar11) {
              plVar14 = plVar3 + -9;
              plVar11 = plStack_88;
              if (plVar14 < plStack_88) goto LAB_001d50b4;
              goto LAB_001d4fb0;
            }
            goto LAB_001d4f3c;
          }
          uStack_30 = (undefined4)plVar14[8];
          uStack_2c = (undefined4)((ulong)plVar14[8] >> 0x20);
          uStack_40 = (undefined4)plVar14[6];
          uStack_3c = (undefined4)((ulong)plVar14[6] >> 0x20);
          uStack_4c = uStack_4c & 0xffffffff;
          uStack_38 = (undefined4)plVar14[7];
          uStack_34 = (undefined4)((ulong)plVar14[7] >> 0x20);
          iVar1 = (*(code *)*plVar14)(0x1000002,0,&puStack_68);
          plVar14[8] = CONCAT44(uStack_2c,uStack_30);
          plVar3 = plStack_80;
        }
        if (plVar3 <= plVar11) {
          plVar14 = plVar3 + -9;
          if ((plVar14 < plStack_88) || (iVar1 != 0 && iVar1 != 7)) goto LAB_001d50ac;
          goto LAB_001d4fb0;
        }
        plVar14 = plVar11;
      } while (!(iVar1 != 0 && iVar1 != 7));
      goto LAB_001d5024;
    }
LAB_001d4b78:
    __stream = pFStack_20;
    if (param_5 != (int *)0x0) {
      *param_5 = iStack_50;
      plVar3 = plStack_80;
      plVar11 = plStack_88;
      goto LAB_001d4b84;
    }
    if ((((uint)uStack_4c >> 1 & 1) == 0) && (pFStack_20 != (FILE *)0x0)) {
      pcVar7 = (char *)dcgettext(*(undefined8 *)(puStack_d8 + 0x30),"%s: Too many arguments\n",5);
      fprintf(__stream,pcVar7,CONCAT44(uStack_24,uStack_28));
    }
  }
LAB_001d4ca8:
  argp_state_help(&puStack_68,pFStack_20,0x104);
  iVar1 = 7;
  plVar3 = plStack_80;
LAB_001d4cc0:
  if (plStack_88 < plVar3) {
    plVar14 = plStack_88;
    do {
      if ((code *)*plVar14 != (code *)0x0) {
        uStack_30 = (undefined4)plVar14[8];
        uStack_2c = (undefined4)((ulong)plVar14[8] >> 0x20);
        uStack_40 = (undefined4)plVar14[6];
        uStack_3c = (undefined4)((ulong)plVar14[6] >> 0x20);
        uStack_4c = CONCAT44((int)plVar14[3],(uint)uStack_4c);
        uStack_38 = (undefined4)plVar14[7];
        uStack_34 = (undefined4)((ulong)plVar14[7] >> 0x20);
        (*(code *)*plVar14)(0x1000005,0,&puStack_68);
        plVar14[8] = CONCAT44(uStack_2c,uStack_30);
        plVar3 = plStack_80;
      }
      plVar14 = plVar14 + 9;
    } while (plVar14 < plVar3);
  }
  plVar3 = plVar3 + -9;
  plVar11 = plStack_88;
  if (plStack_88 <= plVar3) {
LAB_001d4c10:
    do {
      if ((code *)*plVar3 != (code *)0x0) {
        uStack_30 = (undefined4)plVar3[8];
        uStack_2c = (undefined4)((ulong)plVar3[8] >> 0x20);
        uStack_40 = (undefined4)plVar3[6];
        uStack_3c = (undefined4)((ulong)plVar3[6] >> 0x20);
        uStack_4c = CONCAT44((int)plVar3[3],(uint)uStack_4c);
        uStack_38 = (undefined4)plVar3[7];
        uStack_34 = (undefined4)((ulong)plVar3[7] >> 0x20);
        (*(code *)*plVar3)(0x1000007,0,&puStack_68);
        plVar3[8] = CONCAT44(uStack_2c,uStack_30);
        plVar11 = plStack_88;
      }
      plVar3 = plVar3 + -9;
    } while (plVar11 <= plVar3);
  }
  if (iVar1 == 7) {
    iVar1 = 0x16;
  }
LAB_001d4c7c:
  free(plStack_8);
  return iVar1;
}

