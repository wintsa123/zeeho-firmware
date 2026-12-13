// 功能：功能未能确认；可见对 popen、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_0046a558
// address: 0x46a558
// body: available
// range: 0x46a558-0x46b237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46a8e4 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0046a558(uint *param_1,uint *param_2)

{
  regex_t *__preg;
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong *__ptr;
  regex_t *__preg_00;
  uint *puVar11;
  uint *puVar12;
  long *plVar13;
  FILE *pFVar14;
  long lVar15;
  time_t tVar16;
  size_t sVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  char *__s2;
  long lVar20;
  uint uVar21;
  uint *unaff_x21;
  char *unaff_x24;
  uint *unaff_x26;
  ulong uVar22;
  undefined8 uVar23;
  double dVar24;
  double unaff_d8;
  double unaff_d9;
  double dVar25;
  FILE *local_48;
  char *local_38;
  uint local_2c;
  uint *local_8;
  
  if (param_1 == (uint *)0x0) {
    puVar6 = (uint *)FUN_004691a0(param_2,0);
    return puVar6;
  }
  lVar7 = FUN_0046828c(2);
  lVar3 = DAT_004be038;
LAB_0046a5dc:
  uVar2 = *param_1;
  *(uint *)(lVar3 + -0x48) = param_1[1];
  local_8 = *(uint **)(param_1 + 2);
  uVar21 = uVar2 & 0x7f;
  uVar22 = (ulong)uVar21;
  local_48._0_4_ = uVar2 >> 8 & 0xff;
  if ((uint)local_48 == 1) {
    if ((*local_8 & 0xff00) == 0x2700) {
      uVar22 = *(ulong *)(local_8 + 2);
    }
    else {
      if ((*local_8 & 0xff00) != 0x1800) {
        pcVar10 = "Not an array";
        goto LAB_0046a690;
      }
      uVar22 = *(long *)(lVar3 + 0xf0) + (long)(int)local_8[2] * 0x20;
    }
    if (*(long *)(local_8 + 4) != 0) {
      FUN_0046a558(*(long *)(local_8 + 4),lVar7);
      uVar8 = FUN_00468be4();
      uVar9 = FUN_0046822c(uVar22);
      FUN_00468920(uVar9,uVar8);
      goto switchD_0046a720_caseD_2;
    }
LAB_0046a694:
    FUN_0046822c(uVar22);
    FUN_00468468();
    goto switchD_0046a720_caseD_2;
  }
  if ((uVar2 >> 0x10 & 1) != 0) {
    unaff_x21 = (uint *)FUN_0046a558(local_8,lVar7);
  }
  if ((uVar2 >> 0x11 & 1) != 0) {
    unaff_x26 = (uint *)FUN_0046a558(*(undefined8 *)(param_1 + 4),lVar7 + 0x20);
  }
  if ((uVar2 >> 0x12 & 1) != 0) {
    unaff_x24 = (char *)FUN_00468be4(unaff_x21);
  }
  if ((uVar2 >> 0x13 & 1) != 0) {
    local_38 = (char *)FUN_00468be4(unaff_x26);
  }
  if ((uVar2 >> 0x14 & 1) != 0) {
    unaff_d9 = (double)FUN_00468698(unaff_x21);
  }
  switch((uint)local_48) {
  case 2:
    break;
  case 3:
    *(undefined8 *)(lVar3 + -0x50) = *(undefined8 *)(param_1 + 2);
    break;
  case 4:
  case 5:
    local_48 = stdout;
    if (*(long *)(param_1 + 4) != 0) {
      plVar13 = (long *)FUN_004687e4(*(undefined8 *)(lVar3 + -0x60),local_38);
      if (*plVar13 == 0) {
        if (uVar21 == 0x7c) {
          pFVar14 = popen(local_38,"w");
          *plVar13 = (long)pFVar14;
          if (pFVar14 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004080b8("popen");
          }
          *(undefined4 *)((long)plVar13 + 0x1c) = 1;
        }
        else {
          pcVar10 = "w";
          if (uVar21 != 0x77) {
            pcVar10 = "a";
          }
          lVar15 = FUN_00408c54(local_38,pcVar10);
          *plVar13 = lVar15;
        }
      }
      local_48 = (FILE *)*plVar13;
    }
    lVar15 = DAT_004be038;
    if ((uVar2 & 0xff00) == 0x400) {
      if (local_8 == (uint *)0x0) {
        pcVar10 = (char *)FUN_00468be4(*(undefined8 *)(lVar3 + 0x60));
        fputs_unlocked(pcVar10,local_48);
      }
      else {
        while (local_8 != (uint *)0x0) {
          uVar8 = FUN_004681c4(&local_8);
          puVar6 = (uint *)FUN_0046a558(uVar8,lVar7);
          if ((*puVar6 & 1) == 0) {
            pcVar10 = (char *)FUN_00468be4();
          }
          else {
            uVar9 = *(undefined8 *)(lVar15 + -0x20);
            uVar8 = FUN_00468be4(*(undefined8 *)(lVar15 + 0x20));
            FUN_00468698(puVar6);
            FUN_00468b00(uVar9,0xf0,uVar8,1);
            pcVar10 = *(char **)(lVar15 + -0x20);
          }
          fputs_unlocked(pcVar10,local_48);
          if (local_8 != (uint *)0x0) {
            pcVar10 = (char *)FUN_00468be4(*(undefined8 *)(lVar15 + 0x30));
            fputs_unlocked(pcVar10,local_48);
          }
        }
      }
      pcVar10 = (char *)FUN_00468be4(*(undefined8 *)(DAT_004be038 + 0x38));
      fputs_unlocked(pcVar10,local_48);
    }
    else {
      pcVar10 = (char *)FUN_0046bb64();
      fputs_unlocked(pcVar10,local_48);
      free(pcVar10);
    }
    fflush(local_48);
    break;
  case 6:
    lVar15 = FUN_0046822c(unaff_x26);
    if ((*unaff_x21 >> 0xb & 1) == 0) {
      lVar20 = 0;
      *unaff_x21 = *unaff_x21 | 0x800;
    }
    else {
      lVar20 = *(long *)(unaff_x21 + 6);
    }
    plVar13 = (long *)FUN_00408b94((ulong)*(uint *)(lVar15 + 0xc) + 0x21);
    *(long **)(unaff_x21 + 6) = plVar13;
    *plVar13 = (long)(plVar13 + 3);
    plVar13[1] = (long)(plVar13 + 3);
    plVar13[2] = lVar20;
    for (uVar21 = 0; uVar21 < *(uint *)(lVar15 + 4); uVar21 = uVar21 + 1) {
      for (lVar20 = *(long *)(*(long *)(lVar15 + 0x10) + (ulong)uVar21 * 8); lVar20 != 0;
          lVar20 = *(long *)(lVar20 + 0x20)) {
        strcpy((char *)*plVar13,(char *)(lVar20 + 0x28));
        FUN_00468190(plVar13);
      }
    }
    break;
  case 7:
    iVar4 = FUN_00468714(unaff_x21);
LAB_0046a78c:
    if (iVar4 == 0) goto LAB_0046a770;
    goto LAB_0046a75c;
  default:
switchD_0046a720_caseD_8:
    pcVar10 = "Possible syntax error";
LAB_0046a690:
    FUN_00468adc(pcVar10);
    goto LAB_0046a694;
  case 10:
    FUN_0046b238((int)unaff_d9);
  case 0x27:
    param_2 = *(uint **)(param_1 + 2);
    if (param_2 == *(uint **)(lVar3 + 0x98)) {
      FUN_00468f18();
    }
LAB_0046aa6c:
    if (*(long *)(param_1 + 4) != 0) {
      uVar8 = FUN_0046822c(param_2);
      param_2 = (uint *)FUN_004687e4(uVar8,local_38);
    }
    break;
  case 0xb:
    goto switchD_0046a720_caseD_b;
  case 0xc:
    *(undefined4 *)(lVar3 + -0xc) = 1;
    goto switchD_0046a720_caseD_b;
  case 0xd:
    if ((*local_8 & 0xff00) != 0x1300) {
      iVar4 = FUN_0046bd8c();
      goto LAB_0046a78c;
    }
    if (((uVar2 >> 0x15 & 1) == 0) &&
       (iVar4 = FUN_0046bd8c(*(undefined8 *)(local_8 + 2)), iVar4 == 0)) goto LAB_0046a770;
    *param_1 = *param_1 | 0x200000;
    iVar4 = FUN_0046bd8c(*(undefined8 *)(local_8 + 4));
    if (iVar4 != 0) {
      *param_1 = *param_1 & 0xffdfffff;
    }
LAB_0046a75c:
    param_1 = *(uint **)(param_1 + 6);
    break;
  case 0xe:
    __ptr = *(ulong **)(unaff_x21 + 6);
    if (__ptr[1] < *__ptr) {
      uVar8 = FUN_00468190(__ptr + 1);
      FUN_004691d0(unaff_x21,uVar8);
      goto LAB_0046a75c;
    }
    uVar22 = __ptr[2];
    free(__ptr);
    *(ulong *)(unaff_x21 + 6) = uVar22;
LAB_0046a770:
    param_1 = *(uint **)(param_1 + 4);
    break;
  case 0x10:
  case 0x22:
    uVar22 = (ulong)(uVar21 - 0x25);
    dVar24 = (double)FUN_00468698(unaff_x26);
    switch(uVar22) {
    case 0:
      if (dVar24 == 0.0) {
LAB_0046b120:
        pcVar10 = "Division by zero";
        goto LAB_0046a690;
      }
      unaff_d9 = unaff_d9 - dVar24 * (double)(long)(unaff_d9 / dVar24);
      break;
    case 1:
switchD_0046b0e8_caseD_1:
      pcVar10 = "Math support is not compiled in";
      goto LAB_0046a690;
    case 5:
      unaff_d9 = unaff_d9 * dVar24;
      break;
    case 6:
      unaff_d9 = unaff_d9 + dVar24;
      break;
    case 8:
      unaff_d9 = unaff_d9 - dVar24;
      break;
    case 10:
      if (dVar24 == 0.0) goto LAB_0046b120;
      unaff_d9 = unaff_d9 / dVar24;
    }
    if ((uVar2 & 0xff00) != 0x1000) {
      param_2 = unaff_x21;
    }
    param_2 = (uint *)FUN_00469310(unaff_d9,param_2);
    break;
  case 0x11:
    param_2 = (uint *)FUN_0046b618(param_1,param_2);
    break;
  case 0x13:
  case 0x15:
    if ((uVar2 & 0xff00) == 0x1300) {
      puVar19 = (undefined1 *)FUN_00468be4(*(undefined8 *)(lVar3 + 0x58));
    }
    else {
      puVar19 = &DAT_004abdba;
    }
    uVar8 = FUN_00408f08("%s%s%s",unaff_x24,puVar19,local_38);
    goto LAB_0046af34;
  case 0x14:
    FUN_00468698(unaff_x21);
    if ((((*unaff_x21 ^ 0x4000) & 0x4201) == 0) ||
       (FUN_00468698(unaff_x26), ((*unaff_x26 ^ 0x4000) & 0x4201) == 0)) {
      pcVar10 = (char *)FUN_00468be4(unaff_x21);
      __s2 = (char *)FUN_00468be4(unaff_x26);
      if (*(int *)(lVar3 + -0x18) == 0) {
        iVar4 = strcmp(pcVar10,__s2);
      }
      else {
        iVar4 = strcasecmp(pcVar10,__s2);
      }
      dVar24 = (double)iVar4;
    }
    else {
      dVar24 = (double)FUN_00468698(unaff_x21);
      dVar25 = (double)FUN_00468698(unaff_x26);
      dVar24 = dVar24 - dVar25;
    }
    uVar21 = uVar2 & 0x7e;
    if (uVar21 == 2) {
      local_2c = (uint)(0.0 <= dVar24);
    }
    else if (uVar21 == 4) {
      local_2c = (uint)(dVar24 == 0.0);
    }
    else if (uVar21 == 0) {
      local_2c = (uint)(0.0 < dVar24);
    }
    uVar5 = ~uVar2 & 1;
    uVar21 = local_2c;
    goto LAB_0046ab38;
  case 0x16:
    dVar24 = unaff_d8;
    switch(uVar22) {
    case 0:
      lVar15 = (long)unaff_d9;
      goto LAB_0046ad90;
    case 1:
      iVar4 = rand();
      dVar24 = (double)iVar4 / 2147483647.0;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      goto switchD_0046b0e8_caseD_1;
    case 7:
      dVar24 = (double)*(uint *)(lVar3 + 0xf8);
      if (local_8 == (uint *)0x0) {
        tVar16 = time((time_t *)0x0);
        uVar21 = (uint)tVar16;
      }
      else {
        uVar21 = (uint)unaff_d9;
      }
      *(uint *)(lVar3 + 0xf8) = uVar21;
      srand(uVar21);
      break;
    case 8:
      lVar15 = time((time_t *)0x0);
LAB_0046ad90:
      dVar24 = (double)lVar15;
      break;
    case 9:
      if (local_8 == (uint *)0x0) {
        unaff_x24 = (char *)FUN_00468be4(*(undefined8 *)(lVar3 + 0x60));
      }
      else if ((*unaff_x21 >> 1 & 1) != 0) {
        dVar24 = (double)**(uint **)(unaff_x21 + 6);
        break;
      }
      sVar17 = strlen(unaff_x24);
      dVar24 = (double)sVar17;
      break;
    case 10:
      FUN_00408efc();
      if ((unaff_x24 == (char *)0x0) || (*unaff_x24 == '\0')) {
        dVar24 = 0.0;
      }
      else {
        iVar4 = system(unaff_x24);
        dVar24 = (double)(iVar4 >> 8);
      }
      break;
    case 0xb:
      if (local_8 == (uint *)0x0) {
        pFVar14 = stdout;
      }
      else {
        if ((unaff_x24 == (char *)0x0) || (*unaff_x24 == '\0')) {
          FUN_00408efc();
          break;
        }
        puVar18 = (undefined8 *)FUN_004687e4(*(undefined8 *)(lVar3 + -0x60),unaff_x24);
        pFVar14 = (FILE *)*puVar18;
      }
      fflush(pFVar14);
      break;
    case 0xc:
      puVar18 = (undefined8 *)FUN_00468784(*(undefined8 *)(lVar3 + -0x60),unaff_x24);
      if (puVar18 == (undefined8 *)0x0) {
        iVar4 = 0;
      }
      else {
        pFVar14 = (FILE *)*puVar18;
        if (pFVar14 == (FILE *)0x0) {
          iVar4 = 0;
        }
        else if (*(int *)((long)puVar18 + 0x1c) == 0) {
          iVar4 = fclose(pFVar14);
        }
        else {
          iVar4 = pclose(pFVar14);
        }
        free((void *)puVar18[1]);
        FUN_00468920(*(undefined8 *)(lVar3 + -0x60),unaff_x24);
        if (iVar4 != 0) {
          FUN_00469310((double)*DAT_004be030,*(undefined8 *)(lVar3 + 0x80));
        }
      }
      dVar24 = (double)iVar4;
    }
    unaff_d8 = dVar24;
    goto LAB_0046aabc;
  case 0x17:
    dVar24 = (double)FUN_00468698(unaff_x26);
    uVar21 = (uint)dVar24;
    param_2 = (uint *)(ulong)uVar21;
    if ((int)uVar21 < 0) {
      pcVar10 = "Access to negative field";
      goto LAB_0046a690;
    }
    if (uVar21 == 0) {
      param_2 = *(uint **)(lVar3 + 0x60);
    }
    else {
      FUN_00468f18();
      if (*(int *)(lVar3 + -0x44) < (int)uVar21) {
        FUN_004683bc(uVar21);
      }
      param_2 = (uint *)(*(long *)(lVar3 + -0x38) + (long)(int)uVar21 * 0x20 + -0x20);
    }
    break;
  case 0x18:
    param_2 = (uint *)(*(long *)(lVar3 + 0xf0) + (long)(int)param_1[2] * 0x20);
    goto LAB_0046aa6c;
  case 0x19:
    iVar4 = **(int **)(param_1 + 4);
    if ((iVar4 == 0) && (*(long *)(*(int **)(param_1 + 4) + 2) == 0)) {
      pcVar10 = "Call to undefined function";
      goto LAB_0046a690;
    }
    puVar11 = (uint *)FUN_0046828c(iVar4 + 1);
    puVar6 = puVar11;
    do {
      if (local_8 == (uint *)0x0) break;
      uVar8 = FUN_004681c4(&local_8);
      uVar8 = FUN_0046a558(uVar8,lVar7);
      puVar1 = puVar6 + 8;
      FUN_0046936c(puVar6,uVar8);
      *puVar6 = *puVar6 | 0x2000;
      puVar12 = *(uint **)(param_1 + 4);
      *(undefined8 *)(puVar6 + 6) = uVar8;
      puVar6 = puVar1;
    } while ((long)puVar1 - (long)puVar11 >> 5 < (long)(ulong)*puVar12);
    uVar23 = *(undefined8 *)(lVar3 + 0xf0);
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 4) + 8);
    *(uint **)(lVar3 + 0xf0) = puVar11;
    uVar9 = *(undefined8 *)(lVar3 + -0x50);
    param_2 = (uint *)FUN_0046a558(uVar8,param_2);
    *(undefined8 *)(lVar3 + -0x50) = uVar9;
    FUN_004698d8(*(undefined8 *)(lVar3 + 0xf0));
    *(undefined8 *)(lVar3 + 0xf0) = uVar23;
    break;
  case 0x1a:
  case 0x20:
    if (local_8 == (uint *)0x0) {
      if (*(long *)(lVar3 + -0x78) == 0) {
        uVar8 = FUN_004693d0();
        *(undefined8 *)(lVar3 + -0x78) = uVar8;
      }
      plVar13 = *(long **)(lVar3 + -0x78);
      if (plVar13 != (long *)0x0) goto LAB_0046acc4;
    }
    else {
      plVar13 = (long *)FUN_004687e4(*(undefined8 *)(lVar3 + -0x60),unaff_x24);
      if (*plVar13 == 0) {
        if ((uVar2 & 0xff00) == 0x2000) {
          pFVar14 = popen(unaff_x24,"r");
          *plVar13 = (long)pFVar14;
          *(undefined4 *)((long)plVar13 + 0x1c) = 1;
        }
        else {
          lVar15 = FUN_004860d0(unaff_x24);
          *plVar13 = lVar15;
        }
      }
LAB_0046acc4:
      if (*plVar13 != 0) {
        if (*(long *)(param_1 + 4) == 0) {
          unaff_x26 = *(uint **)(DAT_004be038 + 0x60);
        }
        iVar4 = FUN_004699d0(plVar13,unaff_x26);
        lVar15 = DAT_004be038;
        if ((0 < iVar4) && (local_8 == (uint *)0x0)) {
          FUN_0046934c(*(undefined8 *)(DAT_004be038 + 0x88));
          FUN_0046934c(*(undefined8 *)(lVar15 + 0x90));
        }
        dVar24 = (double)iVar4;
        goto LAB_0046aabc;
      }
    }
    FUN_00469310((double)*DAT_004be030,*(undefined8 *)(DAT_004be038 + 0x80));
    dVar24 = -1.0;
    goto LAB_0046aabc;
  case 0x1b:
    uVar8 = FUN_0046822c(unaff_x26);
    lVar15 = FUN_00468784(uVar8,unaff_x24);
    dVar24 = 0.0;
    if (lVar15 != 0) {
      dVar24 = 1.0;
    }
    goto LAB_0046aabc;
  case 0x1c:
    iVar4 = FUN_00468714(unaff_x21);
    if (iVar4 == 0) {
      dVar24 = 0.0;
      goto LAB_0046aabc;
    }
