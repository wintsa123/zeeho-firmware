// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091df6
// 地址：0x91df6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091df6(int *param_1)

{
  if (*param_1 == 1) {
    FUN_0008603c(param_1[2]);
  }
  FUN_0008603c(param_1);
  return;
}
