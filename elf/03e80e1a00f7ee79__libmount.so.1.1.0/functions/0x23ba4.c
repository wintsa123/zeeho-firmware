// 功能：实现 mnt_update_table：中止执行流程或报告断言失败；调用 getpid、fprintf、FUN_00022b50、mnt_fs_print_debug、FUN_0001bb34，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_update_table
// 地址：0x23ba4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_update_table(int *param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  pFVar1 = stderr;
  if ((param_1 == (int *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (param_1[5] == 0) {
    return 0;
  }
  iVar2 = param_2;
  if (DAT_00058808 << 0x18 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: update tab",param_1[2]);
    pFVar1 = stderr;
    if ((param_1[1] == 0) || (-1 < DAT_00058808 << 0x18)) goto LAB_00023bd6;
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    mnt_fs_print_debug(param_1[1],stderr);
    if (param_2 == 0) goto LAB_00023ce8;
LAB_00023bde:
    if (param_1[4] == 0) goto LAB_00023be6;
    FUN_0001bb34(iVar2,1);
    iVar8 = param_1[1];
    if (iVar8 == 0) goto LAB_00023d30;
LAB_00023bf2:
    pFVar1 = stderr;
    if (param_1[3] << 0x12 < 0) {
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: modify target",param_1[2]);
      }
      if ((iVar2 == 0) || (iVar8 = mnt_lock_file(iVar2), iVar8 == 0)) {
        if (param_1[4] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
        }
        iVar8 = FUN_00022484(param_1[2],uVar6);
        if (iVar8 == 0) {
LAB_00023e3a:
          iVar7 = 0;
        }
        else {
          uVar6 = mnt_fs_get_srcpath(param_1[1]);
          iVar4 = mnt_table_find_target(iVar8,uVar6,1);
          if (iVar4 == 0) goto LAB_00023e3a;
          uVar6 = mnt_fs_get_target(param_1[1]);
          iVar7 = mnt_fs_set_target(iVar4,uVar6);
          if (iVar7 == 0) {
            iVar7 = FUN_00022d44(param_1,iVar8);
          }
        }
LAB_00023c46:
        if (iVar2 != 0) {
          mnt_unlock_file(iVar2);
        }
        mnt_unref_table(iVar8);
        goto LAB_00023c58;
      }
    }
    else if (param_1[3] << 0x1a < 0) {
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("upd->fs","libmount/src/tab_update.c",0x314,"update_modify_options");
      }
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: modify options",param_1[2]);
        iVar8 = param_1[1];
      }
      if ((iVar2 == 0) || (iVar4 = mnt_lock_file(iVar2), iVar4 == 0)) {
        if (param_1[4] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
        }
        iVar4 = FUN_00022484(param_1[2],uVar6);
        if (iVar4 == 0) {
          iVar7 = 0;
        }
        else {
          uVar6 = mnt_fs_get_target(iVar8);
          iVar5 = mnt_table_find_target(iVar4,uVar6,1);
          if (iVar5 == 0) {
            iVar7 = FUN_0002314c(iVar4,param_1);
          }
          else {
            if (param_1[4] != 0) {
              uVar6 = mnt_fs_get_attributes(iVar8);
              iVar7 = mnt_fs_set_attributes(iVar5,uVar6);
              if (iVar7 != 0) goto LAB_00023eb2;
            }
            uVar6 = mnt_fs_get_options(iVar8);
            iVar7 = mnt_fs_set_options(iVar5,uVar6);
            if (iVar7 == 0) {
              iVar7 = FUN_00022d44(param_1,iVar4);
            }
          }
        }
LAB_00023eb2:
        if (iVar2 != 0) {
          mnt_unlock_file(iVar2);
        }
        mnt_unref_table(iVar4);
        goto LAB_00023c58;
      }
    }
    else {
      iVar7 = -0x16;
      if (iVar8 == 0) goto LAB_00023c58;
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: add entry",param_1[2]);
      }
      if ((iVar2 == 0) || (iVar8 = mnt_lock_file(iVar2), iVar8 == 0)) {
        if (param_1[4] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
        }
        iVar8 = FUN_00022484(param_1[2],uVar6);
        if (iVar8 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_0002314c(iVar8,param_1);
        }
        goto LAB_00023c46;
      }
    }
  }
  else {
LAB_00023bd6:
    if (param_2 != 0) goto LAB_00023bde;
LAB_00023ce8:
    iVar2 = mnt_new_lock(param_1[2],param_2);
    if (iVar2 != 0) {
      mnt_lock_block_signals(iVar2,1);
      goto LAB_00023bde;
    }
LAB_00023be6:
    iVar8 = param_1[1];
    if (iVar8 != 0) goto LAB_00023bf2;
LAB_00023d30:
    pFVar1 = stderr;
    if (*param_1 == 0) goto LAB_00023bf2;
    if (DAT_00058808 << 0x18 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022b50(param_1,"%s: remove entry",param_1[2]);
    }
    if ((iVar2 == 0) || (iVar8 = mnt_lock_file(iVar2), iVar8 == 0)) {
      if (param_1[4] == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 3;
      }
      iVar8 = FUN_00022484(param_1[2],uVar6);
      if ((iVar8 != 0) && (iVar4 = mnt_table_find_target(iVar8,*param_1,1), iVar4 != 0)) {
        mnt_table_remove_fs(iVar8,iVar4);
        iVar7 = FUN_00022d44(param_1,iVar8);
        goto LAB_00023c46;
      }
      goto LAB_00023e3a;
    }
  }
  iVar7 = -0x1390;
LAB_00023c58:
  iVar8 = DAT_00058808;
  param_1[5] = 0;
  pFVar1 = stderr;
  if (iVar8 << 0x18 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: update tab: done [rc=%d]",param_1[2],iVar7);
  }
  if (param_2 != iVar2) {
    mnt_free_lock(iVar2);
  }
  return iVar7;
}
