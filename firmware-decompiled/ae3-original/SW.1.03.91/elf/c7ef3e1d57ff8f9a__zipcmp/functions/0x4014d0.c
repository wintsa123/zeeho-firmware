// 功能：功能未能确认；可见对 getopt、fputs 的调用。
// rea decompile_all
// name: FUN_004014d0
// address: 0x4014d0
// body: available
// range: 0x4014d0-0x401c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcae4f4f54f1d8034f59889dec3e310d861fb5afa43dfe2e4c97c18e9ff672d5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401648 to 0x4012c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_004014d0(int param_1,char **param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  FILE *pFVar10;
  size_t sVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  char *__format;
  char *pcVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  long local_d8;
  char *local_d0;
  undefined8 local_c8;
  void *local_c0;
  size_t local_b8;
  long local_a8;
  char *local_a0;
  undefined8 local_98;
  void *local_90;
  size_t local_88;
  char *local_80;
  char *local_78;
  uint local_70;
  undefined8 local_68;
  undefined4 local_50;
  ushort local_4c;
  
  DAT_004133c8 = *param_2;
  DAT_004133b4 = 0;
  DAT_004133bc = 0;
  DAT_004133c0 = 0;
  DAT_004133b0 = 1;
LAB_00401540:
  iVar4 = getopt(param_1,param_2,"hVipqtv");
  if (iVar4 != -1) {
    if (iVar4 == 0x70) {
      DAT_004133c0 = 1;
      goto LAB_00401540;
    }
    if (iVar4 < 0x71) {
      if (iVar4 == 0x68) {
        fputs(s_zipcmp__libzip__by_Dieter_Baron_a_00413170,stdout);
        printf("usage: %s [-hipqtVv] archive1 archive2\n",DAT_004133c8);
        pcVar6 = s__h_display_this_help_message__i_c_004131a6;
      }
      else {
        if (iVar4 == 0x69) {
          DAT_004133b4 = 1;
          goto LAB_00401540;
        }
        if (iVar4 != 0x56) goto LAB_00401574;
        pcVar6 = s_zipcmp__libzip_1_5_1__Copyright___004132f8;
      }
      fputs(pcVar6,stdout);
      goto LAB_00401644;
    }
    if (iVar4 == 0x74) {
      DAT_004133bc = 1;
    }
    else if (iVar4 == 0x76) {
      DAT_004133b0 = 1;
    }
    else {
      if (iVar4 != 0x71) goto LAB_00401574;
      DAT_004133b0 = 0;
    }
    goto LAB_00401540;
  }
  if (optind + 2 == param_1) {
    param_2 = param_2 + optind;
    puVar20 = &local_e0;
    lVar21 = 0;
LAB_00401664:
    pcVar6 = param_2[lVar21];
    *puVar20 = pcVar6;
    puVar20[1] = 0;
    puVar20[2] = 0;
    puVar20[3] = 0;
    puVar20[4] = 0;
    puVar20[5] = 0;
    iVar4 = FUN_00402680(pcVar6,&local_80);
    pcVar6 = param_2[lVar21];
    if ((-1 < iVar4) && ((local_70 & 0xf000) == 0x4000)) {
      local_78 = (char *)0x0;
      local_80 = pcVar6;
      lVar7 = fts64_open(&local_80,6,0);
      pcVar17 = DAT_004133c8;
      pFVar10 = stderr;
      if (lVar7 != 0) {
        uVar22 = 0;
        sVar11 = strlen(pcVar6);
LAB_00401704:
        do {
          lVar12 = fts64_read(lVar7);
          if (lVar12 == 0) goto code_r0x00401714;
          if (*(ushort *)(lVar12 + 0x5e) < 0xe) {
            uVar13 = 1L << ((ulong)*(ushort *)(lVar12 + 0x5e) & 0x3f);
            if ((uVar13 & 0x2494) == 0) {
              if (((uint)uVar13 >> 8 & 1) == 0) goto LAB_00401704;
              uVar13 = puVar20[2];
              if (uVar22 <= uVar13) {
                uVar22 = uVar22 + 0x10;
                if (0x492492492492492 < uVar22) goto LAB_004017a4;
                pvVar14 = realloc((void *)puVar20[3],uVar22 * 0x38);
                puVar20[3] = pvVar14;
                if (pvVar14 == (void *)0x0) goto LAB_004017a4;
              }
              lVar18 = puVar20[3];
              lVar19 = lVar18 + uVar13 * 0x38;
              pcVar6 = strdup((char *)(*(long *)(lVar12 + 0x30) + sVar11 + 1));
              *(char **)(lVar18 + uVar13 * 0x38) = pcVar6;
              *(undefined8 *)(lVar19 + 8) = *(undefined8 *)(*(long *)(lVar12 + 0x68) + 0x30);
              lVar12 = FUN_004020b8(*(undefined8 *)(lVar12 + 0x28));
              if (-1 < lVar12) {
                puVar20[2] = uVar13 + 1;
                *(int *)(lVar19 + 0x10) = (int)lVar12;
                goto LAB_00401704;
              }
            }
            fts64_close(lVar7);
            goto LAB_0040158c;
          }
        } while( true );
      }
      piVar8 = __errno_location();
      pcVar9 = strerror(*piVar8);
      __format = "%s: can\'t open directory \'%s\': %s\n";
      goto LAB_004016e0;
    }
    uVar16 = 0;
    if (DAT_004133c0 != 0) {
      uVar16 = 4;
    }
    lVar7 = zip_open(pcVar6,uVar16,&local_f4);
    if (lVar7 == 0) {
      zip_error_init_with_code(&local_80,local_f4);
      pcVar17 = DAT_004133c8;
      pFVar10 = stderr;
      pcVar9 = (char *)zip_error_strerror(&local_80);
      fprintf(pFVar10,"%s: cannot open zip archive \'%s\': %s\n",pcVar17,pcVar6,pcVar9);
      zip_error_fini(&local_80);
      goto LAB_0040158c;
    }
    puVar20[1] = lVar7;
    uVar22 = zip_get_num_entries(lVar7,0);
    puVar20[2] = uVar22;
    if (uVar22 == 0) {
      puVar20[3] = 0;
      goto LAB_00401854;
    }
    if (uVar22 < 0x492492492492493) {
      pvVar14 = malloc(uVar22 * 0x38);
      puVar20[3] = pvVar14;
      if (pvVar14 != (void *)0x0) {
        for (uVar22 = 0; uVar22 < (ulong)puVar20[2]; uVar22 = (ulong)((int)uVar22 + 1)) {
          zip_stat_index(lVar7,uVar22,0,&local_80);
          lVar12 = puVar20[3];
          puVar1 = (undefined8 *)(lVar12 + uVar22 * 0x38);
          pcVar6 = strdup(local_78);
          *(char **)(lVar12 + uVar22 * 0x38) = pcVar6;
          iVar4 = DAT_004133bc;
          puVar1[1] = local_68;
          *(undefined4 *)(puVar1 + 2) = local_50;
          if (iVar4 != 0) {
            FUN_004021e4(lVar7,uVar22);
          }
          if (DAT_004133c0 == 0) {
            *(undefined4 *)((long)puVar1 + 0x14) = 0;
            *(undefined2 *)(puVar1 + 4) = 0;
          }
          else {
            *(uint *)((long)puVar1 + 0x14) = (uint)local_4c;
            uVar3 = zip_file_extra_fields_count(lVar7,uVar22,0x100);
            if ((-1 < (short)uVar3) &&
               (uVar5 = zip_file_extra_fields_count(lVar7,uVar22,0x200), (uVar5 >> 0xf & 1) == 0)) {
              uVar5 = uVar3 + uVar5;
              *(short *)(puVar1 + 4) = (short)uVar5;
              pvVar14 = malloc((ulong)(uVar5 & 0xffff) * 0x18);
              puVar1[3] = pvVar14;
              if (pvVar14 != (void *)0x0) {
                uVar13 = 0;
                while( true ) {
                  if ((int)(short)uVar3 <= (int)uVar13) break;
                  lVar19 = uVar13 * 0x18;
                  lVar12 = puVar1[3] + lVar19;
                  *(undefined8 *)(puVar1[3] + lVar19) = *puVar1;
                  uVar15 = zip_file_extra_field_get
                                     (lVar7,uVar22,uVar13,lVar12 + 10,lVar12 + 0xc,0x100);
                  *(undefined8 *)(lVar12 + 0x10) = uVar15;
                  if (*(long *)(puVar1[3] + lVar19 + 0x10) == 0) goto LAB_00401b38;
                  *(undefined2 *)(puVar1[3] + lVar19 + 8) = 0x100;
                  uVar13 = (ulong)((int)uVar13 + 1U & 0xffff);
                }
                while( true ) {
                  pvVar14 = (void *)puVar1[3];
                  uVar5 = (uint)uVar13;
                  if (*(ushort *)(puVar1 + 4) <= uVar5) break;
                  lVar12 = uVar13 * 0x18;
                  *(undefined8 *)((long)pvVar14 + lVar12) = *puVar1;
                  uVar15 = zip_file_extra_field_get
                                     (lVar7,uVar22,uVar5 - uVar3,(long)pvVar14 + lVar12 + 10,
                                      (long)pvVar14 + lVar12 + 0xc,0x200);
                  *(undefined8 *)((long)pvVar14 + lVar12 + 0x10) = uVar15;
                  if (*(long *)(puVar1[3] + lVar12 + 0x10) == 0) goto LAB_00401b38;
                  *(undefined2 *)(puVar1[3] + lVar12 + 8) = 0x200;
                  uVar13 = (ulong)(uVar5 + 1 & 0xffff);
                }
                qsort(pvVar14,(ulong)*(ushort *)(puVar1 + 4),0x18,(__compar_fn_t)&LAB_004023fc);
              }
            }
LAB_00401b38:
            uVar15 = zip_file_get_comment(lVar7,uVar22,puVar1 + 6,0);
            puVar1[5] = uVar15;
          }
        }
        if (DAT_004133c0 == 0) {
          puVar20[4] = 0;
          puVar20[5] = 0;
        }
        else {
          uVar15 = zip_get_archive_comment(lVar7,&local_f0,0);
          puVar20[4] = uVar15;
          puVar20[5] = (long)(int)local_f0;
        }
        goto LAB_00401854;
      }
    }
LAB_004017a4:
    fprintf(stderr,"%s: malloc failure\n",DAT_004133c8);
    goto LAB_004017bc;
  }
