// 功能：功能未能确认；可见对 memcpy、memcmp 的调用。
// rea decompile_all
// name: FUN_004146f0
// address: 0x4146f0
// body: available
// range: 0x4146f0-0x414fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x414fd4 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004146f0(long *param_1,byte param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char **ppcVar8;
  char *pcVar9;
  long lVar10;
  char *param5;
  undefined8 uVar11;
  long lVar12;
  FILE *pFVar13;
  char **ppcVar14;
  undefined1 uStack0000000000000000;
  uint local_f4;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  char *local_c8;
  long local_c0;
  long local_b8;
  long *local_b0;
  long local_a8;
  char *local_a0;
  undefined8 local_98;
  
  local_d8 = 0;
  local_e0 = (ulong)param_2 << 0x28;
  local_d0 = 0;
  local_c8 = (char *)0x0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (long *)0x0;
  local_a8 = 0;
  memcpy(&local_a0,&PTR_s_create_0041ae98,0xa0);
  if (param_4 < 2) {
    pcVar7 = 
    "\nUsage: .ar [OPTION...] [FILE...]\nThe .ar command manages sqlar archives.\n\nExamples:\n  .ar -cf archive.sar foo bar    # Create archive.sar from files foo and bar\n  .ar -tf archive.sar            # List members of archive.sar\n  .ar -xvf archive.sar           # Verbosely extract files from archive.sar\n\nEach command line must feature exactly one command option:\n  -c, --create               Create a new archive\n  -u, --update               Update or add files to an existing archive\n  -t, --list                 List contents of archive\n  -x, --extract              Extract files from archive\n\nAnd zero or more optional options:\n  -v, --verbose              Print each filename as it is processed\n  -f FILE, --file FILE       Operate on archive FILE (default is current db)\n  -a FILE, --append FILE     Operate on FILE opened using the apndvfs VFS\n  -C DIR, --directory DIR    Change to directory DIR to read/extract files\n  -n, --dryrun               Show the SQL that would have occurred\n\nSee also: http://sqlite.org/cli.html#sqlar_archive_support\n\n"
    ;
    goto LAB_00414768;
  }
  pcVar7 = *(char **)(param_3 + 8);
  if (*pcVar7 == '-') {
    iVar1 = 1;
    do {
      lVar12 = (long)iVar1;
      lVar10 = param_3 + lVar12 * 8;
      pcVar7 = *(char **)(param_3 + lVar12 * 8);
      if (*pcVar7 != '-') {
        param_4 = param_4 - iVar1;
        local_b8 = lVar10;
LAB_004148fc:
        local_d8 = CONCAT44(local_d8._4_4_,param_4);
        break;
      }
      iVar2 = FUN_0040602c(pcVar7);
      if (pcVar7[1] == '-') {
        if (pcVar7[2] == '\0') {
          param_4 = (param_4 - iVar1) + -1;
          local_b8 = param_3 + (lVar12 + 1) * 8;
          goto LAB_004148fc;
        }
        ppcVar14 = (char **)0x0;
        ppcVar8 = &local_a0;
        do {
          pcVar9 = *ppcVar8;
          iVar4 = FUN_0040602c(pcVar9);
          if (iVar2 + -2 <= iVar4) {
            iVar4 = memcmp(pcVar7 + 2,pcVar9,(long)(iVar2 + -2));
            if (iVar4 == 0) {
              if (ppcVar14 != (char **)0x0) {
                pcVar9 = "ambiguous option: %s";
                goto LAB_00414a34;
              }
              ppcVar14 = ppcVar8;
            }
          }
          ppcVar8 = ppcVar8 + 2;
        } while (ppcVar8 < &uStack0000000000000000);
        if (ppcVar14 == (char **)0x0) {
          pcVar9 = "unrecognized option: %s";
LAB_00414a34:
          uVar5 = FUN_0040a4fc(&local_e0,pcVar9,pcVar7);
          goto LAB_0041483c;
        }
        if (*(char *)((long)ppcVar14 + 10) == '\0') {
          uVar11 = 0;
        }
        else {
          if (param_4 + -1 <= iVar1) {
            pcVar9 = "option requires an argument: %s";
            goto LAB_00414a34;
          }
          uVar11 = *(undefined8 *)(lVar10 + 8);
          iVar1 = iVar1 + 1;
        }
        iVar2 = FUN_0040ebec(&local_e0,*(undefined1 *)((long)ppcVar14 + 9),uVar11);
        if (iVar2 != 0) goto LAB_004148bc;
      }
      else {
        for (iVar4 = 1; iVar4 < iVar2; iVar4 = iVar4 + 1) {
          ppcVar8 = &local_a0;
          do {
            if (*(char *)(ppcVar8 + 1) == pcVar7[iVar4]) break;
            ppcVar8 = ppcVar8 + 2;
          } while (ppcVar8 < &uStack0000000000000000);
          if (ppcVar8 == (char **)&uStack0000000000000000) goto LAB_0041482c;
          if (*(char *)((long)ppcVar8 + 10) == '\0') {
            pcVar9 = (char *)0x0;
          }
          else if (iVar4 < iVar2 + -1) {
            pcVar9 = pcVar7 + (long)iVar4 + 1;
            iVar4 = iVar2;
          }
          else {
            if (param_4 + -1 <= iVar1) goto LAB_00414894;
            iVar1 = iVar1 + 1;
            pcVar9 = *(char **)(param_3 + (long)iVar1 * 8);
          }
          iVar3 = FUN_0040ebec(&local_e0,*(undefined1 *)((long)ppcVar8 + 9),pcVar9);
          if (iVar3 != 0) goto LAB_004148bc;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
    goto LAB_004147a4;
  }
  iVar1 = 2;
  do {
    if (*pcVar7 == '\0') {
      local_d8 = CONCAT44(local_d8._4_4_,param_4 - iVar1);
      if (0 < param_4 - iVar1) {
        local_b8 = param_3 + (long)iVar1 * 8;
      }
      goto LAB_004147a4;
    }
    ppcVar8 = &local_a0;
    do {
      if (*(char *)(ppcVar8 + 1) == *pcVar7) break;
      ppcVar8 = ppcVar8 + 2;
    } while (ppcVar8 < &uStack0000000000000000);
    if (ppcVar8 == (char **)&uStack0000000000000000) goto LAB_0041482c;
    if (*(char *)((long)ppcVar8 + 10) == '\0') {
      uVar11 = 0;
    }
    else {
      if (param_4 <= iVar1) goto LAB_00414894;
      uVar11 = *(undefined8 *)(param_3 + (long)iVar1 * 8);
      iVar1 = iVar1 + 1;
    }
    pcVar7 = pcVar7 + 1;
    iVar2 = FUN_0040ebec(&local_e0,*(undefined1 *)((long)ppcVar8 + 9),uVar11);
  } while (iVar2 == 0);
  goto LAB_004148bc;
LAB_0041482c:
  pcVar7 = "unrecognized option: %c";
  goto LAB_00414834;
LAB_00414894:
  pcVar7 = "option requires an argument: %c";
LAB_00414834:
  uVar5 = FUN_0040a4fc(&local_e0,pcVar7);
LAB_0041483c:
  if (uVar5 != 0) goto LAB_00414844;
LAB_004147a4:
  local_a8 = *param_1;
  local_b0 = param_1;
  if (local_c8 == (char *)0x0) {
    if (*(char *)((long)param_1 + 0xd) == '\x03') goto LAB_004147c8;
  }
  else {
    iVar1 = FUN_004140bc(local_c8,1);
    if (iVar1 == 3) {
LAB_004147c8:
      if ((byte)((char)local_e0 - 2U) < 2) {
        if (local_c8 == (char *)0x0) {
          local_d0 = sqlite3_mprintf(&DAT_00420af0);
        }
        else {
          local_d0 = sqlite3_mprintf("zipfile(%Q)");
        }
      }
      local_e0._0_3_ = CONCAT12(1,(undefined2)local_e0);
    }
    else if (local_c8 != (char *)0x0) {
      local_a8 = 0;
      if (local_e0._4_1_ != '\0') {
        iVar1 = 2;
      }
      uVar6 = 6;
      if ((char)local_e0 != '\x01' && (char)local_e0 != '\x04') {
        uVar6 = 1;
      }
      if (local_e0._3_1_ != '\0') {
        pcVar7 = "";
        if (iVar1 == 2) {
          pcVar7 = " using \'apndvfs\'";
        }
        fprintf((FILE *)param_1[4],"-- open database \'%s\'%s\n",local_c8,pcVar7);
      }
      pcVar7 = "apndvfs";
      if (iVar1 != 2) {
        pcVar7 = (char *)0x0;
      }
      uVar5 = sqlite3_open_v2(local_c8,&local_a8,uVar6,pcVar7);
      pcVar7 = local_c8;
      pFVar13 = stderr;
      if (uVar5 != 0) {
        pcVar9 = (char *)sqlite3_errmsg(local_a8);
        fprintf(pFVar13,"cannot open file: %s (%s)\n",pcVar7,pcVar9);
        goto LAB_00414844;
      }
      FUN_00411d38(local_a8,0,0);
      FUN_00411e80(local_a8,0,0);
      sqlite3_create_function(local_a8,"shell_putsnl",1,1,local_b0,FUN_0040a120,0,0);
    }
  }
  if (((local_d0 == 0) && (local_e0._2_1_ == '\0')) && ((char)local_e0 != '\x05')) {
    if (((char)local_e0 != '\x01') &&
       (iVar1 = sqlite3_table_column_metadata(local_a8,0,"sqlar","name",0,0,0,0,0), iVar1 != 0)) {
      pcVar7 = "database does not contain an \'sqlar\' table\n";
LAB_00414768:
      fputs(pcVar7,stderr);
LAB_004148bc:
      uVar5 = 1;
      goto LAB_00414844;
    }
    local_d0 = sqlite3_mprintf("sqlar");
  }
  switch((char)local_e0) {
  case '\x01':
    uVar11 = 0;
    break;
  case '\x02':
    local_a0 = "sqlar_uncompress(data, sz)";
    local_98 = "data";
    local_f4 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_f4 = FUN_0041053c(&local_e0);
    FUN_004072a4(&local_f4,&local_e0,&local_e8);
    if (local_f4 == 0) {
      if (local_c0 == 0) {
        lVar10 = sqlite3_mprintf(&DAT_0041c011);
      }
      else {
        lVar10 = sqlite3_mprintf(&DAT_0041c2d5);
      }
      if (lVar10 == 0) {
        local_f4 = 7;
      }
    }
    else {
      lVar10 = 0;
    }
    FUN_0040a904(local_a8,&local_f4,&local_f0,
                 "SELECT  ($dir || name), writefile(($dir || name), %s, mode, mtime) FROM %s WHERE (%s) AND (data IS NULL OR $dirOnly = 0) AND name NOT GLOB \'*..[/\\]*\'"
                 ,(&local_a0)[local_e0 >> 0x10 & 0xff],local_d0,local_e8);
    if (local_f4 == 0) {
      uVar6 = sqlite3_bind_parameter_index(local_f0,&DAT_0041e34d);
      sqlite3_bind_text(local_f0,uVar6,lVar10,0xffffffff,0);
      iVar1 = 0;
      while( true ) {
        uVar6 = sqlite3_bind_parameter_index(local_f0,"$dirOnly");
        sqlite3_bind_int(local_f0,uVar6,iVar1);
        if (local_e0._3_1_ == '\0') {
          while ((local_f4 == 0 && (iVar2 = sqlite3_step(local_f0), iVar2 == 100))) {
            if ((iVar1 == 0) && (local_e0._1_1_ != '\0')) {
              pFVar13 = (FILE *)local_b0[4];
              pcVar7 = (char *)sqlite3_column_text(local_f0,0);
              fprintf(pFVar13,"%s\n",pcVar7);
            }
          }
        }
        else {
          pFVar13 = (FILE *)local_b0[4];
          pcVar7 = (char *)sqlite3_sql(local_f0);
          fprintf(pFVar13,"%s\n",pcVar7);
        }
        FUN_0040aa28(&local_f4,local_f0);
        if (iVar1 == 1) break;
        iVar1 = 1;
      }
      if (local_f0 != 0) {
        FUN_0040ed10(&local_f4);
      }
    }
    sqlite3_free(lVar10);
    lVar10 = local_e8;
    goto LAB_00414dc8;
  case '\x03':
    local_a0 = "name";
    local_98 = "lsmode(mode), sz, datetime(mtime, \'unixepoch\'), name";
    local_f0 = 0;
    local_e8 = 0;
    local_f4 = FUN_0041053c(&local_e0);
    FUN_004072a4(&local_f4,&local_e0,&local_f0);
    FUN_0040a904(local_a8,&local_f4,&local_e8,"SELECT %s FROM %s WHERE %s",
                 (&local_a0)[local_e0 >> 8 & 0xff],local_d0,local_f0);
    if (local_e0._3_1_ == '\0') {
      while ((local_f4 == 0 && (iVar1 = sqlite3_step(local_e8), iVar1 == 100))) {
        pFVar13 = (FILE *)local_b0[4];
        if (local_e0._1_1_ == '\0') {
          pcVar7 = (char *)sqlite3_column_text(local_e8,0);
          fprintf(pFVar13,"%s\n",pcVar7);
        }
        else {
          pcVar7 = (char *)sqlite3_column_text(local_e8,0);
          iVar1 = sqlite3_column_int(local_e8,1);
          pcVar9 = (char *)sqlite3_column_text(local_e8,2);
          param5 = (char *)sqlite3_column_text(local_e8,3);
          fprintf(pFVar13,"%s % 10d  %s  %s\n",pcVar7,iVar1,pcVar9,param5);
        }
      }
    }
    else {
      pFVar13 = (FILE *)local_b0[4];
      pcVar7 = (char *)sqlite3_sql(local_e8);
      fprintf(pFVar13,"%s\n",pcVar7);
    }
    if (local_e8 != 0) {
      FUN_0040ed10(&local_f4);
    }
    lVar10 = local_f0;
LAB_00414dc8:
    sqlite3_free(lVar10);
    uVar5 = local_f4;
    goto LAB_00414844;
  default:
    if ((char)local_e0 != '\x04') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cmd.eCmd==AR_CMD_UPDATE","shell.c",0x331f,"arDotCommand");
    }
    uVar11 = 1;
    break;
  case '\x05':
    fputs("\nUsage: .ar [OPTION...] [FILE...]\nThe .ar command manages sqlar archives.\n\nExamples:\n  .ar -cf archive.sar foo bar    # Create archive.sar from files foo and bar\n  .ar -tf archive.sar            # List members of archive.sar\n  .ar -xvf archive.sar           # Verbosely extract files from archive.sar\n\nEach command line must feature exactly one command option:\n  -c, --create               Create a new archive\n  -u, --update               Update or add files to an existing archive\n  -t, --list                 List contents of archive\n  -x, --extract              Extract files from archive\n\nAnd zero or more optional options:\n  -v, --verbose              Print each filename as it is processed\n  -f FILE, --file FILE       Operate on archive FILE (default is current db)\n  -a FILE, --append FILE     Operate on FILE opened using the apndvfs VFS\n  -C DIR, --directory DIR    Change to directory DIR to read/extract files\n  -n, --dryrun               Show the SQL that would have occurred\n\nSee also: http://sqlite.org/cli.html#sqlar_archive_support\n\n"
          ,(FILE *)param_1[4]);
    uVar5 = 0;
    goto LAB_00414844;
  }
  uVar5 = FUN_0040e814(&local_e0,uVar11);
LAB_00414844:
  if (local_a8 != *param_1) {
    FUN_0041468c();
  }
  sqlite3_free(local_d0);
  return uVar5;
}

