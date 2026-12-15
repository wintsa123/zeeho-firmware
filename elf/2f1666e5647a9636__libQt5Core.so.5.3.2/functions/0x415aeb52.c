// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415a4bc0，根据条件分支处理。
// 名称：FUN_415aeb52
// 地址：0x415aeb52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aeb52(undefined4 *param_1)

{
  if (*(uint *)*param_1 < 2) {
    return;
  }
  FUN_415a4bc0(param_1,((uint *)*param_1)[1]);
  return;
}
