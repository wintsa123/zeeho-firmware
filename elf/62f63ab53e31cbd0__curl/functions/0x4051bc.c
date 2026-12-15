// 功能：功能未能确认；可见对 curl_strnequal、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_004051bc
// address: 0x4051bc
// body: available
// range: 0x4051bc-0x40598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004051bc(long param_1,uint param_2,undefined8 *param_3,long *param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined8 *param_7,long *param_8)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  FILE *__fp;
  int *piVar11;
  char *pcVar12;
  long extraout_x9;
  char *extraout_x9_00;
  char *extraout_x9_01;
  char *extraout_x9_02;
  char *extraout_x9_03;
  uint uVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  byte *pbVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  int local_524;
  byte *local_508;
  byte *local_4f8;
  char *local_4f0;
  char local_4e8;
  undefined1 auStack_4e7 [127];
  char local_468;
  undefined1 auStack_467 [126];
  undefined1 auStack_3e9 [1001];
  
  local_4f8 = (byte *)*param_3;
  param_2 = param_2 & 0xff;
  local_4e8 = '\0';
  memset(auStack_4e7,0,0x7f);
  local_468 = '\0';
  memset(auStack_467,0,0x7f);
  *param_5 = 0;
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = 0;
  }
  *param_8 = 0;
  if (param_7 != (undefined8 *)0x0) {
    *param_7 = 0;
  }
  while (iVar4 = FUN_0041051c(*local_4f8), iVar4 != 0) {
    local_4f8 = local_4f8 + 1;
  }
  lVar7 = FUN_00404d34(&local_4f8,&local_4f0,param_2);
  *param_4 = lVar7;
  if (lVar7 == extraout_x9) {
    while (((char *)*param_4 < local_4f0 && (iVar4 = FUN_0041051c(local_4f0[-1]), iVar4 != 0))) {
      local_4f0 = local_4f0 + -1;
    }
  }
  pbVar17 = (byte *)0x0;
  pcVar15 = (char *)0x0;
  pcVar16 = (char *)0x0;
  local_508 = (byte *)0x0;
  bVar2 = *local_4f8;
  *local_4f0 = '\0';
  lVar7 = 0;
  uVar13 = (uint)bVar2;
LAB_004052b8:
  do {
    while( true ) {
      if (uVar13 != 0x3b) {
        if (pbVar17 != (byte *)0x0) {
          *pbVar17 = 0;
        }
        *param_5 = local_508;
        if (param_6 == (undefined8 *)0x0) {
          if (pcVar16 != (char *)0x0) {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"Field file name not allowed here: %s\n",
                         pcVar16);
          }
        }
        else {
          *param_6 = pcVar16;
        }
        if (param_7 == (undefined8 *)0x0) {
          if (pcVar15 != (char *)0x0) {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"Field encoder not allowed here: %s\n",
                         pcVar15);
          }
        }
        else {
          *param_7 = pcVar15;
        }
        *param_8 = lVar7;
        *param_3 = local_4f8;
        return uVar13;
      }
      do {
        pbVar1 = local_4f8 + 1;
        local_4f8 = local_4f8 + 1;
        iVar4 = FUN_0041051c(*pbVar1);
      } while (iVar4 != 0);
      if ((pbVar17 != (byte *)0x0) || (iVar4 = curl_strnequal("type=",local_4f8,5), iVar4 == 0))
      break;
      local_4f8 = local_4f8 + 5;
      while( true ) {
        iVar4 = FUN_0041051c(*local_4f8);
        pbVar17 = local_4f8;
        if (iVar4 == 0) break;
        local_4f8 = local_4f8 + 1;
      }
      local_508 = local_4f8;
      iVar4 = __isoc99_sscanf(local_4f8,"%127[^/ ]/%127[^;, \n]",&local_4e8,&local_468);
      if (iVar4 != 2) {
        FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"Illegally formatted content-type field!\n");
