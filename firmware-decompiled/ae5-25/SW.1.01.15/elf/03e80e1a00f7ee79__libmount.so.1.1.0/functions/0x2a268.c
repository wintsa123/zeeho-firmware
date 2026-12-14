// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_srcpath、getpid、fprintf、FUN_0002a078，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002a268
// 地址：0x2a268
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002a268(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *__s1;
  int iVar7;
  int *piVar8;
  int iVar9;
  __pid_t _Var10;
  uint uVar11;
  undefined4 uVar12;
  char *__ptr;
  uint local_230;
  int local_20c;
  char *local_208;
  size_t local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  char *local_1f8;
  size_t local_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 auStack_1e0 [444];

  local_1f0 = 0;
  local_208 = (char *)0x0;
  local_1e8 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_loopdev.c",0xa1,"mnt_context_setup_loopdev");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_loopdev.c",0xa2,"mnt_context_setup_loopdev");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_loopdev.c",0xa3,
                  "mnt_context_setup_loopdev");
  }
  iVar2 = mnt_fs_get_srcpath();
  pFVar1 = stderr;
  if (iVar2 == 0) {
    return -0x16;
  }
  if (DAT_00058808 << 0x12 < 0) {
    _Var10 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
    FUN_0002a078(param_1,"trying to setup device for %s",iVar2);
  }
  pFVar1 = stderr;
  local_230 = 0;
  if ((*(uint *)(param_1 + 0x40) & 1) != 0) {
    if (DAT_00058808 << 0x12 < 0) {
      local_230 = 1;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"enabling READ-ONLY flag");
    }
    else {
      local_230 = 1;
    }
  }
  uVar3 = mnt_fs_get_user_options(*(undefined4 *)(param_1 + 0x10));
  uVar11 = *(uint *)(param_1 + 0x48);
  if (-1 < (int)(uVar11 << 0x16)) {
    __ptr = (char *)0x0;
    if ((uVar11 & 0x4000) == 0) goto joined_r0x0002a2e0;
LAB_0002a3c8:
    __ptr = (char *)0x0;
LAB_0002a3cc:
    iVar4 = mnt_optstr_get_option(uVar3,"offset",&local_208,&local_204);
    if (iVar4 != 0) {
LAB_0002a3e2:
      uVar11 = *(uint *)(param_1 + 0x48);
      goto joined_r0x0002a2e0;
    }
    iVar4 = FUN_00024964(local_208,local_204,&local_1f0);
    pFVar1 = stderr;
    if (iVar4 == 0) goto LAB_0002a3e2;
    if (DAT_00058808 << 0x12 < 0) {
      iVar4 = -0x138c;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"failed to parse offset=");
      goto LAB_0002a36e;
    }
LAB_0002a58a:
    iVar4 = -0x138c;
    goto LAB_0002a36e;
  }
  iVar4 = mnt_optstr_get_option(uVar3,&DAT_0004080c,&local_208,&local_204);
  if (iVar4 == 0) {
    if (local_208 != (char *)0x0) {
      __ptr = strndup(local_208,local_204);
      if (__ptr == (char *)0x0) {
        iVar4 = -0xc;
        goto LAB_0002a36e;
      }
      uVar11 = *(uint *)(param_1 + 0x48);
      if (-1 < (int)(uVar11 << 0x11)) goto joined_r0x0002a2e0;
      goto LAB_0002a3cc;
    }
    uVar11 = *(uint *)(param_1 + 0x48);
    __ptr = (char *)0x0;
    if ((int)(uVar11 << 0x11) < 0) goto LAB_0002a3c8;
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x48);
    __ptr = (char *)0x0;
    if ((uVar11 & 0x4000) != 0) goto LAB_0002a3c8;
  }
