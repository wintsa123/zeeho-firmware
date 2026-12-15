// 功能：功能未能确认；可见对 closedir、strlen 的调用。
// rea decompile_all
// name: rl_filename_completion_function
// address: 0x11eed4
// body: available
// range: 0x11eed4-0x11f74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * rl_filename_completion_function(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  wchar_t wVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  size_t sVar9;
  size_t sVar10;
  ushort **ppuVar11;
  ushort *puVar12;
  __int32_t **pp_Var13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  char *unaff_x21;
  dirent64 *pdVar19;
  char *unaff_x24;
  long lVar20;
  ulong uVar21;
  ulong local_38;
  wchar_t local_18;
  wchar_t local_14;
  mbstate_t local_10;
  mbstate_t local_8;
  
  if (param_2 == 0) {
    if (DAT_00153318 != (DIR *)0x0) {
      closedir(DAT_00153318);
      DAT_00153318 = (DIR *)0x0;
    }
    if (DAT_00153320 != (char *)0x0) {
      free(DAT_00153320);
    }
    if (DAT_00153328 != (byte *)0x0) {
      free(DAT_00153328);
    }
    if (DAT_00153330 != (char *)0x0) {
      free(DAT_00153330);
    }
    sVar5 = strlen(param_1);
    pcVar6 = (char *)xmalloc(sVar5 + 1);
    DAT_00153328 = (byte *)strcpy(pcVar6,param_1);
    if (*param_1 == '\0') {
      param_1 = ".";
    }
    sVar5 = strlen(param_1);
    pcVar6 = (char *)xmalloc(sVar5 + 1);
    pcVar6 = strcpy(pcVar6,param_1);
    DAT_00153320 = pcVar6;
    pcVar7 = strrchr(pcVar6,0x2f);
    if (pcVar7 == (char *)0x0) {
      *pcVar6 = '.';
      DAT_00153320[1] = '\0';
    }
    else {
      strcpy((char *)DAT_00153328,pcVar7 + 1);
      pcVar7[1] = '\0';
    }
    if ((rl_completion_found_quote == 0) || (rl_filename_dequoting_function == (code *)0x0)) {
      sVar5 = strlen(DAT_00153320);
      pcVar6 = (char *)xmalloc(sVar5 + 1);
      DAT_00153330 = strcpy(pcVar6,DAT_00153320);
    }
    else {
      DAT_00153330 = (char *)(*rl_filename_dequoting_function)
                                       (DAT_00153320,rl_completion_quote_character);
    }
    cVar1 = *DAT_00153320;
    if (cVar1 == '~') {
      pcVar6 = (char *)tilde_expand();
      xfree(DAT_00153320);
      DAT_00153320 = pcVar6;
    }
    if (rl_directory_rewrite_hook == (code *)0x0) {
      if ((rl_directory_completion_hook == (code *)0x0) ||
         (iVar4 = (*rl_directory_completion_hook)(&DAT_00153320), iVar4 == 0)) {
        if ((cVar1 != '~') &&
           ((rl_completion_found_quote != 0 && (rl_filename_dequoting_function != (code *)0x0)))) {
          xfree(DAT_00153320);
          sVar5 = strlen(DAT_00153330);
          pcVar6 = (char *)xmalloc(sVar5 + 1);
          DAT_00153320 = strcpy(pcVar6,DAT_00153330);
        }
      }
      else {
        xfree(DAT_00153330);
        sVar5 = strlen(DAT_00153320);
        pcVar6 = (char *)xmalloc(sVar5 + 1);
        DAT_00153330 = strcpy(pcVar6,DAT_00153320);
      }
    }
    else {
      (*rl_directory_rewrite_hook)(&DAT_00153320);
    }
    DAT_00153318 = opendir(DAT_00153320);
    if (((*DAT_00153328 != 0) && (rl_completion_found_quote != 0)) &&
       (rl_filename_dequoting_function != (code *)0x0)) {
      pbVar8 = (byte *)(*rl_filename_dequoting_function)(DAT_00153328,rl_completion_quote_character)
      ;
      xfree(DAT_00153328);
      DAT_00153328 = pbVar8;
    }
    sVar5 = strlen((char *)DAT_00153328);
    DAT_00153338 = (int)sVar5;
    rl_filename_completion_desired = 1;
  }
  pdVar19 = (dirent64 *)0x0;
