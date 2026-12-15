// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_001b08e8
// 地址：0x1b08e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b08e8(int *param_1)

{
  (**(code **)(*param_1 + 4))(param_1[1]);
  return 0;
}
