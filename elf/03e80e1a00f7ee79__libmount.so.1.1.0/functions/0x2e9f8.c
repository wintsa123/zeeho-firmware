// 功能：实现 mnt_context_prepare_umount：中止执行流程或报告断言失败；调用 mnt_fs_is_swaparea、mnt_context_get_source、mnt_context_get_target、__assert_fail、free，使用字符串 "cxt->helper_exec_status == 1"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_prepare_umount
// 地址：0x2e9f8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_context_prepare_umount(undefined4 *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  __uid_t _Var6;
  undefined4 uVar7;
  undefined4 uVar8;
  __pid_t _Var9;
  int iVar10;
  void *__ptr;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  char *local_10c;
  undefined4 local_108;
  undefined4 local_f4;
  uint local_f0;
  char *local_ec;
  statfs64 local_e8;
  undefined8 local_90;
  uint local_80;

  if ((((param_1 == (undefined4 *)0x0) || (param_1[4] == 0)) ||
      (iVar2 = mnt_fs_is_swaparea(), iVar2 != 0)) ||
     ((iVar2 = mnt_context_get_source(param_1), iVar2 == 0 &&
      (iVar2 = mnt_context_get_target(param_1), iVar2 == 0)))) {
    return 0xffffffea;
  }
  if ((param_1[0x1d] & 0x1000000) != 0) {
    return 0;
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x3ae,
                  "mnt_context_prepare_umount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x3af,
                  "mnt_context_prepare_umount");
  }
  free((void *)param_1[0x1e]);
  param_1[0x1e] = 0;
  *param_1 = 2;
  iVar2 = mnt_context_switch_target_ns(param_1);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    return 0xffffec6f;
  }
  iVar3 = param_1[4];
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x166,"lookup_umount_fs");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount: lookup FS");
    iVar3 = param_1[4];
  }
  pcVar4 = (char *)mnt_fs_get_target(iVar3);
  pFVar1 = stderr;
  if (pcVar4 == (char *)0x0) {
    if (-1 < DAT_00058808 << 0x16) {
      return 0xffffffea;
    }
    uVar5 = 0xffffffea;
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1," undefined target");
    goto LAB_0002eee8;
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1," lookup by statfs");
    iVar3 = mnt_context_is_restricted(param_1);
    if (iVar3 == 0) goto LAB_0002ea9c;
LAB_0002eab0:
    pFVar1 = stderr;
    local_90 = local_90 & 0xffffffff00000000;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1," lookup by mountinfo");
      uVar5 = FUN_0002e35c(param_1,pcVar4,&local_90);
      if (uVar5 == 0) goto LAB_0002ead0;
