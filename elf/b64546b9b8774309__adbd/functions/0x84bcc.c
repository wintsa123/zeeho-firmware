// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00084bcc
// 地址：0x84bcc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00084bcc(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  return;
}
