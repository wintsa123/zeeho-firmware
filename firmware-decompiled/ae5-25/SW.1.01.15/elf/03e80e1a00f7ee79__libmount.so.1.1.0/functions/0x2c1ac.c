// 功能：实现 mnt_context_prepare_mount：中止执行流程或报告断言失败；调用 mnt_fs_is_swaparea、mnt_fs_get_source、mnt_fs_get_target、__assert_fail、mnt_context_switch_target_ns，使用字符串 "cxt->helper_exec_status == 1"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_prepare_mount
// 地址：0x2c1ac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * mnt_context_prepare_mount(undefined4 *param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  __pid_t _Var7;
  undefined4 *puVar8;
  uint *puVar9;
  __uid_t _Var10;
  uint uVar11;
  undefined4 uVar12;
  int local_c0;
  int local_bc;
  char *local_a8;
  size_t local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  char *local_94;
  stat64 local_90;

  if ((((param_1 == (undefined4 *)0x0) || (param_1[4] == 0)) ||
      (iVar2 = mnt_fs_is_swaparea(), iVar2 != 0)) ||
     ((iVar2 = mnt_fs_get_source(param_1[4]), iVar2 == 0 &&
      (iVar2 = mnt_fs_get_target(param_1[4]), iVar2 == 0)))) {
    return (char *)0xffffffea;
  }
  if ((int)(param_1[0x1d] << 7) < 0) {
    return (char *)0x0;
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_mount.c",0x3cf,
                  "mnt_context_prepare_mount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_mount.c",0x3d0,
                  "mnt_context_prepare_mount");
  }
  *param_1 = 1;
  iVar2 = mnt_context_switch_target_ns(param_1);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    return (char *)0xffffec6f;
  }
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_0002b190(param_1,"mount: preparing");
    pcVar3 = (char *)mnt_context_apply_fstab(param_1);
    if (pcVar3 == (char *)0x0) goto LAB_0002c244;
