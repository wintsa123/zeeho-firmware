// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_source、mnt_fs_get_target、mnt_context_is_swapmatch、mnt_table_find_target，使用字符串 "cxt"，并访问全局量 LAB_000273f8，根据条件分支处理。
// 名称：FUN_00027378
// 地址：0x27378
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027378(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x94f,"apply_table");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x950,"apply_table");
  }
  iVar1 = mnt_fs_get_source();
  iVar2 = mnt_fs_get_target(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0 || iVar1 == 0) {
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        mnt_context_is_swapmatch(param_1);
        return 0xffffec78;
      }
      iVar3 = mnt_table_find_target(param_2,iVar2,param_3);
    }
    else {
      iVar3 = mnt_table_find_source(param_2,iVar1,param_3);
    }
    if (iVar3 != 0) {
      uVar4 = FUN_00027058(param_1);
      return uVar4;
    }
    iVar3 = mnt_context_is_swapmatch(param_1);
    if (iVar3 == 0) {
      return 0xffffec78;
    }
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        return 0xffffec78;
      }
      iVar1 = mnt_table_find_source(param_2,iVar2,param_3);
      if (iVar1 == 0) {
        return 0xffffec78;
      }
      goto LAB_000273f8;
    }
    iVar2 = mnt_fs_get_tag(*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar2 != 0) {
      return 0xffffec78;
    }
    iVar1 = mnt_table_find_target(param_2,iVar1,param_3);
  }
  else {
    iVar1 = mnt_table_find_pair(param_2,iVar1,iVar2,param_3);
  }
  if (iVar1 == 0) {
    return 0xffffec78;
  }
LAB_000273f8:
  uVar4 = FUN_00027058(param_1);
  return uVar4;
}
