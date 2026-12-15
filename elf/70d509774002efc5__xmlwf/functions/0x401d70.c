// 功能：功能未能确认；可见对 XML_GetFeatureList、XML_ExpatVersion 的调用。
// rea decompile_all
// name: FUN_00401d70
// address: 0x401d70
// body: available
// range: 0x401d70-0x40244f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402444 to 0x401990 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401d70(uint param_1,long *param_2)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  FILE *param0;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  code *pcVar14;
  char *pcVar15;
  undefined1 *puVar16;
  ulong uVar17;
  int *unaff_x19;
  int *piVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *param2;
  long lVar22;
  byte bVar23;
  char *pcVar24;
  char *__s;
  char *local_30;
  undefined4 local_28;
  FILE *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar7 = 1;
  param2 = (byte *)0x1;
  pbVar20 = (byte *)0x0;
  pcVar24 = (char *)0x0;
  bVar5 = false;
  bVar4 = false;
  bVar6 = false;
  local_30 = (char *)0x0;
  local_28 = 0;
  bVar3 = false;
  local_18 = (FILE *)0x0;
  uStack_10 = 0;
  local_8 = 0;
  bVar23 = 0;
LAB_00401dc0:
  iVar8 = (int)param2;
  if ((int)param_1 <= iVar8) goto LAB_00401df8;
  uVar17 = -((ulong)param2 >> 0x1f) & 0xfffffff800000000 | (long)param2 << 3;
  pcVar15 = *(char **)((long)param_2 + uVar17);
  pbVar21 = pbVar20;
  if ((int)pbVar20 == 0) {
    if (*pcVar15 != '-') goto LAB_00401e0c;
    if ((pcVar15[1] == '-') && (pcVar15[2] == '\0')) {
      param2 = (byte *)(ulong)(iVar8 + 1);
      goto LAB_00401df8;
    }
    pbVar21 = (byte *)0x1;
  }
  iVar19 = (int)pbVar21;
  lVar22 = (long)iVar19;
  bVar2 = pcVar15[lVar22];
  if (bVar2 == 0x6e) {
    pbVar20 = (byte *)(ulong)(iVar19 + 1);
    bVar3 = true;
    goto LAB_00401dc0;
  }
  if (bVar2 < 0x6f) {
    if (bVar2 == 100) {
      pcVar24 = pcVar15 + lVar22 + 1;
      if (pcVar15[lVar22 + 1] == '\0') {
        param2 = (byte *)(ulong)(iVar8 + 1U);
        if (param_1 == iVar8 + 1U) goto LAB_00401edc;
        pcVar24 = *(char **)((long)param_2 + uVar17 + 8);
      }
    }
    else if (bVar2 < 0x65) {
      if (bVar2 == 0x4e) {
        pbVar20 = (byte *)(ulong)(iVar19 + 1);
        bVar6 = true;
        goto LAB_00401dc0;
      }
      if (bVar2 == 99) {
        bVar3 = false;
        goto LAB_0040200c;
      }
      if ((bVar2 != 0) || (iVar19 == 1)) goto LAB_00401edc;
    }
    else {
      if (bVar2 == 0x68) {
        uVar12 = 0;
        goto LAB_00402060;
      }
      if (bVar2 == 0x6d) {
LAB_0040200c:
        pbVar20 = (byte *)(ulong)(iVar19 + 1);
        bVar23 = bVar2;
        goto LAB_00401dc0;
      }
      if (bVar2 != 0x65) goto LAB_00401edc;
      local_30 = pcVar15 + lVar22 + 1;
      if (pcVar15[lVar22 + 1] == '\0') {
        param2 = (byte *)(ulong)(iVar8 + 1U);
        if (param_1 == iVar8 + 1U) goto LAB_00401edc;
        local_30 = *(char **)((long)param_2 + uVar17 + 8);
      }
    }
    param2 = (byte *)(ulong)((int)param2 + 1);
    pbVar20 = (byte *)0x0;
    goto LAB_00401dc0;
  }
  if (bVar2 == 0x74) goto LAB_0040200c;
  if (0x74 < bVar2) {
    if (bVar2 == 0x77) {
      pbVar20 = (byte *)(ulong)(iVar19 + 1);
      bVar5 = true;
    }
    else {
      if (bVar2 != 0x78) {
        if (bVar2 == 0x76) {
          pbVar21 = (byte *)*param_2;
          unaff_x19 = (int *)XML_GetFeatureList();
          param2 = pbVar21;
          goto LAB_00401f0c;
        }
        goto LAB_00401edc;
      }
LAB_00401fe8:
      uVar7 = uVar7 | 2;
      pbVar20 = (byte *)(ulong)(iVar19 + 1);
    }
    goto LAB_00401dc0;
  }
  pbVar20 = (byte *)(ulong)(iVar19 + 1);
  if (bVar2 == 0x72) {
    uVar7 = uVar7 & 0xfffffffe;
    goto LAB_00401dc0;
  }
  if (0x72 < bVar2) {
    bVar4 = true;
    goto LAB_00401dc0;
  }
  if (bVar2 == 0x70) {
    local_28 = 2;
    goto LAB_00401fe8;
  }
