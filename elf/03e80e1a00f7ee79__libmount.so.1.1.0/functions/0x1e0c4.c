// 功能：实现 mnt_table_find_next_fs：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_next_fs
// 地址：0x1e0c4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
mnt_table_find_next_fs(int param_1,int *param_2,code *param_3,undefined4 param_4,int *param_5)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  int *piVar2;
  int *piVar3;

  param0 = stderr;
  if ((param_2 == (int *)0x0 || param_1 == 0) || (param_3 == (code *)0x0 || param_5 == (int *)0x0))
  {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"lookup next fs");
    iVar1 = param_2[1];
  }
  else {
    iVar1 = param_2[1];
  }
  if (iVar1 == 0) {
    piVar3 = *(int **)(param_1 + 0x28);
    iVar1 = param_1 + 0x28;
    piVar2 = *(int **)(param_1 + 0x2c);
    param_2[1] = iVar1;
    if (param_2[2] != 0) {
      piVar3 = piVar2;
    }
    *param_2 = (int)piVar3;
  }
  else {
    piVar3 = (int *)*param_2;
  }
  while( true ) {
    if (piVar3 == (int *)iVar1) {
      *param_5 = 0;
      return 1;
    }
    iVar1 = param_2[2];
    *param_5 = (int)piVar3;
    piVar2 = piVar3;
    if (iVar1 != 0) {
      piVar2 = piVar3 + 1;
    }
    *param_2 = *piVar2;
    iVar1 = (*param_3)(piVar3,param_4);
    if (iVar1 != 0) break;
    piVar3 = (int *)*param_2;
    iVar1 = param_2[1];
  }
  return 0;
}
