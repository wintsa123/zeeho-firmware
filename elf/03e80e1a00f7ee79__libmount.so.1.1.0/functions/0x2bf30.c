// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_srcpath、mnt_context_get_mtab、mnt_reset_iter、mnt_table_next_fs，使用字符串 "cxt"，并访问全局量 LAB_0002bf7e，根据条件分支处理。
// 名称：FUN_0002bf30
// 地址：0x2bf30
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [16];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x46c,"get_already_mounted_source");
  }
  iVar1 = mnt_fs_get_srcpath(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0) || (iVar2 = mnt_context_get_mtab(param_1,&local_2c), iVar2 != 0)) {
LAB_0002bf7e:
    local_28 = 0;
  }
  else {
    mnt_reset_iter(auStack_24,0);
    do {
      iVar2 = mnt_table_next_fs(local_2c,auStack_24,&local_28);
      if (iVar2 != 0) goto LAB_0002bf7e;
      iVar2 = mnt_fs_get_srcpath(local_28);
      iVar3 = mnt_fs_get_target(local_28);
    } while ((iVar3 == 0 || iVar2 == 0) ||
            (iVar2 = mnt_fs_streq_srcpath(local_28,iVar1), iVar2 == 0));
  }
  return local_28;
}
