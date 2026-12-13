// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_iterator_first 的调用。
// rea decompile_all
// name: FUN_001855dc
// address: 0x1855dc
// body: available
// range: 0x1855dc-0x185caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001855dc(long *param_1,char *param_2,long param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  char *__name;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *__ptr;
  char *__dest;
  undefined8 *puVar10;
  size_t __n;
  size_t sVar11;
  DIR *__dirp;
  dirent64 *pdVar12;
  undefined8 uVar13;
  char **ppcVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined1 auStack_190 [128];
  undefined8 local_68;
  undefined8 local_60;
  int local_44;
  undefined8 local_38;
  long local_30;
  char *local_28;
  char *local_20;
  long local_18;
  char *local_10;
  char *local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar3 = snd_config_get_type(param_3);
  if (iVar3 == 0x400) {
    local_44 = 0;
    do {
      bVar2 = false;
      lVar5 = snd_config_iterator_first(param_3);
      lVar6 = snd_config_iterator_next();
LAB_001856b0:
      lVar7 = snd_config_iterator_end(param_3);
      if (lVar5 != lVar7) {
        uVar13 = snd_config_iterator_entry(lVar5);
        iVar3 = snd_config_get_id(uVar13,&local_38);
        if (-1 < iVar3) {
          iVar3 = safe_strtol(local_38,&local_30);
          if (iVar3 < 0) {
            (*(code *)snd_lib_error)
                      ("pcm_ladspa.c",0x610,"snd_pcm_ladspa_build_plugins",0,
                       "id of field %s is not an integer",local_38);
            return iVar3;
          }
          if (local_30 == local_44) {
            local_28 = (char *)0x0;
            local_20 = (char *)0x0;
            local_18 = 0;
            lVar5 = snd_config_iterator_first(uVar13);
            lVar7 = snd_config_iterator_next();
            uVar17 = 1;
            local_68 = 0;
            local_60 = 0;
LAB_001857b0:
            lVar8 = snd_config_iterator_end(uVar13);
            pcVar15 = local_28;
            if (lVar5 == lVar8) goto code_r0x001857c0;
            uVar9 = snd_config_iterator_entry(lVar5);
            iVar3 = snd_config_get_id(uVar9,&local_10);
            pcVar15 = local_10;
            if (-1 < iVar3) {
              iVar3 = strcmp(local_10,"label");
              if (iVar3 == 0) {
                ppcVar14 = &local_28;
LAB_00185834:
                iVar3 = snd_config_get_string(uVar9,ppcVar14);
              }
              else {
                iVar3 = strcmp(pcVar15,"id");
                if (iVar3 != 0) {
                  iVar3 = strcmp(pcVar15,"filename");
                  if (iVar3 == 0) {
                    ppcVar14 = &local_20;
                    goto LAB_00185834;
                  }
                  iVar3 = strcmp(pcVar15,"input");
                  if (iVar3 == 0) {
                    local_60 = uVar9;
                  }
                  else {
                    iVar3 = strcmp(pcVar15,"output");
                    if (iVar3 == 0) {
                      local_68 = uVar9;
                    }
                    else {
                      iVar3 = strcmp(pcVar15,"policy");
                      if (iVar3 == 0) {
                        iVar3 = snd_config_get_string(uVar9,&local_8);
                        pcVar15 = local_8;
                        if (iVar3 < 0) {
                          (*(code *)snd_lib_error)
                                    ("pcm_ladspa.c",0x5c2,"snd_pcm_ladspa_add_plugin",0,
                                     "policy field must be a string");
                          return iVar3;
                        }
                        iVar3 = strcmp(local_8,"none");
                        if (iVar3 != 0) {
                          iVar3 = strcmp(pcVar15,"duplicate");
                          if (iVar3 == 0) {
                            uVar17 = 1;
                            goto LAB_00185864;
                          }
                          pcVar16 = "unknown policy definition";
                          pcVar15 = "snd_pcm_ladspa_add_plugin";
                          uVar13 = 0x5ca;
                          goto LAB_0018566c;
                        }
                        uVar17 = 0;
                      }
                    }
                  }
                  goto LAB_00185864;
                }
                iVar3 = snd_config_get_integer(uVar9,&local_18);
              }
              if (iVar3 < 0) {
                return iVar3;
              }
            }
LAB_00185864:
            lVar8 = snd_config_iterator_next(lVar7);
            lVar5 = lVar7;
            lVar7 = lVar8;
            goto LAB_001857b0;
          }
        }
        goto LAB_00185acc;
      }
    } while (bVar2);
    if (param_1 != (long *)*param_1) {
      return 0;
    }
    pcVar16 = "empty plugin list is not accepted";
    pcVar15 = "snd_pcm_ladspa_build_plugins";
    uVar13 = 0x61d;
  }
  else {
    pcVar16 = "plugins must be defined inside a compound";
    pcVar15 = "snd_pcm_ladspa_build_plugins";
    uVar13 = 0x603;
  }
