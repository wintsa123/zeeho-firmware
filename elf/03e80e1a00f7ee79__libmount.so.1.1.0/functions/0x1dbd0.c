// 功能：实现 mnt_table_add_fs：设置、写入或发送数据；调用 mnt_ref_fs、getpid、fprintf、mnt_fs_get_source、mnt_fs_get_target，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_add_fs
// 地址：0x1dbd0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_add_fs(int param_1,int *param_2)

{
  FILE *param0;
  int *piVar1;
  __pid_t param2;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else if (param_2[2] == 0) {
    mnt_ref_fs(param_2);
    piVar1 = *(int **)(param_1 + 0x2c);
    iVar4 = *(int *)(param_1 + 4);
    *(int **)(param_1 + 0x2c) = param_2;
    *param_2 = param_1 + 0x28;
    param_2[1] = (int)piVar1;
    *piVar1 = (int)param_2;
    param_2[2] = param_1;
    *(int *)(param_1 + 4) = iVar4 + 1;
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058808 & 0x20) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      uVar2 = mnt_fs_get_source(param_2);
      uVar3 = mnt_fs_get_target(param_2);
      FUN_0001d888(param_1,"add entry: %s %s",uVar2,uVar3);
      return 0;
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}
