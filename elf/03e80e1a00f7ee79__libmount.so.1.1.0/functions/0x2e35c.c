// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0002e300、mnt_context_is_nocanonicalize，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002e35c
// 地址：0x2e35c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002e35c(int param_1,char *param_2,int *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_98;
  char *local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_98 = 0;
  local_94 = (char *)0x0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x39,"__mtab_find_umount_fs");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tgt","libmount/src/context_umount.c",0x3a,"__mtab_find_umount_fs");
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pfs","libmount/src/context_umount.c",0x3b,"__mtab_find_umount_fs");
  }
  *param_3 = 0;
  pFVar1 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_0002e300(param_1," search %s in mountinfo",param_2);
  }
  iVar2 = mnt_context_is_nocanonicalize(param_1);
  if (((iVar2 == 0) || (iVar2 = FUN_0002865c(param_1), iVar2 != 0)) || (*param_2 != '/')) {
    iVar2 = mnt_context_get_mtab(param_1,&local_98);
  }
  else {
    iVar2 = FUN_00028c6c(param_1,&local_98,param_2);
  }
  pFVar1 = stderr;
  if (iVar2 == 0) {
    iVar2 = mnt_table_get_nents(local_98);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        iVar2 = 1;
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_0002e300(param_1,"umount: mtab empty");
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = mnt_context_switch_target_ns(param_1);
      if (iVar2 != 0) {
        while (iVar3 = mnt_table_find_target(local_98,param_2,1), iVar3 == 0) {
          iVar3 = mnt_context_is_swapmatch(param_1);
          if ((iVar3 != 0) &&
             (iVar8 = mnt_table_find_source(local_98,param_2,1), uVar7 = local_98, iVar8 != 0)) {
            uVar6 = mnt_fs_get_target();
            iVar3 = mnt_table_find_target(uVar7,uVar6,1);
            pFVar1 = stderr;
            if (iVar3 == 0) {
              if (DAT_00058808 << 0x16 < 0) {
                _Var4 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                FUN_0002e300(param_1,"mtab is broken?!?!");
              }
            }
            else {
              if (iVar8 == iVar3) break;
              if (DAT_00058808 << 0x16 < 0) {
                _Var4 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                uVar7 = mnt_fs_get_source(iVar3);
                FUN_0002e300(param_1,"umount: %s: %s is mounted over it on the same point",param_2,
                             uVar7);
              }
            }
            free(local_94);
            iVar2 = mnt_context_switch_ns(param_1,iVar2);
            if (iVar2 != 0) {
              return -0x16;
            }
            goto LAB_0002e600;
          }
          if ((local_94 != (char *)0x0) || (iVar3 = mnt_context_is_swapmatch(param_1), iVar3 == 0))
          {
            iVar3 = 0;
            iVar8 = 1;
            goto LAB_0002e478;
          }
          iVar3 = FUN_000249a0(param_2,auStack_90);
          if ((iVar3 != 0) || ((local_80 & 0xf000) != 0x8000)) {
LAB_0002e648:
            iVar8 = 1;
            iVar3 = 0;
            goto LAB_0002e478;
          }
          iVar3 = mnt_context_get_cache(param_1);
          pcVar5 = param_2;
          if (iVar3 != 0) {
            pcVar5 = (char *)mnt_resolve_path(param_2);
          }
          iVar3 = FUN_0003c4f0(pcVar5,&local_94);
          pFVar1 = stderr;
          if (iVar3 != 1) {
            if ((1 < iVar3) && (DAT_00058808 << 0x16 < 0)) {
              _Var4 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
              FUN_0002e300(param_1,"umount: warning: %s is associated with more than one loopdev",
                           param_2);
            }
            goto LAB_0002e648;
          }
          if (DAT_00058808 << 0x16 < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            FUN_0002e300(param_1,"umount: %s --> %s (retry)",param_2,local_94);
          }
          param_2 = local_94;
        }
        iVar8 = 0;
LAB_0002e478:
        *param_3 = iVar3;
        free(local_94);
        iVar2 = mnt_context_switch_ns(param_1,iVar2);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            if (iVar3 == 0) {
              pcVar5 = "<not found>";
            }
            else {
              pcVar5 = (char *)mnt_fs_get_target(iVar3);
            }
            FUN_0002e300(param_1,"umount fs: %s",pcVar5);
          }
          return iVar8;
        }
      }
LAB_0002e600:
      iVar2 = -0x1391;
    }
  }
  else if (DAT_00058808 << 0x16 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_0002e300(param_1,"umount: failed to read mtab");
    return iVar2;
  }
  return iVar2;
}
