// 功能：实现 mnt_table_uniq_fs：处理相关业务逻辑；调用 getpid、fprintf、FUN_0001d888、mnt_reset_iter、FUN_0001d9c0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_uniq_fs
// 地址：0x1e1a4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_uniq_fs(int param_1,uint param_2,code *param_3)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  bool bVar6;
  uint local_78;
  int local_58;
  int iStack_54;
  int local_50;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  pFVar1 = stderr;
  if (param_3 == (code *)0x0 || param_1 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    if (param_1 + 0x28 != *(int *)(param_1 + 0x28)) {
      bVar6 = (param_2 & 2) == 0;
      if (DAT_00058808 << 0x1a < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
        FUN_0001d888(param_1,"de-duplicate");
      }
      mnt_reset_iter(auStack_4c,bVar6);
      local_78 = param_2;
      if (((int)(param_2 << 0x1d) < 0) && (iVar2 = FUN_0001d9c0(param_1), iVar2 == 0)) {
        local_78 = param_2 & 0xfffffffb;
      }
LAB_0001e216:
      iVar2 = mnt_table_next_fs(param_1,auStack_4c,&local_58);
      while (iVar2 == 0) {
        mnt_reset_iter(auStack_40,bVar6);
        do {
          iVar2 = mnt_table_next_fs(param_1,auStack_40,&iStack_54);
          if ((iVar2 != 0) || (local_58 == iStack_54)) goto LAB_0001e216;
          iVar2 = (*param_3)(param_1);
        } while (iVar2 != 0);
        if ((int)(local_78 << 0x1d) < 0) {
          iVar2 = mnt_fs_get_id(local_58);
          uVar3 = mnt_fs_get_parent_id(local_58);
          pFVar1 = stderr;
          if (param_1 + 0x28 != *(int *)(param_1 + 0x28)) {
            if (DAT_00058808 << 0x1a < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
              FUN_0001d888(param_1,"moving parent ID from %d -> %d",iVar2,uVar3);
            }
            mnt_reset_iter(auStack_34,0);
            while (iVar4 = mnt_table_next_fs(param_1,auStack_34,&local_50), iVar4 == 0) {
              if (iVar2 == *(int *)(local_50 + 0x14)) {
                *(undefined4 *)(local_50 + 0x14) = uVar3;
              }
            }
          }
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x1a < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
          uVar3 = mnt_fs_get_target(local_58);
          FUN_0001d888(param_1,"remove duplicate %s",uVar3);
        }
        mnt_table_remove_fs(param_1,local_58);
        iVar2 = mnt_table_next_fs(param_1,auStack_4c,&local_58);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
