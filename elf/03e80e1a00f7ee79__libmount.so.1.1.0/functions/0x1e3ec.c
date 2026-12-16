// 功能：实现 mnt_table_next_child_fs：处理相关业务逻辑；调用 FUN_0001d9c0、getpid、fprintf、mnt_fs_get_target、FUN_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_next_child_fs
// 地址：0x1e3ec
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_next_child_fs(int param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  __pid_t param2;
  int iVar8;
  int local_24;

  if ((param_1 == 0 || (param_2 == (int *)0x0 || param_3 == 0)) ||
     (iVar2 = FUN_0001d9c0(), param0 = stderr, iVar2 == 0)) {
    uVar7 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      uVar7 = mnt_fs_get_target(param_3);
      FUN_0001d888(param_1,"lookup next child of \'%s\'",uVar7);
    }
    iVar2 = mnt_fs_get_id(param_3);
    if ((param_2[1] == 0) || (piVar3 = (int *)*param_2, (int *)param_2[1] == piVar3)) {
      iVar4 = 0;
    }
    else {
      piVar1 = piVar3;
      if (param_2[2] != 0) {
        piVar1 = piVar3 + 1;
      }
      *param_2 = *piVar1;
      local_24 = (int)piVar3;
      iVar4 = mnt_fs_get_id();
    }
    *param_4 = 0;
    iVar8 = 0;
    mnt_reset_iter(param_2);
    while (iVar5 = mnt_table_next_fs(param_1,param_2,&local_24), iVar5 == 0) {
      while ((((iVar5 = mnt_fs_get_parent_id(local_24), iVar5 == iVar2 &&
               (iVar5 = mnt_fs_get_id(local_24), iVar2 != iVar5)) && (iVar4 == 0 || iVar4 < iVar5))
             && (*param_4 == 0 || iVar5 < iVar8))) {
        *param_4 = local_24;
        iVar6 = mnt_table_next_fs(param_1,param_2,&local_24);
        iVar8 = iVar5;
        if (iVar6 != 0) goto LAB_0001e4c2;
      }
    }
LAB_0001e4c2:
    uVar7 = 1;
    if (*param_4 != 0) {
      mnt_table_set_iter(param_1,param_2);
      uVar7 = 0;
    }
  }
  return uVar7;
}
