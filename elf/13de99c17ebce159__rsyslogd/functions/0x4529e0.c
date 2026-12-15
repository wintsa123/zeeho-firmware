// 功能：功能未能确认；可见对 dbgprintf、cnfexprEval 的调用。
// rea decompile_all
// name: FUN_004529e0
// address: 0x4529e0
// body: available
// range: 0x4529e0-0x45369b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004529e0(long param_1,ulong *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  int **ppiVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  size_t sVar19;
  char *pcVar20;
  ulong uVar21;
  void *pvVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  char *unaff_x24;
  ulong uVar25;
  int local_394;
  int local_390 [100];
  int *local_200;
  undefined8 uStack_1f8;
  int *local_1f0;
  char local_1e8;
  int *apiStack_1e0 [2];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [448];
  
  if (Debug != 0) {
    dbgprintf("rainerscript: executing function id %d\n",*(undefined4 *)(param_1 + 0x14));
  }
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 2:
    piVar15 = *(int **)(param_1 + 0x28);
    if (*piVar15 != 0x53) {
      cnfexprEval(piVar15,&local_200,param_3);
      puVar9 = (uint *)FUN_00450b80(&local_200,local_390);
      *param_2 = (ulong)*puVar9;
      if (local_390[0] != 0) {
        es_deleteStr();
      }
      FUN_0045099c(&local_200);
      goto LAB_00452aac;
    }
    uVar21 = (ulong)**(uint **)(piVar15 + 2);
    goto LAB_00452a6c;
  case 3:
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    uVar24 = FUN_00450b80(&local_200,local_390);
    piVar15 = (int *)es_str2cstr(uVar24,0);
    pcVar16 = getenv((char *)piVar15);
    if (pcVar16 == (char *)0x0) {
      uVar21 = es_newStr(0);
    }
    else {
      sVar19 = strlen(pcVar16);
      uVar21 = es_newStrFromCStr(pcVar16,sVar19 & 0xffffffff);
    }
    *param_2 = uVar21;
    *(undefined1 *)(param_2 + 1) = 0x53;
    if (local_390[0] != 0) {
      es_deleteStr(uVar24);
    }
    FUN_0045099c(&local_200);
    goto LAB_00452dbc;
  case 4:
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    uVar21 = FUN_00450b80(&local_200,local_390);
    if (local_390[0] == 0) {
      uVar21 = FUN_00450954();
    }
    es_tolower(uVar21);
    *param_2 = uVar21;
    *(undefined1 *)(param_2 + 1) = 0x53;
    goto LAB_00452e20;
  case 5:
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    uVar21 = FUN_00450b80(&local_200,local_390);
    if (local_390[0] == 0) {
      uVar21 = FUN_00450954();
    }
    *param_2 = uVar21;
    *(undefined1 *)(param_2 + 1) = 0x53;
LAB_00452e20:
    ppiVar12 = &local_200;
    break;
  case 6:
    piVar15 = *(int **)(param_1 + 0x28);
    if (*piVar15 == 0x4e) {
      uVar21 = *(ulong *)(piVar15 + 2);
    }
    else {
      if (*piVar15 != 0x53) {
        cnfexprEval(piVar15,&local_200,param_3);
        uVar21 = FUN_00450e14(&local_200,0);
        *param_2 = uVar21;
        FUN_0045099c(&local_200);
        goto LAB_00452e84;
      }
      uVar21 = es_str2num(*(undefined8 *)(piVar15 + 2),0);
    }
    *param_2 = uVar21;