LAB_0046b094:
    uVar5 = FUN_0046bd8c(*(undefined8 *)(param_1 + 4));
    goto LAB_0046b09c;
  case 0x1d:
    iVar4 = FUN_00468714(unaff_x21);
    if (iVar4 == 0) goto LAB_0046b094;
    dVar24 = 1.0;
    goto LAB_0046aabc;
  case 0x1e:
    local_8 = *(uint **)(param_1 + 4);
    goto LAB_0046aad8;
  case 0x1f:
    param_2 = (uint *)FUN_0046936c(unaff_x21,unaff_x26);
    break;
  case 0x21:
    local_8 = param_1;
    unaff_x24 = (char *)FUN_00468be4(*(undefined8 *)(lVar3 + 0x60));
LAB_0046aad8:
    __preg = (regex_t *)(lVar3 + 0x100);
    __preg_00 = (regex_t *)FUN_0046b2c0(local_8,__preg);
    iVar4 = regexec(__preg_00,unaff_x24,0,(regmatch_t *)0x0,0);
    if (__preg == __preg_00) {
      regfree(__preg);
    }
    uVar5 = (uint)(iVar4 == 0);
    uVar21 = (uint)(uVar21 == 0x21);
LAB_0046ab38:
    uVar5 = uVar5 ^ uVar21;