joined_r0x0002a2e0:
  if ((int)(uVar11 << 0x10) < 0) {
    iVar4 = mnt_optstr_get_option(uVar3,"sizelimit",&local_208,&local_204);
    if (iVar4 == 0) {
      iVar4 = FUN_00024964(local_208,local_204,&local_1e8);
      pFVar1 = stderr;
      if (iVar4 != 0) {
        if (DAT_00058808 << 0x12 < 0) {
          iVar4 = -0x138c;
          _Var10 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
          FUN_0002a078(param_1,"failed to parse sizelimit=");
          goto LAB_0002a36e;
        }
        goto LAB_0002a58a;
      }
    }
    uVar11 = *(uint *)(param_1 + 0x48);
  }
  if ((int)(uVar11 << 0xf) < 0) {
    iVar4 = mnt_optstr_get_option(uVar3,"encryption",&local_208,&local_204);
    pFVar1 = stderr;
    if (iVar4 == 0) {
      if (DAT_00058808 << 0x12 < 0) {
        iVar4 = -0x138c;
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"encryption no longer supported");
        goto LAB_0002a36e;
      }
      goto LAB_0002a58a;
    }
  }
  uVar5 = mnt_context_get_target(param_1);
  uVar3 = (int)local_1f0;
  uVar12 = local_1f0._4_4_;
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_loopdev.c",100,"is_mounted_same_loopfile");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_loopdev.c",0x65,
                  "is_mounted_same_loopfile");
  }
  iVar4 = mnt_context_get_mtab(param_1,&local_200);
  if (iVar4 == 0) {
    iVar4 = mnt_context_switch_target_ns(param_1);
    pFVar1 = stderr;
    if (iVar4 != 0) {
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"checking if %s mounted on %s",iVar2,uVar5);
      }
      iVar9 = mnt_context_get_cache(param_1);
      mnt_reset_iter(auStack_1e0,1);
      if (iVar9 == 0) {
        local_20c = iVar2;
      }
      else {
        local_20c = mnt_resolve_path(iVar2,iVar9);
      }
LAB_0002a4d2:
      do {
        do {
          iVar6 = mnt_table_next_fs(local_200,auStack_1e0,&local_1fc);
          if (iVar6 != 0) {
            iVar4 = mnt_context_switch_ns(param_1,iVar4);
            if (iVar4 != 0) goto LAB_0002a334;
            goto LAB_0002a57a;
          }
          __s1 = (char *)mnt_fs_get_source(local_1fc);
          iVar6 = mnt_fs_get_user_options(local_1fc);
        } while ((__s1 == (char *)0x0) ||
                (iVar7 = mnt_fs_match_target(local_1fc,uVar5,iVar9), iVar7 == 0));
        iVar7 = strncmp(__s1,"/dev/loop",9);
        if (iVar7 == 0) {
          iVar6 = FUN_0003bfcc(__s1,local_20c,uVar3,uVar12,0,0x10);
        }
        else {
          if ((((iVar6 == 0) || (-1 < *(int *)(param_1 + 0x48) << 0x16)) ||
              (iVar6 = mnt_optstr_get_option(iVar6,&DAT_0004080c,&local_1f8), iVar6 != 0)) ||
             (local_1f8 == (char *)0x0)) goto LAB_0002a4d2;
          local_1f8 = strndup(local_1f8,local_1f4);
          iVar6 = FUN_0003bfcc(local_1f8,local_20c,uVar3,uVar12,0,0x10);
          free(local_1f8);
        }
        pFVar1 = stderr;
      } while (iVar6 == 0);
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"%s already mounted",iVar2);
      }
      mnt_context_switch_ns(param_1,iVar4);
    }
LAB_0002a57a:
    iVar4 = -0x10;
    goto LAB_0002a36e;
  }
