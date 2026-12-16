// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理。
// 名称：FUN_00097eec
// 地址：0x97eec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097eec(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0008603c(*param_1);
  if (param_1[7] != 0) {
    FUN_0008603c();
  }
  FUN_0008603c(param_1);
  return;
}