LAB_00452e84:
    *(undefined1 *)(param_2 + 1) = 0x4e;
    if (Debug == 0) {
      return;
    }
    dbgprintf("JSONorString: cnum node type %c result %d\n",**(undefined4 **)(param_1 + 0x28),
              (int)*param_2);
    return;
  case 7:
    ppiVar12 = &local_200;
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),ppiVar12,param_3);
    pvVar22 = (void *)FUN_00450dc0(ppiVar12,local_390);
    iVar8 = (*DAT_0048a8d8)(*(undefined8 *)(param_1 + 0x18),pvVar22,0,0,0);
    if (iVar8 == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
      if ((iVar8 != 1) && (Debug != 0)) {
        dbgprintf("re_match: regexec returned error %d\n",iVar8);
      }
    }
    *(undefined1 *)(param_2 + 1) = 0x4e;
    if (local_390[0] != 0) {
      free(pvVar22);
    }
    break;
  case 8:
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x38),apiStack_1e0,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x40),auStack_1d0,param_3);
    pvVar22 = (void *)FUN_00450dc0(&local_200,&local_394);
    sVar5 = FUN_00450e14(apiStack_1e0,0);
    uVar21 = FUN_00450e14(auStack_1d0,0);
    if (uVar21 < 0x32) {
      iVar8 = 0;
      uVar25 = 0;
      do {
        iVar6 = (*DAT_0048a8d8)(*(undefined8 *)(param_1 + 0x18),(long)pvVar22 + uVar25,uVar21 + 1,
                                local_390,0);
        if (Debug != 0) {
          dbgprintf("re_extract: regexec return is %d\n",iVar6);
        }
        if (iVar6 != 0) {
LAB_00453154:
          iVar8 = 0;
          goto LAB_00453158;
        }
        if (local_390[0] == -1) {
          if (Debug != 0) {
            dbgprintf("oops ... start offset of successful regexec is -1\n");
          }
          goto LAB_00453154;
        }
        if (sVar5 == iVar8) goto LAB_004531e4;
        if (Debug != 0) {
          dbgprintf("re_extract: regex found at offset %d, new offset %d, tries %d\n",uVar25,
                    (int)uVar25 + local_390[1],iVar8);
        }
        iVar8 = (int)(short)((short)iVar8 + 1);
        uVar25 = (ulong)(uint)((int)uVar25 + local_390[1]);
      } while( true );
    }
    if (Debug != 0) {
      dbgprintf("re_extract() submatch %zd is too large\n",uVar21);
    }
    goto LAB_00453018;
  case 9:
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x30),&local_1f0,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x38),apiStack_1e0,param_3);
    pcVar16 = (char *)FUN_00450dc0(&local_200,local_390);
    iVar8 = FUN_00450e14(apiStack_1e0,0);
    if (local_1e8 == 'S') {
      pcVar17 = (char *)es_str2cstr(local_1f0);
      if (pcVar16 == (char *)0x0 || pcVar17 == (char *)0x0) {
LAB_00453358:
        iVar8 = 0x3ea;
      }
      else {
        iVar6 = 1;
        iVar1 = *local_1f0;
        pcVar20 = pcVar16;
        while (pcVar20 != (char *)0x0 && iVar6 < iVar8) {
          pcVar20 = strstr(pcVar20,pcVar17);
          if (pcVar20 != (char *)0x0) {
            pcVar20 = pcVar20 + iVar1;
            iVar6 = iVar6 + 1;
          }
        }
        if (Debug != 0) {
          dbgprintf("field() field requested %d, field found %d\n",iVar8,iVar6);
        }
        if (iVar8 != iVar6) goto LAB_00453358;
        pcVar18 = strstr(pcVar20,pcVar17);
        if (pcVar18 == (char *)0x0) {
          sVar19 = strlen(pcVar20);
          iVar6 = (int)sVar19;
        }
        else {
          iVar6 = (int)pcVar18 - (int)pcVar20;
        }
        pcVar18 = malloc((long)(iVar6 + 1));
        if (pcVar18 == (char *)0x0) {
          iVar8 = -6;
        }
        else {
          memcpy(pcVar18,pcVar20,(long)iVar6);
          iVar8 = 0;
          pcVar18[iVar6] = '\0';
          unaff_x24 = pcVar18;
        }
      }
      free(pcVar17);
      if (iVar8 != 0) {
        if (iVar8 != 0x3ea) goto LAB_004534d4;
        goto LAB_0045343c;
      }
LAB_00453368:
      sVar19 = strlen(unaff_x24);
      uVar21 = es_newStrFromCStr(unaff_x24,sVar19 & 0xffffffff);
      *param_2 = uVar21;
      free(unaff_x24);
    }
    else {
      cVar4 = FUN_00450e14(&local_1f0,0);
      iVar6 = 1;
      pcVar17 = pcVar16;
      while ((*pcVar17 != '\0' && (iVar6 < iVar8))) {
        for (; *pcVar17 != '\0'; pcVar17 = pcVar17 + 1) {
          if (cVar4 == *pcVar17) goto LAB_0045346c;
        }
        if (cVar4 == '\0') {
LAB_0045346c:
          pcVar17 = pcVar17 + 1;
          iVar6 = iVar6 + 1;
        }
      }
      if (Debug != 0) {
        dbgprintf("field() field requested %d, field found %d\n",iVar8,iVar6);
      }
      if (iVar8 == iVar6) {
        for (pcVar20 = pcVar17; (*pcVar20 != '\0' && (cVar4 != *pcVar20)); pcVar20 = pcVar20 + 1) {
        }
        iVar8 = (int)pcVar20 - (int)pcVar17;
        unaff_x24 = malloc((long)(iVar8 + 1));
        if (unaff_x24 != (char *)0x0) {
          memcpy(unaff_x24,pcVar17,(long)iVar8);
          unaff_x24[iVar8] = '\0';
          goto LAB_00453368;
        }
LAB_004534d4:
        pcVar17 = "***ERROR in field() FUNCTION***";
        uVar24 = 0x1f;
      }
      else {
LAB_0045343c:
        pcVar17 = "***FIELD NOT FOUND***";
        uVar24 = 0x15;
      }
      uVar21 = es_newStrFromCStr(pcVar17,uVar24);
      *param_2 = uVar21;
    }
    *(undefined1 *)(param_2 + 1) = 0x53;
    if (local_390[0] != 0) {
      free(pcVar16);
    }
    FUN_0045099c(&local_200);
    FUN_0045099c(&local_1f0);
    ppiVar12 = apiStack_1e0;
    break;
  case 10:
    uVar7 = (uint)*(byte *)(*(long *)(param_1 + 0x18) + (ulong)*(ushort *)(param_3 + 0x50));
    if ((uVar7 == 0) || (((int)uVar7 >> (*(ushort *)(param_3 + 0x4e) & 0x1f) & 1U) == 0)) {
      *param_2 = 0;
      goto LAB_00452aac;
    }
    uVar21 = 1;
