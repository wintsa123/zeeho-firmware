// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091e16
// 地址：0x91e16
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091e16(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000976be((param_1 + 1) * 4);
  return;
}