LAB_0002ee72:
      if ((int)uVar5 < 0) goto LAB_0002eee8;
    }
    else {
      uVar5 = FUN_0002e35c(param_1,pcVar4,&local_90);
      if (uVar5 != 0) goto LAB_0002ee72;
LAB_0002ead0:
      if (param_1[4] == (size_t)local_90) {
LAB_0002eafe:
        param_1[0x1d] = param_1[0x1d] | 0x200000;
        goto LAB_0002eb06;
      }
      mnt_fs_set_source(param_1[4],0);
      mnt_fs_set_target(param_1[4],0);
      iVar3 = mnt_copy_fs(param_1[4],(size_t)local_90);
      pFVar1 = stderr;
      if (iVar3 != 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var9 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
          FUN_0002e300(param_1,"  mtab applied");
        }
        goto LAB_0002eafe;
      }
      if (DAT_00058808 << 0x16 < 0) {
        _Var9 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
        FUN_0002e300(param_1,"  failed to copy FS");
      }
      piVar12 = __errno_location();
      iVar3 = *piVar12;
      if (-1 < iVar3) {
        if (iVar3 != 0) {
          uVar5 = -iVar3;
          goto LAB_0002eee8;
        }
        goto LAB_0002eb06;
      }
    }
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1," cannot find \'%s\'",pcVar4);
    }
  }
  else {
    iVar3 = mnt_context_is_restricted(param_1);
    if (iVar3 != 0) goto LAB_0002eab0;
LAB_0002ea9c:
    if (((*pcVar4 != '/') || ((int)(param_1[0x1d] << 6) < 0)) ||
       ((iVar3 = FUN_0002865c(param_1), iVar3 != 0 ||
        (((iVar3 = mnt_context_is_force(param_1), iVar3 != 0 ||
          (iVar3 = mnt_context_is_lazy(param_1), iVar3 != 0)) ||
         (iVar3 = mnt_context_is_nocanonicalize(param_1), iVar3 != 0)))))) goto LAB_0002eab0;
    iVar3 = mnt_context_is_loopdel(param_1);
    if (((iVar3 != 0) || (iVar3 = FUN_000249a0(pcVar4,&local_90), iVar3 != 0)) ||
       ((local_80 & 0xf000) != 0x4000)) goto LAB_0002eab0;
    if (param_1[8] != 0) {
LAB_0002ef94:
      iVar3 = mnt_context_get_cache(param_1);
      __ptr = (void *)mnt_resolve_path(pcVar4,iVar3);
      mnt_reset_iter(&local_e8,1);
      do {
        iVar10 = mnt_table_next_fs(param_1[8],&local_e8,&local_ec);
        if (iVar10 != 0) {
          if (iVar3 == 0) {
            free(__ptr);
          }
          goto LAB_0002efe8;
        }
        iVar10 = mnt_fs_streq_target(local_ec,__ptr);
      } while (iVar10 == 0);
      if (iVar3 == 0) {
        free(__ptr);
      }
      goto LAB_0002eab0;
    }
    iVar3 = FUN_00025b84();
    if ((iVar3 != 0) && (iVar10 = FUN_00024860(), iVar10 == 0)) {
      puVar13 = (undefined4 *)mnt_new_table();
      param_1[8] = puVar13;
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = 3;
        iVar3 = mnt_table_parse_file(puVar13,iVar3);
        if (iVar3 == 0) goto LAB_0002ef94;
      }
    }
LAB_0002efe8:
    iVar3 = mnt_fs_get_fstype(param_1[4]);
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1,"  umount: disabling mtab");
    }
    mnt_context_disable_mtab(param_1,1);
    pFVar1 = stderr;
    if (iVar3 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var9 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
        FUN_0002e300(param_1,"  trying fstatfs()");
      }
      iVar10 = open64(pcVar4,0x200000);
      if (-1 < iVar10) {
        iVar3 = fstatfs64(iVar10,&local_e8);
        if (iVar3 == 0) {
          iVar3 = FUN_00024df4(&local_e8);
          close(iVar10);
          if (iVar3 != 0) {
            uVar5 = mnt_fs_set_fstype(param_1[4],iVar3);
            if (uVar5 == 0) goto LAB_0002f00a;
            if ((int)uVar5 < 1) goto LAB_0002eee8;
          }
        }
        else {
          close(iVar10);
        }
      }
      goto LAB_0002eab0;
    }
LAB_0002f00a:
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1,"  mountinfo unnecessary [type=%s]",iVar3);
    }
  }
