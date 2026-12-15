// 功能：功能未能确认；可见对 mnt_fs_is_swaparea、mnt_fs_get_source 的调用。
// rea decompile_all
// name: mnt_context_prepare_mount
// address: 0x123ad0
// body: available
// range: 0x123ad0-0x124673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123b6c to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_context_prepare_mount(undefined4 *param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  __uid_t _Var4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  ulong *puVar11;
  char *pcVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  char *local_b0;
  size_t local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 *local_80 [3];
  __uid_t local_68;
  undefined4 local_64;
  
  if ((((param_1 == (undefined4 *)0x0) || (*(long *)(param_1 + 6) == 0)) ||
      (iVar2 = mnt_fs_is_swaparea(), iVar2 != 0)) ||
     ((lVar6 = mnt_fs_get_source(*(undefined8 *)(param_1 + 6)), lVar6 == 0 &&
      (lVar6 = mnt_fs_get_target(*(undefined8 *)(param_1 + 6)), lVar6 == 0)))) {
    return -0x16;
  }
  if (((uint)param_1[0x31] >> 0x18 & 1) != 0) {
    return 0;
  }
  if (param_1[0x35] != 1) {
    pcVar7 = "cxt->helper_exec_status == 1";
    pcVar12 = "mnt_context_prepare_mount";
    uVar5 = 0x3ca;
    goto LAB_00123b6c;
  }
  if (param_1[0x3c] != 1) {
    pcVar7 = "cxt->syscall_status == 1";
    pcVar12 = "mnt_context_prepare_mount";
    uVar5 = 0x3cb;
    goto LAB_00123b6c;
  }
  *param_1 = 1;
  lVar6 = mnt_context_switch_target_ns(param_1);
  pFVar1 = _stderr;
  if (lVar6 == 0) {
    return -0x1391;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    FUN_00122910(param_1,"mount: preparing");
  }
  iVar2 = mnt_context_apply_fstab(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0011e53c(param_1);
    pFVar1 = _stderr;
    if (iVar2 == 0) {
      local_88 = (char *)0x0;
      if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
        pcVar12 = "evaluate_permissions";
        uVar5 = 0x1d1;
      }
      else {
        if (*(long *)(param_1 + 6) != 0) {
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
            FUN_00122910(param_1,"mount: evaluating permissions");
          }
          mnt_context_get_user_mflags(param_1,&local_88);
          iVar2 = mnt_context_is_restricted(param_1);
          if (iVar2 != 0) {
            iVar2 = mnt_context_tab_applied(param_1);
            pFVar1 = _stderr;
            if (iVar2 == 0) {
              if ((DAT_00154eac >> 9 & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                pcVar7 = "perms: fstab not applied, ignore user mount";
LAB_00123d5c:
                FUN_00122910(param_1,pcVar7);
              }
            }
            else {
              if (((uint)*(undefined8 *)(param_1 + 0x1e) >> 3 & 1) != 0) {
                local_80[0] = (undefined8 *)0x0;
                iVar2 = mnt_optstr_get_option
                                  (*(undefined8 *)(*(long *)(param_1 + 6) + 0x80),"user",0);
                pFVar1 = _stderr;
                if ((iVar2 == 0) && (local_80[0] != (undefined8 *)0x0)) {
                  if ((DAT_00154eac >> 9 & 1) != 0) {
                    _Var3 = getpid();
                    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                    FUN_00122910(param_1,"perms: user=<name> detected, ignore");
                  }
                  *(ulong *)(param_1 + 0x1e) = *(ulong *)(param_1 + 0x1e) & 0xfffffffffffffff7;
                }
              }
              if (((ulong)local_88 & 0x60) != 0) {
                pcVar7 = (char *)mnt_fs_get_srcpath(*(undefined8 *)(param_1 + 6));
                if (pcVar7 == (char *)0x0) {
                  lVar13 = mnt_context_get_cache(param_1);
                  uVar8 = mnt_context_get_source(param_1);
                  pcVar7 = (char *)mnt_resolve_spec(uVar8,lVar13);
                  pFVar1 = _stderr;
                  pcVar12 = pcVar7;
                  if (pcVar7 == (char *)0x0) {
                    if ((DAT_00154eac >> 9 & 1) != 0) {
                      _Var3 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                      pcVar7 = "perms: src undefined";
                      goto LAB_00123d5c;
                    }
                    goto LAB_00123d64;
                  }
                }
                else {
                  pcVar12 = (char *)0x0;
                  lVar13 = 0;
                }
                iVar2 = strncmp(pcVar7,"/dev/",5);
                if (((iVar2 == 0) && (iVar2 = FUN_0013bd40(pcVar7,local_80), iVar2 == 0)) &&
                   (((((uint)local_88 >> 5 & 1) != 0 && (_Var4 = getuid(), _Var4 == local_68)) ||
                    ((((uint)local_88 >> 6 & 1) != 0 && (iVar2 = FUN_0011c868(local_64), iVar2 != 0)
                     ))))) {
                  *(ulong *)(param_1 + 0x1e) = *(ulong *)(param_1 + 0x1e) | 8;
                }
                if (lVar13 == 0) {
                  free(pcVar12);
                }
              }
              pFVar1 = _stderr;
              if ((*(ulong *)(param_1 + 0x1e) & 0x18) != 0) goto LAB_00123cec;
              if ((DAT_00154eac >> 9 & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                pcVar7 = "permissions evaluation ends with -EPERMS";
                goto LAB_00123d5c;
              }
            }
LAB_00123d64:
            iVar2 = -1;
            goto LAB_00123d68;
          }
          *(ulong *)(param_1 + 0x1e) = *(ulong *)(param_1 + 0x1e) & 0xffffffffffffff9f;
        }
LAB_00123cec:
        pFVar1 = _stderr;
        if (((uint)param_1[0x31] >> 0x16 & 1) != 0) {
          if ((*(long *)(param_1 + 6) != 0) && (((uint)param_1[0x31] >> 0x1b & 1) == 0)) {
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
              FUN_00122910(param_1,"mount: fixing optstr");
            }
            lVar13 = *(long *)(param_1 + 6);
            if (((uint)*(undefined8 *)(param_1 + 0x1e) >> 3 & 1) == 0) {
LAB_0012404c:
              pFVar1 = _stderr;
              if ((DAT_00154eac >> 9 & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                FUN_00122910(param_1,"mount: fixing vfs optstr");
              }
              uVar15 = *(undefined8 *)(param_1 + 0x1a);
              uVar8 = mnt_get_builtin_optmap(1);
              iVar2 = mnt_optstr_apply_flags(lVar13 + 0x68,uVar15,uVar8);
              pFVar1 = _stderr;
              if (iVar2 == 0) {
                if ((DAT_00154eac >> 9 & 1) != 0) {
                  _Var3 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                  FUN_00122910(param_1,"mount: fixing user optstr");
                }
                uVar15 = *(undefined8 *)(param_1 + 0x1e);
                uVar8 = mnt_get_builtin_optmap(2);
                iVar2 = mnt_optstr_apply_flags(lVar13 + 0x80,uVar15,uVar8);
                if (iVar2 == 0) {
                  pcVar7 = *(char **)(lVar13 + 0x68);
                  if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\0')) {
                    free(pcVar7);
                    *(undefined8 *)(lVar13 + 0x68) = 0;
                  }
                  pcVar7 = *(char **)(lVar13 + 0x80);
                  if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\0')) {
                    free(pcVar7);
                    *(undefined8 *)(lVar13 + 0x80) = 0;
                  }
                  if ((*(ulong *)(param_1 + 0x1a) & 0x1e0000) != 0) {
                    local_98 = mnt_fs_get_vfs_options(*(undefined8 *)(param_1 + 6));
                    pFVar1 = _stderr;
                    if (local_98 != 0) {
                      if ((DAT_00154eac >> 9 & 1) != 0) {
                        _Var3 = getpid();
                        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                        FUN_00122910(param_1,"mount: initialize additional propagation mounts");
                      }
                      local_88 = (char *)mnt_get_builtin_optmap(1);
                      iVar14 = 0;
                      while (iVar2 = mnt_optstr_next_option(&local_98,&local_a0,&local_90,0,0),
                            iVar2 == 0) {
                        lVar9 = FUN_0011209c(&local_88,1,local_a0,local_90,local_80);
                        pFVar1 = _stderr;
                        if ((lVar9 != 0) && (local_80[0] != (undefined8 *)0x0)) {
                          if ((DAT_00154eac >> 9 & 1) != 0) {
                            _Var3 = getpid();
                            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                            FUN_00122910(param_1," checking %s",*local_80[0]);
                          }
                          iVar14 = iVar14 + (*(uint *)(local_80[0] + 1) >> 0xe & 1);
                          if ((*(uint *)(local_80[0] + 1) & 0x1e0000) != 0) {
                            plVar10 = (long *)FUN_00123960();
                            if (plVar10 == (long *)0x0) goto LAB_0012466c;
                            *plVar10 = (long)*(int *)(local_80[0] + 1);
                            pFVar1 = _stderr;
                            if ((DAT_00154eac >> 9 & 1) != 0) {
                              _Var3 = getpid();
                              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                              FUN_00122910(param_1," adding extra mount(2) call for %s",*local_80[0]
                                          );
                            }
                            iVar2 = FUN_00123874(param_1,plVar10);
                            pFVar1 = _stderr;
                            if (iVar2 != 0) goto LAB_00123d68;
                            if ((DAT_00154eac >> 9 & 1) != 0) {
                              _Var3 = getpid();
                              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                              FUN_00122910(param_1," removing %s from primary mount(2) call",
                                           *local_80[0]);
                            }
                            iVar14 = iVar14 - (*(uint *)(local_80[0] + 1) >> 0xe & 1);
                            *(ulong *)(param_1 + 0x1a) =
                                 *(ulong *)(param_1 + 0x1a) & (long)(int)~*(uint *)(local_80[0] + 1)
                            ;
                          }
                        }
                      }
                      if (iVar14 != 0) {
                        *(ulong *)(param_1 + 0x1a) = *(ulong *)(param_1 + 0x1a) | 0x4000;
                      }
                    }
                  }
                  pFVar1 = _stderr;
                  uVar5 = (uint)*(ulong *)(param_1 + 0x1a);
                  if ((((uVar5 >> 0xc & 1) != 0) && ((*(ulong *)(param_1 + 0x1a) & 0x200c0f) != 0))
                     && ((uVar5 >> 5 & 1) == 0)) {
                    if ((DAT_00154eac >> 9 & 1) != 0) {
                      _Var3 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
                      FUN_00122910(param_1,"mount: initialize additional ro,bind mount");
                    }
                    puVar11 = (ulong *)FUN_00123960();
                    if (puVar11 == (ulong *)0x0) {
LAB_0012466c:
                      iVar2 = -0xc;
                    }
                    else {
                      *puVar11 = *(ulong *)(param_1 + 0x1a) | 0x1020;
                      iVar2 = FUN_00123874(param_1,puVar11);
                      if (iVar2 == 0) goto LAB_0012422c;
                    }
                    goto LAB_00123d68;
                  }
LAB_0012422c:
                  local_90 = *(undefined8 *)(lVar13 + 0x78);
LAB_0012424c:
                  do {
                    do {
                      iVar2 = mnt_optstr_next_option
                                        (&local_90,&local_88,local_80,&local_b0,&local_a8);
                      pcVar7 = local_88;
                      if (iVar2 != 0) {
                        iVar2 = 0;
                        if (param_1[1] != 0) {
                          if (((uint)*(undefined8 *)(param_1 + 0x1e) >> 3 & 1) != 0) {
                            lVar9 = mnt_context_switch_origin_ns(param_1);
                            if (lVar9 != 0) {
                              iVar2 = FUN_001139ac(lVar13 + 0x80);
                              lVar9 = mnt_context_switch_ns(param_1,lVar9);
                              if (lVar9 != 0) goto LAB_001245ec;
                            }
                            iVar2 = -0x1391;
                            goto LAB_00123d68;
                          }
                          iVar2 = 0;
                        }
LAB_001245ec:
                        free(*(void **)(lVar13 + 0x60));
                        *(undefined8 *)(lVar13 + 0x60) = 0;
                        uVar8 = mnt_fs_strdup_options(lVar13);
                        *(undefined8 *)(lVar13 + 0x60) = uVar8;
                        goto LAB_00124548;
                      }
                    } while (local_80[0] != (undefined8 *)0x3);
                    iVar2 = strncmp(local_88,"uid",3);
                    if (iVar2 == 0) {
                      iVar2 = FUN_001136a4(lVar13 + 0x78,local_b0,local_a8,&local_90);
                    }
                    else {
                      iVar2 = strncmp(pcVar7,"gid",3);
                      if (iVar2 != 0) goto LAB_0012424c;
                      iVar2 = FUN_00113828(lVar13 + 0x78,local_b0,local_a8,&local_90);
                    }
                  } while (iVar2 == 0);
                }
              }
            }
            else {
              iVar2 = mnt_optstr_get_option
                                (*(undefined8 *)(lVar13 + 0x80),"user",&local_b0,&local_a8);
              if ((iVar2 != 0) || (local_b0 == (char *)0x0)) {
LAB_00124040:
                param_1[0x31] = param_1[0x31] | 0x800000;
                goto LAB_0012404c;
              }
              pcVar7 = strndup(local_b0,local_a8);
              *(char **)(param_1 + 0x36) = pcVar7;
              if (pcVar7 != (char *)0x0) goto LAB_00124040;
              iVar2 = -0xc;
            }
LAB_00124548:
            param_1[0x31] = param_1[0x31] | 0x8000000;
            pFVar1 = _stderr;
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
              FUN_00122910(param_1,
                           "fixed options [rc=%d]: vfs: \'%s\' fs: \'%s\' user: \'%s\', optstr: \'%s\'"
                           ,iVar2,*(undefined8 *)(lVar13 + 0x68),*(undefined8 *)(lVar13 + 0x78),
                           *(undefined8 *)(lVar13 + 0x80),*(undefined8 *)(lVar13 + 0x60));
            }
            if (iVar2 != 0) {
              iVar2 = -0x138c;
              goto LAB_00123d68;
            }
          }
          iVar2 = FUN_00120300(param_1);
          if (((iVar2 == 0) && (iVar2 = FUN_001206ac(param_1), iVar2 == 0)) &&
             ((iVar2 = FUN_00120c98(param_1), iVar2 == 0 &&
              (iVar2 = FUN_0011f4d0(param_1,"mount",0), iVar2 == 0)))) {
            param_1[0x31] = param_1[0x31] | 0x1000000;
            goto LAB_00123db8;
          }
          goto LAB_00123d68;
        }
        pcVar12 = "fix_optstr";
        uVar5 = 0xdc;
      }
      pcVar7 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
LAB_00123b6c:
                    /* WARNING: Subroutine does not return */
      __assert_fail(pcVar7,"libmount/src/context_mount.c",uVar5,pcVar12);
    }
  }
LAB_00123d68:
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    FUN_00122910(param_1,"mount: preparing failed");
  }
LAB_00123db8:
  lVar6 = mnt_context_switch_ns(param_1,lVar6);
  if (lVar6 == 0) {
    return -0x1391;
  }
  return iVar2;
}

