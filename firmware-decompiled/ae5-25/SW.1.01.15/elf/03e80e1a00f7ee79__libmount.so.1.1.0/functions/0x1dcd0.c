// 功能：实现 mnt_table_move_fs：复制、移动或整理数据；调用 getpid、fprintf、mnt_fs_get_source、mnt_fs_get_target、FUN_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_move_fs
// 地址：0x1dcd0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_move_fs(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  FILE *__stream;
  __pid_t _Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  if (param_1 == 0 || (param_2 == 0 || param_5 == (int *)0x0)) {
    return 0xffffffea;
  }
  if ((param_5[2] != param_1) || ((param_4 != (int *)0x0 && (param_4[2] != param_2)))) {
    return 0xfffffffe;
  }
  iVar7 = *param_5;
  piVar6 = (int *)param_5[1];
  iVar5 = *(int *)(param_1 + 4);
  *(int **)(iVar7 + 4) = piVar6;
  *piVar6 = iVar7;
  *param_5 = (int)param_5;
  param_5[1] = (int)param_5;
  *(int *)(param_1 + 4) = iVar5 + -1;
  if (param_4 == (int *)0x0) {
    param_4 = (int *)(param_2 + 0x28);
  }
  if (param_3 == 0) {
    puVar4 = (undefined4 *)param_4[1];
    param_4[1] = (int)param_5;
    *param_5 = (int)param_4;
    param_5[1] = (int)puVar4;
    *puVar4 = param_5;
  }
  else {
    iVar5 = *param_4;
    *(int **)(iVar5 + 4) = param_5;
    *param_5 = iVar5;
    param_5[1] = (int)param_4;
    *param_4 = (int)param_5;
  }
  iVar5 = *(int *)(param_2 + 4);
  param_5[2] = param_2;
  *(int *)(param_2 + 4) = iVar5 + 1;
  __stream = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    _Var1 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var1,"libmount","TAB");
    uVar2 = mnt_fs_get_source(param_5);
    uVar3 = mnt_fs_get_target(param_5);
    FUN_0001d888(param_2,"insert entry: %s %s",uVar2,uVar3);
    return 0;
  }
  return 0;
}
