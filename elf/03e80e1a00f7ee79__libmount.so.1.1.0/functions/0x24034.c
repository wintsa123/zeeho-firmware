// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00022b50、mnt_lock_file、FUN_0001bb34，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00024034
// 地址：0x24034
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00024034(int *param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  __pid_t _Var7;
  undefined4 uVar8;

  pFVar1 = stderr;
  if (((param_1 == (int *)0x0) || (param_1[2] == 0)) || ((param_1[1] == 0 && (*param_1 == 0)))) {
    return 0xffffffea;
  }
  iVar3 = param_2;
  if (DAT_00058808 << 0x18 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: checking for previous update",param_1[2]);
    if (param_2 == 0) goto LAB_000240d6;
LAB_00024068:
    if (param_1[4] == 0) {
      iVar2 = mnt_lock_file(iVar3);
    }
    else {
      FUN_0001bb34(iVar3,1);
      iVar2 = mnt_lock_file(iVar3);
    }
    if (iVar2 == 0) {
      uVar8 = 0;
      if (param_1[4] == 0) {
        iVar2 = FUN_00022484(param_1[2],1);
      }
      else {
        iVar2 = FUN_00022484(param_1[2],3,1);
      }
      mnt_unlock_file(iVar3);
      if (iVar2 != 0) goto LAB_00024134;
    }
    else {
      uVar8 = 0xffffec70;
    }
  }
  else {
    if (param_2 != 0) goto LAB_00024068;
LAB_000240d6:
    iVar3 = mnt_new_lock(param_1[2],param_2);
    if (iVar3 != 0) {
      mnt_lock_block_signals(iVar3,1);
      goto LAB_00024068;
    }
    if (param_1[4] == 0) {
      iVar2 = FUN_00022484(param_1[2],1);
    }
    else {
      iVar2 = FUN_00022484(param_1[2],3,1);
    }
    if (iVar2 == 0) {
      uVar8 = 0;
      goto LAB_0002410e;
    }
LAB_00024134:
    if (param_1[1] == 0) {
      if ((*param_1 == 0) ||
         (iVar5 = mnt_table_find_target(iVar2,*param_1,1), pFVar1 = stderr, iVar5 != 0))
      goto LAB_00024182;
      if (-1 < DAT_00058808 << 0x18) goto LAB_00024168;
      uVar8 = 1;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
      FUN_00022b50(param_1,"%s: not-found (umounted) %s",param_1[2],*param_1);
    }
    else {
      uVar4 = mnt_fs_get_target();
      iVar5 = mnt_fs_get_bindsrc(param_1[1]);
      if (iVar5 == 0) {
        uVar6 = mnt_fs_get_source(param_1[1]);
      }
      else {
        uVar6 = mnt_fs_get_bindsrc(param_1[1]);
      }
      iVar5 = mnt_table_find_pair(iVar2,uVar6,uVar4,1);
      pFVar1 = stderr;
      if (iVar5 == 0) {
LAB_00024182:
        uVar8 = 0;
      }
      else if (DAT_00058808 << 0x18 < 0) {
        uVar8 = 1;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: found %s %s",param_1[2],uVar6,uVar4);
      }
      else {
LAB_00024168:
        uVar8 = 1;
      }
    }
    mnt_unref_table(iVar2);
  }
  if (iVar3 != 0 && param_2 != iVar3) {
    mnt_free_lock(iVar3);
  }
LAB_0002410e:
  pFVar1 = stderr;
  if (DAT_00058808 << 0x18 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: previous update check done [rc=%d]",param_1[2],uVar8);
    return uVar8;
  }
  return uVar8;
}
