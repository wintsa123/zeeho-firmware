// 功能：功能未能确认；可见对 strcmp、strpbrk 的调用。
// rea decompile_all
// name: FUN_001107f8
// address: 0x1107f8
// body: available
// range: 0x1107f8-0x111203 inclusive
// range: 0x111304-0x11147f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110ab8 to 0x103c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00111230) */
/* WARNING: Type propagation algorithm not settling */

ulong FUN_001107f8(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  long *plVar16;
  ushort **ppuVar17;
  long lVar18;
  ulong uVar19;
  ulong extraout_x1;
  byte *pbVar20;
  undefined *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  int *piVar24;
  long lVar25;
  char *pcVar26;
  ulong uVar27;
  long lVar28;
  int *piVar29;
  undefined *local_100;
  uint local_e0 [4];
  char local_d0 [104];
  char acStack_68 [104];
  
  if (param_2 != (undefined8 *)0x0 && param_3 == 0) {
    FUN_0010f920(param_2);
    return 0;
  }
  if (param_1 != 0) {
    iVar4 = FUN_0010fcdc(param_2,param_3,param_1);
    if (iVar4 != 0) goto LAB_00110868;
    lVar28 = *(long *)(param_2[6] + 0x30);
    if (*(int *)(param_2 + 3) == 0) {
      uVar10 = FUN_00108b14(param_1);
      local_e0[0] = uVar10;
      iVar4 = FUN_00108b14(param_1);
      local_e0[1] = iVar4;
      local_e0[2] = FUN_00108b14(param_1);
      if (((uVar10 != 0xef) || (iVar4 != 0xbb)) || (local_e0[2] != 0xbf)) {
        iVar4 = 3;
        goto LAB_00110db0;
      }
    }
    iVar4 = 0;
LAB_00110db0:
    lVar25 = 0;
    uVar19 = 0;
    iVar9 = 0;
    iVar5 = 0;
    bVar3 = false;
    pcVar26 = (char *)0x0;
LAB_00110ddc:
    if (iVar4 == 0) {
      uVar10 = FUN_00108b14(param_1);
    }
    else {
      iVar6 = 3 - iVar4;
      iVar4 = iVar4 + -1;
      uVar10 = local_e0[iVar6];
    }
    if (uVar10 != 10 && uVar10 != 0xffffffff) goto LAB_001110dc;
    if (uVar10 != 0xffffffff) {
      *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
    }
    if (iVar5 == -1) goto LAB_001108d4;
    if (iVar5 == 2) {
      uVar27 = 0;
      local_d0[iVar9] = '\0';
      while( true ) {
        uVar19 = uVar27 & 0xffffffff;
        piVar24 = *(int **)(lVar28 + uVar27 * 8);
        iVar9 = *piVar24;
        if ((iVar9 == 0) ||
           ((*(char **)(piVar24 + 2) != (char *)0x0 &&
            (iVar5 = strcmp(*(char **)(piVar24 + 2),local_d0), iVar5 == 0)))) break;
        uVar27 = uVar27 + 1;
      }
      uVar10 = piVar24[4];
      *(int *)((long)param_2 + 0x1c) = iVar9;
      if ((uVar10 >> 6 & 1) == 0) {
        if (iVar9 != 0) {
          if (((uVar10 & 7) == 0) || ((uVar10 >> 3 & 1) != 0)) goto LAB_00110f48;
          goto LAB_00110f54;
        }
        iVar5 = strcmp(local_d0,"ignore-invalid-option");
        iVar9 = 0;
        if (iVar5 == 0) goto LAB_00110ddc;
        iVar9 = FUN_0010fc50(param_2[6],local_d0);
        if (iVar9 == 0) {
          uVar8 = 0xfffffffe;
          if ((uVar10 & 0x80) != 0) {
            uVar8 = 0xfffffff9;
          }
          goto LAB_00110e8c;
        }
      }
LAB_00110ee4:
      iVar9 = 0;
      iVar5 = 0;
      goto LAB_00110ddc;
    }
    if (iVar5 == 3) {
      if ((bVar3) ||
         ((uVar10 = *(uint *)(*(long *)(lVar28 + (long)(int)uVar19 * 8) + 0x10), (uVar10 & 7) != 0
          && ((uVar10 >> 3 & 1) == 0)))) {
LAB_00110f54:
        uVar8 = 0xfffffffd;
        goto LAB_00110e8c;
      }
LAB_00110f48:
      *(undefined4 *)(param_2 + 4) = 0;
      goto LAB_001108d4;
    }
    if (iVar5 != 4) {
      if (uVar10 != 0xffffffff) goto LAB_00110ee4;
      plVar16 = *(long **)(param_2[6] + 0x28);
      while (plVar16 != (long *)0x0) {
        plVar16 = (long *)*plVar16;
        FUN_001054ec();
      }
      *(undefined8 *)(param_2[6] + 0x28) = 0;
      iVar4 = FUN_001087d0(param_1);
      uVar8 = 0xfffffffb;
      if (iVar4 == 0) {
        uVar8 = 0;
      }
      goto LAB_00110e8c;
    }
    if (bVar3) {
      if (pcVar26 != (char *)0x0) {
        pcVar26[iVar9] = '\0';
        pcVar15 = strpbrk(pcVar26," \t");
        if (pcVar15 != (char *)0x0) {
          *pcVar15 = '\0';
          FUN_0010f95c(pcVar15 + 1);
          if ((pcVar15 + 1 != (char *)0x0) && (pcVar15[1] != '\0')) goto LAB_001108d4;
        }
        FUN_001054ec(pcVar26);
        uVar8 = 0xfffffff6;
        goto LAB_00110e8c;
      }
    }
    else {
      uVar19 = -(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
      if ((*(uint *)(*(long *)(lVar28 + uVar19) + 0x10) & 7) != 0) {
        if (pcVar26 == (char *)0x0) {
          local_d0[iVar9] = '\0';
          pcVar26 = (char *)FUN_001054ac();
          if (pcVar26 == (char *)0x0) goto LAB_00111024;
        }
        else {
          pcVar26[iVar9] = '\0';
        }
        FUN_0010f95c(pcVar26);
        if (*pcVar26 == '\"') {
          pcVar15 = pcVar26 + 1;
          if ((pcVar26[1] != '\0') && (sVar12 = strlen(pcVar15), pcVar26[sVar12] == '\"')) {
            pcVar26[sVar12] = '\0';
          }
        }
        else {
          pcVar15 = pcVar26;
        }
        iVar4 = FUN_0010fb10(param_2,*(undefined4 *)(*(long *)(lVar28 + uVar19) + 0x10),pcVar15);
        if (iVar4 == 0) {
          FUN_001054ec(pcVar26);
        }
        goto LAB_001108d4;
      }
    }
    uVar8 = 0xfffffffa;
    goto LAB_00110e8c;
  }
  iVar4 = FUN_0010fcdc(param_2,param_3,0);
  if (iVar4 != 0) {
LAB_00110868:
    *(undefined4 *)((long)param_2 + 0x1c) = 0xfffffff5;
    return 0xfffffff5;
  }
  piVar24 = (int *)param_2[6];
  iVar9 = *(int *)*param_2;
  iVar4 = *piVar24;
  puVar23 = *(undefined8 **)(piVar24 + 0xc);
  puVar22 = *(undefined8 **)param_2[1];
  if (iVar4 == 0 && iVar9 != 0) {
    if ((*(uint *)(param_2 + 2) >> 4 & 1) == 0) {
      iVar9 = iVar9 + -1;
      puVar22 = puVar22 + 1;
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
  }
  while (iVar9 != 0) {
    pcVar26 = (char *)*puVar22;
    *(char **)(piVar24 + 4) = pcVar26;
    if (piVar24[2] != 0) {
      if ((*(uint *)(param_2 + 2) >> 1 & 1) != 0) {
LAB_001108fc:
        param_2[5] = pcVar26;
        *(undefined8 *)((long)param_2 + 0x1c) = 0x2ffffffff;
        goto LAB_00110a30;
      }
      break;
    }
    if (*pcVar26 == '-') {
      if (pcVar26[1] != '-') {
        if (pcVar26[1] == '\0') goto LAB_00110be0;
        goto LAB_00110be8;
      }
      piVar24[1] = 0;
      if ((pcVar26[2] != '\0') || (uVar10 = *(uint *)(param_2 + 2), (uVar10 >> 3 & 1) != 0)) {
        pcVar15 = pcVar26 + 2;
        pcVar11 = strchr(pcVar15,0x3d);
        if (pcVar11 != (char *)0x0) {
          *pcVar11 = '\0';
        }
        if (pcVar26[2] == '\0') goto LAB_001109b8;
        lVar28 = 0;
        goto LAB_00110980;
      }
      piVar24[2] = 1;
      iVar9 = iVar9 + -1;
      puVar22 = puVar22 + 1;
      iVar4 = iVar4 + 1;
      *(uint *)(param_2 + 2) = uVar10 | 0x100;
    }
    else {
LAB_00110be0:
      if (piVar24[1] != 0) {
LAB_00110be8:
        if ((piVar24[1] != 0) || (piVar24[1] = 1, (*(uint *)(param_2 + 2) >> 5 & 1) == 0)) {
          bVar3 = false;
          iVar5 = 0;
          goto LAB_00110bf4;
        }
        lVar28 = 0;
        goto LAB_00110ca4;
      }
      if ((*(uint *)(param_2 + 2) >> 2 & 1) != 0) goto LAB_001108fc;
      piVar24[2] = 1;
    }
  }
  *(undefined4 *)((long)param_2 + 0x1c) = 0;
  goto LAB_001108bc;
LAB_001110dc:
  if (iVar5 == -1) goto LAB_00110ddc;
  if ((iVar5 == 0) && ((uVar10 & 0xffffff80) == 0)) {
    ppuVar17 = __ctype_b_loc();
    if (((*ppuVar17)[(int)uVar10] >> 0xd & 1) != 0) goto LAB_00110ddc;
  }
  if (uVar10 == 0x23 && iVar5 == 0) {
LAB_00110f0c:
    iVar5 = 1;
    goto LAB_00110ddc;
  }
  if (iVar5 == 1) goto LAB_00110ddc;
  cVar2 = (char)uVar10;
  if (iVar5 == 2) {
    if (((uVar10 & 0xffffff80) == 0) &&
       (ppuVar17 = __ctype_b_loc(), ((*ppuVar17)[(int)uVar10] >> 0xd & 1) != 0)) {
      local_d0[iVar9] = '\0';
      uVar27 = 0;
      while( true ) {
        uVar19 = uVar27 & 0xffffffff;
        piVar24 = *(int **)(lVar28 + uVar27 * 8);
        iVar5 = *piVar24;
        if ((iVar5 == 0) ||
           ((*(char **)(piVar24 + 2) != (char *)0x0 &&
            (iVar9 = strcmp(*(char **)(piVar24 + 2),local_d0), iVar9 == 0)))) break;
        uVar27 = uVar27 + 1;
      }
      uVar10 = piVar24[4];
      *(int *)((long)param_2 + 0x1c) = iVar5;
      iVar9 = (int)uVar27;
      if ((uVar10 >> 6 & 1) != 0) goto LAB_00110f0c;
      if (iVar5 != 0) {
LAB_00110ef0:
        iVar5 = 3;
        goto LAB_00110ddc;
      }
      iVar5 = strcmp(local_d0,"alias");
      if (iVar5 == 0) {
        bVar3 = true;
        goto LAB_00110ef0;
      }
      iVar5 = strcmp(local_d0,"ignore-invalid-option");
      if (iVar5 == 0) {
        local_100 = &DAT_00115164;
        iVar9 = FUN_00108b14(param_1);
        uVar27 = 0;
        if ((iVar9 != 10) && (iVar9 != -1)) goto LAB_00111468;
        while (((*ppuVar17)[10] >> 0xd & 1) == 0) {
          if (((*ppuVar17)[10] >> 0xd & 1) == 0) {
            acStack_68[0] = '\n';
            break;
          }
          acStack_68[0] = '\0';
          iVar9 = FUN_0010fc50(param_2[6],acStack_68);
          if (iVar9 == 0) {
            puVar23 = (undefined8 *)FUN_0010549c(0x10);
            if (puVar23 == (undefined8 *)0x0) goto LAB_00111024;
            strcpy((char *)(puVar23 + 1),acStack_68);
            lVar18 = param_2[6];
            *puVar23 = *(undefined8 *)(lVar18 + 0x28);
            *(undefined8 **)(lVar18 + 0x28) = puVar23;
          }
        }
        iVar9 = 0;
        *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
        iVar5 = 0;
        goto LAB_00110ddc;
      }
      iVar5 = FUN_0010fc50(param_2[6],local_d0);
      if (iVar5 != 0) goto LAB_00110f0c;
      uVar8 = 0xfffffffe;
      if ((uVar10 & 0x80) != 0) {
        uVar8 = 0xfffffff9;
      }
      *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
      goto LAB_0011132c;
    }
  }
  else {
    if (iVar5 == 3) {
      if ((uVar10 & 0xffffff80) == 0) {
        ppuVar17 = __ctype_b_loc();
        if (((*ppuVar17)[(int)uVar10] >> 0xd & 1) != 0) goto LAB_00110ddc;
      }
      iVar9 = 1;
      iVar5 = 4;
      local_d0[0] = cVar2;
      goto LAB_00110ddc;
    }
    if (iVar5 == 4) {
      if (pcVar26 == (char *)0x0) {
        if (iVar9 < 99) {
          local_d0[iVar9] = cVar2;
          iVar9 = iVar9 + 1;
        }
        else {
          pcVar26 = (char *)FUN_0010549c(0x96);
          if (pcVar26 == (char *)0x0) goto LAB_00111024;
          sVar12 = (size_t)iVar9;
          iVar9 = iVar9 + 1;
          memcpy(pcVar26,local_d0,sVar12);
          pcVar26[sVar12] = cVar2;
          lVar25 = 0x96;
        }
      }
      else {
        uVar27 = (ulong)iVar9;
        if (uVar27 < lVar25 - 1U) {
          iVar9 = iVar9 + 1;
          pcVar26[uVar27] = cVar2;
        }
        else {
          lVar25 = lVar25 + 0x32;
          pcVar15 = (char *)FUN_00105460(pcVar26,lVar25);
          if (pcVar15 == (char *)0x0) {
            FUN_001054ec(pcVar26);
            goto LAB_00111024;
          }
          iVar9 = iVar9 + 1;
          pcVar15[uVar27] = cVar2;
          pcVar26 = pcVar15;
        }
      }
      goto LAB_00110ddc;
    }
  }
  if (iVar9 < 99) {
    iVar5 = 2;
    local_d0[iVar9] = cVar2;
    iVar9 = iVar9 + 1;
    goto LAB_00110ddc;
  }
  *(undefined4 *)((long)param_2 + 0x1c) = 0xfffffffc;
LAB_0011132c:
  iVar5 = -1;
  goto LAB_00110ddc;
LAB_00111024:
  uVar8 = 0xfffffff5;
LAB_00110e8c:
  *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
  goto LAB_001108d4;
LAB_00110980:
  if (*(int *)puVar23[lVar28] == 0) goto code_r0x00110990;
  pcVar26 = *(char **)((int *)puVar23[lVar28] + 2);
  if ((pcVar26 != (char *)0x0) && (iVar5 = strcmp(pcVar26,pcVar15), iVar5 == 0)) goto LAB_00110a10;
  lVar28 = lVar28 + 1;
  goto LAB_00110980;
code_r0x00110990:
  lVar28 = 0;
  sVar12 = strlen(pcVar15);
  while( true ) {
    piVar24 = (int *)puVar23[lVar28];
    iVar5 = *piVar24;
    if (iVar5 == 0) break;
    if ((*(char **)(piVar24 + 2) != (char *)0x0) &&
       (iVar6 = strncmp(*(char **)(piVar24 + 2),pcVar15,sVar12), iVar6 == 0)) {
      puVar21 = (undefined *)0x0;
      goto LAB_00110a04;
    }
    lVar28 = lVar28 + 1;
  }
LAB_001109b8:
  iVar5 = -1;
  if (pcVar11 != (char *)0x0) goto LAB_0011143c;
LAB_00110a24:
  *(undefined4 *)((long)param_2 + 0x1c) = 0xfffffffe;
  param_2[5] = pcVar15;
LAB_00110a30:
  iVar9 = iVar9 + -1;
  puVar22 = puVar22 + 1;
  iVar4 = iVar4 + 1;
  goto LAB_001108bc;
LAB_00110a04:
  piVar29 = (int *)puVar23[(long)(puVar21 + ((int)lVar28 + 1))];
  iVar6 = *piVar29;
  if (iVar6 == 0) goto LAB_00110a10;
  if (*(char **)(piVar29 + 2) != (char *)0x0) {
    iVar7 = strncmp(*(char **)(piVar29 + 2),pcVar15,sVar12);
    local_100 = puVar21;
    if ((iVar7 == 0) && ((iVar6 != iVar5 || (piVar29[4] != piVar24[4])))) {
      if (pcVar11 == (char *)0x0) goto LAB_00110b48;
      iVar5 = -2;
      goto LAB_0011143c;
    }
  }
  puVar21 = puVar21 + 1;
  goto LAB_00110a04;
LAB_00110a10:
  iVar5 = (int)lVar28;
  if (pcVar11 == (char *)0x0) {
    if (0 < iVar5) goto LAB_0011144c;
LAB_00110a1c:
    if (iVar5 == -1) goto LAB_00110a24;
LAB_00110b54:
    puVar14 = (undefined4 *)puVar23[iVar5];
    *(undefined4 *)((long)param_2 + 0x1c) = *puVar14;
    if (-1 < iVar5) {
      uVar10 = puVar14[4];
      if ((uVar10 & 7) == 0) {
        uVar8 = 0xfffffffa;
        if (pcVar11 == (char *)0x0) {
          uVar8 = 0;
        }
        *(undefined4 *)(param_2 + 4) = uVar8;
      }
      else {
        if (pcVar11 == (char *)0x0) {
          pcVar26 = (char *)puVar22[1];
          if (pcVar26 == (char *)0x0) goto LAB_00110ba8;
          if ((*pcVar26 != '-') || ((uVar10 >> 3 & 1) == 0)) goto LAB_00110b84;
        }
        else {
          if ((pcVar11[1] != '\0') && (pcVar26 = pcVar11 + 1, pcVar26 != (char *)0x0)) {
LAB_00110b84:
            FUN_0010fb10(param_2,uVar10,pcVar26);
            if (pcVar11 == (char *)0x0) {
              iVar9 = iVar9 + -1;
              puVar22 = puVar22 + 1;
              iVar4 = iVar4 + 1;
            }
            goto LAB_00110a30;
          }
LAB_00110ba8:
          if ((uVar10 >> 3 & 1) == 0) {
            uVar8 = 0xfffffffd;
            goto LAB_00110b4c;
          }
        }
        *(undefined4 *)(param_2 + 4) = 0;
      }
    }
  }
  else {
LAB_0011143c:
    *pcVar11 = '=';
    if (0 < iVar5) {
LAB_0011144c:
      iVar6 = *(int *)puVar23[iVar5];
      if (iVar6 == 0x8000) {
LAB_0011145c:
        FUN_00110284(puVar23,*(undefined4 *)(param_2 + 2));
        uVar27 = extraout_x1;
LAB_00111468:
                    /* WARNING: Could not recover jumptable at 0x0011147c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar19 = (*(FUN_00111480 + (long)*(short *)(local_100 + (uVar27 & 0xffffffff) * 2) * 4))();
        return uVar19;
      }
      if (iVar6 == 0x8001) {
        if ((*(uint *)(param_2 + 2) >> 6 & 1) == 0) {
          FUN_00104268();
          goto LAB_00110aac;
        }
      }
      else {
        if (iVar6 == 0x8002) {
          uVar13 = FUN_001100dc(0x10);
          FUN_0010fa04(0,uVar13,"\n",0);
LAB_00110aac:
          FUN_0010f920(param_2);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        if (iVar6 == 0x8003) {
          for (; piVar24 = (int *)*puVar23, *piVar24 != 0; puVar23 = puVar23 + 1) {
            if ((*(long *)(piVar24 + 2) != 0) && (((uint)piVar24[4] >> 6 & 1) == 0)) {
              FUN_0010fa04(0,&DAT_00115bc1,*(long *)(piVar24 + 2),"\n",0);
            }
          }
          goto LAB_00110aac;
        }
      }
      goto LAB_00110b54;
    }
    if (iVar5 != -2) goto LAB_00110a1c;
LAB_00110b48:
    uVar8 = 0xfffffff8;
LAB_00110b4c:
    *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
  }
  goto LAB_00110a30;
LAB_00110ca4:
  iVar5 = (int)lVar28;
  if (*(int *)puVar23[lVar28] == 0) goto code_r0x00110cb4;
  pcVar15 = *(char **)((int *)puVar23[lVar28] + 2);
  if ((pcVar15 != (char *)0x0) && (iVar6 = strcmp(pcVar15,pcVar26 + 1), iVar6 == 0)) {
    bVar3 = true;
    goto LAB_00110bf4;
  }
  lVar28 = lVar28 + 1;
  goto LAB_00110ca4;
code_r0x00110cb4:
  bVar3 = false;
LAB_00110bf4:
  iVar6 = piVar24[1];
  pbVar20 = (byte *)(pcVar26 + iVar6);
  if (!bVar3) {
    lVar28 = 0;
    do {
      puVar1 = puVar23 + lVar28;
      iVar5 = (int)lVar28;
      if (*(uint *)*puVar1 == 0) break;
      lVar28 = lVar28 + 1;
    } while ((uint)*pbVar20 != *(uint *)*puVar1);
  }
  iVar7 = *(int *)puVar23[iVar5];
  if ((iVar7 == 0) && (pcVar26[iVar6] == 'h' || pcVar26[iVar6] == '?')) goto LAB_0011145c;
  uVar10 = ((int *)puVar23[iVar5])[4];
  *(int *)((long)param_2 + 0x1c) = iVar7;
  if (iVar7 == 0) {
    uVar8 = 0xfffffffe;
    if ((uVar10 & 0x80) != 0) {
      uVar8 = 0xfffffff9;
    }
    *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
    piVar24[1] = iVar6 + 1;
    param_2[5] = pbVar20;
  }
  else if ((uVar10 & 7) == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
    piVar24[1] = iVar6 + 1;
  }
  else {
    if ((pbVar20[1] == 0) || (bVar3)) {
      pcVar26 = (char *)puVar22[1];
      if (pcVar26 == (char *)0x0) {
        if ((uVar10 >> 3 & 1) != 0) goto LAB_00110d24;
        *(undefined4 *)((long)param_2 + 0x1c) = 0xfffffffd;
      }
      else if (((*pcVar26 == '-') && (pcVar26[1] != '\0')) && ((uVar10 >> 3 & 1) != 0)) {
LAB_00110d24:
        *(undefined4 *)(param_2 + 4) = 0;
      }
      else {
        iVar9 = iVar9 + -1;
        FUN_0010fb10(param_2);
        puVar22 = puVar22 + 1;
        iVar4 = iVar4 + 1;
      }
    }
    else {
      FUN_0010fb10(param_2,uVar10,pbVar20 + 1);
    }
    pbVar20 = &UNK_00111bc9;
  }
  if ((pbVar20[1] == 0) || (bVar3)) {
    *(undefined4 *)(param_2[6] + 4) = 0;
    goto LAB_00110a30;
  }
LAB_001108bc:
  *(int *)*param_2 = iVar9;
  *(undefined8 **)param_2[1] = puVar22;
  *(int *)param_2[6] = iVar4;
LAB_001108d4:
  return (ulong)*(uint *)((long)param_2 + 0x1c);
}

