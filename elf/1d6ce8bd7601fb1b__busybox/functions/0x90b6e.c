// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0009c61e，根据条件分支处理。
// 名称：FUN_00090b6e
// 地址：0x90b6e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090b6e(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0008603c(param_1[1]);
  FUN_0009c61e(*param_1);
  FUN_0008603c(param_1[2]);
  FUN_0008603c(param_1[3]);
  FUN_0008603c(param_1);
  return;
}