LAB_0002eb06:
  uVar5 = FUN_00026f48(param_1);
  if (uVar5 != 0) goto LAB_0002eee8;
  local_f0 = uVar5;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x1fb,"evaluate_permissions");
  }
  if (-1 < (int)(param_1[0x1d] << 9)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x1fc,
                  "evaluate_permissions");
  }
  iVar3 = mnt_context_is_restricted(param_1);
  pFVar1 = stderr;
  if (iVar3 == 0) goto LAB_0002ed50;
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount: evaluating permissions");
  }
  iVar3 = mnt_context_tab_applied(param_1);
  pFVar1 = stderr;
  if (iVar3 == 0) {
    if (-1 < DAT_00058808 << 0x16) {
      return 0xffffffff;
    }
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    uVar7 = mnt_fs_get_target(param_1[4]);
    FUN_0002e300(param_1,"cannot find %s in mtab and you are not root",uVar7);
    goto LAB_0002f1e0;
  }
  if ((int)(param_1[0x12] << 0x14) < 0) {
    uVar5 = FUN_0002e7b8(param_1,"uhelper");
    if (uVar5 != 0) goto LAB_0002eee8;
    if (param_1[0x1e] != 0) goto LAB_0002ed58;
  }
  pcVar4 = (char *)mnt_fs_get_fstype(param_1[4]);
  local_ec = (char *)0x0;
  if ((pcVar4 != (char *)0x0) &&
     (((((iVar3 = strcmp(pcVar4,"fuse"), iVar3 == 0 ||
         (iVar3 = strcmp(pcVar4,"fuseblk"), iVar3 == 0)) ||
        (iVar3 = strncmp(pcVar4,"fuse.",5), iVar3 == 0)) ||
       (iVar3 = strncmp(pcVar4,"fuseblk.",8), iVar3 == 0)) &&
      (((iVar3 = mnt_fs_get_fs_options(param_1[4]), iVar3 != 0 &&
        (iVar3 = mnt_optstr_get_option(iVar3,"user_id",&local_ec,&local_e8), iVar3 == 0)) &&
       (((char *)local_e8.f_type != (char *)0x0 && (local_ec != (char *)0x0)))))))) {
    iVar3 = mnt_context_switch_origin_ns(param_1);
    if (iVar3 != 0) {
      _Var6 = getuid();
      iVar3 = mnt_context_switch_ns(param_1,iVar3);
      if (iVar3 != 0) {
        snprintf((char *)&local_90,0x1a,"%lu",_Var6);
        iVar3 = strncmp(local_ec,(char *)&local_90,local_e8.f_type);
        pFVar1 = stderr;
        if (iVar3 == 0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var9 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
            FUN_0002e300(param_1,"fuse user mount, umount is allowed");
          }
          goto LAB_0002ed50;
        }
        goto LAB_0002ec14;
      }
    }
    goto LAB_0002f342;
  }