joined_r0x0002caa6:
    if ((DAT_00058808 & 0x200) != 0) {
LAB_0002c4b2:
      pFVar1 = stderr;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,"mount: preparing failed");
    }
  }
  else {
    pcVar3 = (char *)mnt_context_apply_fstab(param_1);
    if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
LAB_0002c244:
    pcVar3 = (char *)FUN_00026f48(param_1);
    pFVar1 = stderr;
    if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
    local_94 = pcVar3;
    if (-1 < (int)(param_1[0x1d] << 9)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x1d6,
                    "evaluate_permissions");
    }
    if (param_1[4] == 0) {
LAB_0002c412:
      pcVar3 = (char *)FUN_00028db4(param_1);
      if ((((pcVar3 == (char *)0x0) &&
           (pcVar3 = (char *)FUN_00029694(param_1), pcVar3 == (char *)0x0)) &&
          (pcVar3 = (char *)FUN_00029108(param_1), pcVar3 == (char *)0x0)) &&
         (pcVar3 = (char *)FUN_00028188(param_1,"mount",0), pcVar3 == (char *)0x0)) {
        param_1[0x1d] = param_1[0x1d] | 0x1000000;
        iVar2 = mnt_context_switch_ns(param_1,iVar2);
        goto joined_r0x0002c464;
      }
      goto joined_r0x0002caa6;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,"mount: evaluating permissions");
    }
    mnt_context_get_user_mflags(param_1,&local_94);
    iVar4 = mnt_context_is_restricted(param_1);
    if (iVar4 != 0) {
      iVar4 = mnt_context_tab_applied(param_1);
      pFVar1 = stderr;
      if (iVar4 == 0) {
        if ((int)(DAT_00058808 << 0x16) < 0) {
          pcVar3 = (char *)0xffffffff;
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          FUN_0002b190(param_1,"perms: fstab not applied, ignore user mount");
          goto joined_r0x0002caa6;
        }
LAB_0002c526:
        pcVar3 = (char *)0xffffffff;
        goto LAB_0002c22e;
      }
      if ((int)(param_1[0x12] << 0x1c) < 0) {
        local_90.st_dev._0_4_ = (undefined4 *)0x0;
        iVar4 = mnt_optstr_get_option(*(undefined4 *)(param_1[4] + 0x4c),&DAT_00040f1c,0,&local_90);
        pFVar1 = stderr;
        if ((iVar4 == 0) && ((undefined4 *)local_90.st_dev != (undefined4 *)0x0)) {
          if ((int)(DAT_00058808 << 0x16) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
            FUN_0002b190(param_1,"perms: user=<name> detected, ignore");
          }
          param_1[0x12] = param_1[0x12] & 0xfffffff7;
        }
      }
      if (((uint)local_94 & 0x60) != 0) {
        pcVar3 = (char *)mnt_fs_get_srcpath(param_1[4]);
        if (pcVar3 == (char *)0x0) {
          iVar4 = mnt_context_get_cache(param_1);
          uVar5 = mnt_context_get_source(param_1);
          pcVar3 = (char *)mnt_resolve_spec(uVar5,iVar4);
          pFVar1 = stderr;
          if (pcVar3 == (char *)0x0) {
            if ((int)(DAT_00058808 << 0x16) < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
              FUN_0002b190(param_1,"perms: src undefined");
            }
            pcVar3 = (char *)0xffffffff;
            goto joined_r0x0002caa6;
          }
          iVar6 = strncmp(pcVar3,"/dev/",5);
          if ((iVar6 == 0) && (iVar6 = __xstat64(3,pcVar3,&local_90), iVar6 == 0)) {
LAB_0002c5d4:
            if ((((int)local_94 << 0x1a < 0) && (_Var10 = getuid(), _Var10 == local_90.st_uid)) ||
               (((int)local_94 << 0x19 < 0 && (iVar6 = FUN_00025914(local_90.st_gid), iVar6 != 0))))
            {
              param_1[0x12] = param_1[0x12] | 8;
            }
          }
          if (iVar4 != 0) goto LAB_0002c514;
        }
        else {
          iVar4 = strncmp(pcVar3,"/dev/",5);
          if (iVar4 == 0) {
            iVar6 = __xstat64(3,pcVar3,&local_90);
            pcVar3 = (char *)0x0;
            iVar4 = 0;
            if (iVar6 == 0) goto LAB_0002c5d4;
          }
          pcVar3 = (char *)0x0;
        }
        free(pcVar3);
      }
LAB_0002c514:
      pFVar1 = stderr;
      uVar11 = param_1[0x12];
      if ((uVar11 & 0x18) != 0) goto LAB_0002c28a;
      if (-1 < (int)(DAT_00058808 << 0x16)) goto LAB_0002c526;
      pcVar3 = (char *)0xffffffff;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,"permissions evaluation ends with -EPERMS");
joined_r0x0002cb10:
      if ((DAT_00058808 & 0x200) == 0) goto LAB_0002c22e;
      goto LAB_0002c4b2;
    }
    uVar11 = param_1[0x12] & 0xffffff9f;
    param_1[0x12] = uVar11;
LAB_0002c28a:
    pFVar1 = stderr;
    if (-1 < (int)(param_1[0x1d] << 9)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0xdf,
                    "fix_optstr");
    }
    iVar4 = param_1[4];
    if ((iVar4 == 0) || ((int)(param_1[0x1d] << 4) < 0)) goto LAB_0002c412;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,
                   "mount: fixing options, current vfs: \'%s\' fs: \'%s\' user: \'%s\', optstr: \'%s\'"
                   ,*(undefined4 *)(iVar4 + 0x40),*(undefined4 *)(iVar4 + 0x48),
                   *(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x3c));
      if ((int)(param_1[0x12] << 0x1c) < 0) goto LAB_0002c6f6;
LAB_0002c6b4:
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_0002b190(param_1,"mount: fixing vfs optstr");
      }