LAB_004053b8:
        curl_slist_free_all(lVar7);
        return 0xffffffff;
      }
      sVar8 = strlen(&local_4e8);
      sVar9 = strlen(&local_468);
      pbVar17 = pbVar17 + sVar8 + sVar9 + 1;
      local_4f8 = pbVar17;
      while( true ) {
        uVar13 = (uint)*local_4f8;
        if (!(uVar13 != 0x3b && uVar13 != 0)) break;
        if (param_2 == uVar13) goto LAB_00405434;
        iVar4 = FUN_0041051c(uVar13);
        if (iVar4 == 0) {
          pbVar17 = local_4f8 + 1;
        }
        local_4f8 = local_4f8 + 1;
      }
    }
    iVar4 = curl_strnequal("filename=",local_4f8,9);
    lVar18 = lVar7;
    if (iVar4 == 0) {
      iVar4 = curl_strnequal("headers=",local_4f8,8);
      if (iVar4 == 0) {
        iVar4 = curl_strnequal("encoder=",local_4f8,8);
        if (iVar4 != 0) {
          if (pbVar17 != (byte *)0x0) {
            *pbVar17 = 0;
          }
          local_4f8 = local_4f8 + 8;
          while (iVar4 = FUN_0041051c(*local_4f8), iVar4 != 0) {
            local_4f8 = local_4f8 + 1;
          }
          pcVar15 = (char *)FUN_00404d34(&local_4f8,&local_4f0,param_2);
          if (extraout_x9_03 == pcVar15) {
            while ((pcVar15 < local_4f0 && (iVar4 = FUN_0041051c(local_4f0[-1]), iVar4 != 0))) {
              local_4f0 = local_4f0 + -1;
            }
          }
          goto LAB_004054b4;
        }
        if (pbVar17 == (byte *)0x0) {
          pcVar10 = (char *)FUN_00404d34(&local_4f8,&local_4f0,param_2);
          uVar13 = (uint)*local_4f8;
          *local_4f0 = '\0';
          if (*pcVar10 != '\0') {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"skip unknown form field: %s\n",pcVar10);
          }
        }
        else {
          pbVar17 = local_4f8;
          for (; uVar13 = (uint)*local_4f8, uVar13 != 0x3b && uVar13 != 0; local_4f8 = local_4f8 + 1
              ) {
            if (param_2 == uVar13) goto LAB_00405434;
            iVar4 = FUN_0041051c(uVar13);
            if (iVar4 == 0) {
              pbVar17 = local_4f8 + 1;
            }
          }
        }
        goto LAB_004052b8;
      }
      if (pbVar17 != (byte *)0x0) {
        *pbVar17 = 0;
      }
      pbVar17 = local_4f8 + 8;
      bVar2 = local_4f8[8];
      local_4f8 = pbVar17;
      if (bVar2 == 0x3c || bVar2 == 0x40) {
        do {
          pbVar17 = local_4f8 + 1;
          local_4f8 = local_4f8 + 1;
          iVar4 = FUN_0041051c(*pbVar17);
        } while (iVar4 != 0);
        pcVar10 = (char *)FUN_00404d34(&local_4f8,&local_4f0,param_2);
        if (extraout_x9_01 == pcVar10) {
          while ((pcVar10 < local_4f0 && (iVar4 = FUN_0041051c(local_4f0[-1]), iVar4 != 0))) {
            local_4f0 = local_4f0 + -1;
          }
        }
        uVar13 = (uint)*local_4f8;
        *local_4f0 = '\0';
        __fp = fopen64(pcVar10,"r");
        if (__fp == (FILE *)0x0) {
          piVar11 = __errno_location();
          uVar19 = *(undefined8 *)(param_1 + 0x4a0);
          pcVar12 = strerror(*piVar11);
          FUN_00409224(uVar19,"Cannot read from %s: %s\n",pcVar10,pcVar12);
        }
        else {
          lVar18 = 0;
          local_524 = 1;
          uVar20 = 0;
          lVar14 = lVar7;
          bVar3 = false;
LAB_004055c0:
          uVar5 = _IO_getc(__fp);
          lVar7 = lVar14;
          if (uVar5 != 0xffffffff) {
            if (lVar18 == 0) {
              iVar4 = FUN_0041051c(uVar5 & 0xff);
              if (iVar4 == 0) goto LAB_004055e4;
              goto LAB_00405624;
            }
            if (uVar5 == 10) goto LAB_00405760;
            if (uVar5 == 0xd) goto LAB_004055c0;
LAB_00405638:
            lVar18 = lVar18 + 1;
            if (!bVar3) {
              if (uVar20 == 0x3e6) {
                uVar5 = 0x20;
                FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),
                             "File %s line %d: header too long (truncated)\n",pcVar10,local_524);
              }
              else if (0x3e6 < uVar20) goto LAB_004055c0;
              auStack_3e9[uVar20 + 1] = (char)uVar5;
              uVar20 = uVar20 + 1;
            }
            goto LAB_004055c0;
          }
