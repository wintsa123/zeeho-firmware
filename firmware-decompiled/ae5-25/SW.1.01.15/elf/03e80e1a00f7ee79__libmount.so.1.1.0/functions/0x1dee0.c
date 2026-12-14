// 功能：实现 mnt_table_get_root_fs：查询、读取或获取所需数据；调用 FUN_0001d9c0、getpid、fprintf、FUN_0001d888、mnt_reset_iter，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_get_root_fs
// 地址：0x1dee0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_get_root_fs(int param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  int local_48;
  int local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  if ((param_2 != (int *)0x0 && param_1 != 0) &&
     (iVar2 = FUN_0001d9c0(), pFVar1 = stderr, iVar2 != 0)) {
    if (DAT_00058808 << 0x1a < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
      FUN_0001d888(param_1,"lookup root fs");
    }
    *param_2 = 0;
    iVar2 = 0;
    mnt_reset_iter(auStack_40);
    while (iVar3 = mnt_table_next_fs(param_1,auStack_40,&local_48), iVar3 == 0) {
      while (iVar3 = mnt_fs_get_parent_id(local_48), *param_2 == 0 || iVar3 < iVar2) {
        *param_2 = local_48;
        iVar4 = mnt_table_next_fs(param_1,auStack_40,&local_48);
        iVar2 = iVar3;
        if (iVar4 != 0) goto LAB_0001df5e;
      }
    }
LAB_0001df5e:
    iVar2 = *param_2;
    if (iVar2 != 0) {
      while( true ) {
        iVar3 = mnt_fs_get_parent_id(iVar2);
        mnt_reset_iter(auStack_34,0);
        do {
          iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_44);
          if (iVar2 != 0) goto LAB_0001dfa8;
          iVar4 = mnt_fs_get_id(local_44);
          iVar2 = local_44;
          pFVar1 = stderr;
        } while (iVar3 != iVar4);
        if (local_44 == 0) break;
        if (*param_2 == local_44) {
          return 0;
        }
        if (DAT_00058808 << 0x1a < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
          uVar6 = mnt_fs_get_target(iVar2);
          FUN_0001d888(param_1," messy mountinfo, walk to %s",uVar6);
        }
        *param_2 = iVar2;
      }
LAB_0001dfa8:
      if (*param_2 != 0) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}
