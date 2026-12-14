// 功能：实现 mnt_context_do_umount：中止执行流程或报告断言失败；调用 __assert_fail、mnt_context_switch_target_ns、mnt_fs_get_srcpath、mnt_fs_get_target、getpid，使用字符串 "cxt"，并访问全局量 LAB_0002fa9a，根据条件分支处理。
// 名称：mnt_context_do_umount
// 地址：0x2f774
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int mnt_context_do_umount(int *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  __pid_t _Var5;
  __gid_t __gid;
  __uid_t __uid;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  size_t __n;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  char *local_60;
  char *local_5c;
  char *local_58 [13];

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x3f8,"mnt_context_do_umount");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x3f9,"mnt_context_do_umount");
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x3fa,
                  "mnt_context_do_umount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x3fb,
                  "mnt_context_do_umount");
  }
  if (-1 < param_1[0x1d] << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_umount.c",0x3fc,
                  "mnt_context_do_umount");
  }
  if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->action == MNT_ACT_UMOUNT)","libmount/src/context_umount.c",0x3fd,
                  "mnt_context_do_umount");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x3fe,
                  "mnt_context_do_umount");
  }
  iVar2 = mnt_context_switch_target_ns();
  if (iVar2 == 0) {
    return -0x1391;
  }
  local_60 = (char *)0x0;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x33f,"do_umount");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x340,
                  "do_umount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x341,"do_umount");
  }
  if (param_1[0x1e] == 0) {
    pcVar8 = (char *)mnt_fs_get_srcpath();
    pcVar6 = (char *)mnt_fs_get_target(param_1[4]);
    pFVar1 = stderr;
    if (pcVar6 == (char *)0x0) {
      iVar4 = -0x16;
      goto LAB_0002fa9a;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002e300(param_1,"do umount");
    }
    iVar4 = mnt_context_is_restricted(param_1);
    uVar10 = 0;
    if (iVar4 != 0) {
      iVar4 = mnt_context_is_fake(param_1);
      if (iVar4 == 0) {
        iVar4 = umount2("",-0x80000000);
        uVar10 = 0;
        if ((((iVar4 == -1) && (piVar3 = __errno_location(), *piVar3 == 0x16)) &&
            (iVar4 = umount2("",8), iVar4 == -1)) && (*piVar3 == 2)) {
          uVar10 = 8;
        }
        iVar4 = FUN_000249e0(pcVar6,&local_60);
        if (iVar4 != 0) goto LAB_0002fa9a;
        pcVar6 = local_60;
      }
      else {
        uVar10 = 0;
      }
    }
    iVar4 = mnt_context_is_lazy(param_1);
    if (iVar4 != 0) {
      uVar10 = uVar10 | 2;
    }
    iVar4 = mnt_context_is_force(param_1);
    pFVar1 = stderr;
    if (iVar4 != 0) {
      uVar10 = uVar10 | 1;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      iVar4 = mnt_context_is_fake(param_1);
      if (iVar4 == 0) {
        pcVar12 = "";
      }
      else {
        pcVar12 = " (FAKE)";
      }
      FUN_0002e300(param_1,"umount(2) [target=\'%s\', flags=0x%08x]%s",pcVar6,uVar10,pcVar12);
    }
    iVar4 = mnt_context_is_fake(param_1);
    if (iVar4 == 0) {
      if (uVar10 == 0) {
        iVar4 = umount(pcVar6);
      }
      else {
        iVar4 = umount2(pcVar6,uVar10);
      }
      if (iVar4 < 0) {
        piVar3 = __errno_location();
        param_1[0x25] = -*piVar3;
        free(local_60);
        if ((param_1[0x25] == -0x10) &&
           (iVar4 = mnt_context_is_rdonly_umount(param_1), iVar4 != 0 && pcVar8 != (char *)0x0)) {
          mnt_context_set_mflags(param_1,param_1[0x10] | 0x21);
          mnt_context_enable_loopdel(param_1,0);
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x16) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002e300(param_1,"umount(2) failed [errno=%d] -- trying to remount read-only",
                         -param_1[0x25]);
          }
          pcVar6 = (char *)mnt_fs_get_target(param_1[4]);
          iVar4 = mount(pcVar8,pcVar6,(char *)0x0,0x21,(void *)0x0);
          uVar10 = DAT_00058808;
          if (-1 < iVar4) {
            param_1[0x25] = 0;
            pFVar1 = stderr;
            if ((int)(uVar10 << 0x16) < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
              FUN_0002e300(param_1,"read-only re-mount(2) success");
            }
            goto LAB_0002fa90;
          }
          iVar4 = *piVar3;
          iVar13 = DAT_00058808 << 0x16;
          param_1[0x25] = -iVar4;
          pFVar1 = stderr;
          iVar7 = iVar4;
          if (iVar13 < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002e300(param_1,"read-only re-mount(2) failed [errno=%d]",-param_1[0x25]);
            iVar4 = -param_1[0x25];
            iVar7 = param_1[0x25];
          }
        }
        else {
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x16) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002e300(param_1,"umount(2) failed [errno=%d]",-param_1[0x25]);
          }
          iVar4 = -param_1[0x25];
          iVar7 = param_1[0x25];
        }
        goto joined_r0x0002fd98;
      }
      free(local_60);
    }
    uVar10 = DAT_00058808;
    param_1[0x25] = 0;
    pFVar1 = stderr;
    if ((int)(uVar10 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002e300(param_1,"umount(2) success");
    }
LAB_0002fa90:
    iVar4 = mnt_context_get_status(param_1);
  }
  else {
    local_5c = (char *)0x0;
    piVar3 = (int *)mnt_context_get_target_ns(param_1);
    if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->fs","libmount/src/context_umount.c",0x29b,"exec_helper");
    }
    if (param_1[0x1e] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->helper","libmount/src/context_umount.c",0x29c,"exec_helper");
    }
    if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x29d,
                    "exec_helper");
    }
    if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x29e,
                    "exec_helper");
    }
    iVar4 = mnt_context_is_fake(param_1);
    pFVar1 = stderr;
    if (iVar4 == 0) {
      if (*piVar3 != -1) {
        _Var5 = getpid();
        iVar4 = asprintf(&local_5c,"/proc/%i/fd/%i",_Var5,*piVar3);
        if (iVar4 == -1) {
          iVar4 = -0xc;
          goto LAB_0002fa9a;
        }
      }
      if ((DAT_00058808 & 0xfffffffd) != 0) {
        fflush(stderr);
      }
      _Var5 = fork();
      if (_Var5 == -1) {
        piVar3 = __errno_location();
        iVar11 = *piVar3;
        iVar13 = DAT_00058808 << 0x16;
        iVar4 = -iVar11;
        param_1[0x20] = iVar4;
        pFVar1 = stderr;
        iVar7 = iVar4;
        if (iVar13 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002e300(param_1,"fork() failed");
          iVar7 = iVar11;
        }
      }
      else {
        if (_Var5 == 0) {
          __gid = getgid();
          iVar2 = setgid(__gid);
          if (iVar2 < 0) goto LAB_0002fd22;
          __uid = getuid();
          iVar2 = setuid(__uid);
          if ((iVar2 < 0) || (iVar2 = mnt_context_switch_origin_ns(param_1), iVar2 == 0))
          goto LAB_0002fd22;
          pcVar6 = (char *)mnt_fs_get_fstype(param_1[4]);
          local_58[0] = (char *)param_1[0x1e];
          local_58[1] = (char *)mnt_fs_get_target(param_1[4]);
          iVar4 = mnt_context_is_nomtab(param_1);
          iVar2 = 2;
          if (iVar4 != 0) {
            iVar2 = 3;
            local_58[2] = "-n";
          }
          iVar7 = mnt_context_is_lazy(param_1);
          iVar4 = iVar2;
          if (iVar7 != 0) {
            iVar4 = iVar2 + 1;
            local_58[iVar2] = "-l";
          }
          iVar7 = mnt_context_is_force(param_1);
          iVar2 = iVar4;
          if (iVar7 != 0) {
            iVar2 = iVar4 + 1;
            local_58[iVar4] = "-f";
          }
          iVar7 = mnt_context_is_verbose(param_1);
          iVar4 = iVar2;
          if (iVar7 != 0) {
            iVar4 = iVar2 + 1;
            local_58[iVar2] = "-v";
          }
          iVar7 = mnt_context_is_rdonly_umount(param_1);
          iVar2 = iVar4;
          if (iVar7 != 0) {
            iVar2 = iVar4 + 1;
            local_58[iVar4] = "-r";
          }
          iVar4 = iVar2;
          if ((pcVar6 != (char *)0x0) && (pcVar8 = strchr(pcVar6,0x2e), pcVar8 != (char *)0x0)) {
            pcVar8 = (char *)param_1[0x1e];
            if (pcVar8 != (char *)0x0) {
              sVar9 = strlen(pcVar8);
              __n = strlen(pcVar6);
              if ((__n == 0) ||
                 ((__n <= sVar9 && (iVar7 = memcmp(pcVar8 + (sVar9 - __n),pcVar6,__n), iVar7 == 0)))
                 ) goto LAB_0002f964;
            }
            iVar4 = iVar2 + 2;
            local_58[iVar2] = "-t";
            local_58[iVar2 + 1] = pcVar6;
          }
LAB_0002f964:
          iVar2 = iVar4;
          if (local_5c != (char *)0x0) {
            iVar2 = iVar4 + 2;
            local_58[iVar4] = "-N";
            local_58[iVar4 + 1] = local_5c;
          }
          uVar10 = DAT_00058808;
          local_58[iVar2] = (char *)0x0;
          if (local_58[0] != (char *)0x0) {
            iVar2 = 0;
            do {
              pFVar1 = stderr;
              if ((int)(uVar10 << 0x16) < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                FUN_0002e300(param_1,"argv[%d] = \"%s\"",iVar2,local_58[iVar2]);
                uVar10 = DAT_00058808;
              }
              iVar2 = iVar2 + 1;
            } while (local_58[iVar2] != (char *)0x0);
          }
          if ((uVar10 & 0xfffffffd) != 0) {
            fflush(stderr);
          }
          execv((char *)param_1[0x1e],local_58);
LAB_0002fd22:
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        _Var5 = waitpid(_Var5,(int *)local_58,0);
        if (_Var5 == -1) {
          param_1[0x1f] = -1;
          piVar3 = __errno_location();
          pFVar1 = stderr;
          iVar13 = *piVar3;
          iVar4 = -iVar13;
          iVar7 = iVar4;
          if (-1 < (int)(DAT_00058808 << 0x16)) goto joined_r0x0002fd98;
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          iVar7 = param_1[0x1e];
          iVar11 = param_1[0x1f];
          pcVar6 = " waitpid failed";
          if (iVar13 == 0) {
            pcVar6 = "";
            iVar4 = 0;
          }
        }
        else {
          if (((uint)local_58[0] & 0x7f) == 0) {
            uVar10 = ((uint)local_58[0] & 0xffff) >> 8;
          }
          else {
            uVar10 = 0xffffffff;
          }
          iVar4 = DAT_00058808 << 0x16;
          param_1[0x1f] = uVar10;
          param_1[0x20] = 0;
          pFVar1 = stderr;
          if (-1 < iVar4) goto LAB_0002fa90;
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          iVar7 = param_1[0x1e];
          iVar11 = param_1[0x1f];
          pcVar6 = "";
          iVar4 = 0;
        }
        FUN_0002e300(param_1,"%s executed [status=%d, rc=%d%s]",iVar7,iVar11,iVar4,pcVar6);
        iVar7 = iVar4;
      }
joined_r0x0002fd98:
      if (iVar7 != 0) goto LAB_0002fa9a;
      goto LAB_0002fa90;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002e300(param_1,"fake mode: does not execute helper");
    }
    param_1[0x20] = 0;
    iVar4 = mnt_context_get_status(param_1);
  }
  if ((iVar4 != 0) && (iVar4 = mnt_context_is_fake(param_1), iVar4 == 0)) {
    iVar7 = mnt_context_is_loopdel(param_1);
    iVar4 = 0;
    if (iVar7 != 0) {
      if (param_1[0x10] << 0x1a < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0002ae94(param_1);
      }
    }
    iVar7 = mnt_context_is_nomtab(param_1);
    if ((((iVar7 != 0) || (iVar7 = mnt_context_get_status(param_1), iVar7 == 0)) ||
        (param_1[0x1e] != 0)) ||
       (((iVar7 = mnt_context_is_rdonly_umount(param_1), iVar7 == 0 || (-1 < param_1[0x10] << 0x1a))
        || (iVar4 != 0)))) goto LAB_0002fa9a;
    if ((param_1[0x17] != 0) && (iVar4 = FUN_0002865c(param_1), iVar4 != 0)) {
      iVar4 = mnt_update_set_fs(param_1[0x17],param_1[0x10],0,param_1[4]);
      goto LAB_0002fa9a;
    }
  }
  iVar4 = 0;
LAB_0002fa9a:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
  if (iVar2 == 0) {
    return -0x1391;
  }
  return iVar4;
}