LAB_00452a6c:
    *param_2 = uVar21;
LAB_00452aac:
    *(undefined1 *)(param_2 + 1) = 0x4e;
    return;
  case 0xb:
    *(undefined1 *)(param_2 + 1) = 0x53;
    if (*(long *)(param_1 + 0x18) == 0) {
      uVar21 = es_newStrFromCStr("TABLE-NOT-FOUND",0xf);
LAB_00453530:
      *param_2 = uVar21;
      return;
    }
    cnfexprEval(*(undefined8 *)(param_1 + 0x30),&local_1f0,param_3);
    lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 0x48);
    if (lVar13 != 0) {
      cVar4 = *(char *)(lVar13 + 5);
      local_390[0] = 0;
      if (cVar4 == '\x01') {
        pvVar22 = (void *)FUN_00450dc0(&local_1f0,local_390);
      }
      else if (cVar4 == '\x02') {
        uVar21 = FUN_00450e14(&local_1f0,0);
        pvVar22 = (void *)(uVar21 & 0xffffffff);
      }
      else {
        if (Debug != 0) {
          dbgprintf("program error in %s:%d: lookup_key_type unknown\n","rainerscript.c",0x776);
        }
        pvVar22 = (void *)0x0;
      }
      uVar21 = lookupKey(*(undefined8 *)(param_1 + 0x18),pvVar22);
      goto LAB_00453584;
    }
    uVar21 = es_newStrFromCStr("",1);
    *param_2 = uVar21;
    goto LAB_004535fc;
  case 0xc:
    local_200 = (int *)0x0;
    uStack_1f8 = 0;
    iVar8 = tplToString(*(undefined8 *)(param_1 + 0x18),param_3,&local_200,0);
    if (iVar8 == 0) {
      piVar15 = local_200;
      uVar23 = uStack_1f8._4_4_;
    }
    else {
      piVar15 = (int *)0x45bdb4;
      uVar23 = 0;
    }
    uVar21 = es_newStrFromCStr(piVar15,uVar23);
    *param_2 = uVar21;
    *(undefined1 *)(param_2 + 1) = 0x53;
    piVar15 = local_200;
