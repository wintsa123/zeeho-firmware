// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8，使用字符串 "command line is not complete, try "help""，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000636c4
// 地址：0x636c4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000636c4(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("command line is not complete, try \"help\"");
  }
  return param_1 + 4;
}
