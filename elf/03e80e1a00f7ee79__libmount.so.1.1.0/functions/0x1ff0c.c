// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、mnt_fs_get_target、FUN_0001feb0，使用字符串 "df"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001ff0c
// 地址：0x1ff0c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ff0c(int *param_1,int param_2,int param_3,int param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;

  param0 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("df","libmount/src/tab_diff.c",0x9e,"tabdiff_add_entry");
  }
  if (DAT_00058808 << 0x15 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
    if (param_3 == 0) {
      iVar3 = param_2;
    }
    else {
      iVar3 = param_3;
    }
    uVar1 = mnt_fs_get_target(iVar3);
    FUN_0001feb0(param_1,"add change on %s",uVar1);
    piVar6 = (int *)param_1[3];
    if (piVar6 == param_1 + 3) goto LAB_0001ffca;
  }
  else {
    piVar6 = (int *)param_1[3];
    if (piVar6 == param_1 + 3) {
LAB_0001ffca:
      piVar2 = calloc(1,0x14);
      if (piVar2 == (int *)0x0) {
        return 0xfffffff4;
      }
      goto LAB_0001ff40;
    }
  }
  piVar5 = (int *)piVar6[1];
  piVar2 = piVar6 + -3;
  iVar3 = *piVar6;
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
LAB_0001ff40:
  piVar6 = piVar2 + 3;
  piVar2[3] = (int)piVar6;
  piVar2[4] = (int)piVar6;
  mnt_ref_fs(param_3);
  mnt_ref_fs(param_2);
  mnt_unref_fs(piVar2[2]);
  mnt_unref_fs(piVar2[1]);
  puVar4 = (undefined4 *)param_1[2];
  iVar3 = *param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  *piVar2 = param_4;
  param_1[2] = (int)piVar6;
  piVar2[3] = (int)(param_1 + 1);
  piVar2[4] = (int)puVar4;
  *puVar4 = piVar6;
  *param_1 = iVar3 + 1;
  return 0;
}