LAB_0002c2b2:
      uVar12 = param_1[0x10];
      uVar5 = mnt_get_builtin_optmap(1);
      local_c0 = mnt_optstr_apply_flags(iVar4 + 0x40,uVar12,uVar5);
      pFVar1 = stderr;
      if (local_c0 == 0) {
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          FUN_0002b190(param_1,"mount: fixing user optstr");
        }
        uVar12 = param_1[0x12];
        uVar5 = mnt_get_builtin_optmap(2);
        local_c0 = mnt_optstr_apply_flags(iVar4 + 0x4c,uVar12,uVar5);
        if (local_c0 == 0) {
          pcVar3 = *(char **)(iVar4 + 0x40);
          if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
            free(pcVar3);
            *(undefined4 *)(iVar4 + 0x40) = 0;
          }
          pcVar3 = *(char **)(iVar4 + 0x4c);
          if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
            free(pcVar3);
            *(undefined4 *)(iVar4 + 0x4c) = 0;
          }
          uVar11 = param_1[0x10];
          if ((uVar11 & 0x1e0000) != 0) {
            local_9c = mnt_fs_get_vfs_options(param_1[4]);
            pFVar1 = stderr;
            if (local_9c != 0) {
              if ((int)(DAT_00058808 << 0x16) < 0) {
                _Var7 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                FUN_0002b190(param_1,"mount: initialize additional propagation mounts");
              }
              local_bc = 0;
              local_94 = (char *)mnt_get_builtin_optmap(1);
              while (iVar6 = mnt_optstr_next_option(&local_9c,&local_a0,&local_98,0,0), iVar6 == 0)
              {
                iVar6 = FUN_0001c4a0(&local_94,1,local_a0,local_98,&local_90);
                pFVar1 = stderr;
                if ((iVar6 != 0) && ((undefined4 *)local_90.st_dev != (undefined4 *)0x0)) {
                  if ((int)(DAT_00058808 << 0x16) < 0) {
                    _Var7 = getpid();
                    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                    FUN_0002b190(param_1," checking %s",*(undefined4 *)local_90.st_dev);
                  }
                  if ((int)(((undefined4 *)local_90.st_dev)[1] << 0x11) < 0) {
                    local_bc = local_bc + 1;
                  }
                  if ((((undefined4 *)local_90.st_dev)[1] & 0x1e0000) != 0) {
                    puVar8 = (undefined4 *)FUN_0002c088();
                    if (puVar8 == (undefined4 *)0x0) {
                      pcVar3 = (char *)0xfffffff4;
                      goto joined_r0x0002caa6;
                    }
                    iVar6 = DAT_00058808 << 0x16;
                    *puVar8 = ((undefined4 *)local_90.st_dev)[1];
                    pFVar1 = stderr;
                    if (iVar6 < 0) {
                      _Var7 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                      FUN_0002b190(param_1," adding extra mount(2) call for %s",
                                   *(undefined4 *)local_90.st_dev);
                    }
                    pcVar3 = (char *)FUN_0002bfb8(param_1,puVar8);
                    pFVar1 = stderr;
                    if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
                    if ((int)(DAT_00058808 << 0x16) < 0) {
                      _Var7 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                      FUN_0002b190(param_1," removing %s from primary mount(2) call",
                                   *(undefined4 *)local_90.st_dev);
                    }
                    uVar11 = ((undefined4 *)local_90.st_dev)[1];
                    param_1[0x10] = param_1[0x10] & ~uVar11;
                    if ((int)(uVar11 << 0x11) < 0) {
                      local_bc = local_bc + -1;
                    }
                  }
                }
              }
              if (local_bc != 0) {
                uVar11 = param_1[0x10] | 0x4000;
                param_1[0x10] = uVar11;
                goto LAB_0002c324;
              }
            }
            uVar11 = param_1[0x10];
          }
LAB_0002c324:
          pFVar1 = stderr;
          if ((((int)(uVar11 << 0x13) < 0) && ((uVar11 & 0x200c0f) != 0)) &&
             (-1 < (int)(uVar11 << 0x1a))) {
            if ((int)(DAT_00058808 << 0x16) < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
              FUN_0002b190(param_1,"mount: initialize additional ro,bind mount");
            }
            puVar9 = (uint *)FUN_0002c088();
            if (puVar9 == (uint *)0x0) {
              pcVar3 = (char *)0xfffffff4;
              goto joined_r0x0002cb10;
            }
            *puVar9 = param_1[0x10] | 0x1020;
            pcVar3 = (char *)FUN_0002bfb8(param_1);
            if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
          }
          puVar8 = (undefined4 *)(iVar4 + 0x48);
          local_98 = *puVar8;
