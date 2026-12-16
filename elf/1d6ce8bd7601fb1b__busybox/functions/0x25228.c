// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096ed2、FUN_000974c8，使用字符串 "unknown group %s"，根据条件分支处理。
// 名称：FUN_00025228
// 地址：0x25228
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025228(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00096ed2();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unknown group %s",param_1);
  }
  return;
}
