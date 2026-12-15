// 功能：功能未能确认；可见对 getopt、fputs 的调用。
// rea decompile_all
// name: FUN_00401000
// address: 0x401000
// body: available
// range: 0x401000-0x4014d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d15bfb54541d193c778530099e40a45bc234edcc3808bf718b37e8d66eb53454
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401124 to 0x400ee0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00401000(int param_1,char **param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  char *pcVar13;
  FILE *pFVar14;
  long lVar15;
  char *pcVar16;
  long lVar17;
  char *pcVar18;
  undefined4 local_18;
  int local_14;
  undefined1 auStack_10 [16];
  
  DAT_00412338 = *param_2;
  DAT_00412334 = 1;
  DAT_00412330 = 0;
  while (iVar2 = getopt(param_1,param_2,"hVDiIsS"), iVar2 != -1) {
    if (iVar2 == 0x56) {
      pcVar16 = s_zipmerge__libzip_1_5_1__Copyrigh_00412272;
LAB_0040111c:
      fputs(pcVar16,stdout);
      goto LAB_00401120;
    }
    if (iVar2 < 0x57) {
      if (iVar2 == 0x49) {
        DAT_00412330 = DAT_00412330 | 1;
      }
      else if (iVar2 == 0x53) {
        DAT_00412334 = DAT_00412334 & 0xffffffef | 0x20;
      }
      else {
        if (iVar2 != 0x44) goto LAB_00401080;
        DAT_00412330 = DAT_00412330 | 2;
      }
    }
    else if (iVar2 == 0x69) {
      DAT_00412334 = DAT_00412334 & 0xfffffffe;
    }
    else {
      if (iVar2 != 0x73) {
        if (iVar2 == 0x68) {
          fputs(s_zipmerge__libzip__by_Dieter_Baro_004120f0,stdout);
          printf("usage: %s [-DhIiSsV] target-zip zip...\n",DAT_00412338);
          pcVar16 = s__h_display_this_help_message__V_d_00412128;
          goto LAB_0040111c;
        }
        goto LAB_00401080;
      }
      DAT_00412334 = DAT_00412334 & 0xffffffdf | 0x10;
    }
  }
  iVar2 = optind + 1;
  if (iVar2 < param_1) {
    uVar1 = param_1 - iVar2;
    pcVar16 = param_2[optind];
    optind = iVar2;
    pvVar4 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (pvVar4 == (void *)0x0) {
      fprintf(stderr,"%s: out of memory\n",DAT_00412338);
    }
    else {
      lVar5 = zip_open(pcVar16,1,&local_18);
      if (lVar5 == 0) {
        zip_error_init_with_code(auStack_10,local_18);
        pcVar13 = DAT_00412338;
        pFVar14 = stderr;
        pcVar12 = (char *)zip_error_strerror(auStack_10);
LAB_0040124c:
        fprintf(pFVar14,"%s: can\'t open zip archive \'%s\': %s\n",pcVar13,pcVar16,pcVar12);
        zip_error_fini(auStack_10);
      }
      else {
        for (lVar17 = 0; (uint)lVar17 < uVar1; lVar17 = lVar17 + 1) {
          pcVar18 = param_2[iVar2 + lVar17];
          lVar7 = zip_open(pcVar18,0,&local_14);
          if (lVar7 == 0) {
            zip_error_init_with_code(auStack_10,local_14);
            pcVar13 = DAT_00412338;
            pFVar14 = stderr;
            pcVar12 = (char *)zip_error_strerror(auStack_10);
            pcVar16 = pcVar18;
            goto LAB_0040124c;
          }
          lVar8 = zip_get_num_entries(lVar7,0);
          pcVar13 = DAT_00412338;
          pFVar14 = stderr;
          if (lVar8 < 0) {
            uVar6 = zip_strerror(lVar5);
            pcVar12 = "%s: cannot get number of entries for \'%s\': %s\n";
            goto LAB_0040130c;
          }
          for (lVar15 = 0; lVar8 != lVar15; lVar15 = lVar15 + 1) {
            uVar6 = zip_get_name(lVar7,lVar15,0);
            lVar9 = zip_name_locate(lVar5,uVar6,DAT_00412330);
            if (lVar9 < 0) {
              lVar9 = zip_source_zip(lVar5,lVar7,lVar15,0,0,0);
              if ((lVar9 == 0) || (lVar10 = zip_add(lVar5,uVar6,lVar9), lVar10 < 0)) {
                zip_source_free(lVar9);
                pcVar13 = DAT_00412338;
                pFVar14 = stderr;
                uVar11 = zip_strerror(lVar5);
                pcVar12 = "%s: cannot add \'%s\' to `%s\': %s\n";
LAB_00401408:
                fprintf(pFVar14,pcVar12,pcVar13,uVar6,pcVar16,uVar11);
LAB_00401380:
                zip_close(lVar7);
                goto LAB_004011b0;
              }
            }
            else {
              iVar3 = FUN_004015d4(lVar5,pcVar16,lVar9,lVar7,pcVar18,lVar15);
              if (iVar3 != 0) {
                if (iVar3 != 1) {
                  if (iVar3 != -1) {
                    fprintf(stderr,"%s: internal error: unexpected return code from confirm (%d)\n",
                            DAT_00412338,local_14);
                  }
                  goto LAB_00401380;
                }
                lVar10 = zip_source_zip(lVar5,lVar7,lVar15,0,0,0);
                if ((lVar10 == 0) || (iVar3 = zip_replace(lVar5,lVar9,lVar10), iVar3 < 0)) {
                  zip_source_free(lVar10);
                  pcVar13 = DAT_00412338;
                  pFVar14 = stderr;
                  uVar11 = zip_strerror(lVar5);
                  pcVar12 = "%s: cannot replace \'%s\' in `%s\': %s\n";
                  goto LAB_00401408;
                }
              }
            }
          }
          *(long *)((long)pvVar4 + lVar17 * 8) = lVar7;
        }
        iVar2 = zip_close(lVar5);
        pcVar13 = DAT_00412338;
        pFVar14 = stderr;
        if (-1 < iVar2) {
          for (lVar5 = 0; (uint)lVar5 < uVar1; lVar5 = lVar5 + 1) {
            zip_close(*(undefined8 *)((long)pvVar4 + lVar5 * 8));
          }
LAB_00401120:
          iVar2 = 0;
          goto LAB_00401124;
        }
        uVar6 = zip_strerror(lVar5);
        pcVar12 = "%s: cannot write zip archive \'%s\': %s\n";
        pcVar18 = pcVar16;
LAB_0040130c:
        fprintf(pFVar14,pcVar12,pcVar13,pcVar18,uVar6);
      }
    }
LAB_004011b0:
    iVar2 = 1;
  }
  else {
LAB_00401080:
    fprintf(stderr,"usage: %s [-DhIiSsV] target-zip zip...\n",DAT_00412338);
    iVar2 = 2;
  }
LAB_00401124:
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}

