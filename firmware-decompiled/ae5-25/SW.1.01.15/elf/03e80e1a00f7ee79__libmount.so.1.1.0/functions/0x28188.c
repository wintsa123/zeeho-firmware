// 功能：内部函数：中止执行流程或报告断言失败；调用 builtin_strncpy、__assert_fail、mnt_fs_get_fstype、mnt_context_is_nohelpers、strchr，使用字符串 "/sbin:/sbin/fs.d:/sbin/fs"，并访问全局量 LAB_000282aa，根据条件分支处理。
// 名称：FUN_00028188
// 地址：0x28188
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028188(int param_1,char *param_2,char *param_3)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  __pid_t _Var6;
  char *pcVar7;
  undefined4 uVar8;
  int local_10c4;
  char *pcStack_10b0;
  char local_10ac [28];
  stat64 sStack_1090;
  char acStack_1028 [4100];

  pcStack_10b0 = (char *)0x0;
  builtin_strncpy(local_10ac,"/sbin:/sbin/fs.d:/sbin/fs",0x1a);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x82f,"mnt_context_prepare_helper");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x830,"mnt_context_prepare_helper");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x831,
                  "mnt_context_prepare_helper");
  }
  if ((param_3 == (char *)0x0) && (param_3 = (char *)mnt_fs_get_fstype(), param_3 == (char *)0x0)) {
    mnt_context_is_nohelpers(param_1);
    return 0;
  }
  pcVar2 = strchr(param_3,0x2c);
  if ((((pcVar2 == (char *)0x0) && (iVar3 = mnt_context_is_nohelpers(param_1), iVar3 == 0)) &&
      (iVar3 = strcmp(param_3,"none"), iVar3 != 0)) &&
     ((pcVar2 = strstr(param_3,"/.."), pcVar2 == (char *)0x0 &&
      (iVar3 = mnt_fs_is_swaparea(*(undefined4 *)(param_1 + 0x10)), iVar3 == 0)))) {
    iVar3 = mnt_context_switch_origin_ns(param_1);
    if (iVar3 == 0) {
      return 0xffffec6f;
    }
    pcVar2 = strtok_r(local_10ac,":",&pcStack_10b0);
    if (pcVar2 != (char *)0x0) {
      do {
        uVar4 = snprintf(acStack_1028,0x1000,"%s/%s.%s",pcVar2,param_2,param_3);
        pcVar2 = strtok_r((char *)0x0,":",&pcStack_10b0);
        if (uVar4 < 0x1000) {
          local_10c4 = __xstat64(3,acStack_1028,&sStack_1090);
          if (local_10c4 == -1) {
            piVar5 = __errno_location();
            pFVar1 = stderr;
            if (*piVar5 == 2) {
              pcVar7 = strchr(param_3,0x2e);
              pFVar1 = stderr;
              if (pcVar7 != (char *)0x0) {
                pcVar7 = strrchr(acStack_1028,0x2e);
                if (pcVar7 != (char *)0x0) {
                  *pcVar7 = '\0';
                }
                local_10c4 = __xstat64(3,acStack_1028,&sStack_1090);
                goto LAB_000282aa;
              }
              if (DAT_00058808 << 0x16 < 0) {
                _Var6 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
                FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"not found");
              }
            }
            else if (DAT_00058808 << 0x16 < 0) {
              _Var6 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
              FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"not found");
            }
          }
          else {
LAB_000282aa:
            pFVar1 = stderr;
            if (DAT_00058808 << 0x16 < 0) {
              _Var6 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
              if (local_10c4 == 0) {
                FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"found");
                goto LAB_000282be;
              }
              FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"not found");
            }
            else if (local_10c4 == 0) {
LAB_000282be:
              pcVar2 = strdup(acStack_1028);
              if (pcVar2 == (char *)0x0) {
                iVar3 = mnt_context_switch_ns(param_1,iVar3);
                if (iVar3 == 0) goto LAB_000282e0;
                uVar8 = 0xfffffff4;
                goto LAB_000282e8;
              }
              free(*(void **)(param_1 + 0x78));
              *(char **)(param_1 + 0x78) = pcVar2;
              break;
            }
          }
        }
      } while (pcVar2 != (char *)0x0);
    }
    iVar3 = mnt_context_switch_ns(param_1,iVar3);
    if (iVar3 == 0) {
LAB_000282e0:
      uVar8 = 0xffffec6f;
LAB_000282e8:
      free(*(void **)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x78) = 0;
      return uVar8;
    }
  }
  return 0;
}
