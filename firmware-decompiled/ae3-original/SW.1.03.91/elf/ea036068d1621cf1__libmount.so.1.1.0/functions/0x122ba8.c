// 功能：功能未能确认；可见对 mnt_fs_get_srcpath、mnt_fs_get_target 的调用。
// rea decompile_all
// name: FUN_00122ba8
// address: 0x122ba8
// body: available
// range: 0x122ba8-0x1235cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122be8 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123134 to 0x10b5a0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00122ba8(long param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  FILE *pFVar3;
  __pid_t _Var4;
  int iVar5;
  int iVar6;
  __gid_t __gid;
  __uid_t __uid;
  uint uVar7;
  char *pcVar8;
  char *__fstype;
  size_t sVar9;
  size_t __n;
  int *piVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  char *local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long local_78;
  char *local_70 [14];
  
  if (param_1 == 0) {
    pcVar8 = "cxt";
    pcVar12 = "do_mount";
    uVar7 = 0x2fd;
    goto LAB_00122be8;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    pcVar12 = "do_mount";
    uVar7 = 0x2fe;
  }
  else {
    if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) == 0) {
      pcVar12 = "do_mount";
      uVar7 = 0x2ff;
LAB_00122c38:
      pcVar8 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
      goto LAB_00122be8;
    }
    if (((param_2 != (char *)0x0) && (*(long *)(param_1 + 200) == 0)) &&
       (iVar5 = FUN_0011f4d0(param_1,"mount",param_2), iVar5 != 0)) {
      return iVar5;
    }
    uVar13 = *(ulong *)(param_1 + 0x68);
    pcVar8 = (char *)mnt_fs_get_srcpath(*(undefined8 *)(param_1 + 0x18));
    pcVar12 = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 0x18));
    pFVar3 = _stderr;
    if (*(long *)(param_1 + 200) == 0) {
      if (pcVar12 == (char *)0x0) {
        return -0x16;
      }
      if (pcVar8 == (char *)0x0) {
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_00122910(param_1,"WARNING: source is NULL -- using \"none\"!");
        }
        pcVar8 = "none";
      }
      if (param_2 == (char *)0x0) {
        __fstype = (char *)mnt_fs_get_fstype(*(undefined8 *)(param_1 + 0x18));
      }
      else {
        uVar13 = uVar13 | 0x8000;
        __fstype = param_2;
      }
      pFVar3 = _stderr;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        iVar5 = mnt_context_is_fake(param_1);
        pcVar1 = "";
        if (iVar5 != 0) {
          pcVar1 = "(FAKE) ";
        }
        pcVar2 = "<none>";
        if (*(long *)(param_1 + 0x70) != 0) {
          pcVar2 = "yes";
        }
        FUN_00122910(param_1,
                     "%smount(2) [source=%s, target=%s, type=%s,  mountflags=0x%08lx, mountdata=%s]"
                     ,pcVar1,pcVar8,pcVar12,__fstype,uVar13,pcVar2);
      }
      iVar5 = mnt_context_is_fake(param_1);
      if (iVar5 == 0) {
        iVar5 = FUN_0011e698(param_1);
        if (iVar5 == 0) {
          iVar5 = mount(pcVar8,pcVar12,__fstype,uVar13,*(void **)(param_1 + 0x70));
          pFVar3 = _stderr;
          if (iVar5 != 0) {
            piVar10 = __errno_location();
            *(int *)(param_1 + 0xf0) = -*piVar10;
            pFVar3 = _stderr;
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var4 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
              FUN_00122910(param_1,"mount(2) failed [errno=%d %m]",-*(int *)(param_1 + 0xf0));
            }
            return -*(int *)(param_1 + 0xf0);
          }
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var4 = getpid();
            fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            FUN_00122910(param_1,"  success");
          }
          *(undefined4 *)(param_1 + 0xf0) = 0;
          if (*(long *)(param_1 + 0x80) == param_1 + 0x80) goto LAB_00122d94;
          lVar11 = 0;
        }
        else {
          lVar11 = param_1 + 0xf0;
        }
        iVar5 = FUN_001229d8(param_1,pcVar12,uVar13,lVar11);
        if (iVar5 != 0) {
          return -0x138d;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
LAB_00122d94:
      if (((param_2 == (char *)0x0) || (*(long *)(param_1 + 0xa0) == 0)) ||
         (lVar11 = mnt_update_get_fs(), lVar11 == 0)) {
        iVar5 = 0;
      }
      else {
        iVar5 = mnt_fs_set_fstype(lVar11,param_2);
      }
      return iVar5;
    }
    local_b0 = (char *)0x0;
    local_a8 = (char *)0x0;
    piVar10 = (int *)mnt_context_get_target_ns(param_1);
    pFVar3 = _stderr;
    if (*(long *)(param_1 + 0x18) == 0) {
      pcVar12 = "exec_helper";
      uVar7 = 0x267;
    }
    else {
      if (*(long *)(param_1 + 200) == 0) {
        pcVar8 = "cxt->helper";
        pcVar12 = "exec_helper";
        uVar7 = 0x268;
        goto LAB_00122be8;
      }
      if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) == 0) {
        pcVar12 = "exec_helper";
        uVar7 = 0x269;
        goto LAB_00122c38;
      }
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00122910(param_1,"mount: executing helper %s",*(undefined8 *)(param_1 + 200));
      }
      pFVar3 = _stderr;
      if (*(long *)(param_1 + 0x18) != 0) {
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_00122910(param_1,"mount: generate helper mount options");
        }
        local_b0 = (char *)mnt_fs_strdup_options(*(undefined8 *)(param_1 + 0x18));
        if (local_b0 != (char *)0x0) {
          if ((*(ulong *)(param_1 + 0x78) & 0x18) != 0) {
            if (((uint)*(undefined8 *)(param_1 + 0x68) >> 3 & 1) == 0) {
              mnt_optstr_append_option(&local_b0,"exec",0);
            }
            if (((uint)*(undefined8 *)(param_1 + 0x68) >> 1 & 1) == 0) {
              mnt_optstr_append_option(&local_b0,"suid",0);
            }
            if (((uint)*(undefined8 *)(param_1 + 0x68) >> 2 & 1) == 0) {
              mnt_optstr_append_option(&local_b0,"dev",0);
            }
          }
          if (((*(uint *)(param_1 + 0xc4) >> 0x17 & 1) == 0) ||
             (iVar5 = mnt_optstr_set_option(&local_b0,"user",*(undefined8 *)(param_1 + 0xd8)),
             iVar5 == 0)) {
            local_70[0] = (char *)mnt_get_builtin_optmap(2);
            local_70[1] = (char *)mnt_get_builtin_optmap(1);
            local_a0 = local_b0;
            do {
              do {
                iVar5 = mnt_optstr_next_option(&local_a0,&local_98,&local_88,&lStack_90,&local_80);
                if (iVar5 != 0) {
                  if (*piVar10 != -1) {
                    _Var4 = getpid();
                    iVar5 = asprintf(&local_a8,"/proc/%i/fd/%i",_Var4,*piVar10);
                    if (iVar5 == -1) {
                      iVar5 = -0xc;
                      free(local_b0);
                      goto LAB_00122f2c;
                    }
                  }
                  if ((DAT_00154eac & 0xfffffffd) != 0) {
                    fflush(_stderr);
                  }
                  _Var4 = fork();
                  if (_Var4 == -1) {
                    piVar10 = __errno_location();
                    iVar5 = -*piVar10;
                    *(int *)(param_1 + 0xd4) = iVar5;
                    pFVar3 = _stderr;
                    if ((DAT_00154eac >> 9 & 1) != 0) {
                      _Var4 = getpid();
                      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                      FUN_00122910(param_1,"fork() failed");
                    }
                  }
                  else {
                    if (_Var4 == 0) {
                      __gid = getgid();
                      iVar5 = setgid(__gid);
                      if (-1 < iVar5) {
                        __uid = getuid();
                        iVar5 = setuid(__uid);
                        if ((-1 < iVar5) &&
                           (lVar11 = mnt_context_switch_origin_ns(param_1), lVar11 != 0)) {
                          pcVar8 = (char *)mnt_fs_get_fstype(*(undefined8 *)(param_1 + 0x18));
                          local_70[0] = *(char **)(param_1 + 200);
                          local_70[1] = (char *)mnt_fs_get_srcpath(*(undefined8 *)(param_1 + 0x18));
                          local_70[2] = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 0x18));
                          iVar5 = mnt_context_is_sloppy(param_1);
                          if (iVar5 == 0) {
                            iVar5 = 3;
                          }
                          else {
                            iVar5 = 4;
                            local_70[3] = "-s";
                          }
                          iVar6 = mnt_context_is_fake(param_1);
                          if (iVar6 != 0) {
                            local_70[iVar5] = "-f";
                            iVar5 = iVar5 + 1;
                          }
                          iVar6 = mnt_context_is_nomtab(param_1);
                          if (iVar6 != 0) {
                            local_70[iVar5] = "-n";
                            iVar5 = iVar5 + 1;
                          }
                          iVar6 = mnt_context_is_verbose(param_1);
                          if (iVar6 != 0) {
                            local_70[iVar5] = "-v";
                            iVar5 = iVar5 + 1;
                          }
                          if (local_b0 != (char *)0x0) {
                            iVar6 = iVar5 + 1;
                            local_70[iVar5] = "-o";
                            iVar5 = iVar5 + 2;
                            local_70[iVar6] = local_b0;
                          }
                          if ((pcVar8 != (char *)0x0) &&
                             (pcVar12 = strchr(pcVar8,0x2e), pcVar12 != (char *)0x0)) {
                            pcVar12 = *(char **)(param_1 + 200);
                            if (pcVar12 == (char *)0x0) {
                              sVar9 = 0;
                            }
                            else {
                              sVar9 = strlen(pcVar12);
                            }
                            __n = strlen(pcVar8);
                            if (__n == 0) {
                              if (pcVar12 + sVar9 == (char *)0x0) {
LAB_00123248:
                                iVar6 = iVar5 + 1;
                                local_70[iVar5] = "-t";
                                iVar5 = iVar5 + 2;
                                local_70[iVar6] = pcVar8;
                              }
                            }
                            else if ((sVar9 < __n) ||
                                    (iVar6 = memcmp(pcVar12 + (sVar9 - __n),pcVar8,__n), iVar6 != 0)
                                    ) goto LAB_00123248;
                          }
                          if (local_a8 != (char *)0x0) {
                            iVar6 = iVar5 + 1;
                            local_70[iVar5] = "-N";
                            iVar5 = iVar5 + 2;
                            local_70[iVar6] = local_a8;
                          }
                          local_70[iVar5] = (char *)0x0;
                          for (uVar13 = 0; pFVar3 = _stderr, local_70[uVar13] != (char *)0x0;
                              uVar13 = uVar13 + 1) {
                            if ((DAT_00154eac >> 9 & 1) != 0) {
                              _Var4 = getpid();
                              fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                              FUN_00122910(param_1,"argv[%d] = \"%s\"",uVar13 & 0xffffffff,
                                           local_70[uVar13]);
                            }
                          }
                          if ((DAT_00154eac & 0xfffffffd) != 0) {
                            fflush(_stderr);
                          }
                          execv(*(char **)(param_1 + 200),local_70);
                        }
                      }
                    /* WARNING: Subroutine does not return */
                      _exit(1);
                    }
                    _Var4 = waitpid(_Var4,(int *)local_70,0);
                    if (_Var4 == -1) {
                      *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
                      piVar10 = __errno_location();
                      iVar5 = -*piVar10;
                    }
                    else {
                      iVar5 = 0;
                      uVar7 = (uint)local_70[0] >> 8 & 0xff;
                      if (((ulong)local_70[0] & 0x7f) != 0) {
                        uVar7 = 0xffffffff;
                      }
                      *(uint *)(param_1 + 0xd0) = uVar7;
                      *(undefined4 *)(param_1 + 0xd4) = 0;
                    }
                    pFVar3 = _stderr;
                    if ((DAT_00154eac >> 9 & 1) != 0) {
                      _Var4 = getpid();
                      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                      pcVar8 = "";
                      if (iVar5 != 0) {
                        pcVar8 = " waitpid failed";
                      }
                      FUN_00122910(param_1,"%s executed [status=%d, rc=%d%s]",
                                   *(undefined8 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xd0),
                                   iVar5,pcVar8);
                    }
                  }
                  free(local_b0);
                  goto LAB_00122f2c;
                }
                FUN_0011209c(local_70,2,local_98,local_88,&local_78);
              } while (((local_78 == 0) || (*(int *)(local_78 + 8) == 0)) ||
                      ((*(uint *)(local_78 + 0xc) >> 4 & 1) == 0));
              local_a0 = local_98;
              if (lStack_90 == 0) {
                pcVar8 = local_98 + local_88;
              }
              else {
                pcVar8 = (char *)(lStack_90 + local_80);
              }
              iVar5 = FUN_00112a70(&local_b0,local_98,pcVar8);
            } while (iVar5 == 0);
          }
          free(local_b0);
        }
        iVar5 = -0x16;
LAB_00122f2c:
        iVar6 = mnt_context_helper_executed(param_1);
        if (iVar6 == 0) {
          return iVar5;
        }
        iVar6 = mnt_context_get_helper_status(param_1);
        if (iVar6 != 0) {
          return iVar5;
        }
        if (*(long *)(param_1 + 0x80) == param_1 + 0x80) {
          return iVar5;
        }
        iVar6 = FUN_001229d8(param_1,pcVar12,uVar13,0);
        if (iVar6 == 0) {
          return iVar5;
        }
        return -0x138d;
      }
      pcVar12 = "generate_helper_optstr";
      uVar7 = 0x187;
    }
  }
  pcVar8 = "cxt->fs";
LAB_00122be8:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar8,"libmount/src/context_mount.c",uVar7,pcVar12);
}

