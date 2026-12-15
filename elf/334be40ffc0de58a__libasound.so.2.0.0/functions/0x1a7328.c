// 功能：功能未能确认；可见对 uc_mgr_scan_master_configs、strcmp 的调用。
// rea decompile_all
// name: snd_use_case_get_list
// address: 0x1a7328
// body: available
// range: 0x1a7328-0x1a76a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_use_case_get_list(long param_1,char *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *__ptr;
  long lVar4;
  undefined8 uVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *puVar8;
  undefined8 *local_18;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  if (param_1 == 0 || param_2 == (char *)0x0) {
    iVar1 = uc_mgr_scan_master_configs(param_3);
    return iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = strcmp(param_2,"_verbs");
  if (iVar1 == 0) {
    iVar1 = FUN_001a6d6c(param_1 + 0xb0,param_3,0x18,0x20);
    goto LAB_001a73c0;
  }
  iVar1 = strcmp(param_2,"_enadevs");
  if (iVar1 == 0) {
    if (*(long *)(param_1 + 0xe0) == 0) {
LAB_001a7698:
      iVar1 = -0x16;
      goto LAB_001a73c0;
    }
    lVar4 = param_1 + 0xe8;
  }
  else {
    iVar1 = strcmp(param_2,"_enamods");
    if (iVar1 != 0) {
      pcVar3 = strchr(param_2,0x2f);
      __ptr = (char *)0x0;
      if ((pcVar3 != (char *)0x0) && (__ptr = strdup(pcVar3 + 1), __ptr == (char *)0x0)) {
        iVar1 = -0xc;
        goto LAB_001a73c0;
      }
      iVar1 = FUN_001a5fc4(param_2,"_devices");
      if (iVar1 == 0) {
        iVar1 = FUN_001a5fc4(param_2,"_modifiers");
        if (iVar1 != 0) {
          if (__ptr == (char *)0x0) {
            lVar4 = *(long *)(param_1 + 0xe0);
            if (lVar4 == 0) goto LAB_001a74f8;
          }
          else {
            lVar4 = FUN_001a6a54(param_1,__ptr);
            if (lVar4 == 0) goto LAB_001a747c;
          }
          lVar4 = lVar4 + 0x78;
          goto LAB_001a749c;
        }
        iVar1 = FUN_001a5fc4(param_2,"_supporteddevs");
        if (iVar1 == 0) {
          iVar1 = FUN_001a5fc4(param_2,"_conflictingdevs");
          if (iVar1 != 0) {
            uVar5 = 2;
            goto LAB_001a7518;
          }
          if (*param_2 == '_') {
LAB_001a7690:
            iVar1 = -2;
          }
          else {
            if (__ptr == (char *)0x0) {
              lVar4 = *(long *)(param_1 + 0xe0);
            }
            else {
              lVar4 = FUN_001a6a54(param_1,__ptr);
            }
            if (lVar4 == 0) goto LAB_001a7690;
            local_10 = &local_10;
            pppppppuStack_8 = &local_10;
            iVar1 = FUN_001a60ac(&local_10,param_2,param_1 + 0xd0);
            if (-1 < iVar1) {
              iVar1 = FUN_001a60ac(&local_10,param_2,lVar4 + 0x88);
              if (-1 < iVar1) {
                for (puVar8 = *(undefined8 **)(lVar4 + 0x58); puVar8 != (undefined8 *)(lVar4 + 0x58)
                    ; puVar8 = (undefined8 *)*puVar8) {
                  iVar1 = FUN_001a60ac(&local_10,param_2,puVar8 + 0xf);
                  if (iVar1 < 0) goto LAB_001a7610;
                }
                for (puVar8 = *(undefined8 **)(lVar4 + 0x78); puVar8 != (undefined8 *)(lVar4 + 0x78)
                    ; puVar8 = (undefined8 *)*puVar8) {
                  iVar1 = FUN_001a60ac(&local_10,param_2,puVar8 + 0xf);
                  if (iVar1 < 0) goto LAB_001a7610;
                }
                iVar2 = FUN_001a5f5c(&local_10,1,&local_18);
                iVar1 = iVar2;
                if (-1 < iVar2) {
                  *param_3 = local_18;
                  for (pppppppuVar7 = local_10; puVar8 = local_18,
                      (undefined8 ********)pppppppuVar7 != &local_10;
                      pppppppuVar7 = (undefined8 *******)*pppppppuVar7) {
                    pcVar3 = strdup((char *)pppppppuVar7[2]);
                    *puVar8 = pcVar3;
                    if (pcVar3 == (char *)0x0) {
                      iVar1 = -0xc;
                      snd_use_case_free_list(puVar8,iVar2);
                      break;
                    }
                    local_18 = puVar8 + 1;
                  }
                }
              }
            }
LAB_001a7610:
            pppppppuVar7 = local_10;
            while (pppppppuVar6 = (undefined8 *******)*pppppppuVar7,
                  (undefined8 ********)pppppppuVar7 != &local_10) {
              FUN_001a5dc0(pppppppuVar7);
              free(pppppppuVar7);
              pppppppuVar7 = pppppppuVar6;
            }
          }
        }
        else {
          uVar5 = 1;
LAB_001a7518:
          iVar1 = FUN_001a6c8c(param_1,param_3,__ptr,uVar5);
        }
LAB_001a74a4:
        if (__ptr == (char *)0x0) goto LAB_001a73c0;
      }
      else {
        if (__ptr == (char *)0x0) {
          lVar4 = *(long *)(param_1 + 0xe0);
          if (lVar4 == 0) {
LAB_001a74f8:
            iVar1 = -2;
            goto LAB_001a73c0;
          }
LAB_001a748c:
          lVar4 = lVar4 + 0x58;
LAB_001a749c:
          iVar1 = FUN_001a6d6c(lVar4,param_3,0x20,0x28);
          goto LAB_001a74a4;
        }
        lVar4 = FUN_001a6a54(param_1,__ptr);
        if (lVar4 != 0) goto LAB_001a748c;
LAB_001a747c:
        iVar1 = -2;
      }
      free(__ptr);
      goto LAB_001a73c0;
    }
    if (*(long *)(param_1 + 0xe0) == 0) goto LAB_001a7698;
    lVar4 = param_1 + 0xf8;
  }
  iVar1 = FUN_001a6bdc(lVar4,param_3,0x10,0x20);
LAB_001a73c0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  return iVar1;
}