LAB_0002ec14:
  uVar5 = mnt_context_get_fstab(param_1,&local_f4);
  if (uVar5 != 0) goto LAB_0002eee8;
  uVar7 = mnt_fs_get_target(param_1[4]);
  uVar8 = mnt_fs_get_source(param_1[4]);
  iVar3 = mnt_fs_get_bindsrc(param_1[4]);
  if (iVar3 != 0) {
    uVar8 = mnt_fs_get_bindsrc(param_1[4]);
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1,"umount: using bind source: %s",uVar8);
    }
  }
  iVar3 = mnt_table_find_pair(local_f4,uVar8,uVar7,0);
  if (iVar3 == 0) {
    iVar3 = mnt_table_find_target(local_f4,uVar7,0);
    if (iVar3 != 0) {
      iVar10 = mnt_context_get_cache(param_1);
      local_10c = (char *)mnt_fs_get_srcpath(param_1[4]);
      if (local_10c != (char *)0x0 && iVar10 != 0) {
        local_10c = (char *)mnt_resolve_path();
      }
      if (local_10c != (char *)0x0) {
        local_90 = 0;
        iVar10 = strncmp(local_10c,"/dev/loop",9);
        if ((iVar10 == 0) && (iVar10 = mnt_fs_get_srcpath(iVar3), iVar10 != 0)) {
          iVar11 = mnt_fs_get_user_options(iVar3);
          local_108 = 0;
          if ((iVar11 != 0) &&
             (iVar11 = mnt_optstr_get_option(iVar11,"offset",&local_ec,&local_e8), iVar11 == 0)) {
            iVar11 = FUN_00024964(local_ec,local_e8.f_type,&local_90);
            if (iVar11 != 0) goto LAB_0002f1a2;
            local_108 = 0x10;
          }
          iVar10 = FUN_0003bfcc(local_10c,iVar10,(size_t)local_90,local_90._4_4_,0,local_108);
          if (iVar10 != 0) goto LAB_0002ec60;
        }
      }
    }
LAB_0002f1a2:
    pFVar1 = stderr;
    if (-1 < DAT_00058808 << 0x16) {
      return 0xffffffff;
    }
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount %s: mtab disagrees with fstab",uVar7);
  }
  else {
LAB_0002ec60:
    iVar3 = mnt_fs_get_user_options(iVar3);
    if (iVar3 != 0) {
      uVar8 = mnt_get_builtin_optmap(2);
      iVar3 = mnt_optstr_get_flags(iVar3,&local_f0,uVar8);
      pFVar1 = stderr;
      if (iVar3 == 0) {
        pcVar4 = (char *)(local_f0 & 0x10);
        if (pcVar4 != (char *)0x0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var9 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
            FUN_0002e300(param_1,"umount: promiscuous setting (\'users\') in fstab");
          }
LAB_0002ed50:
          if (param_1[0x1e] != 0) {
LAB_0002ed58:
            if ((int)(param_1[0x12] << 0x16) < 0) {
              mnt_context_enable_loopdel(param_1,1);
            }
            iVar3 = mnt_context_is_loopdel(param_1);
            if (((iVar3 != 0) && (param_1[4] != 0)) &&
               ((iVar3 = mnt_fs_get_srcpath(), iVar3 != 0 &&
                ((iVar10 = FUN_00039a20(), iVar10 == 0 || (iVar3 = FUN_0003bf50(iVar3), iVar3 != 0))
                )))) {
              mnt_context_enable_loopdel(param_1,0);
            }
            param_1[0x1d] = param_1[0x1d] | 0x1000000;
            iVar2 = mnt_context_switch_ns(param_1,iVar2);
            if (iVar2 == 0) {
              return 0xffffec6f;
            }
            return 0;
          }
          if ((int)(param_1[0x12] << 0x13) < 0) {
            uVar5 = FUN_0002e7b8(param_1,"helper");
            if (uVar5 != 0) goto LAB_0002eee8;
            if (param_1[0x1e] != 0) goto LAB_0002ed58;
          }
          uVar5 = FUN_00028188(param_1,"umount",0);
          if (uVar5 == 0) goto LAB_0002ed58;
          goto LAB_0002eee8;
        }
        if ((local_f0 & 0x68) != 0) {
          local_e8.f_type = (int)pcVar4;
          if (DAT_00058808 << 0x16 < 0) {
            _Var9 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
            FUN_0002e300(param_1,"umount: checking user=<username> from mtab");
          }
          iVar3 = mnt_context_switch_origin_ns(param_1);
          if (iVar3 != 0) {
            getuid();
            pcVar4 = (char *)FUN_00025730();
            iVar3 = mnt_context_switch_ns(param_1,iVar3);
            pFVar1 = stderr;
            if (iVar3 != 0) {
              if (pcVar4 == (char *)0x0) {
                if (DAT_00058808 << 0x16 < 0) {
                  _Var9 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
                  _Var6 = getuid();
                  FUN_0002e300(param_1,"umount %s: cannot convert %d to username",uVar7,_Var6);
                }
              }
              else {
                iVar3 = mnt_fs_get_user_options(param_1[4]);
                if (((iVar3 == 0) ||
                    (iVar3 = mnt_optstr_get_option(iVar3,&DAT_00040f1c,&local_e8,&local_90),
                    iVar3 != 0)) || ((size_t)local_90 == 0)) {
                  free(pcVar4);
                }
                else {
                  iVar3 = strncmp(pcVar4,(char *)local_e8.f_type,(size_t)local_90);
                  free(pcVar4);
                  pFVar1 = stderr;
                  if (iVar3 == 0) {
                    if (DAT_00058808 << 0x16 < 0) {
                      _Var9 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
                      FUN_0002e300(param_1,"umount %s is allowed",uVar7);
                    }
                    goto LAB_0002ed50;
                  }
                }
              }
              goto LAB_0002f1e0;
            }
            free(pcVar4);
          }
LAB_0002f342:
          uVar5 = 0xffffec6f;
          goto LAB_0002eee8;
        }
      }
    }
  }
LAB_0002f1e0:
  pFVar1 = stderr;
  if (-1 < DAT_00058808 << 0x16) {
    return 0xffffffff;
  }
  uVar5 = 0xffffffff;
  _Var9 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
  FUN_0002e300(param_1,"umount is not allowed for you");
LAB_0002eee8:
  pFVar1 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount: preparing failed");
    return uVar5;
  }
  return uVar5;
}
