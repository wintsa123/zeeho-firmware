// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00028188、mnt_fs_get_srcpath、mnt_fs_get_target、getpid，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002b368
// 地址：0x2b368
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002b368(int param_1,char *param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  __pid_t _Var5;
  __gid_t __gid;
  __uid_t __uid;
  int iVar6;
  size_t sVar7;
  size_t __n;
  char *__fstype;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  ulong local_94;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  int local_64;
  char *local_60 [15];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x302,"do_mount");
  }
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x303,"do_mount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x304,
                  "do_mount");
  }
  if ((param_2 != (char *)0x0) && (*(int *)(param_1 + 0x78) == 0)) {
    iVar10 = FUN_00028188(param_1,"mount",param_2);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = *(int *)(param_1 + 0x10);
  }
  local_94 = *(uint *)(param_1 + 0x40);
  pcVar2 = (char *)mnt_fs_get_srcpath(iVar10);
  pcVar3 = (char *)mnt_fs_get_target(*(undefined4 *)(param_1 + 0x10));
  pFVar1 = stderr;
  if (*(int *)(param_1 + 0x78) == 0) {
    if (pcVar3 == (char *)0x0) {
      return -0x16;
    }
    if (pcVar2 == (char *)0x0) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        pcVar2 = "none";
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"WARNING: source is NULL -- using \"none\"!");
      }
      else {
        pcVar2 = "none";
      }
    }
    if (param_2 == (char *)0x0) {
      __fstype = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
    }
    else {
      local_94 = local_94 | 0x8000;
      __fstype = param_2;
    }
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      iVar10 = mnt_context_is_fake(param_1);
      if (iVar10 == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = "(FAKE) ";
      }
      if (*(int *)(param_1 + 0x44) == 0) {
        pcVar12 = "<none>";
      }
      else {
        pcVar12 = "yes";
      }
      FUN_0002b190(param_1,
                   "%smount(2) [source=%s, target=%s, type=%s,  mountflags=0x%08lx, mountdata=%s]",
                   pcVar8,pcVar2,pcVar3,__fstype,local_94,pcVar12);
    }
    iVar10 = mnt_context_is_fake(param_1);
    if (iVar10 == 0) {
      iVar10 = FUN_00027490(param_1);
      if (iVar10 == 0) {
        iVar10 = mount(pcVar2,pcVar3,__fstype,local_94,*(void **)(param_1 + 0x44));
        pFVar1 = stderr;
        if (iVar10 != 0) {
          piVar4 = __errno_location();
          uVar11 = DAT_00058808;
          iVar10 = *piVar4;
          *(int *)(param_1 + 0x94) = -iVar10;
          pFVar1 = stderr;
          if ((int)(uVar11 << 0x16) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002b190(param_1,"mount(2) failed [errno=%d %m]",-*(int *)(param_1 + 0x94));
            return -*(int *)(param_1 + 0x94);
          }
          return iVar10;
        }
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002b190(param_1,"  success");
        }
        *(undefined4 *)(param_1 + 0x94) = 0;
        if (*(int *)(param_1 + 0x4c) == param_1 + 0x4c) goto LAB_0002b75c;
        iVar10 = FUN_0002b1ec(param_1,pcVar3,local_94);
      }
      else {
        iVar10 = FUN_0002b1ec(param_1,pcVar3,local_94,param_1 + 0x94);
      }
      if (iVar10 != 0) goto LAB_0002b99a;
    }
    else {
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
LAB_0002b75c:
    if (((param_2 == (char *)0x0) || (*(int *)(param_1 + 0x5c) == 0)) ||
       (iVar10 = mnt_update_get_fs(), iVar10 == 0)) {
      iVar10 = 0;
    }
    else {
      iVar10 = mnt_fs_set_fstype(iVar10,param_2);
    }
  }
  else {
    local_80 = (char *)0x0;
    local_7c = (char *)0x0;
    piVar4 = (int *)mnt_context_get_target_ns(param_1);
    pFVar1 = stderr;
    iVar10 = *(int *)(param_1 + 0x10);
    if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->fs","libmount/src/context_mount.c",0x26c,"exec_helper");
    }
    if (*(int *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->helper","libmount/src/context_mount.c",0x26d,"exec_helper");
    }
    if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x26e,
                    "exec_helper");
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002b190(param_1,"mount: executing helper %s",*(undefined4 *)(param_1 + 0x78));
      pFVar1 = stderr;
      iVar10 = *(int *)(param_1 + 0x10);
      if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("cxt->fs","libmount/src/context_mount.c",0x18c,"generate_helper_optstr");
      }
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"mount: generate helper mount options");
        iVar10 = *(int *)(param_1 + 0x10);
      }
    }
    iVar14 = -0x16;
    local_80 = (char *)mnt_fs_strdup_options(iVar10);
    if (local_80 != (char *)0x0) {
      if ((*(uint *)(param_1 + 0x48) & 0x18) != 0) {
        uVar11 = *(uint *)(param_1 + 0x40);
        if ((uVar11 & 8) == 0) {
          mnt_optstr_append_option(&local_80,&DAT_00040cbc);
          uVar11 = *(uint *)(param_1 + 0x40);
        }
        if ((uVar11 & 2) == 0) {
          mnt_optstr_append_option(&local_80,&DAT_00040ccc);
          uVar11 = *(uint *)(param_1 + 0x40);
        }
        if ((uVar11 & 4) == 0) {
          mnt_optstr_append_option(&local_80,"dev");
        }
      }
      if ((-1 < *(int *)(param_1 + 0x74) << 8) ||
         (iVar10 = mnt_optstr_set_option(&local_80,&DAT_00040f1c,*(undefined4 *)(param_1 + 0x84)),
         iVar10 == 0)) {
        local_60[0] = (char *)mnt_get_builtin_optmap(2);
        local_60[1] = (char *)mnt_get_builtin_optmap(1);
        local_78 = local_80;
        do {
          do {
            iVar10 = mnt_optstr_next_option(&local_78,&local_74,&local_6c,&iStack_70,&local_68);
            if (iVar10 != 0) {
              if (*piVar4 != -1) {
                _Var5 = getpid();
                iVar10 = asprintf(&local_7c,"/proc/%i/fd/%i",_Var5,*piVar4);
                if (iVar10 == -1) {
                  iVar14 = -0xc;
                  free(local_80);
                  goto LAB_0002b4aa;
                }
              }
              if ((DAT_00058808 & 0xfffffffd) != 0) {
                fflush(stderr);
              }
              _Var5 = fork();
              if (_Var5 == -1) {
                piVar4 = __errno_location();
                iVar10 = DAT_00058808 << 0x16;
                iVar14 = -*piVar4;
                *(int *)(param_1 + 0x80) = iVar14;
                pFVar1 = stderr;
                if (iVar10 < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                  FUN_0002b190(param_1,"fork() failed");
                }
                goto LAB_0002b862;
              }
              if (_Var5 == 0) {
                __gid = getgid();
                iVar10 = setgid(__gid);
                if (-1 < iVar10) {
                  __uid = getuid();
                  iVar10 = setuid(__uid);
                  if ((-1 < iVar10) && (iVar10 = mnt_context_switch_origin_ns(param_1), iVar10 != 0)
                     ) {
                    iVar14 = 3;
                    pcVar2 = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
                    local_60[0] = *(char **)(param_1 + 0x78);
                    local_60[1] = (char *)mnt_fs_get_srcpath(*(undefined4 *)(param_1 + 0x10));
                    local_60[2] = (char *)mnt_fs_get_target(*(undefined4 *)(param_1 + 0x10));
                    iVar10 = mnt_context_is_sloppy(param_1);
                    if (iVar10 != 0) {
                      iVar14 = 4;
                      local_60[3] = "-s";
                    }
                    iVar6 = mnt_context_is_fake(param_1);
                    iVar10 = iVar14;
                    if (iVar6 != 0) {
                      iVar10 = iVar14 + 1;
                      local_60[iVar14] = "-f";
                    }
                    iVar6 = mnt_context_is_nomtab(param_1);
                    iVar14 = iVar10;
                    if (iVar6 != 0) {
                      iVar14 = iVar10 + 1;
                      local_60[iVar10] = "-n";
                    }
                    iVar6 = mnt_context_is_verbose(param_1);
                    iVar10 = iVar14;
                    if (iVar6 != 0) {
                      iVar10 = iVar14 + 1;
                      local_60[iVar14] = "-v";
                    }
                    iVar14 = iVar10;
                    if (local_80 != (char *)0x0) {
                      iVar14 = iVar10 + 2;
                      local_60[iVar10] = "-o";
                      local_60[iVar10 + 1] = local_80;
                    }
                    iVar10 = iVar14;
                    if ((pcVar2 != (char *)0x0) &&
                       (pcVar3 = strchr(pcVar2,0x2e), pcVar3 != (char *)0x0)) {
                      pcVar3 = *(char **)(param_1 + 0x78);
                      if (pcVar3 != (char *)0x0) {
                        sVar7 = strlen(pcVar3);
                        __n = strlen(pcVar2);
                        if ((__n == 0) ||
                           ((__n <= sVar7 &&
                            (iVar6 = memcmp(pcVar3 + (sVar7 - __n),pcVar2,__n), iVar6 == 0))))
                        goto LAB_0002b66e;
                      }
                      iVar10 = iVar14 + 2;
                      local_60[iVar14] = "-t";
                      local_60[iVar14 + 1] = pcVar2;
                    }
LAB_0002b66e:
                    iVar14 = iVar10;
                    if (local_7c != (char *)0x0) {
                      iVar14 = iVar10 + 2;
                      local_60[iVar10] = "-N";
                      local_60[iVar10 + 1] = local_7c;
                    }
                    uVar11 = DAT_00058808;
                    local_60[iVar14] = (char *)0x0;
                    if (local_60[0] != (char *)0x0) {
                      iVar10 = 0;
                      do {
                        pFVar1 = stderr;
                        if ((int)(uVar11 << 0x16) < 0) {
                          _Var5 = getpid();
                          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                          FUN_0002b190(param_1,"argv[%d] = \"%s\"",iVar10,local_60[iVar10]);
                          pcVar2 = local_60[iVar10 + 1];
                          uVar11 = DAT_00058808;
                        }
                        else {
                          pcVar2 = local_60[iVar10 + 1];
                        }
                        iVar10 = iVar10 + 1;
                      } while (pcVar2 != (char *)0x0);
                    }
                    if ((uVar11 & 0xfffffffd) != 0) {
                      fflush(stderr);
                    }
                    execv(*(char **)(param_1 + 0x78),local_60);
                  }
                }
                    /* WARNING: Subroutine does not return */
                _exit(1);
              }
              _Var5 = waitpid(_Var5,(int *)local_60,0);
              if (_Var5 == -1) {
                *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
                piVar4 = __errno_location();
                pFVar1 = stderr;
                iVar10 = *piVar4;
                iVar14 = -iVar10;
                if ((int)(DAT_00058808 << 0x16) < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                  uVar9 = *(undefined4 *)(param_1 + 0x78);
                  uVar13 = *(undefined4 *)(param_1 + 0x7c);
                  pcVar2 = " waitpid failed";
                  if (iVar10 == 0) {
                    pcVar2 = "";
                    iVar14 = 0;
                  }
                  goto LAB_0002b9ec;
                }
              }
              else {
                if (((uint)local_60[0] & 0x7f) == 0) {
                  uVar11 = ((uint)local_60[0] & 0xffff) >> 8;
                }
                else {
                  uVar11 = 0xffffffff;
                }
                uVar15 = DAT_00058808 & 0x200;
                *(uint *)(param_1 + 0x7c) = uVar11;
                *(undefined4 *)(param_1 + 0x80) = 0;
                pFVar1 = stderr;
                iVar14 = 0;
                if (uVar15 != 0) {
                  iVar14 = 0;
                  _Var5 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                  uVar9 = *(undefined4 *)(param_1 + 0x78);
                  uVar13 = *(undefined4 *)(param_1 + 0x7c);
                  pcVar2 = "";
LAB_0002b9ec:
                  FUN_0002b190(param_1,"%s executed [status=%d, rc=%d%s]",uVar9,uVar13,iVar14,pcVar2
                              );
                }
              }
LAB_0002b862:
              free(local_80);
              iVar10 = mnt_context_helper_executed(param_1);
              goto joined_r0x0002b870;
            }
            FUN_0001c4a0(local_60,2,local_74,local_6c,&local_64);
          } while (((local_64 == 0) || (*(int *)(local_64 + 4) == 0)) ||
                  (-1 < *(int *)(local_64 + 8) << 0x1b));
          local_78 = local_74;
          if (iStack_70 == 0) {
            pcVar2 = local_74 + local_6c;
          }
          else {
            pcVar2 = (char *)(iStack_70 + local_68);
          }
          iVar10 = FUN_0001cbbc(&local_80,local_74,pcVar2);
        } while (iVar10 == 0);
      }
      iVar14 = -0x16;
      free(local_80);
    }
LAB_0002b4aa:
    iVar10 = mnt_context_helper_executed(param_1);
joined_r0x0002b870:
    if (iVar10 == 0) {
      return iVar14;
    }
    iVar10 = mnt_context_get_helper_status(param_1);
    if (iVar10 != 0) {
      return iVar14;
    }
    if (*(int *)(param_1 + 0x4c) == param_1 + 0x4c) {
      return iVar14;
    }
    iVar10 = FUN_0002b1ec(param_1,pcVar3,local_94,0);
    if (iVar10 == 0) {
      return iVar14;
    }
LAB_0002b99a:
    iVar10 = -0x138d;
  }
  return iVar10;
}