LAB_0002c356:
          do {
            do {
              iVar6 = mnt_optstr_next_option(&local_98,&local_94,&local_90,&local_a8,&local_a4);
              if (iVar6 != 0) {
                iVar6 = mnt_context_is_restricted(param_1);
                if (iVar6 == 0) {
                  local_c0 = 0;
                }
                else if ((int)(param_1[0x12] << 0x1c) < 0) {
                  iVar6 = mnt_context_switch_origin_ns(param_1);
                  if (iVar6 != 0) {
                    local_c0 = FUN_0001d6b0(iVar4 + 0x4c);
                    iVar6 = mnt_context_switch_ns(param_1,iVar6);
                    if (iVar6 != 0) goto LAB_0002c8ca;
                  }
                  pcVar3 = (char *)0xffffec6f;
                  goto joined_r0x0002cb10;
                }
LAB_0002c8ca:
                free(*(void **)(iVar4 + 0x3c));
                *(undefined4 *)(iVar4 + 0x3c) = 0;
                uVar5 = mnt_fs_strdup_options(iVar4);
                uVar11 = param_1[0x1d];
                iVar6 = DAT_00058808 << 0x16;
                *(undefined4 *)(iVar4 + 0x3c) = uVar5;
                param_1[0x1d] = uVar11 | 0x8000000;
                if (-1 < iVar6) goto LAB_0002c40a;
                goto LAB_0002c3ba;
              }
            } while ((undefined4 *)local_90.st_dev != (undefined4 *)0x3);
            if (((*local_94 == 'u') && (local_94[1] == 'i')) && (local_94[2] == 'd')) {
              iVar6 = FUN_0001d468(puVar8,local_a8,local_a4,&local_98);
            }
            else {
              if (((*local_94 != 'g') || (local_94[1] != 'i')) || (local_94[2] != 'd'))
              goto LAB_0002c356;
              iVar6 = FUN_0001d58c(puVar8,local_a8,local_a4,&local_98);
            }
          } while (iVar6 == 0);
          local_c0 = iVar6;
        }
      }
    }
    else {
      if (-1 < (int)(uVar11 << 0x1c)) goto LAB_0002c2b2;
LAB_0002c6f6:
      iVar6 = mnt_optstr_get_option(*(undefined4 *)(iVar4 + 0x4c),&DAT_00040f1c,&local_a8,&local_a4)
      ;
      if ((iVar6 != 0) || (local_a8 == (char *)0x0)) {
LAB_0002c71e:
        param_1[0x1d] = param_1[0x1d] | 0x800000;
        goto LAB_0002c6b4;
      }
      pcVar3 = strndup(local_a8,local_a4);
      param_1[0x21] = pcVar3;
      if (pcVar3 != (char *)0x0) goto LAB_0002c71e;
      local_c0 = -0xc;
    }
    iVar6 = DAT_00058808 << 0x16;
    param_1[0x1d] = param_1[0x1d] | 0x8000000;
    if (iVar6 < 0) {
LAB_0002c3ba:
      pFVar1 = stderr;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,
                   "fixed options [rc=%d]: vfs: \'%s\' fs: \'%s\' user: \'%s\', optstr: \'%s\'",
                   local_c0,*(undefined4 *)(iVar4 + 0x40),*(undefined4 *)(iVar4 + 0x48),
                   *(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x3c));
LAB_0002c40a:
      if (local_c0 != 0) {
        pcVar3 = (char *)0xffffec74;
        goto joined_r0x0002caa6;
      }
      goto LAB_0002c412;
    }
    pcVar3 = (char *)0xffffec74;
  }
LAB_0002c22e:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
joined_r0x0002c464:
  if (iVar2 == 0) {
    return (char *)0xffffec6f;
  }
  return pcVar3;
}
