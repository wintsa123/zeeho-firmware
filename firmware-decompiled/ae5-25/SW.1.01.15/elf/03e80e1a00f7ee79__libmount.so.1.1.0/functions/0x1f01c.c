// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、mnt_fs_get_source、FUN_0001d8e4，使用字符串 "fs"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001f01c
// 地址：0x1f01c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0001f01c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  char *pcVar9;
  __pid_t _Var10;
  int *piVar11;
  char *pcVar12;
  size_t sVar13;
  ulonglong param3;
  char *local_4c;
  size_t local_48;
  char *local_44 [8];

  pFVar2 = stderr;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fs","libmount/src/tab.c",0x61c,"mnt_table_get_fs_root");
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fsroot","libmount/src/tab.c",0x61d,"mnt_table_get_fs_root");
  }
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var10 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
    uVar7 = mnt_fs_get_source(param_2);
    FUN_0001d8e4("lookup fs-root for \'%s\'",uVar7);
  }
  pFVar2 = stderr;
  if (param_1 == 0) {
LAB_0001f07c:
    iVar3 = 0;
LAB_0001f080:
    pcVar4 = strdup("/");
joined_r0x0001f16e:
    if (pcVar4 != (char *)0x0) {
LAB_0001f090:
      uVar1 = DAT_00058808;
      *param_4 = pcVar4;
      pFVar2 = stderr;
      if ((int)(uVar1 << 0x1a) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
        FUN_0001d8e4("FS root result: %s",pcVar4);
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    if (-1 < param_3 << 0x13) {
      pcVar12 = *(char **)(param_2 + 0x38);
      if ((pcVar12 == (char *)0x0) ||
         ((iVar3 = strcmp(pcVar12,"btrfs"), iVar3 != 0 &&
          (iVar3 = strcmp(pcVar12,"auto"), iVar3 != 0)))) goto LAB_0001f07c;
      pFVar2 = stderr;
      local_4c = (char *)0x0;
      local_48 = 0;
      if ((int)(DAT_00058808 << 0x13) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
        FUN_0001d8e4("lookup for btrfs FS root");
      }
      iVar3 = mnt_fs_get_option(param_2,"subvolid",&local_4c,&local_48);
      pFVar2 = stderr;
      if (iVar3 == 0) {
        if ((int)(DAT_00058808 << 0x13) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
          FUN_0001d8e4(" found subvolid=%s, checking",local_4c);
        }
        sVar5 = local_48;
        if (0x19 < local_48 + 1) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("volsz + 1 < sizeof(stringify_value(UINT64_MAX))","libmount/src/tab.c",0x593
                        ,"get_btrfs_fs_root");
        }
        memcpy(local_44,local_4c,local_48);
        *(undefined1 *)((int)local_44 + sVar5) = 0;
        uVar7 = mnt_fs_get_target(param_2);
        pvVar8 = (void *)mnt_resolve_target(uVar7,*(undefined4 *)(param_1 + 0x18));
        pFVar2 = stderr;
        if (pvVar8 == (void *)0x0) goto LAB_0001f590;
        if ((int)(DAT_00058808 << 0x13) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
          FUN_0001d8e4(" trying target=%s subvolid=%s",pvVar8,local_44);
        }
        iVar3 = mnt_table_find_target_with_option(param_1,pvVar8,"subvolid",local_44,1);
        if (*(int *)(param_1 + 0x18) == 0) {
          free(pvVar8);
        }
        if (iVar3 != 0) {
          iVar3 = mnt_fs_get_option(iVar3,"subvol",&local_4c,&local_48);
joined_r0x0001f26c:
          if (iVar3 == 0) goto LAB_0001f270;
        }
      }
      else {
        iVar3 = mnt_fs_get_option(param_2,"subvol",&local_4c,&local_48);
        pFVar2 = stderr;
        if (iVar3 == 0) {
LAB_0001f270:
          pFVar2 = stderr;
          if ((int)(DAT_00058808 << 0x13) < 0) {
            _Var10 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
            FUN_0001d8e4(" using subvol=%s",local_4c);
          }
          sVar5 = local_48;
          pcVar12 = local_4c;
          if (*local_4c == '/') {
            pcVar9 = malloc(local_48 + 1);
            if (pcVar9 == (char *)0x0) goto LAB_0001f590;
            pcVar4 = pcVar9;
            sVar13 = sVar5;
          }
          else {
            sVar13 = local_48 + 1;
            pcVar4 = malloc(local_48 + 2);
            if (pcVar4 == (char *)0x0) {
LAB_0001f590:
              pFVar2 = stderr;
              if ((int)(DAT_00058808 << 0x13) < 0) {
                _Var10 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
                FUN_0001d8e4(" error on btrfs volume setting evaluation");
              }
              piVar11 = __errno_location();
              pcVar4 = (char *)0x0;
              if (*piVar11 == 0) goto LAB_0001f172;
              if (0 < *piVar11) goto LAB_0001f170;
              goto LAB_0001f07c;
            }
            pcVar9 = pcVar4 + 1;
            *pcVar4 = '/';
          }
          memcpy(pcVar9,pcVar12,sVar5);
          iVar3 = 0;
          pcVar4[sVar13] = '\0';
          goto LAB_0001f090;
        }
        if ((int)(DAT_00058808 << 0x13) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
          FUN_0001d8e4(" subvolid/subvol not found, checking default");
        }
        mnt_fs_get_target(param_2);
        param3 = FUN_00031c18();
        if (param3 != 0xffffffffffffffff) {
          uVar7 = mnt_fs_get_target(param_2);
          pvVar8 = (void *)mnt_resolve_target(uVar7,*(undefined4 *)(param_1 + 0x18));
          if (pvVar8 == (void *)0x0) goto LAB_0001f590;
          snprintf((char *)local_44,0x1a,"%llu",param3);
          pFVar2 = stderr;
          if ((int)(DAT_00058808 << 0x13) < 0) {
            _Var10 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
            FUN_0001d8e4(" trying target=%s default subvolid=%s",pvVar8,local_44);
          }
          iVar3 = mnt_table_find_target_with_option(param_1,pvVar8,"subvolid",local_44,1);
          if (*(int *)(param_1 + 0x18) == 0) {
            free(pvVar8);
          }
          pFVar2 = stderr;
          if (iVar3 != 0) {
            if ((int)(DAT_00058808 << 0x13) < 0) {
              _Var10 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
              FUN_0001d8e4("setting FS root: btrfs default subvolid = %s",local_44);
            }
            iVar3 = mnt_fs_get_option(iVar3,"subvol",&local_4c,&local_48);
            goto joined_r0x0001f26c;
          }
        }
      }
      pFVar2 = stderr;
      iVar3 = 0;
      if ((DAT_00058808 & 0x1000) != 0) {
        iVar3 = 0;
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
        FUN_0001d8e4(" not found btrfs volume setting");
      }
      goto LAB_0001f080;
    }
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var10 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
      FUN_0001d8e4("fs-root for bind");
    }
    uVar7 = mnt_fs_get_source(param_2);
    pcVar12 = (char *)mnt_resolve_spec(uVar7,*(undefined4 *)(param_1 + 0x18));
    if (pcVar12 != (char *)0x0) {
      iVar3 = mnt_table_find_mountpoint(param_1,pcVar12,1);
      if ((iVar3 == 0) || (pcVar9 = (char *)mnt_fs_get_target(), pcVar9 == (char *)0x0)) {
        if (*(int *)(param_1 + 0x18) == 0) {
          pcVar4 = (char *)0x0;
          free(pcVar12);
          goto LAB_0001f172;
        }
        goto LAB_0001f170;
      }
      sVar5 = strlen(pcVar9);
      if (sVar5 < 2) {
        pcVar4 = pcVar12;
      }
      else {
        pcVar4 = pcVar12 + sVar5;
      }
      if (*pcVar4 == '\0') {
        pcVar4 = "/";
      }
      pcVar4 = strdup(pcVar4);
      pFVar2 = stderr;
      if ((int)(DAT_00058808 << 0x17) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","UTILS");
        FUN_0001d8e4("%s fs-root is %s",pcVar12,pcVar4);
      }
      if (*(int *)(param_1 + 0x18) == 0) {
        free(pcVar12);
      }
      iVar3 = mnt_table_find_target(param_1,pcVar9,1);
      pFVar2 = stderr;
      if (iVar3 == 0) {
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
          FUN_0001d8e4("not found \'%s\' in mountinfo -- using default",pcVar9);
        }
joined_r0x0001f4d6:
        if (pcVar4 != (char *)0x0) goto LAB_0001f090;
        goto LAB_0001f080;
      }
      pcVar12 = (char *)mnt_fs_get_root();
      pFVar2 = stderr;
      if ((int)(DAT_00058808 << 0x19) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","FS");
        FUN_0001d888(param_2,"source root: %s, source FS root: %s",pcVar4,pcVar12);
      }
      if (pcVar12 == (char *)0x0) goto joined_r0x0001f4d6;
      sVar5 = strlen(pcVar12);
      if ((pcVar4 != (char *)0x0 && sVar5 != 0) &&
         (iVar6 = strncmp(pcVar4,pcVar12,sVar5), iVar6 == 0)) goto LAB_0001f090;
      if ((*pcVar4 != '/') || (pcVar4[1] != '\0')) {
        iVar6 = asprintf(local_44,"%s%s",pcVar12,pcVar4);
        if (iVar6 < 0) goto LAB_0001f172;
        free(pcVar4);
        pcVar4 = local_44[0];
        goto joined_r0x0001f4d6;
      }
      free(pcVar4);
      pcVar4 = strdup(pcVar12);
      goto joined_r0x0001f16e;
    }
  }
LAB_0001f170:
  pcVar4 = (char *)0x0;
LAB_0001f172:
  free(pcVar4);
  return 0;
}
