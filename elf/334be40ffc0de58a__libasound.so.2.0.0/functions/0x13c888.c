// 功能：功能未能确认；可见对 __assert_fail、snd_config_search 的调用。
// rea decompile_all
// name: snd_config_hook_load
// address: 0x13c888
// body: available
// range: 0x13c888-0x13ce2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c8d8 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_config_hook_load(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t sVar10;
  size_t sVar11;
  char *param0;
  char *__s;
  dirent64 *pdVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  dirent64 **ppdVar15;
  undefined8 local_90;
  dirent64 **local_88;
  void *local_80 [2];
  uint local_70;
  
  if (param_1 == 0 || param_3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("root && dst","conf.c",0xe4f,"snd_config_hook_load");
  }
  iVar2 = snd_config_search(param_2,"errors",&local_90);
  if (iVar2 < 0) {
    iVar2 = 1;
LAB_0013c988:
    iVar3 = snd_config_search(param_2,"files",&local_90);
    if (iVar3 < 0) {
      iVar3 = -0x16;
      (*(code *)snd_lib_error)
                ("conf.c",0xe5d,"snd_config_hook_load",0,
                 "Unable to find field files in the pre-load section");
    }
    else {
      iVar3 = snd_config_expand(local_90,param_1,0,param_4,&local_90);
      if (iVar3 < 0) {
        (*(code *)snd_lib_error)
                  ("conf.c",0xe61,"snd_config_hook_load",0,
                   "Unable to expand filenames in the pre-load section");
      }
      else {
        iVar4 = snd_config_get_type(local_90);
        if (iVar4 == 0x400) {
          iVar4 = 0;
          lVar6 = snd_config_iterator_first(local_90);
          lVar7 = snd_config_iterator_next();
          while (lVar8 = snd_config_iterator_end(local_90), lVar6 != lVar8) {
            puVar13 = (undefined8 *)snd_config_iterator_entry(lVar6);
            iVar3 = snd_config_get_string(puVar13,local_80);
            if (iVar3 < 0) {
              (*(code *)snd_lib_error)
                        ("conf.c",0xe6c,"snd_config_hook_load",0,"Field %s is not a string",*puVar13
                        );
              goto LAB_0013ca78;
            }
            lVar8 = snd_config_iterator_next(lVar7);
            iVar4 = iVar4 + 1;
            lVar6 = lVar7;
            lVar7 = lVar8;
          }
          puVar13 = calloc((long)iVar4,0x20);
          if (puVar13 == (undefined8 *)0x0) {
            iVar3 = -0xc;
          }
          else {
            iVar5 = 0;
            do {
              bVar1 = false;
              lVar7 = snd_config_iterator_first(local_90);
              lVar6 = snd_config_iterator_next();
              while( true ) {
                lVar8 = lVar6;
                lVar6 = snd_config_iterator_end(local_90);
                if (lVar7 == lVar6) break;
                puVar9 = (undefined8 *)snd_config_iterator_entry(lVar7);
                uVar14 = *puVar9;
                iVar3 = safe_strtol(uVar14,&local_88);
                if (iVar3 < 0) {
                  iVar3 = -0x16;
                  (*(code *)snd_lib_error)
                            ("conf.c",0xe7e,"snd_config_hook_load",0,
                             "id of field %s is not and integer",uVar14);
                  goto LAB_0013cc20;
                }
                ppdVar15 = (dirent64 **)(long)iVar5;
                if (ppdVar15 == local_88) {
                  iVar3 = snd_config_get_ascii(puVar9,local_80);
                  if (iVar3 < 0) goto LAB_0013cc20;
                  iVar3 = snd_user_file(local_80[0],puVar13 + (long)ppdVar15 * 4);
                  if (iVar3 < 0) {
                    puVar13[(long)ppdVar15 * 4] = local_80[0];
                  }
                  else {
                    free(local_80[0]);
                  }
                  iVar5 = iVar5 + 1;
                  bVar1 = true;
                }
                lVar6 = snd_config_iterator_next(lVar8);
                lVar7 = lVar8;
              }
            } while (bVar1);
            for (puVar9 = puVar13; puVar9 != puVar13 + (long)iVar4 * 4; puVar9 = puVar9 + 4) {
              if ((iVar2 != 0) || (iVar3 = access((char *)*puVar9,4), -1 < iVar3)) {
                iVar3 = FUN_001b07b0(*puVar9,local_80);
                if (iVar3 < 0) {
                  (*(code *)snd_lib_error)
                            ("conf.c",0xe94,"snd_config_hook_load",0,"cannot stat file/directory %s"
                             ,*puVar9);
                }
                else {
                  if ((local_70 & 0xf000) == 0x4000) {
                    iVar5 = scandir64((char *)*puVar9,&local_88,(__selector *)&LAB_00138974,
                                      versionsort64);
                    if (iVar5 < 1) goto LAB_0013cdb4;
                    iVar3 = 0;
                    lVar6 = 0;
                    do {
                      pdVar12 = local_88[lVar6];
                      if (-1 < iVar3) {
                        __s = (char *)*puVar9;
                        sVar10 = strlen(__s);
                        sVar11 = strlen(pdVar12->d_name);
                        sVar10 = (size_t)((int)sVar11 + (int)sVar10 + 2);
                        param0 = malloc(sVar10);
                        snprintf(param0,sVar10,"%s/%s",__s,pdVar12->d_name);
                        param0[sVar10 - 1] = '\0';
                        iVar3 = entry(param_1,param0);
                        free(param0);
                      }
                      lVar7 = lVar6 + 1;
                      free(local_88[lVar6]);
                      lVar6 = lVar7;
                    } while ((int)lVar7 < iVar5);
                    free(local_88);
                  }
                  else {
                    iVar3 = entry(param_1,(char *)*puVar9);
                  }
                  if (iVar3 < 0) goto LAB_0013cc20;
                }
              }
LAB_0013cdb4:
            }
            *param_3 = 0;
            iVar3 = 0;
LAB_0013cc20:
            for (puVar9 = puVar13; puVar13 + (long)iVar4 * 4 + 4 != puVar9 + 4; puVar9 = puVar9 + 4)
            {
              free((void *)*puVar9);
            }
          }
        }
        else {
          (*(code *)snd_lib_error)
                    ("conf.c",0xe65,"snd_config_hook_load",0,"Invalid type for field filenames");
LAB_0013ca78:
          puVar13 = (undefined8 *)0x0;
        }
        free(puVar13);
        snd_config_delete(local_90);
      }
    }
  }
  else {
    iVar2 = snd_config_get_ascii(local_90,local_80);
    if (-1 < iVar2) {
      iVar2 = snd_config_get_bool_ascii(local_80[0]);
      free(local_80[0]);
      if (-1 < iVar2) goto LAB_0013c988;
      (*(code *)snd_lib_error)
                ("conf.c",0xe58,"snd_config_hook_load",0,"Invalid bool value in field errors");
    }
    iVar3 = iVar2;
  }
  return iVar3;
}

