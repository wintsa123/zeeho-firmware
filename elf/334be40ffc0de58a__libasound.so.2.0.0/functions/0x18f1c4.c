// 功能：功能未能确认；可见对 snd_config_search、snd_config_get_integer 的调用。
// rea decompile_all
// name: snd1_pcm_direct_parse_open_conf
// address: 0x18f1c4
// body: available
// range: 0x18f1c4-0x18f77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_direct_parse_open_conf
              (undefined8 param_1,undefined8 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  byte *__nptr;
  int iVar2;
  int iVar3;
  __uid_t _Var4;
  long lVar5;
  long lVar6;
  long lVar7;
  ushort **ppuVar8;
  size_t __size;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 local_40;
  char *local_38;
  byte *local_30;
  group *local_28;
  group local_20;
  
  param_4[0] = 0;
  param_4[1] = 0x180;
  param_4[2] = -1;
  param_4[3] = 1;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 1;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  iVar2 = snd_config_search(param_1,"defaults.pcm.dmix_max_periods",&local_40);
  if ((-1 < iVar2) && (iVar2 = snd_config_get_integer(local_40,&local_20), -1 < iVar2)) {
    param_4[4] = (int)local_20.gr_name;
  }
  lVar5 = snd_config_iterator_first(param_2);
  lVar6 = snd_config_iterator_next();
  iVar2 = 0;
  do {
    lVar7 = snd_config_iterator_end(param_2);
    if (lVar5 == lVar7) {
      if (*(long *)(param_4 + 8) == 0) {
        pcVar10 = "slave is not defined";
        uVar9 = 0x7dc;
      }
      else {
        if (*param_4 != 0) {
          if (iVar2 != 0) {
            _Var4 = getuid();
            *param_4 = *param_4 + _Var4;
          }
          iVar2 = FUN_0018c230(param_1,param_2,param_3,0);
          if (iVar2 < 0) {
            return iVar2;
          }
          *param_4 = *param_4 + iVar2;
          return 0;
        }
        pcVar10 = "Unique IPC key is not defined";
        uVar9 = 0x7e0;
      }
LAB_0018f3fc:
      (*(code *)snd_lib_error)("pcm_direct.c",uVar9,"snd1_pcm_direct_parse_open_conf",0,pcVar10);
      return -0x16;
    }
    local_40 = snd_config_iterator_entry(lVar5);
    iVar3 = snd_config_get_id(local_40,&local_38);
    if ((-1 < iVar3) && (iVar3 = _snd_conf_generic_id(local_38), pcVar10 = local_38, iVar3 == 0)) {
      iVar3 = strcmp(local_38,"ipc_key");
      if (iVar3 == 0) {
        iVar3 = snd_config_get_integer(local_40,&local_20);
        if (iVar3 < 0) {
          pcVar10 = "The field ipc_key must be an integer type";
          uVar9 = 0x774;
LAB_0018f320:
          (*(code *)snd_lib_error)("pcm_direct.c",uVar9,"snd1_pcm_direct_parse_open_conf",0,pcVar10)
          ;
          return iVar3;
        }
        *param_4 = (int)local_20.gr_name;
      }
      else {
        iVar3 = strcmp(pcVar10,"ipc_perm");
        if (iVar3 == 0) {
          iVar3 = snd_config_get_integer(local_40,&local_20);
          if (iVar3 < 0) {
            (*(code *)snd_lib_error)
                      ("pcm_direct.c",0x77f,"snd1_pcm_direct_parse_open_conf",0,
                       "Invalid type for %s",local_38);
            return iVar3;
          }
          if (((ulong)local_20.gr_name & 0xfffffffffffffe00) != 0) {
            pcVar10 = "The field ipc_perm must be a valid file permission";
            uVar9 = 0x783;
            goto LAB_0018f3fc;
          }
          param_4[1] = (int)local_20.gr_name;
        }
        else {
          iVar3 = strcmp(pcVar10,"ipc_gid");
          if (iVar3 == 0) {
            iVar3 = snd_config_get_ascii(local_40,&local_30);
            __nptr = local_30;
            if (iVar3 < 0) {
              pcVar10 = "The field ipc_gid must be a valid group";
              uVar9 = 0x78e;
              goto LAB_0018f320;
            }
            bVar1 = *local_30;
            if (bVar1 == 0) {
              param_4[2] = -1;
            }
            else {
              ppuVar8 = __ctype_b_loc();
              if (((*ppuVar8)[bVar1] >> 0xb & 1) == 0) {
                __size = sysconf(0x45);
                if (__size == 0xffffffffffffffff) {
                  __size = 0x400;
                }
                pcVar10 = malloc(__size);
                if (pcVar10 == (char *)0x0) {
                  return -0xc;
                }
                iVar3 = getgrnam_r((char *)local_30,&local_20,pcVar10,__size,&local_28);
                if ((iVar3 != 0) || (local_28 == (group *)0x0)) {
                  (*(code *)snd_lib_error)
                            ("pcm_direct.c",0x79f,"snd1_pcm_direct_parse_open_conf",0,
                             "The field ipc_gid must be a valid group (create group %s)",local_30);
                  free(pcVar10);
                  return -0x16;
                }
                param_4[2] = local_28->gr_gid;
                free(pcVar10);
              }
              else {
                lVar5 = strtol((char *)__nptr,&local_20.gr_name,10);
                param_4[2] = (int)lVar5;
              }
            }
            free(local_30);
          }
          else {
            iVar3 = strcmp(pcVar10,"ipc_key_add_uid");
            if (iVar3 == 0) {
              iVar2 = snd_config_get_bool(local_40);
              if (iVar2 < 0) {
                (*(code *)snd_lib_error)
                          ("pcm_direct.c",0x7ad,"snd1_pcm_direct_parse_open_conf",0,
                           "The field ipc_key_add_uid must be a boolean type");
                return iVar2;
              }
            }
            else {
              iVar3 = strcmp(pcVar10,"slave");
              if (iVar3 == 0) {
                *(undefined8 *)(param_4 + 8) = local_40;
              }
              else {
                iVar3 = strcmp(pcVar10,"bindings");
                if (iVar3 == 0) {
                  *(undefined8 *)(param_4 + 10) = local_40;
                }
                else {
                  iVar3 = strcmp(pcVar10,"slowptr");
                  if (iVar3 == 0) {
                    iVar3 = snd_config_get_bool(local_40);
                    if (iVar3 < 0) {
                      return iVar3;
                    }
                    param_4[3] = iVar3;
                  }
                  else {
                    iVar3 = strcmp(pcVar10,"max_periods");
                    if (iVar3 == 0) {
                      iVar3 = snd_config_get_integer(local_40,&local_20);
                      if (iVar3 < 0) {
                        return iVar3;
                      }
                      param_4[4] = (int)local_20.gr_name;
                    }
                    else {
                      iVar3 = strcmp(pcVar10,"var_periodsize");
                      if (iVar3 == 0) {
                        iVar3 = snd_config_get_bool(local_40);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        param_4[5] = iVar3;
                      }
                      else {
                        iVar3 = strcmp(pcVar10,"direct_memory_access");
                        if (iVar3 != 0) {
                          (*(code *)snd_lib_error)
                                    ("pcm_direct.c",0x7d8,"snd1_pcm_direct_parse_open_conf",0,
                                     "Unknown field %s",pcVar10);
                          return -0x16;
                        }
                        iVar3 = snd_config_get_bool(local_40);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        param_4[6] = iVar3;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar7 = snd_config_iterator_next(lVar6);
    lVar5 = lVar6;
    lVar6 = lVar7;
  } while( true );
}