LAB_00452dbc:
    free(piVar15);
    return;
  case 0xd:
    ppiVar12 = apiStack_1e0;
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x30),&local_1f0,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x38),ppiVar12,param_3);
    uVar21 = FUN_00450bf4(&local_200,&local_1f0,ppiVar12);
    *param_2 = uVar21;
    *(undefined1 *)(param_2 + 1) = 0x53;
    FUN_0045099c(&local_200);
    FUN_0045099c(&local_1f0);
    break;
  case 0xe:
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),&local_200,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 0x30),&local_1f0,param_3);
    if (*(short *)(param_1 + 0x10) == 3) {
      cnfexprEval(*(undefined8 *)(param_1 + 0x38),apiStack_1e0,param_3);
    }
    if (*(ushort *)(param_1 + 0x10) < 3) {
      puVar9 = (uint *)FUN_00450b80(&local_200,&local_394);
    }
    else {
      puVar9 = (uint *)FUN_00450bf4(&local_200,&local_1f0,apiStack_1e0);
      local_394 = 1;
    }
    puVar10 = (uint *)FUN_00450b80(&local_1f0,local_390);
    uVar7 = *puVar9;
    iVar8 = uVar7 + *puVar10 * 2;
    uVar21 = (ulong)*puVar10;
    piVar11 = (int *)es_newStr(iVar8);
    piVar15 = piVar11 + 2;
    memcpy(piVar15,puVar10 + 2,uVar21);
    memcpy((void *)((long)piVar15 + uVar21),puVar9 + 2,(ulong)uVar7);
    memcpy((void *)((long)piVar15 + uVar21 + uVar7),puVar10 + 2,uVar21);
    *piVar11 = iVar8;
    if (local_394 != 0) {
      es_deleteStr(puVar9);
    }
    if (local_390[0] != 0) {
      es_deleteStr(puVar10);
    }
    *param_2 = (ulong)piVar11;
    *(undefined1 *)(param_2 + 1) = 0x53;
    FUN_0045099c(&local_200);
    FUN_0045099c(&local_1f0);
    if (*(short *)(param_1 + 0x10) != 3) {
      return;
    }
    ppiVar12 = apiStack_1e0;
    break;
  case 0xf:
    ppiVar12 = &local_200;
    cnfexprEval(*(undefined8 *)(param_1 + 0x28),ppiVar12,param_3);
    local_390[0] = 0;
    lVar13 = FUN_00450e14(ppiVar12,local_390);
    if (local_390[0] == 0) {
      if (Debug != 0) {
        dbgprintf(
                 "rainerscript: random(max) didn\'t get a valid \'max\' limit, defaulting random-number value to 0"
                 );
      }
      uVar21 = 0;
    }
    else if (lVar13 == 0) {
      uVar21 = 0;
      if (Debug != 0) {
        dbgprintf(
                 "rainerscript: random(max) invalid, \'max\' is zero, , defaulting random-number value to 0"
                 );
      }
    }
    else {
      lVar14 = randomNumber();
      if ((0x7fffffff < lVar13) && (Debug != 0)) {
        dbgprintf("rainerscript: desired random-number range [0 - %lld] is wider than supported limit of [0 - %d)"
                  ,lVar13);
      }
      lVar2 = 0;
      if (lVar13 != 0) {
        lVar2 = lVar14 / lVar13;
      }
      uVar21 = lVar14 - lVar2 * lVar13;
    }
    *param_2 = uVar21;
    *(undefined1 *)(param_2 + 1) = 0x4e;
    break;
  case 0x10:
    *(undefined1 *)(param_2 + 1) = 0x4e;
    if (*(long *)(param_1 + 0x18) == 0) {
      uVar21 = 0xffffffffffffffff;
      goto LAB_00453530;
    }
    cnfexprEval(*(undefined8 *)(param_1 + 0x30),&local_1f0,param_3);
    pvVar22 = (void *)FUN_00450dc0(&local_1f0,local_390);
    iVar8 = dynstats_inc(*(undefined8 *)(param_1 + 0x18),pvVar22);
    uVar21 = (ulong)iVar8;
LAB_00453584:
    *param_2 = uVar21;
    if (local_390[0] != 0) {
      free(pvVar22);
    }
LAB_004535fc:
    ppiVar12 = &local_1f0;
    break;
  default:
    if (Debug != 0) {
      pvVar22 = (void *)es_str2cstr(*(undefined8 *)(param_1 + 8),0);
      dbgprintf("rainerscript: invalid function id %u (name \'%s\')\n",
                *(undefined4 *)(param_1 + 0x14),pvVar22);
      free(pvVar22);
    }
    *param_2 = 0;
    *(undefined1 *)(param_2 + 1) = 0x4e;
    return;
  }
  FUN_0045099c(ppiVar12);
  return;
LAB_004531e4:
  iVar8 = 1;
LAB_00453158:
  if (Debug != 0) {
    dbgprintf("re_extract: regex: end search, found %d\n",iVar8);
  }
  if ((iVar8 != 0) && (iVar8 = local_390[uVar21 * 2], iVar8 != -1)) {
    bVar3 = false;
    uVar21 = es_newStrFromBuf((long)pvVar22 + uVar25 + (long)iVar8,local_390[uVar21 * 2 + 1] - iVar8
                             );
    goto LAB_00453020;
  }
LAB_00453018:
  bVar3 = true;
  uVar21 = 0;
LAB_00453020:
  if (local_394 != 0) {
    free(pvVar22);
  }
  FUN_0045099c(&local_200);
  FUN_0045099c(apiStack_1e0);
  FUN_0045099c(auStack_1d0);
  if (bVar3) {
    cnfexprEval(*(undefined8 *)(param_1 + 0x48),auStack_1c0,param_3);
    uVar21 = FUN_00450b80(auStack_1c0,&local_394);
    FUN_00450960(auStack_1c0,SKIP_STRING);
  }
  *param_2 = uVar21;
  *(undefined1 *)(param_2 + 1) = 0x53;
  return;
}

