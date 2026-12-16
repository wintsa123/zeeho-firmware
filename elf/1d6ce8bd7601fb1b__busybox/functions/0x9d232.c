// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cce2，根据条件分支处理。
// 名称：FUN_0009d232
// 地址：0x9d232
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d232(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (*param_1 << 0x1a < 0) {
    return;
  }
  FUN_0009cce2(param_2,param_3,param_1);
  return;
}