LAB_004055e4:
          for (; uVar20 != 0; uVar20 = uVar20 - 1) {
            iVar4 = FUN_0041051c(auStack_3e9[uVar20]);
            if (iVar4 == 0) {
              (auStack_3e9 + 1)[uVar20] = 0;
              lVar7 = curl_slist_append(lVar14,auStack_3e9 + 1);
              if (lVar7 == 0) {
                curl_mfprintf(*(undefined8 *)(*(long *)(param_1 + 0x4a0) + 0x10),
                              "Out of memory for field headers!\n");
                lVar7 = lVar14;
                goto LAB_004056e8;
              }
              uVar20 = 0;
              break;
            }
          }
LAB_00405624:
          lVar14 = lVar7;
          if (uVar5 == 10) {
LAB_00405760:
            lVar18 = 0;
            local_524 = local_524 + 1;
            bVar3 = false;
            goto LAB_004055c0;
          }
          if (10 < (int)uVar5) {
            if (uVar5 == 0xd) goto LAB_004055c0;
            if ((uVar5 == 0x23) && (lVar18 == 0)) {
              lVar18 = 1;
              bVar3 = bVar2 == 0x3c || bVar2 == 0x40;
              goto LAB_004055c0;
            }
            goto LAB_00405638;
          }
          if (uVar5 != 0xffffffff) goto LAB_00405638;
          iVar6 = ferror(__fp);
          iVar4 = 0;
          if (iVar6 != 0) {
            uVar19 = *(undefined8 *)(*(long *)(param_1 + 0x4a0) + 0x10);
            piVar11 = __errno_location();
            pcVar12 = strerror(*piVar11);
            curl_mfprintf(uVar19,"Header file %s read error: %s\n",pcVar10,pcVar12);
LAB_004056e8:
            iVar4 = -1;
          }
          fclose(__fp);
          lVar18 = lVar7;
          if (iVar4 != 0) goto LAB_004053b8;
        }
      }
      else {
        while (iVar4 = FUN_0041051c(*local_4f8), iVar4 != 0) {
          local_4f8 = local_4f8 + 1;
        }
        pcVar10 = (char *)FUN_00404d34(&local_4f8,&local_4f0,param_2);
        if (extraout_x9_02 == pcVar10) {
          while ((pcVar10 < local_4f0 && (iVar4 = FUN_0041051c(local_4f0[-1]), iVar4 != 0))) {
            local_4f0 = local_4f0 + -1;
          }
        }
        uVar13 = (uint)*local_4f8;
        *local_4f0 = '\0';
        lVar18 = curl_slist_append(lVar7,pcVar10);
        if (lVar18 == 0) {
          curl_mfprintf(*(undefined8 *)(*(long *)(param_1 + 0x4a0) + 0x10),
                        "Out of memory for field header!\n");
          goto LAB_004053b8;
        }
      }
    }
    else {
      if (pbVar17 != (byte *)0x0) {
        *pbVar17 = 0;
      }
      local_4f8 = local_4f8 + 9;
      while (iVar4 = FUN_0041051c(*local_4f8), iVar4 != 0) {
        local_4f8 = local_4f8 + 1;
      }
      pcVar16 = (char *)FUN_00404d34(&local_4f8,&local_4f0,param_2);
      if (extraout_x9_00 == pcVar16) {
        while ((pcVar16 < local_4f0 && (iVar4 = FUN_0041051c(local_4f0[-1]), iVar4 != 0))) {
          local_4f0 = local_4f0 + -1;
        }
      }
LAB_004054b4:
      uVar13 = (uint)*local_4f8;
      *local_4f0 = '\0';
    }
    pbVar17 = (byte *)0x0;
    lVar7 = lVar18;
  } while( true );
LAB_00405434:
  uVar13 = param_2;
  goto LAB_004052b8;
}