LAB_00401edc:
  uVar12 = 2;
LAB_00402060:
  uVar7 = FUN_00401d40(*param_2,uVar12);
  do {
    pbVar21 = pbVar21 + 1;
    if (uVar7 == 0x2f) {
      param2 = pbVar21;
    }
LAB_00401f0c:
    param0 = stdout;
    uVar7 = (uint)*pbVar21;
  } while (*pbVar21 != 0);
  pcVar24 = (char *)XML_ExpatVersion();
  fprintf(param0,"%s using %s\n",(char *)param2,pcVar24);
  if (unaff_x19 == (int *)0x0) {
    return 0;
  }
  if (*unaff_x19 == 0) {
    return 0;
  }
  fputs(*(char **)(unaff_x19 + 2),stdout);
  if (*(long *)(unaff_x19 + 4) != 0) {
    fprintf(stdout,"=%ld");
  }
  while (piVar18 = unaff_x19 + 6, *piVar18 != 0) {
    fprintf(stdout,", %s",*(undefined8 *)(unaff_x19 + 8));
    plVar1 = (long *)(unaff_x19 + 10);
    unaff_x19 = piVar18;
    if (*plVar1 != 0) {
      fprintf(stdout,"=%ld");
    }
  }
  fputc(10,stdout);
  return 0;
LAB_00401df8:
  if ((uint)param2 == param_1) {
    uVar7 = uVar7 & 0xfffffffe;
    param2 = (byte *)(ulong)((uint)param2 - 1);
    pbVar20 = (byte *)0x1;
  }
  else {
    pbVar20 = (byte *)0x0;
  }