LAB_0011f0c8:
  do {
    if (DAT_00153318 == (DIR *)0x0) {
      if (pdVar19 == (dirent64 *)0x0) {
LAB_0011f0f0:
        if (DAT_00153320 != (char *)0x0) {
          xfree();
          DAT_00153320 = (char *)0x0;
        }
        if (DAT_00153328 != (byte *)0x0) {
          xfree();
          DAT_00153328 = (byte *)0x0;
        }
        if (DAT_00153330 == (char *)0x0) {
          return (char *)0x0;
        }
        xfree(DAT_00153330);
        DAT_00153330 = (char *)0x0;
        return (char *)0x0;
      }
      goto LAB_0011f280;
    }
    pdVar19 = readdir64(DAT_00153318);
    if (pdVar19 == (dirent64 *)0x0) {
      if (DAT_00153318 != (DIR *)0x0) {
        closedir(DAT_00153318);
        DAT_00153318 = (DIR *)0x0;
      }
      goto LAB_0011f0f0;
    }
    unaff_x24 = pdVar19->d_name;
    sVar5 = strlen(unaff_x24);
    iVar4 = (int)sVar5;
    if (rl_filename_rewrite_hook == (code *)0x0) {
      unaff_x21 = unaff_x24;
    }
    else {
      unaff_x21 = (char *)(*rl_filename_rewrite_hook)(unaff_x24,sVar5 & 0xffffffff);
      if (unaff_x24 != unaff_x21) {
        sVar5 = strlen(unaff_x21);
        iVar4 = (int)sVar5;
      }
    }
    iVar18 = DAT_00153338;
    pbVar8 = DAT_00153328;
    if (DAT_00153338 != 0) {
      local_10.__count = 0;
      local_10.__value.__wch = 0;
      local_8.__count = 0;
      local_8.__value.__wch = 0;
      if (DAT_00153338 <= iVar4) {
        if (_rl_completion_case_fold == 0) {
          if (*unaff_x21 != *DAT_00153328) goto LAB_0011f0c8;
          iVar4 = strncmp((char *)DAT_00153328,unaff_x21,(long)DAT_00153338);
        }
        else {
          if (_rl_completion_case_map != 0) {
            sVar5 = __ctype_get_mb_cur_max();
            if ((1 < sVar5) && (rl_byte_oriented == 0)) {
              sVar5 = (size_t)iVar18;
              pcVar6 = unaff_x21;
              do {
                sVar9 = mbrtowc(&local_18,pcVar6,(long)iVar4,&local_10);
                sVar10 = mbrtowc(&local_14,(char *)pbVar8,sVar5,&local_8);
                if (sVar9 == 0 && sVar10 == 0) goto LAB_0011f280;
                if ((sVar9 + 2 < 2) || (0xfffffffffffffffd < sVar10)) {
                  bVar2 = *pcVar6;
                  if ((bVar2 != *pbVar8) ||
                     ((bVar2 == 0x2d || bVar2 == 0x5f && (bVar2 == 0x2d || bVar2 == 0x5f))))
                  goto LAB_0011f0c8;
                  pcVar6 = pcVar6 + 1;
                  pbVar8 = pbVar8 + 1;
                  iVar18 = iVar18 + -1;
                }
                else {
                  wVar3 = towlower(local_18);
                  local_18 = wVar3;
                  local_14 = towlower(local_14);
                  pcVar6 = pcVar6 + sVar9;
                  pbVar8 = pbVar8 + sVar9;
                  iVar18 = iVar18 - (int)sVar9;
                  if (((wVar3 != L'-' && wVar3 != L'_') || (local_14 != L'-' && local_14 != L'_'))
                     && (wVar3 != local_14)) goto LAB_0011f0c8;
                }
                if (iVar18 == 0) goto LAB_0011f280;
              } while( true );
            }
            ppuVar11 = __ctype_b_loc();
            puVar12 = *ppuVar11;
            lVar20 = 0;
            while( true ) {
              bVar2 = unaff_x21[lVar20];
              uVar14 = (uint)bVar2;
              if ((puVar12[bVar2] >> 8 & 1) == 0) {
                uVar15 = uVar14;
              }
              else {
                pp_Var13 = __ctype_tolower_loc();
                uVar15 = (*pp_Var13)[bVar2];
              }
              uVar17 = (ulong)pbVar8[lVar20];
              uVar16 = (uint)pbVar8[lVar20];
              if ((puVar12[uVar17] >> 8 & 1) != 0) {
                local_38 = (ulong)uVar16;
                pp_Var13 = __ctype_tolower_loc();
                uVar16 = (*pp_Var13)[uVar17];
                uVar17 = local_38;
              }
              if (((uVar14 != 0x2d && uVar14 != 0x5f) ||
                  ((int)uVar17 != 0x2d && (int)uVar17 != 0x5f)) && (uVar16 != uVar15)) break;
              lVar20 = lVar20 + 1;
              if (iVar18 == (int)lVar20) goto LAB_0011f280;
            }
            goto LAB_0011f0c8;
          }
          sVar5 = __ctype_get_mb_cur_max();
          if ((1 < sVar5) && (rl_byte_oriented == 0)) {
            sVar5 = (size_t)iVar18;
            pcVar6 = unaff_x21;
            do {
              sVar9 = mbrtowc(&local_18,pcVar6,(long)iVar4,&local_10);
              sVar10 = mbrtowc(&local_14,(char *)pbVar8,sVar5,&local_8);
              if (sVar9 == 0 && sVar10 == 0) goto LAB_0011f280;
              if ((sVar9 + 2 < 2) || (0xfffffffffffffffd < sVar10)) {
                if (*pcVar6 != *pbVar8) goto LAB_0011f0c8;
                pcVar6 = pcVar6 + 1;
                pbVar8 = pbVar8 + 1;
                iVar18 = iVar18 + -1;
              }
              else {
                wVar3 = towlower(local_18);
                local_18 = wVar3;
                local_14 = towlower(local_14);
                if (wVar3 != local_14) goto LAB_0011f0c8;
                pcVar6 = pcVar6 + sVar9;
                pbVar8 = pbVar8 + sVar9;
                iVar18 = iVar18 - (int)sVar9;
              }
              if (iVar18 == 0) goto LAB_0011f280;
            } while( true );
          }
          ppuVar11 = __ctype_b_loc();
          uVar17 = (ulong)(byte)*unaff_x21;
          puVar12 = *ppuVar11;
          if ((puVar12[uVar17] >> 8 & 1) != 0) {
            pp_Var13 = __ctype_tolower_loc();
            uVar17 = (ulong)(uint)(*pp_Var13)[uVar17];
          }
          uVar21 = (ulong)*pbVar8;
          if ((puVar12[uVar21] >> 8 & 1) != 0) {
            pp_Var13 = __ctype_tolower_loc();
            uVar21 = (ulong)(uint)(*pp_Var13)[uVar21];
          }
          if ((int)uVar17 != (int)uVar21) goto LAB_0011f0c8;
          iVar4 = strncasecmp((char *)pbVar8,unaff_x21,(long)iVar18);
        }
        if (iVar4 == 0) goto LAB_0011f280;
      }
      goto LAB_0011f0c8;
    }
    if (_rl_match_hidden_files == 0) {
      if (*unaff_x21 != 0x2eU) {
LAB_0011f280:
        pcVar6 = DAT_00153320;
        if ((DAT_00153320 == (char *)0x0) || ((*DAT_00153320 == '.' && (DAT_00153320[1] == '\0'))))
        {
          sVar5 = strlen(unaff_x21);
          pcVar6 = (char *)xmalloc(sVar5 + 1);
          pcVar6 = strcpy(pcVar6,unaff_x21);
        }
        else {
          sVar5 = strlen(pdVar19->d_name);
          if ((rl_complete_with_tilde_expansion == 0) || (*DAT_00153330 != '~')) {
            sVar9 = strlen(DAT_00153330);
            iVar18 = (int)sVar9;
            pcVar6 = (char *)xmalloc(sVar5 + (long)(iVar18 + 2));
            pcVar7 = DAT_00153330;
            strcpy(pcVar6,DAT_00153330);
            iVar4 = iVar18;
            if (pcVar7[(long)iVar18 + -1] != '/') {
              iVar4 = iVar18 + 1;
              pcVar6[iVar18] = '/';
            }
          }
          else {
            sVar9 = strlen(pcVar6);
            iVar4 = (int)sVar9;
            pcVar6 = (char *)xmalloc(sVar5 + (long)(iVar4 + 2));
            strcpy(pcVar6,DAT_00153320);
            if (DAT_00153320[(long)iVar4 + -1] != '/') {
              pcVar6[iVar4] = '/';
              pcVar6[iVar4 + 1] = '\0';
              iVar4 = iVar4 + 1;
            }
          }
          strcpy(pcVar6 + iVar4,unaff_x21);
        }
        if (unaff_x24 != unaff_x21) {
          xfree(unaff_x21);
        }
        return pcVar6;
      }
    }
    else if ((*unaff_x21 != 0x2eU) ||
            ((unaff_x21[1] != 0 && ((unaff_x21[1] != 0x2e || (unaff_x21[2] != 0))))))
    goto LAB_0011f280;
  } while( true );
}