LAB_0046b09c:
    dVar24 = (double)(int)uVar5;
    goto LAB_0046aabc;
  case 0x23:
    FUN_0046936c(param_2,unaff_x21);
    break;
  case 0x24:
    uVar8 = FUN_0046bb64(local_8);
LAB_0046af34:
    FUN_004691a0(param_2,uVar8);
    break;
  case 0x25:
    if ((**(uint **)(param_1 + 4) & 0xff00) != 0x1200) goto switchD_0046a720_caseD_8;
    iVar4 = FUN_00468714(unaff_x21);
    if (iVar4 == 0) {
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 4) + 0x10);
    }
    else {
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 4) + 8);
    }
    param_2 = (uint *)FUN_0046a558(uVar8,param_2);
    break;
  case 0x26:
    dVar24 = (double)FUN_00468698(unaff_x26);
    if (uVar21 == 0x4d) {
      dVar25 = dVar24 - 1.0;
LAB_0046af94:
      dVar24 = dVar25;
LAB_0046afa4:
      FUN_00469310(dVar25,unaff_x26);
    }
    else {
      if (0x4d < uVar21) {
        if (uVar21 == 0x6d) {
          dVar25 = dVar24 - 1.0;
        }
        else {
          if (uVar21 != 0x70) {
            if (uVar21 == 0x50) {
              dVar25 = dVar24 + 1.0;
              goto LAB_0046af94;
            }
            goto LAB_0046af6c;
          }
          dVar25 = dVar24 + 1.0;
        }
        goto LAB_0046afa4;
      }
      if (uVar21 == 0x21) {
        iVar4 = FUN_00468714(unaff_x26);
        dVar24 = 0.0;
        if (iVar4 == 0) {
          dVar24 = 1.0;
        }
      }
      else if (uVar21 == 0x2d) {
        dVar24 = -dVar24;
      }
    }
LAB_0046af6c:
LAB_0046aabc:
    FUN_00469310(dVar24,param_2);
    break;
  case 0x28:
    goto switchD_0046a720_caseD_28;
  }
switchD_0046a720_caseD_2:
  if ((uVar2 & 0xff00) < 0x601) {
    param_1 = *(uint **)(param_1 + 6);
  }
  else if (0xfff < (uVar2 & 0xff00)) {
LAB_0046b22c:
    FUN_004698d8(lVar7);
    return param_2;
  }
  if ((*(int *)(DAT_004be038 + -0x10) != 0) || (param_1 == (uint *)0x0)) goto LAB_0046b22c;
  goto LAB_0046a5dc;
switchD_0046a720_caseD_b:
  *(undefined4 *)(lVar3 + -0x10) = 1;
switchD_0046a720_caseD_28:
  FUN_00468380(param_2);
  goto switchD_0046a720_caseD_2;
}