LAB_00401e0c:
  lVar22 = (long)(int)param2;
  while( true ) {
    if ((int)param_1 <= (int)lVar22) {
      return 0;
    }
    if (bVar3) {
      puVar11 = (undefined8 *)XML_ParserCreateNS(local_30,1);
    }
    else {
      puVar11 = (undefined8 *)XML_ParserCreate(local_30);
    }
    if (puVar11 == (undefined8 *)0x0) break;
    if (bVar4) {
      XML_SetNotStandaloneHandler(puVar11,&LAB_004025b0);
    }
    XML_SetParamEntityParsing(puVar11,local_28);
    if (bVar23 == 0x74) {
      XML_SetElementHandler(puVar11,&LAB_004025a8,&LAB_004025ac);
      pcVar15 = (char *)0x0;
      pcVar24 = (char *)0x0;
      XML_SetCharacterDataHandler(puVar11,&LAB_004025a4);
      XML_SetProcessingInstructionHandler(puVar11,&LAB_0040388c);
    }
    else if (pcVar24 == (char *)0x0) {
      pcVar15 = (char *)0x0;
    }
    else {
      if ((int)pbVar20 == 0) {
        __s = (char *)param_2[lVar22];
        pcVar15 = strrchr(__s,0x2f);
        if (pcVar15 != (char *)0x0) {
          __s = pcVar15 + 1;
        }
      }
      else {
        __s = "STDIN";
      }
      sVar9 = strlen(pcVar24);
      sVar10 = strlen(__s);
      pcVar15 = malloc(sVar9 + sVar10 + 2);
      strcpy(pcVar15,pcVar24);
      strcat(pcVar15,"/");
      strcat(pcVar15,__s);
      local_18 = fopen64(pcVar15,"wb");
      if (local_18 == (FILE *)0x0) goto LAB_0040243c;
      setvbuf(local_18,(char *)0x0,0,0x4000);
      XML_SetUserData(puVar11,&local_18);
      if (bVar23 == 99) {
        XML_UseParserAsHandlerArg(puVar11);
        XML_SetDefaultHandler(puVar11,&LAB_004029a4);
        XML_SetElementHandler(puVar11,&LAB_00402bd8,&LAB_00402bd4);
        XML_SetCharacterDataHandler(puVar11,&LAB_00402bd0);
        XML_SetProcessingInstructionHandler(puVar11,&LAB_00403890);
      }
      else if (bVar23 == 0x6d) {
        XML_UseParserAsHandlerArg(puVar11);
        XML_SetElementHandler(puVar11,&LAB_00403178,&LAB_0040312c);
        XML_SetProcessingInstructionHandler(puVar11,&LAB_004030b0);
        XML_SetCommentHandler(puVar11,&LAB_00403038);
        XML_SetCdataSectionHandler(puVar11,&LAB_00402ff0,&LAB_00402fa8);
        XML_SetCharacterDataHandler(puVar11,&LAB_00402f2c);
        XML_SetDoctypeDeclHandler(puVar11,&LAB_00402ee0,FUN_00402e98);
        XML_SetEntityDeclHandler(puVar11,FUN_00402d28);
        XML_SetNotationDeclHandler(puVar11,FUN_00402c74);
        XML_SetNamespaceDeclHandler(puVar11,&LAB_00402b24,&LAB_00402af8);
        fputs("<document>\n",*(FILE **)*puVar11);
      }
      else {
        if (bVar3) {
          puVar16 = &LAB_00402920;
          pcVar14 = FUN_00403700;
        }
        else {
          puVar16 = &LAB_004028d4;
          pcVar14 = FUN_00403648;
        }
        XML_SetElementHandler(puVar11,pcVar14,puVar16);
        XML_SetCharacterDataHandler(puVar11,FUN_004029f8);
        XML_SetProcessingInstructionHandler(puVar11,FUN_00402858);
        if (bVar6) {
          XML_SetDoctypeDeclHandler(puVar11,FUN_00402830,FUN_00403304);
          XML_SetNotationDeclHandler(puVar11,FUN_0040270c);
        }
      }
    }
    if (bVar5) {
      XML_SetUnknownEncodingHandler(puVar11,&LAB_004025b8,0);
    }
    if ((int)pbVar20 == 0) {
      lVar13 = param_2[lVar22];
    }
    else {
      lVar13 = 0;
    }
    iVar8 = FUN_00403c94(puVar11,lVar13,uVar7);
    if (pcVar24 != (char *)0x0) {
      if (bVar23 == 0x6d) {
        fputs("</document>\n",*(FILE **)*puVar11);
      }
      fclose(local_18);
      if (iVar8 == 0) {
        remove(pcVar15);
        iVar8 = 2;
        goto LAB_00402444;
      }
      free(pcVar15);
    }
    lVar22 = lVar22 + 1;
    XML_ParserFree(puVar11);
  }
  pcVar15 = "Could not instantiate parser";
LAB_0040243c:
  perror(pcVar15);
  iVar8 = 1;
LAB_00402444:
                    /* WARNING: Subroutine does not return */
  exit(iVar8);
}