LAB_0018566c:
  (*(code *)snd_lib_error)("pcm_ladspa.c",uVar13,pcVar15,0,pcVar16);
  return -0x16;
code_r0x001857c0:
  if ((local_28 == (char *)0x0) && (local_18 < 1)) {
    pcVar16 = "no plugin label or id";
    pcVar15 = "snd_pcm_ladspa_add_plugin";
    uVar13 = 0x5d1;
    goto LAB_0018566c;
  }
  __ptr = calloc(1,0x90);
  lVar5 = local_18;
  if (__ptr == (long *)0x0) {
    return -0xc;
  }
  *(undefined4 *)(__ptr + 6) = 1;
  *(undefined4 *)(__ptr + 0xb) = 2;
  __ptr[0x10] = (long)(__ptr + 0x10);
  __ptr[0x11] = (long)(__ptr + 0x10);
  *(undefined4 *)(__ptr + 2) = uVar17;
  if (local_20 == (char *)0x0) {
    pcVar16 = param_2;
    do {
      __n = strcspn(pcVar16,": ");
      if (__n == 0) {
LAB_00185c6c:
        iVar3 = -2;
LAB_00185c30:
        pcVar15 = "Unable to find or load plugin \'%s\' ID %li, path \'%s\'";
        uVar13 = 0x5e5;
        goto LAB_00185a18;
      }
      lVar7 = -(__n + 0x10 & 0xfffffffffffffff0);
      memcpy(auStack_190 + lVar7 + 0x80,pcVar16,__n);
      auStack_190[__n + lVar7 + 0x80] = 0;
      iVar3 = snd_user_file(auStack_190 + lVar7 + 0x80,&local_8);
      __name = local_8;
      if (iVar3 < 0) goto LAB_00185c30;
      sVar11 = strlen(local_8);
      iVar4 = (int)sVar11;
      if (iVar4 < 1) {
LAB_00185c24:
        iVar3 = 0;
      }
      else {
        cVar1 = __name[(long)iVar4 + -1];
        __dirp = opendir(__name);
        if (__dirp == (DIR *)0x0) {
          iVar3 = -2;
        }
        else {
          do {
            pdVar12 = readdir64(__dirp);
            if (pdVar12 == (dirent64 *)0x0) {
              closedir(__dirp);
              goto LAB_00185c24;
            }
            sVar11 = strlen(pdVar12->d_name);
            __dest = malloc((ulong)(cVar1 != '/') + (long)iVar4 + 1 + sVar11);
            if (__dest == (char *)0x0) {
              iVar3 = -0xc;
              closedir(__dirp);
              goto LAB_00185a5c;
            }
            strcpy(__dest,__name);
            if (cVar1 != '/') {
              strcat(__dest,"/");
            }
            strcat(__dest,pdVar12->d_name);
            iVar3 = FUN_00184284(__ptr,__dest,pcVar15,lVar5);
            free(__dest);
            if (iVar3 < 0 && iVar3 != -2) {
              closedir(__dirp);
              goto LAB_00185a5c;
            }
          } while (iVar3 < 1);
          iVar3 = 1;
          closedir(__dirp);
        }
      }
LAB_00185a5c:
      free(local_8);
      if (iVar3 < 0) goto LAB_00185c30;
      if (iVar3 == 1) goto LAB_00185a74;
      if (pcVar16[__n] == '\0') goto LAB_00185c6c;
      pcVar16 = pcVar16 + __n + 1;
    } while( true );
  }
  iVar3 = FUN_00184284(__ptr,local_20,pcVar15,local_18);
  if (iVar3 < 0) {
    pcVar15 = "Unable to load plugin \'%s\' ID %li, filename \'%s\'";
    uVar13 = 0x5de;
    param_2 = local_20;
LAB_00185a18:
    (*(code *)snd_lib_error)
              ("pcm_ladspa.c",uVar13,"snd_pcm_ladspa_add_plugin",0,pcVar15,local_28,local_18,param_2
              );
    free(__ptr);
    return iVar3;
  }
LAB_00185a74:
  if (param_4 == 0) {
    puVar10 = (undefined8 *)param_1[1];
    *puVar10 = __ptr;
    *__ptr = (long)param_1;
    __ptr[1] = (long)puVar10;
    param_1[1] = (long)__ptr;
  }
  else {
    lVar5 = *param_1;
    *__ptr = lVar5;
    *(long **)(lVar5 + 8) = __ptr;
    __ptr[1] = (long)param_1;
    *param_1 = (long)__ptr;
  }
  iVar3 = FUN_00184ee8(__ptr,__ptr + 6,local_60);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_00184ee8(__ptr,__ptr + 0xb,local_68);
  if (iVar3 < 0) {
    return iVar3;
  }
  bVar2 = true;
  local_44 = local_44 + 1;
LAB_00185acc:
  lVar7 = snd_config_iterator_next(lVar6);
  lVar5 = lVar6;
  lVar6 = lVar7;
  goto LAB_001856b0;
}

