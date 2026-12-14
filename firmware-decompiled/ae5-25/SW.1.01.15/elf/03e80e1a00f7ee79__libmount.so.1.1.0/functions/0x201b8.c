// 功能：实现 mnt_diff_tables：处理相关业务逻辑；调用 getpid、fprintf、FUN_0001feb0、mnt_unref_fs、mnt_table_get_nents，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_diff_tables
// 地址：0x201b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_diff_tables(undefined4 *param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *__s1;
  char *__s2;
  __pid_t _Var7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int local_38;
  undefined1 auStack_34 [16];

  pFVar1 = stderr;
  if (param_1 == (undefined4 *)0x0 || (param_2 == 0 || param_3 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x15 < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","DIFF");
      FUN_0001feb0(param_1,"resetting");
    }
    piVar11 = (int *)param_1[1];
    piVar12 = param_1 + 1;
    if (piVar11 != piVar12) {
      do {
        iVar8 = *piVar11;
        piVar9 = (int *)piVar11[1];
        iVar2 = piVar11[-1];
        *(int **)(iVar8 + 4) = piVar9;
        *piVar9 = iVar8;
        piVar11[1] = (int)piVar11;
        puVar10 = (undefined4 *)param_1[4];
        param_1[4] = piVar11;
        *piVar11 = (int)(param_1 + 3);
        piVar11[1] = (int)puVar10;
        *puVar10 = piVar11;
        mnt_unref_fs(iVar2);
        mnt_unref_fs(piVar11[-2]);
        piVar11[-2] = 0;
        piVar11[-1] = 0;
        piVar11[-3] = 0;
        piVar11 = (int *)param_1[1];
      } while (piVar11 != piVar12);
    }
    *param_1 = 0;
    iVar2 = mnt_table_get_nents(param_2);
    iVar8 = mnt_table_get_nents(param_3);
    pFVar1 = stderr;
    uVar3 = 0;
    if (iVar2 != 0 || iVar8 != 0) {
      if (DAT_00058808 << 0x15 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","DIFF");
        FUN_0001feb0(param_1,"analyze new (%d entries), old (%d entries)",iVar8,iVar2);
      }
      mnt_reset_iter(auStack_34,0);
      if (iVar2 == 0 && iVar8 != 0) {
        while (iVar2 = mnt_table_next_fs(param_3,auStack_34,&local_38), iVar2 == 0) {
          FUN_0001ff0c(param_1,0,local_38,1);
        }
      }
      else if (iVar2 == 0 || iVar8 != 0) {
LAB_0002029c:
        iVar2 = mnt_table_next_fs(param_3,auStack_34,&local_38);
        if (iVar2 == 0) {
          while( true ) {
            uVar3 = mnt_fs_get_source(local_38);
            uVar4 = mnt_fs_get_target(local_38);
            iVar2 = mnt_table_find_pair(param_2,uVar3,uVar4,0);
            if (iVar2 == 0) break;
            pcVar5 = (char *)mnt_fs_get_vfs_options();
            pcVar6 = (char *)mnt_fs_get_vfs_options(local_38);
            __s1 = (char *)mnt_fs_get_fs_options(iVar2);
            __s2 = (char *)mnt_fs_get_fs_options(local_38);
            if (((pcVar5 == (char *)0x0 || pcVar6 == (char *)0x0) ||
                (iVar8 = strcmp(pcVar5,pcVar6), iVar8 == 0)) &&
               ((__s1 == (char *)0x0 || __s2 == (char *)0x0 ||
                (iVar8 = strcmp(__s1,__s2), iVar8 == 0)))) goto LAB_0002029c;
            FUN_0001ff0c(param_1,iVar2,local_38,4);
            iVar2 = mnt_table_next_fs(param_3,auStack_34,&local_38);
            if (iVar2 != 0) goto LAB_00020328;
          }
          FUN_0001ff0c(param_1,0,local_38,1);
          goto LAB_0002029c;
        }
LAB_00020328:
        mnt_reset_iter(auStack_34,0);
LAB_00020356:
        iVar2 = mnt_table_next_fs(param_2,auStack_34,&local_38);
        if (iVar2 == 0) {
          pcVar5 = (char *)mnt_fs_get_source(local_38);
          uVar3 = mnt_fs_get_target(local_38);
          iVar2 = mnt_table_find_pair(param_3,pcVar5,uVar3,0);
          if (iVar2 == 0) {
            iVar2 = mnt_fs_get_id(local_38);
            for (piVar11 = (int *)param_1[1]; piVar11 != piVar12; piVar11 = (int *)*piVar11) {
              if ((((piVar11[-3] == 1) && (piVar11[-1] != 0)) &&
                  (iVar8 = mnt_fs_get_id(), iVar2 == iVar8)) &&
                 ((pcVar6 = (char *)mnt_fs_get_source(piVar11[-1]),
                  pcVar5 == (char *)0x0 && pcVar6 == (char *)0x0 ||
                  ((pcVar6 != (char *)0x0 && pcVar5 != (char *)0x0 &&
                   (iVar8 = strcmp(pcVar6,pcVar5), iVar8 == 0)))))) {
                mnt_ref_fs(local_38);
                mnt_unref_fs(piVar11[-2]);
                piVar11[-3] = 3;
                piVar11[-2] = local_38;
                goto LAB_00020356;
              }
            }
            FUN_0001ff0c(param_1,local_38,0,2);
          }
          goto LAB_00020356;
        }
      }
      else {
        while (iVar2 = mnt_table_next_fs(param_2,auStack_34,&local_38), iVar2 == 0) {
          FUN_0001ff0c(param_1,local_38,0,2);
        }
      }
      pFVar1 = stderr;
      if (DAT_00058808 << 0x15 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","DIFF");
        FUN_0001feb0(param_1,"%d changes detected",*param_1);
      }
      uVar3 = *param_1;
    }
  }
  return uVar3;
}
