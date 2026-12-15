// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096ed8、FUN_000974c8，使用字符串 "unknown user %s"，根据条件分支处理。
// 名称：FUN_00025240
// 地址：0x25240
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025240(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00096ed8();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unknown user %s",param_1);
  }
  return;
}
