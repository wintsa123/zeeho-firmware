// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mnt_fs_streq_target、mnt_fs_streq_srcpath，根据条件分支处理，返回处理结果。
// 名称：FUN_0002666c
// 地址：0x2666c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0002666c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = mnt_fs_streq_target();
  if (iVar1 == 0) {
    iVar1 = mnt_fs_streq_srcpath(param_1,param_2);
    return iVar1 == 0;
  }
  return false;
}
