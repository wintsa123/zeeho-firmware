// 功能：实现 mnt_table_insert_fs：设置、写入或发送数据；调用 mnt_ref_fs、getpid、fprintf、mnt_fs_get_source、mnt_fs_get_target，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_insert_fs
// 地址：0x1dc88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_insert_fs(int param_1,int param_2,int *param_3,int *param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if (param_4 == (int *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  if (param_4[2] == 0) {
    if ((param_3 == (int *)0x0) || (param_3[2] == param_1)) {
      mnt_ref_fs(param_4);
      if (param_3 == (int *)0x0) {
        param_3 = (int *)(param_1 + 0x28);
      }
      if (param_2 == 0) {
        puVar4 = (undefined4 *)param_3[1];
        param_3[1] = (int)param_4;
        *param_4 = (int)param_3;
        param_4[1] = (int)puVar4;
        *puVar4 = param_4;
      }
      else {
        iVar3 = *param_3;
        *(int **)(iVar3 + 4) = param_4;
        *param_4 = iVar3;
        param_4[1] = (int)param_3;
        *param_3 = (int)param_4;
      }
      iVar3 = *(int *)(param_1 + 4);
      param_4[2] = param_1;
      *(int *)(param_1 + 4) = iVar3 + 1;
      param0 = stderr;
      if (DAT_00058808 << 0x1a < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
        uVar1 = mnt_fs_get_source(param_4);
        uVar2 = mnt_fs_get_target(param_4);
        FUN_0001d888(param_1,"insert entry: %s %s",uVar1,uVar2);
        return 0;
      }
      return 0;
    }
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
