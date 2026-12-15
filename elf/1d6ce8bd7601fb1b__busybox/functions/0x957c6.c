// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e806，读写参数对象字段。
// 名称：FUN_000957c6
// 地址：0x957c6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000957c6(int param_1)

{
  FUN_0009e806(param_1,0);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) * 1000;
  return;
}