LAB_00401574:
  fprintf(stderr,"usage: %s [-hipqtVv] archive1 archive2\n",DAT_004133c8);
LAB_0040158c:
  iVar4 = 2;
LAB_00401648:
                    /* WARNING: Subroutine does not return */
  exit(iVar4);
code_r0x00401714:
  iVar4 = fts64_close(lVar7);
  pcVar17 = DAT_004133c8;
  pFVar10 = stderr;
  if (iVar4 != 0) {
    piVar8 = __errno_location();
    pcVar6 = (char *)*puVar20;
    pcVar9 = strerror(*piVar8);
    __format = "%s: error closing directory \'%s\': %s\n";
LAB_004016e0:
    fprintf(pFVar10,__format,pcVar17,pcVar6,pcVar9);
    goto LAB_0040158c;
  }
  DAT_004133c0 = 0;
LAB_00401854:
  if (puVar20[2] != 0) {
    qsort((void *)puVar20[3],puVar20[2],0x38,FUN_0040237c);
  }
  puVar20 = puVar20 + 6;
  if (lVar21 != 0) goto code_r0x00401878;
  lVar21 = 1;
  goto LAB_00401664;
code_r0x00401878:
  DAT_004133b8 = 0;
  local_f0 = local_c8;
  local_e8 = local_98;
  local_80 = local_d0;
  local_78 = local_a0;
  pcVar2 = FUN_00402444;
  if (DAT_004133c0 == 0) {
    pcVar2 = (code *)0x0;
  }
  iVar4 = FUN_00401da0(param_2,&local_f0,&local_80,0x38,FUN_0040237c,pcVar2,&LAB_00401d8c);
  if (DAT_004133c0 != 0) {
    if (local_b8 == local_88) {
      if (local_b8 != 0) {
        if (local_c0 == (void *)0x0 || local_90 == (void *)0x0) {
          uVar5 = (uint)(local_c0 == local_90);
        }
        else {
          uVar5 = memcmp(local_c0,local_90,local_b8);
        }
        if (uVar5 != 0) goto LAB_00401918;
      }
    }
    else {
LAB_00401918:
      if (DAT_004133b0 != 0) {
        printf("--- archive comment (%zd)\n",local_b8);
        printf("+++ archive comment (%zd)\n",local_88);
      }
      iVar4 = 1;
    }
  }
  if (local_d8 != 0) {
    zip_close();
  }
  if (local_a8 != 0) {
    zip_close();
  }
  if (iVar4 == 0) {
LAB_00401644:
    iVar4 = 0;
    goto LAB_00401648;
  }
  if (iVar4 == 1) {
LAB_004017bc:
    iVar4 = 1;
    goto LAB_00401648;
  }
  goto LAB_0040158c;
}

