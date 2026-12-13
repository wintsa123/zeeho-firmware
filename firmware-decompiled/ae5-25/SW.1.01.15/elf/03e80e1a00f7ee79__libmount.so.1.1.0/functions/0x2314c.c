// 功能：功能未能确认；可见对 __assert_fail、mnt_copy_fs 的调用。
// 名称：FUN_0002314c
// 地址：0x2314c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002314c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("upd","libmount/src/tab_update.c",0x2a8,"add_file_entry");
  }
  iVar1 = mnt_copy_fs(0,*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  mnt_table_add_fs(param_1,iVar1);
  mnt_unref_fs(iVar1);
  uVar2 = FUN_00022d44(param_2,param_1);
  return uVar2;
}
