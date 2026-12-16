// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_000974c8，使用字符串 "warning: adapter does not support PEC"，根据条件分支处理。
// 名称：FUN_00076b08
// 地址：0x76b08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00076b08(uint param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && ((param_1 & 9) == 0)) {
    FUN_000974ac("warning: adapter does not support PEC");
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("adapter has no %s capability",param_3);
  }
  return;
}