LAB_0002a334:
  iVar4 = FUN_00039438(auStack_1e0,0);
  if (iVar4 != 0) goto LAB_0002a36e;
  iVar4 = FUN_0003c114(auStack_1e0,iVar2,(int)local_1f0,local_1f0._4_4_,(int)local_1e8);
  pFVar1 = stderr;
  if (iVar4 == 1) {
    if (-1 < DAT_00058808 << 0x12) goto LAB_0002a766;
    iVar4 = -0x138f;
    _Var10 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
    uVar3 = FUN_0003971c(auStack_1e0);
    FUN_0002a078(param_1,"overlapping %s detected",uVar3);
  }
  else if (iVar4 == 2) {
    if (DAT_00058808 << 0x12 < 0) {
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      uVar3 = FUN_0003971c(auStack_1e0);
      FUN_0002a078(param_1,"re-using existing loop device %s",uVar3);
    }
    iVar2 = FUN_0003a7d0(auStack_1e0);
    pFVar1 = stderr;
    local_230 = local_230 ^ 1;
    if (iVar2 == 0) {
      local_230 = 0;
    }
    if (local_230 == 0) {
      iVar2 = FUN_0003a4fc(auStack_1e0,&local_1f4);
      pFVar1 = stderr;
      if ((iVar2 == 0) && (local_1f4 != 0)) {
        if (-1 < DAT_00058808 << 0x12) goto LAB_0002a766;
        iVar4 = -0x138f;
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        uVar3 = FUN_0003971c(auStack_1e0);
        FUN_0002a078(param_1,"encryption no longer supported for device %s",uVar3);
      }
      else if (__ptr == (char *)0x0) {
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        uVar3 = FUN_0003971c(auStack_1e0);
        iVar4 = mnt_fs_set_source(uVar12,uVar3);
        if (iVar4 == 0) {
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
LAB_0002a5f6:
          pFVar1 = stderr;
          if (DAT_00058808 << 0x12 < 0) {
            _Var10 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
            FUN_0002a078(param_1,"removing unnecessary loop= from mtab");
          }
          *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffffdff;
          mnt_optstr_remove_option(*(int *)(param_1 + 0x10) + 0x4c,&DAT_0004080c);
LAB_0002a616:
          if ((-1 < *(int *)(param_1 + 0x40) << 0x1f) &&
             (iVar2 = FUN_0003a7d0(auStack_1e0), iVar2 != 0)) {
            mnt_context_set_mflags(param_1,*(uint *)(param_1 + 0x40) | 1);
          }
          iVar2 = FUN_0003972c(auStack_1e0);
          *(int *)(param_1 + 0x3c) = iVar2;
          pFVar1 = stderr;
          if (iVar2 < 0) {
            if (DAT_00058808 << 0x12 < 0) {
              _Var10 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
              FUN_0002a078(param_1,"failed to get loopdev FD");
            }
            piVar8 = __errno_location();
            iVar4 = -*piVar8;
          }
          else {
            iVar4 = 0;
            FUN_000397e4(auStack_1e0,0xffffffff);
          }
        }
      }
      else {
LAB_0002a766:
        iVar4 = -0x138f;
      }
    }
    else if (DAT_00058808 << 0x12 < 0) {
      iVar4 = -0x1e;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      uVar3 = FUN_0003971c(auStack_1e0);
      FUN_0002a078(param_1,"%s is read-only",uVar3);
    }
    else {
      iVar4 = -0x1e;
    }
  }
  else if (iVar4 == 0) {
    if (DAT_00058808 << 0x12 < 0) {
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"not found overlapping loopdev");
    }
    FUN_00039994(auStack_1e0);
    pFVar1 = stderr;
    if (DAT_00058808 << 0x12 < 0) {
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"not found; create a new loop device");
    }
    iVar4 = FUN_00039438(auStack_1e0,0);
    if (iVar4 != 0) goto LAB_0002a36e;
    if (__ptr == (char *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar4 = FUN_000392c0(auStack_1e0,__ptr);
      if (iVar4 != 0) goto LAB_0002a368;
      iVar9 = FUN_0003971c(auStack_1e0);
    }
    iVar4 = FUN_00038f14();
    if ((0x20624 < iVar4) || (iVar4 = FUN_0002865c(param_1), iVar4 == 0)) {
      pFVar1 = stderr;
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"enabling AUTOCLEAR flag");
      }
      local_230 = local_230 | 4;
    }
LAB_0002a6ce:
    if (iVar9 == 0) {
      iVar4 = FUN_0003bc54(auStack_1e0);
      pFVar1 = stderr;
      if (iVar4 != 0) goto LAB_0002a368;
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        uVar3 = FUN_0003971c(auStack_1e0);
        FUN_0002a078(param_1,"trying to use %s",uVar3);
      }
    }
    iVar4 = FUN_0003abc0(auStack_1e0,iVar2);
    if (iVar4 != 0) {
LAB_0002a9e8:
      pFVar1 = stderr;
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"failed to set loop attributes");
      }
      goto LAB_0002a368;
    }
    if (((int)local_1f0 != 0 || local_1f0._4_4_ != 0) &&
       (iVar4 = FUN_0003a9bc(auStack_1e0), iVar4 != 0)) goto LAB_0002a9e8;
    if (((int)local_1e8 != 0 || local_1e8._4_4_ != 0) &&
       (iVar4 = FUN_0003aa40(auStack_1e0), iVar4 != 0)) goto LAB_0002a9e8;
    FUN_0003ab48(auStack_1e0,local_230);
    iVar4 = FUN_0003b05c(auStack_1e0);
    pFVar1 = stderr;
    if (iVar4 == 0) {
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      uVar3 = FUN_0003971c(auStack_1e0);
      iVar4 = mnt_fs_set_source(uVar12,uVar3);
      if (iVar4 != 0) goto LAB_0002a368;
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
      if ((-1 < *(int *)(param_1 + 0x48) << 0x16) || (iVar2 = FUN_0003a78c(auStack_1e0), iVar2 == 0)
         ) goto LAB_0002a616;
      goto LAB_0002a5f6;
    }
    if (iVar4 == -0x10 && iVar9 == 0) {
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"device stolen...trying again");
      }
      goto LAB_0002a6ce;
    }
    if (DAT_00058808 << 0x12 < 0) {
      iVar4 = -0x138b;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"failed to setup device");
    }
    else {
      iVar4 = -0x138b;
    }
  }
LAB_0002a368:
  FUN_00039994(auStack_1e0);
LAB_0002a36e:
  free(__ptr);
  return iVar4;
}
